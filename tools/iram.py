"""Place validated functions in ESP32-S3 internal RAM."""
import re
import callbacks
import struct
from elftools.elf.elffile import ELFFile

# Only ROM destinations observed as L32R a8 followed by CALLX8 a8 in
# the same Stock basic block can be reached through a shared relay.
ROM = {'custom__ets_printf':0x400005d0, 'custom__strlen':0x40001248, 'custom__esp_rom_delay_us':0x40000600, 'custom__xthal_set_intclear':0x40001be4, 'custom__memcpy':0x400011f4, 'custom__memmove':0x40001200,
       'custom__memcmp':0x4000120c,
       'custom__memset':0x400011e8, 'custom__rom_ticks_per_unit':0x40001a40,
       'custom____udivdi3':0x40002544, 'custom____umoddi3':0x40002574,
       'custom____divsf3':0x40002274, 'custom____divdi3':0x4000225c, 'custom____moddi3':0x400023f4, 'custom__rom_unsigned_divide64':0x40002544}

# These are exact caller/operand pairs from 3.6.2. The USB FIFO masks
# happen to fall in the DROM address interval. The DROM pointers
# identify specific logging, descriptor and controller operands.
# check_ordinary compares these entries against the pinned Stock ELF.
FIFO_MASKS = {0x4038d3a0: 0x3c3fffff, 0x4038dc0c: 0x3c3fffff,
              0x4038ded4: 0x3c1fffff, 0x4038f978: 0x3c3fffff}
DROM_READS = {
    0x403a4658: 0x3c0522b9,  # alternate-setting log tag
    0x4038afac: 0x3c05715c, 0x4038bd44: 0x3c05715c,  # control group ranges
    0x40388ab4: 0x3c05759c,  # operations table identity
    0x40388d0c: 0x3c056fe0,  # argument to record comparator
    0x4038bb24: 0x3c057144,  # twelve (offset, size) pairs
    0x4037fe1c: 0x3c0438e4, 0x40386408: 0x3c056edc, 0x403a486c: 0x3c058bee}
# Addresses stored as function pointers must continue to denote public
# entry points even if their C implementations move into other IRAM slots.
ENTRY_POINTERS = {
    0x40379638: (0x40378134,),  # control pipe completion
    0x4038851c: (0x40388cf8,),
    0x403770f0: (0x4038e0d0,),
    0x403771ac: (0x4038e450,),
    0x4038dd90: (0x4038e450,),
    0x403a2334: (0x4037e42c, 0x4037e4a4, 0x4037ee78, 0x403a51ac,
                 0x403a5224, 0x403a6b98, 0x403a6c14),
}


def in_flash(target):
    return 0x42000000 <= target < 0x44000000


def permitted_literal(pc, value):
    return not _external(value) or FIFO_MASKS.get(pc) == value or DROM_READS.get(pc) == value


def contains(pc):
    return 0x40374000<=pc<0x403e0000

def compile_options(recovered,entries,serialize=False):
    # Most low-level sources contain explicit barriers. For the others the
    # source index can request GCC's own serialization, as in the stock build.
    opts=['-mno-text-section-literals','-finline']
    if recovered and all(contains(pc) for pc in entries):
        opts.extend(['-mserialize-volatile' if serialize else '-mno-serialize-volatile',
                     '-mno-longcalls','-mno-target-align'])
    return opts

def _units(edits):
    return [(pc,fn) for pc,fn in sorted(edits.items(),reverse=True) if contains(pc)]

def _names(pc):
    return f'.project_iram_{pc:x}',f'.project_literals_{pc:x}'

def sections(edits):
    lines=[]
    for pc,fn in _units(edits):
        body,pool=_names(pc)
        lines.extend([f' {body} 0 : {{ *(.text.{fn}) }}',f' {pool} 0 : {{ *(.literal.{fn}) }}'])
    return '\n'.join(lines)

def prepared(name,edits):
    return any(name in _names(pc) for pc,_ in _units(edits))


def _check(test,message):
    if not test:raise ValueError(message)


def _external(word):
    return 0x3c000000<=word<0x3e000000 or 0x42000000<=word<0x44000000

