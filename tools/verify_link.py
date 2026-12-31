"""Check the public entry and linked implementation of each changed function."""
import struct
from iram import ROM, in_flash, permitted_literal, FIFO_MASKS, DROM_READS
from elftools.elf.elffile import ELFFile

def _check_iram_refs(elf,section,pc,length,fn,origin=None):
    refs=elf.get_section_by_name(f'.iram_refs_{pc if origin is None else origin:x}')
    if refs is None or refs['sh_flags']&2 or refs['sh_size']<4:
        raise ValueError(f'{fn}: missing or invalid IRAM reference table')
    raw=refs.data()
    if len(raw)!=4+16*int.from_bytes(raw[:4],'little'):
        raise ValueError(f'{fn}: incomplete IRAM reference table')
    start=section['sh_addr']
    data=section.data()
    if not start<=pc<pc+length<=start+len(data):
        raise ValueError(f'{fn}: IRAM body outside executable memory')
    for kind,at,expected,value in struct.iter_unpack('<IIII',raw[4:]):
        if not (pc<=at<=pc+length-3 and expected%4==0 and start<=expected<=start+len(data)-4):
            raise ValueError(f'{fn}: IRAM reference outside executable memory')
        ins=int.from_bytes(data[at-start:at-start+3],'little')
        if kind==1 and ins&15==1:  # L32R
            actual=((at+3)&~3)+4*((ins>>8)-65536)
            word=int.from_bytes(data[expected-start:expected-start+4],'little')
            if not permitted_literal(pc if origin is None else origin,value):raise ValueError(f'{fn}: unexpected cache dependency')
            if word!=value:raise ValueError(f'{fn}: IRAM literal changed at {expected:#x}')
        elif kind in (2,3,4) and ins&63==0x25:  # CALL8
            if kind in (3,4):
                offset=expected-start
                relay=struct.pack('<I',value)+bytes.fromhex('91ffffa00900')
                if not (value in ROM.values() if kind==3 else in_flash(value)) or offset<4 or data[offset-4:offset+6]!=relay:
                    raise ValueError(f'{fn}: invalid distant relay at {expected:#x}')
            delta=ins>>6
            if delta>=131072:delta-=262144
            actual=(at&~3)+4+4*delta
        else:
            raise ValueError(f'{fn}: unexpected IRAM opcode at {at:#x}')
        if actual!=expected:
            raise ValueError(f'{fn}: IRAM reference at {at:#x} reached {actual:#x}, expected {expected:#x}')


def check_mask_use(dis, site):
    """Require the first read of this word to be an AND in the same block."""
    import re
    register=None
    for at, op, args in re.findall(r'(?m)^[ \t]*([0-9a-f]+):[ \t]+[0-9a-f]+[ \t]+(\S+)[ \t]*([^\n]*)',dis):
        address=int(at,16)
        if address<site:continue
        fields=[x.strip() for x in args.partition(' <')[0].split(',')]
        if address==site and op=='l32r':
            register=fields[0]
            continue
        if not register or op.startswith(('b','j','loop','call','ret')):break
        if register in fields:
            if op=='and' and register in fields[1:]:return
            break
    raise ValueError(f'Expected a FIFO bit mask at {site:#x}')


def check_controller_use(dis, site, pc):
    """Check the use of a controller table address following its literal load."""
    import re
    entries = re.findall(r'(?m)^\s*([0-9a-f]+):[ \t]+[0-9a-f]+[ \t]+(\S+)[ \t]*([^\n]*)', dis)
    instructions = [(op.removesuffix('.n'), args.split(' <')[0].strip().split(', '))
                    for at, op, args in entries if int(at, 16) >= site]
    if not instructions or instructions[0][0] != 'l32r':
        raise ValueError('Missing controller table load')
    register = instructions[0][1][0]
    for i, (op, args) in enumerate(instructions[1:], 1):
        if register not in args:
            continue
        if pc == 0x40388ab4 and op in ('beq', 'bne') and register in args[:2]:
            return
        if pc in (0x4038bb24, 0x4038afac, 0x4038bd44) and op == 'addx2' and register == args[2]:
            # Both controller tables contain a starting index and a count.
            loads = instructions[i+1:i+3]
            if len(loads) == 2 and all(kind == 'l8ui' for kind, _ in loads):
                fields = {(a[1], a[2]) for _, a in loads}
                if fields == {(args[0], '0'), (args[0], '1')}:
                    return
        break
    raise ValueError(f'Unexpected controller operand at {site:#x}')


