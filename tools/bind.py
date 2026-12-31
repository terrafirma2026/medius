"""Project C compiler output into fixed-address input sections for GNU ld."""

from xtensa_elf import ASM_EXPAND, R_32, SLOT0_OP, Relocatable
from dataclasses import dataclass
from hashlib import sha256


class Ineligible(ValueError):
    pass


def require(ok, reason):
    if not ok:
        raise Ineligible(reason)


@dataclass
class Unit:
    elf: object
    row: dict
    text: object
    literal: object
    relocations: list
    operands: dict
    calls: dict


def collect(elf, row):
    sym = elf.functions[row.get('c_symbol',row.get('sdk_symbol'))]
    code = elf.sections[sym.index]
    require(sym.value == 0 and sym.size == len(code.data), 'partial section')
    relas = elf.relas.get(sym.index,[])
    literals = set()
    indexes = []
    calls = {}
    for r in relas:
        if r.kind == ASM_EXPAND:
            calls[r.offset] = r
        else:
            require(r.kind == SLOT0_OP, 'unexpected relocation')
            if r.symbol.index != sym.index:
                require(0 < r.symbol.index < len(elf.sections), 'non-section reference')
                literals.add(r.symbol.index)
                indexes.append(r.offset)
    require(len(literals) <= 1, 'multiple literal pools')
    literal = elf.sections[next(iter(literals))] if literals else None
    require(not literal or 'literal' in literal.name, 'unrecognized literal section')
    require(len(indexes) == len(row['bindings']), 'unexpected reference count')
    # GAS appends some long-call relocations after its ordinary L32R records.
    operands = dict(zip(sorted(indexes),row['bindings']))
    require(calls.keys() <= operands.keys(), 'unpaired long call')
    for off,b in operands.items():
        require(b['op'] == 'l32r' or (b['op'] == 'call8' and off in calls), 'operand class')
        if b['op'] == 'l32r' and 'reference' not in b:
            r = next(r for r in relas if r.offset == off and r.kind == SLOT0_OP)
            slot = r.symbol.value + r.addend
            symbol = next((x for x in elf.relas.get(literal.index,[]) if x.offset == slot),None)
            if symbol is None:
                value = int.from_bytes(literal.data[slot:slot+4],'little')
                require(value == int(b['value'],16),'source literal constant differs')
    return Unit(elf,row,code,literal,relas,operands,calls)


def reference(unit, offset):
    """Identify the operand from GCC, independent of its destination in the image."""
    r = next(r for r in unit.relocations if r.offset == offset and r.kind == SLOT0_OP)
    slot = r.symbol.value + r.addend
    cell = unit.literal.data[slot:slot+4]
    require(len(cell) == 4, 'literal outside pool')
    records = [v for v in unit.elf.relas.get(unit.literal.index,()) if v.offset == slot]
    if not records:
        return {'constant': hex(int.from_bytes(cell, 'little'))}, None
    require(len(records) == 1 and records[0].kind == R_32, 'literal needs R_32')
    ref = records[0]
    if ref.symbol.name:
        return {'symbol': ref.symbol.name, 'addend': ref.addend}, None
    section = unit.elf.sections[ref.symbol.index]
    require(section.name.startswith('.rodata.'), 'unrecognized reference')
    data = section.data[ref.symbol.value + ref.addend:]
    if '.str1.' in section.name:
        data = data[:data.index(b'\0')+1]
    return {'data_length': len(data), 'data_sha256': sha256(data).hexdigest()}, data


def verify_references(unit, names):
    """Check constants, symbol identity and original read-only data before binding."""
    for off, b in unit.operands.items():
        facts, _ = reference(unit, off)
        target = int(b.get('value', b['address']), 16)
        desc = f"{unit.row['c_symbol']} operand at {off:#x}"
        require(facts == b['reference'], desc + ' changed')
        if 'symbol' in facts:
            address = target - facts['addend']
            require(names.setdefault(facts['symbol'],address) == address, desc + ' conflict')
        if 'constant' in facts:
            require(int(facts['constant'], 16) == target, desc + ' constant')


def group(pc):
    return pc & ~0x1ffff


def project(units, path, script):
    """Keep whole code sections, matching Xtensa properties and local branches."""
    obj = Relocatable()
    props = {'.xt.lit':(8,bytearray(),[]), '.xt.prop':(12,bytearray(),[])}
    pool_groups = set()
    text_layout = []
    # Xtensa ld relaxes a far call into CALL8 only when the destination
    # belongs to an output section. Empty sections anchor those PCs. A
    # retained L32R points at a literal already present in the parent link.
    anchors = []
    target_symbols = {}
    for unit in units:
        elf, row = unit.elf, unit.row
        pc = int(row['entry'],16)
        group_id = group(pc)
        name = row['section']
        sections = {}
        text = obj.section(name,unit.text.data,align=unit.text.alignment)
        text_layout.append(f' {name} {pc:#x} : {{ KEEP(*({name})) }}')
        obj.functions.append((row['name'],text,len(unit.text.data)))
        sections[unit.text.index] = text
        if unit.literal:
            pool_groups.add(group_id)
            lit = obj.section(f'.literal.g{group_id:x}.{row["name"]}',unit.literal.data)
            sections[unit.literal.index] = lit
        for r in unit.relocations:
            if r.kind == SLOT0_OP and r.symbol.index == unit.text.index:
                obj.relocate(text,r.offset,r.kind,obj.section_sym[text],r.symbol.value+r.addend)
                continue
            b = unit.operands[r.offset]
            addr = int(b['address'],16)
            if b['op'] == 'l32r':
                if r.kind == SLOT0_OP:
                    obj.relocate(text,r.offset,r.kind,obj.absolute(addr))
                elif int(b['value'],16) >> 30 == 1:
                    obj.relocate(text,r.offset,r.kind,obj.absolute(int(b['value'],16)))
                continue
            if addr not in target_symbols:
                targets = obj.section(f'.dest{addr:x}',b'')
                anchors.append(f' .dest{addr:x} {addr:#x} : {{ KEEP(*(.dest{addr:x})) }}')
                target_symbols[addr] = obj.section_sym[targets]
            sym = target_symbols[addr]
            if r.kind == ASM_EXPAND:
                obj.relocate(text,r.offset,r.kind,sym)
            else:
                slot = r.symbol.value+r.addend
                obj.relocate(text,r.offset,r.kind,obj.section_sym[lit],slot)
                obj.relocate(lit,slot,R_32,sym)
        for prop,(size,data,fixups) in props.items():
            if prop == '.xt.prop' and row.get('preserve_layout'):
                continue
            p = elf.named.get(prop)
            if not p:
                continue
            for r in elf.relas.get(p.index,[]):
                if r.symbol.index in sections:
                    require(r.kind == R_32, 'property relocation')
                    fixups.append((len(data),obj.section_sym[sections[r.symbol.index]],r.addend))
                    data.extend(p.data[r.offset:r.offset+size])
    for prop,(_,data,fixups) in props.items():
        if data:
            sec = obj.section(prop,data,flags=0,align=1)
            for off,sym,add in fixups:
                obj.relocate(sec,off,R_32,sym,add)
    obj.write(path)
    lines = ['SECTIONS {', *anchors]
    lines.extend(f' .pool{g:x} {g-0x10000:#x} : {{ *(.literal.g{g:x}.*) }}' for g in sorted(pool_groups))
    lines.extend(text_layout)
    lines.extend([' .xt.lit 0 : { *(.xt.lit) }', ' .xt.prop 0 : { *(.xt.prop) }', '}'])
    script.write_text('\n'.join(lines)+'\n')