def _check_immediates(fn,dis):
    # GCC can synthesize a page base using MOVI + SLLI, bypassing the literal
    # pool. Also reject known external constants constructed in registers.
    # Runtime pointer arguments are still the caller's responsibility.
    known={}
    for line in dis.splitlines():
        m=re.match(r'^\s*[0-9a-f]+:\s+[0-9a-f]+\s+(\S+)\s+([^<]+)',line)
        if not m:continue
        op=m[1].removesuffix('.n')
        fields=[p.strip() for p in m[2].split(',')]
        dest=fields[0]
        if not re.fullmatch(r'a\d+',dest) or op.startswith(('b','loop')):continue
        def read(arg):
            if arg in known:return known[arg]
            if re.fullmatch(r'-?(?:0x[0-9a-fA-F]+|[0-9]+)',arg):return int(arg,0)
        args=[read(arg) for arg in fields[1:]]
        value=None
        if op in ('movi','mov') and args:value=args[0]
        if len(args)==2 and None not in args:
            x,y=args
            if op=='slli' and 0<=y<32:value=x<<y
            elif op in ('addi','addmi','add'):value=x+y
            elif op=='sub':value=x-y
            elif op=='or':value=x|y
            elif op=='and':value=x&y
            elif op=='xor':value=x^y
            elif op in ('addx2','addx4','addx8'):value=x*int(op[-1])+y
            elif op in ('l8ui','l16si','l16ui','l32i','s8i','s16i','s32i'):
                _check(not _external((x+y)&0xffffffff),f'{fn}: cache-dependent memory operand')
        if op.startswith(('s8i','s16i','s32i','ssr','ssl')):continue
        if value is None:
            known.pop(dest,None)
        else:
            value&=0xffffffff
            _check(not _external(value),f'{fn}: cache-dependent constant {value:#x} in IRAM')
            known[dest]=value


def _helper_targets(bindings,entries):
    """Recover the original edges for slots already compiled by stock GCC."""
    calls=set()
    data={}
    for binding in bindings:
        if binding['op']=='call8':
            target=int(binding['address'],16)
            if target in entries and contains(target):calls.add(target)
        elif binding['op']=='l32r':
            ref=binding.get('reference',{})
            addr=int(binding['value'],16)
            if 'symbol' in ref and ref.get('addend')==0 and 0x3fc88000<=addr<0x3fd00000:
                data['custom__'+ref['symbol']]=addr
    return calls,data


def _resolve_word(pool,offset,symbol,imports,expected):
    """Only accept an unmodified internal RAM symbol from this stock helper."""
    value=expected.get(symbol)
    _check(value is not None and imports.get(symbol)==value,
           f'{symbol}: no matching stock IRAM data reference')
    _check(offset%4==0 and 0<=offset<=len(pool)-4 and pool[offset:offset+4]==bytes(4),
           f'{symbol}: invalid or duplicate IRAM pool relocation')
    struct.pack_into('<I',pool,offset,value)