def _check_operands(path, elf, pc, start, length):
    """Distinguish register masks from the original cache-dependent reads."""
    from build import run, second_compiler
    raw=elf.get_section_by_name(f'.iram_refs_{pc:x}').data()
    refs=list(struct.iter_unpack('<IIII',raw[4:]))
    for kind,site,addr,value in refs:
        if kind!=1:continue
        if value==FIFO_MASKS.get(pc):
            dis=run(second_compiler(),path.parent,'objdump','-d','-j','.iram_4',
                    '--start-address='+hex(start),'--stop-address='+hex(start+length),path.name)
            check_mask_use(dis,site)
        if value==DROM_READS.get(pc):
            if pc in (0x40388ab4, 0x4038bb24, 0x4038afac, 0x4038bd44):
                dis=run(second_compiler(),path.parent,'objdump','-d','-j','.iram_4',
                        '--start-address='+hex(start),'--stop-address='+hex(start+length),path.name)
                check_controller_use(dis, site, pc)
                continue
            # The timeout format is the third argument to esp_log. The
            # descriptor fallback is the second argument to ROM memcpy.
            section=elf.get_section_by_name('.iram_4')
            reg=(section.data()[site-section['sh_addr']]>>4)&15
            first=min((r for r in refs if r[0]!=1 and r[1]>site),key=lambda r:r[1],default=None)
            expected={0x403a4658:(14,0x4039de48),0x4037fe1c:(12,0x4038c008),0x40386408:(12,0x4039de48),
                      0x403a486c:(11,0x400011f4),0x40388d0c:(12,0x4038c9c0)}
            if pc == 0x40388d0c:
                # The comparator is also recovered. Its public entry jump and
                # implementation are checked separately in this same image.
                comparator = elf.get_section_by_name('.symtab').get_symbol_by_name('custom__sub_4038c9c0')
                if comparator:
                    if len(comparator) != 1:
                        raise ValueError('Ambiguous controller comparator')
                    expected[pc] = (12, comparator[0]['st_value'])
            if first is None or (reg,first[2] if first[0]==2 else first[3])!=expected[pc]:
                raise ValueError(f'Unexpected Stock DROM argument at {site:#x}')


def verify(path,edits):
    with path.open('rb') as stream:
        elf=ELFFile(stream)
        table=elf.get_section_by_name('.symtab')
        irom=elf.get_section_by_name('.irom_2')
        base=irom['sh_addr']
        code=irom.data()
        for pc,fn in edits.items():
            records=table.get_symbol_by_name('custom__'+fn)
            if not records or len(records)!=1:
                raise ValueError('Missing or ambiguous implementation of '+fn)
            sym=records[0]
            target=sym['st_value']
            section=elf.get_section(sym['st_shndx'])
            if not section['sh_flags']&4 or not section['sh_addr']<=target<section['sh_addr']+section['sh_size']:
                raise ValueError('No executable code linked for '+fn)
            if 0x40374000<=pc<0x403e0000:
                if section.name!='.iram_4' or target%4 or not sym['st_size']:
                    raise ValueError(f'{fn} has no aligned IRAM body')
                if target!=pc:
                    offset=pc-section['sh_addr']
                    delta=target-pc-4
                    ins=int.from_bytes(section.data()[offset:offset+3],'little')
                    if (offset<0 or offset+3>section['sh_size'] or not -131072<=delta<131072
                            or ins!=((delta&0x3ffff)<<6 | 6)):
                        raise ValueError(f'{fn} has an invalid public IRAM transfer')
                _check_iram_refs(elf,section,target,sym['st_size'],fn,pc)
                if pc == 0x4038a180:
                    end = target + sym['st_size'] - section['sh_addr']
                    tail = section.data()[end-10:end]
                    if tail[0] != 0x81 or tail[3:] != bytes.fromhex('c008000c121df0'):
                        raise ValueError('Invalid scheduler handoff sequence')
                    word = ((target + sym['st_size'] - 7) & ~3) + 4 * (int.from_bytes(tail[1:3], 'little') - 65536)
                    offset = word - section['sh_addr']
                    if offset < 0 or section.data()[offset:offset+4] != bytes.fromhex('6ca53840'):
                        raise ValueError('Invalid scheduler handoff target')
                if pc in FIFO_MASKS or pc in DROM_READS:
                    _check_operands(path,elf,pc,target,sym["st_size"])
                import callbacks
                if pc in callbacks.SOURCES or pc in callbacks.WORKERS:
                    callbacks.verify(path,pc,target,sym['st_size'],section.data(),section['sh_addr'])
                print(f'{path.parent.name} linked {fn} in IRAM at {target:#010x} via {pc:#010x}',flush=True)
                continue
            def read_jump(at):
                if not base<=at<=base+len(code)-3:
                    raise ValueError(f'Invalid transfer address {at:#x} for {fn}')
                jump=int.from_bytes(code[at-base:at-base+3],'little')
                if jump & 63 != 6:
                    raise ValueError('Missing jump to '+fn)
                distance=jump>>6
                return at+4+(distance-262144 if distance>=131072 else distance)
            actual=read_jump(pc)
            relays=table.get_symbol_by_name(f'project_relay_{pc:x}')
            if relays:
                if len(relays)!=1 or relays[0]['st_value']!=actual:
                    raise ValueError('Missing or ambiguous relay for '+fn)
                origin=actual
                actual=read_jump(origin)
            else:
                origin=pc
            if actual!=target and actual==origin+8 and origin%4==0:
                entry=code[origin-base:origin-base+14]
                # L32R a9, [pc+4] followed by JX a9.
                if entry[8:14]!=bytes.fromhex('91ffffa00900'):
                    raise ValueError('Bad long call for '+fn)
                actual=int.from_bytes(entry[4:8],'little')
            if actual!=target:
                raise ValueError(f'{fn} entry {pc:#x} points to {actual:#x} instead of {target:#x}')
            print(f'{path.parent.name} linked {fn} at {target:#010x} via {pc:#010x}',flush=True)