def _validate(run,tc,work,elf,pc,fn,allowed,imports,expected):
    """Check the entire generated function, including its symbol and every relocation."""
    name,poolname=_names(pc)
    body=elf.get_section_by_name(name)
    pool=elf.get_section_by_name(poolname)
    _check(body is not None and body['sh_flags']&4 and body['sh_addralign']<=4,
           f'{fn}: expected GCC function section .text.{fn}')
    length=body['sh_size']
    sym=elf.get_section_by_name('.symtab').get_symbol_by_name('custom__'+fn)
    _check(sym and len(sym)==1 and sym[0]['st_shndx']==elf.get_section_index(name) and
           sym[0]['st_value']==0 and sym[0]['st_size']==length,
           f'{fn}: the IRAM slot must contain one complete GCC definition')
    dis=run(tc,work,'objdump','-d','-j',name,'application.o')
    _check_immediates(fn,dis)
    ins={}
    calls={}
    loads={}
    used=0
    for at,word,mnemonic in re.findall(r'(?m)^[ \t]*([0-9a-f]+):[ \t]+([0-9a-f]+)[ \t]+(\S+)',dis):
        _check(int(at,16)==used and len(word) in (4,6) and not mnemonic.startswith('.'),
               f'{fn}: cannot verify IRAM instruction at +{at}')
        _check(mnemonic=='call8' or (mnemonic=='callx8' and pc in callbacks.SOURCES)
               or (pc==0x40375c04 and mnemonic=='ill' and used+3==length and word=='000000')
               or (pc==0x4038a180 and mnemonic=='callx0' and word=='0008c0')
               or not mnemonic.startswith(('call','jx','ill','break','syscall')),
               f'{fn}: {mnemonic} is not a verified direct windowed call or ordinary instruction')
        ins[used]=mnemonic
        used+=len(word)//2
    # The receive worker is an infinite RTOS loop. Its terminal jump, like
    # every branch below, must target an instruction in this same body.
    worker=pc in callbacks.WORKERS
    returns=any(m in ('retw','retw.n') for m in ins.values())
    ending=(not returns and ins[max(ins)]=='j') if worker and ins else returns
    # The two stack guard handlers end in a call to esp_system_abort.
    # Keep the original trailing illegal instruction outside the C slot.
    abort = {0x40387578: 0x40387508, 0x403969b8: 0x40396940}.get(pc)
    if pc == 0x40375c04:
        ending = not returns and list(ins.values())[-2:] == ['call8', 'ill']
    if abort:
        ending = list(ins.values()) == ['entry', 'l32r', 'call8'] and length == 9
    _check(used==length and ins.get(0)=='entry' and ending,
           f'{fn}: IRAM requires a complete windowed ABI function')
    literals=bytearray(pool.data()) if pool is not None else bytearray()
    _check(len(literals)%4==0,f'{fn}: invalid IRAM literal word')
    for off in range(0,len(literals),4):
        value=int.from_bytes(literals[off:off+4],'little')
        _check(permitted_literal(pc,value),
               f'{fn}: external flash or PSRAM address {value:#x} in an IRAM literal')
    refs=set()
    for sec in elf.iter_sections():
        if sec['sh_type'] not in ('SHT_RELA','SHT_REL'):continue
        owner=elf.get_section(sec['sh_info']).name
        if owner not in (name,poolname):continue
        _check(sec['sh_type']=='SHT_RELA',
               f'{fn}: IRAM literals must be fixed numeric words')
        syms=elf.get_section(sec['sh_link'])
        for i,r in enumerate(sec.iter_relocations()):
            sym=syms.get_symbol(r['r_info_sym'])
            dest=sym['st_shndx']
            at=r['r_offset']
            if owner==poolname:
                _check(r['r_info_type']==1 and dest=='SHN_UNDEF' and r['r_addend']==0,
                       f'{fn}: invalid data relocation in IRAM literal')
                if sym.name.startswith('custom__public_entry__'):
                    addr=imports.get(sym.name)
                    _check(addr in ENTRY_POINTERS.get(pc,()),f'{fn}: unexpected function pointer')
                    _resolve_word(literals,at,sym.name,imports,{sym.name:addr})
                else:
                    _resolve_word(literals,at,sym.name,imports,expected)
                continue
            _check(r['r_info_type']==20 and at in ins and at not in refs,
                   f'{fn}: unsupported IRAM relocation at +{at:#x}')
            if ins[at]=='call8':
                # A direct call may only retain a native caller-to-callee edge.
                # If both ends are selected, GCC may use a section symbol.
                target=None
                if dest=='SHN_UNDEF' and not r['r_addend']:
                    target=imports.get(sym.name)
                elif isinstance(dest,int) and sym['st_value']+r['r_addend']==0:
                    match=re.fullmatch(r'\.project_iram_([0-9a-f]+)',elf.get_section(dest).name)
                    if match:target=int(match[1],16)
                _check(target in allowed,
                       f'{fn}: no matching direct IRAM call in stock for {sym.name} at +{at:#x}')
                pos=None
                if target in ROM.values() or in_flash(target):
                    valid=ROM.get(sym.name)==target or (in_flash(target) and sym.name.startswith('custom__public_entry__'))
                    _check(dest=='SHN_UNDEF' and valid and
                           elf.elfclass==32 and elf.little_endian and sec['sh_entsize']==12,
                           f'{fn}: invalid distant import {sym.name}')
                    pos=sec['sh_offset']+12*i+8
                calls[at]=(target,isinstance(dest,int),pos)
                refs.add(at)
                continue
            _check(isinstance(dest,int),f'{fn}: unresolved external IRAM reference')
            dest=elf.get_section(dest).name
            offset=sym['st_value']+r['r_addend']
            if ins[at]=='l32r':
                _check(dest==poolname and 0<=offset<len(literals) and offset%4==0,
                       f'{fn}: literal reference outside the verified IRAM pool')
                _check(elf.elfclass==32 and elf.little_endian and sec['sh_entsize']==12,
                       f'{fn}: expected ELF32 little-endian RELA')
                loads[at]=(offset,sec['sh_offset']+12*i+8,r['r_addend'])
            else:
                _check(dest==name and offset in ins,f'{fn}: branch outside the IRAM function')
            refs.add(at)
    for at,mn in ins.items():
        if mn in ('call8','l32r','j') or mn.startswith(('b','loop')):
            _check(at in refs,f'{fn}: unresolved IRAM reference at +{at:#x}')
    if abort:
        _check(calls[6][0] == abort, f'{fn}: unexpected stack failure destination')
    if pc == 0x40375c04:
        _check([calls[k][0] for k in sorted(calls)] == [0x42003fb4, 0x40000600, 0x4202cb50]
               and length-6 in calls, 'unexpected secondary-core startup sequence')
    if pc == 0x4038a180:
        # The dispatcher resumes the new task without a windowed entry.
        # The last three instructions before loading the return value must
        # spill the current window, load the dispatcher into a8 and CALLX0 a8.
        sites = [at for at, m in ins.items() if m == 'callx0']
        _check(len(sites)==1, 'expected one flat dispatch')
        at = sites[0]
        _check(at-6 in calls and calls[at-6][0]==0x40395878 and at-3 in loads
               and body.data()[at-3]==0x81 and body.data()[at+3:]==bytes.fromhex('0c121df0'),
               'missing spill or wrong dispatch register or return path')
        slot = loads[at-3][0]
        _check(int.from_bytes(literals[slot:slot+4], 'little')==0x4038a56c, 'wrong task dispatcher')
    return length,literals,loads,calls

def _bind_literals(fn,pc,words,literals,loads,fixups):
    """Bind GCC L32R operands to existing identical, reachable IRAM words.

    The original pool can share constants between multiple functions. Adjust
    only the ELF RELA addends when its word order differs from GCC's pool.
    The GNU linker still resolves all instructions. The final ELF verifier
    checks every effective address and the word at that address.
    """
    bindings=[]
    base=None
    for off,(slot,pos,addend) in sorted(loads.items()):
        value=int.from_bytes(literals[slot:slot+4],'little')
        origin=(pc+off+3)&~3
        address=next((a for a in words.get(value,()) if origin-0x40000<=a<pc),None)
        _check(address is not None,f'{fn}: no reachable IRAM literal for {value:#x}')
        if base is None:base=address
        delta=address-base-slot
        if delta:fixups.append((pos,addend,addend+delta))
        bindings.append((pc+off,address,value))
    _check(not literals or bindings,f'{fn}: unreferenced IRAM pool')
    return base,bindings


def _ranges(row,pc):
    ranges=[tuple(int(v,16) for v in part.split('-')) for part in row['ranges'].split()]
    symbol=row['symbol']
    _check(pc%4==0 and ranges[0][0]==pc and all(a<=b for a,b in ranges)
           and sum(b-a+1 for a,b in ranges)==int(row['body_bytes']),
           f'{symbol}: invalid or unaligned IRAM slot')
    gaps={}
    for (_,end),(start,_) in zip(ranges,ranges[1:]):
        gap=start-end-1
        _check(0<gap<=3,f'{symbol}: disjoint IRAM ranges')
        gaps[end+1-pc]=gap
    return ranges[-1][1]+1-pc,gaps


def _insert(ld,code,symbol,pc,length,body,gaps,detached=False,jump=None):
    # Split the original assembly section only on instruction boundaries.
    # Every byte outside this one function stays in its original input section
    # or in a named continuation at the exact same virtual address.
    source=code['iram_4.inc']
    label='\n'+symbol+':\n'
    _check(source.count(label)==1,f'{symbol}: missing unique IRAM label')
    before,tail=source.split(label)
    if detached:
        slot,tail=tail.split('\n',1)
        _check(slot==f'.ordinary_slot {symbol} {length}',f'{symbol}: inconsistent IRAM slot')
    else:
        _check(tail.startswith('    entry '),f'{symbol}: unsupported IRAM entry')
    sections=re.findall(r'(?m)^\.section (\.source\.iram_4(?:_[\da-f]+)?),',before)
    _check(sections,f'{symbol}: no IRAM input section')
    used=length if detached else 0
    labels=[]
    calls=set()
    while used<length:
        line,tail=tail.split('\n',1)
        if used in gaps:
            _check(line.strip()==f'.zero {gaps[used]}',f'{symbol}: unverified IRAM gap')
            used+=gaps[used]
            continue
        if re.fullmatch(r'\.Lpc_[\da-f]+:',line):
            labels.append(line[:-1])
            continue
        _check(re.match(r'^    [a-zA-Z]',line),f'{symbol}: IRAM range includes data or shared code')
        if line.split()[0]=='call8':calls.add(line.split()[1])
        used+=2 if line.split()[0].endswith('.n') else 3
    _check(used==length,f'{symbol}: inconsistent IRAM instruction boundary')
    for label_name in labels:
        _check(label_name not in before and label_name not in tail and
               not any(label_name in s for key,s in code.items() if key!='iram_4.inc'),
               f'{symbol}: another function uses an interior IRAM label')
    head='KEEP(*('+sections[-1]+'))'
    after=f'.project_after_{pc:x}'
    _check(ld.count(head)==1,f'{symbol}: ambiguous IRAM input section')
    if jump:
        label+=f'    j custom__{jump}\n'
    code['iram_4.inc']=before+label+f'.section {after},"ax",@progbits\n'+tail
    return ld.replace(head,head+'\n        '+body+'\n        KEEP(*('+after+'))'),calls

def _place(sizes,constants,words,relays=None):
    """Pack private IRAM spans without touching gaps between functions.

    Each public address keeps its own entry or a three-byte J. A J preserves
    the pending register-window rotation until the callee's ENTRY executes.
    Bodies and literal words are four-byte aligned. Keep compact placements
    first and retry with different preferences for unchanged entry addresses.
    """
    if not sizes:
        return {},{}
    ends={pc:pc+length for pc,(length,used) in sizes.items()}
    ordered=sorted(sizes)
    for i,pc in enumerate(ordered):
        length,used=sizes[pc]
        _check(pc%4==0 and length>=3 and used>0 and contains(pc) and contains(ends[pc]-1)
               and (not i or ends[ordered[i-1]]<=pc),'invalid private IRAM spans')
    best=None
    for bias in (512,128,72,48,32,24,16,12,8,4,0):
        starts={}
        tail={}
        for pc in sorted(sizes,key=lambda k:(-sizes[k][1],k)):
            used=sizes[pc][1]
            options=[]
            for owner in ordered:
                at=tail.get(owner,owner if pc==owner else owner+4)
                left=ends[owner]-at-used
                if left>=0 and -131072<=at-pc-4<131072:
                    options.append((left+(0 if pc==at else bias),abs(pc-at),owner,at))
            if not options:
                break
            _,_,owner,at=min(options)
            starts[pc]=at
            tail[owner]=(at+used+3)&~3
        if len(starts)!=len(sizes):
            continue
        # L32R reaches backwards. Serve the earliest consumers first, sharing
        # constants across functions when the same word is still in reach.
        free=[at for k in ordered for at in range(tail.get(k,k+4),ends[k]-3,4)]
        extra={}
        allocated={}
        for pc,at in sorted(starts.items(),key=lambda x:x[1]):
            for value in sorted(constants[pc]):
                low=at+sizes[pc][1]-0x40000
                if any(low<=a<at for a in words.get(value,())):
                    continue
                if allocated.get(value,low-1)>=low:
                    continue
                word=next((p for p in free if low<=p<at),None)
                if word is None:
                    break
                free.remove(word)
                extra[word]=value
                allocated[value]=word
            else:
                continue
            break
        else:
            # Each distant transfer needs one word and two 3-byte instructions.
            # Never bridge separate spans or take a word used for literals.
            available=set(free)
            transfers={}
            for target in sorted(relays or {}):
                addr=next((a for a in reversed(free)
                           if {a,a+4,a+8}<=available and any(k<=a and a+10<=ends[k] for k in ordered)),None)
                if addr is None:break
                available.difference_update((addr,addr+4,addr+8))
                transfers[target]=addr+4
            if len(transfers)!=len(relays or {}):continue
            score=(sum(k!=v for k,v in starts.items()),len(extra))
            if best is None or score<best[0]:
                best=score,starts,extra,transfers
            if score[0]==0:
                break
    _check(best is not None,'Cannot place all GCC bodies and reachable literals in private IRAM spans')
    if relays is not None:relays.update(best[3])
    return best[1],best[2]


def _contents(pc,length,starts,sizes,extra,relays):
    """Describe the exact bytes owned by one detached linker span."""
    cursor=pc if pc==starts[pc] else pc+3
    end=pc+length
    parts=[]
    for key,addr in starts.items():
        if pc<=addr<end:
            parts.append((addr,sizes[key][1],f'KEEP(*({_names(key)[0]}))'))
    for target,addr in relays.items():
        if pc<=addr-4<end:
            parts.append((addr-4,10,f'KEEP(*(.project_rom_{target:x}))'))
    for addr,value in extra.items():
        if pc<=addr<end:
            parts.append((addr,4,f'LONG({value:#x})'))
    lines=[]
    for addr,size,section in sorted(parts):
        _check(addr%4==0 and cursor<=addr and addr+size<=end,'IRAM content outside its span')
        if cursor<addr:
            lines.append(f'. += {addr-cursor};')
        lines.append(section)
        cursor=addr+size
    if cursor<end:
        lines.append(f'. += {end-cursor};')
    return '\n        '.join(lines)


def install(run,tc,work,ld,code,edits,sections,records,bindings,slots):
    selected=_units(edits)
    if not selected:return ld
    words={}
    for addr,value in re.findall(
        r'(?m)^\.Lword_([0-9a-f]{8}):\n +\.long (0x[0-9a-fA-F]+|[-+]?\d+)[ \t]*$',code['iram_4.inc']):
        words.setdefault(int(value,0)&0xffffffff,[]).append(int(addr,16))
    targets={}
    for pc,row in records.items():
        if contains(pc) and pc%4==0:
            targets[row['symbol']]=pc
            targets[f'entry_{pc:x}']=pc
            if pc in sections:targets[sections[pc]['symbol']]=pc
    imports={sym:int(addr,16) for sym,addr in re.findall(
        r'(?m)^(custom__\w+) = (0x[0-9a-fA-F]+);$',(work/'imports.ld').read_text())}
    fixups=[]
    obj=work/'application.o'
    with obj.open('rb') as stream:
        elf=ELFFile(stream)
        private={}
        sizes={}
        constants={}
        for pc,fn in selected:
            if pc not in slots:
                continue
            length,_=_ranges(records[pc],pc)
            private[pc]=_validate(run,tc,work,elf,pc,fn,slots[pc],imports,{})
            used,literals,loads,_=private[pc]
            sizes[pc]=(length,used)
            constants[pc]={int.from_bytes(literals[k:k+4],'little') for k,_,_ in loads.values()}
        relays={target:None for _,_,_,calls in private.values()
                for target,_,pos in calls.values() if pos is not None}
        starts,extra=_place(sizes,constants,words,relays)
        # CALL8 writes a8. Use caller scratch a9 to jump without ENTRY,
        # keeping the original return address and pending window rotation.
        for target in sorted(relays):
            code['iram_4.inc']+=f"""
.section .project_rom_{target:x},"ax",@progbits
.Lrom_addr_{target:x}:
    .long {target:#x}
    l32r a9, .Lrom_addr_{target:x}
    jx a9
"""

        for address,value in extra.items():
            words.setdefault(value,[]).append(address)
        for pc,fn in selected:
            at=starts.get(pc,pc)
            r=records[pc]
            symbol=r['symbol']
            length,gaps=_ranges(r,pc)
            name,poolname=_names(pc)
            allowed,expected=_helper_targets(bindings.get(pc,()),records) if pc in sections else (set(),{})
            marker=f'/* IRAM body {pc:x} */'
            if pc not in sections:
                ld,native=_insert(ld,code,symbol,pc,length,marker,gaps,pc in slots,fn if at!=pc else None)
                allowed=slots[pc] if pc in slots else {targets[n] for n in native if n in targets}
            if pc in private:
                used,literals,loads,calls=private[pc]
            else:
                used,literals,loads,calls=_validate(run,tc,work,elf,pc,fn,allowed,imports,expected)
                _check(0<used<=length,f'{fn}: GCC emitted {used} bytes for a {length}-byte IRAM slot')
            base,lit_refs=_bind_literals(fn,at,words,literals,loads,fixups)
            info=''
            if lit_refs:
                info+=f'    .source_pool_{pc:x} {base:#x} (INFO) : {{ KEEP(*({poolname})) }} :NONE\n'
            # Record references as non-loaded metadata for independent checks.
            refs=[(1,*b) for b in lit_refs]
            for off,(target,local,pos) in calls.items():
                if pos is None:
                    refs.append((2,at+off,starts.get(target,target) if local else target,0))
                else:
                    # Change this CALL8 addend only. The same symbol in flash
                    # and its address when used as data must still denote the original address.
                    fixups.append((pos,0,relays[target]-target))
                    refs.append((4 if in_flash(target) else 3,at+off,relays[target],target))
            meta=' '.join(f'LONG({x:#x})' for row in refs for x in row)
            info+=f'    .iram_refs_{pc:x} 0 (INFO) : {{ LONG({len(refs)}) {meta} }} :NONE\n'
            ld=ld.replace('    /DISCARD/ : {',info+'    /DISCARD/ : {')
            body=f'KEEP(*({name}))'
            if used<length:body+=f'\n        . += {length-used};'
            if pc in sections:
                row=sections[pc]
                old='KEEP(*('+row['section']+'))'
                _check(ld.count(old)==1 and row['length']==length,f'{fn}: inconsistent GCC slot')
                ld=ld.replace(old,body)
                ld=ld.replace('/DISCARD/ : {','/DISCARD/ : { *('+row['section']+')')
                ld=re.sub(r'(?m)^'+re.escape(symbol)+r' = \w+;\n','',ld)
                ld+=f'{symbol} = custom__{fn};\n'
                if row['symbol']!=symbol:ld+=f'{row["symbol"]} = custom__{fn};\n'
            else:
                if pc in private:
                    body=_contents(pc,length,starts,sizes,extra,relays)
                ld=ld.replace(marker,body)
            ld+=f'ASSERT(custom__{fn} == 0x{at:x} && {symbol} == 0x{pc:x}, "{fn} IRAM address changed")\n'
            print(work.parent.name,fn,f'{used} bytes in IRAM at {at:#x} via {pc:#x}, {len(literals)//4} verified literals, {len(calls)} direct calls',flush=True)
    if fixups:
        with obj.open('r+b') as stream:
            for offset,old,new in fixups:
                stream.seek(offset)
                _check(stream.read(4)==struct.pack('<i',old),'IRAM relocation changed before binding')
                stream.seek(offset)
                stream.write(struct.pack('<i',new))
    return ld

# The original analysis stopped at the first ESP32-S3 vector load.
# Preserve the original three-byte records in functions.csv and use the
# complete instruction spans through RETW.N for placement and validation.
VECTOR_KERNELS = {
    0x40381d28: (62, 'feae6caf76492e02f6f04372f120830d980f364621ea0b2b2dff07c5ca8bce40'),
    0x40381d68: (42, 'f5ef1a695827198df3c3b39a0b389f6d91c469fc7d70dae442c084e73289ed56'),
    0x40381d94: (74, '6d7ccbac448d57a83a787ab4e770bb1ae52f1aed24951c9a8a607d7751727052'),
    0x40381de0: (54, 'f435bf446ef4898b053bdbfb88682439dfdc9a18a75d4b1abb2059eed5cf7989'),
}


def complete_record(row):
    pc = int(row['entry'], 16)
    if pc == 0x4038aac4 and row['symbol'] == '__ieee754_sqrtf':
        # The original index ends just before SQRT0.S. Verify the full
        # extent through RETW while keeping the six-byte baseline intact.
        if row['ranges'] != '0x4038aac4-0x4038aac9':
            raise ValueError('Unexpected S3 square root record')
        return dict(row, body_bytes='98', ranges='0x4038aac4-0x4038ab25',
                    sha256='a68bf1d15f2aaa3fdaa38225289728b593f82e51b39587f82829c16530b43dd0')
    if pc not in VECTOR_KERNELS or row['symbol'] != f'sub_{pc:x}':
        return row
    size, digest = VECTOR_KERNELS[pc]
    if row['ranges'] != f'{pc:#x}-{pc+2:#x}':
        raise ValueError(f'Unexpected vector kernel record at {pc:#x}')
    return dict(row, body_bytes=str(size), ranges=f'{pc:#x}-{pc+size-1:#x}', sha256=digest)
