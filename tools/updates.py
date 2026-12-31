"""Build changed application functions with Espressif GCC, keeping the release ABI."""
from pathlib import Path
import csv,hashlib,json,re
from elftools.elf.elffile import ELFFile
from collections import defaultdict
import iram
from csyntax import definitions, outside_digest, selected_source

def read(path):
    return path.read_text(encoding='utf-8-sig')

def write(path,data):
    path.write_text(data,encoding='utf8',newline='\n')

def require(cond,msg):
    if not cond:
        raise ValueError(msg)

def digest(text):
    return hashlib.sha256(text.encode('utf8')).hexdigest()

def _selection(token):
    path,_,name=token.replace('\\','/').rpartition(':')
    return path.removeprefix('src/').removeprefix('recovered/'),name

def _definitions(path,source):
    try:
        return definitions(source)
    except ValueError as exc:
        raise ValueError(f'{path}: {exc}') from exc

def _includes(root,source,cache):
    """Find transitively included source headers without loading system files."""
    pending=[source]
    seen=set()
    while pending:
        path=pending.pop()
        if path in seen:continue
        seen.add(path)
        if path not in cache:
            headers=set()
            for inc in re.findall(r'(?m)^[ \t]*#[ \t]*include\s*["<]([^">]+)[">]',read(path)):
                for folder in (path.parent,root.parent/'overrides',root):
                    candidate=(folder/inc).resolve()
                    if candidate.is_relative_to(root.parent) and candidate.is_file():
                        headers.add(candidate)
                        break
            cache[path]=headers
        pending.extend(cache[path])
    return seen

def changed_units(app,explicit):
    return _select(app,explicit)[0]

def _select(app,explicit,defaults=None,overrides=()):
    root=app.parent/'src'
    root=root.resolve()
    index=json.loads(read(app/'sources.json'))
    support=json.loads(read(app/'source_inputs.json'))
    requested={_selection(s) for s in explicit}
    choices=defaultdict(list)
    edits=set()
    helpers=set()
    changed_headers=set()
    for rel,before in support.items():
        path=root/rel
        require(path.is_file(),f'Missing recovered source {path}. Restore the original file.')
        if digest(read(path))==before:continue
        require(path.suffix in ('.h','.inc'),
                f'{path} is a reference file. Restore it and place the replacement in overrides/*.c.')
        changed_headers.add(path)
    for path in root.rglob('*'):
        if path.suffix not in ('.c','.h','.inc'):continue
        rel=path.relative_to(root).as_posix()
        if rel in index or rel in support:continue
        require(path.suffix!='.c',f'{path} is not indexed. Put new C files in overrides/ instead.')
        changed_headers.add(path)
    selected=defaultdict(dict)
    for rel,info in index.items():
        path=root/rel
        require(path.is_file(),f'Missing {path}. Restore it before selecting replacements.')
        for name,row in info['functions'].items():
            choices[name].append((rel,name,int(row['entry'],16)))
        source=read(path)
        if digest(source)==info['file']:continue
        defs=_definitions(path,source)
        missing=set(info['functions'])-defs.keys()
        require(not missing,f'{path}: restore the missing or renamed definitions: {", ".join(sorted(missing))}')
        extras=[d.name for d in defs.values() if not d.local and d.name not in info['functions']]
        require(not extras,f'{path}: unrecognized public definitions {extras}. Keep helpers static or use overrides/.')
        for fn,row in info['functions'].items():
            d=defs[fn]
            require(not d.local,f'{path}: {fn} must remain a public definition.')
            if digest(source[d.start:d.end])!=row['body']:
                edits.add((rel,fn,int(row['entry'],16)))
        if outside_digest(source,defs,info['functions'])!=info['outside']:
            helpers.add(rel)
    cache={}
    affected={}
    def headers(rel):
        if rel not in affected:
            affected[rel]=_includes(root,root/rel,cache)&changed_headers if changed_headers else set()
        return affected[rel]
    forced=set()
    for where,name in sorted(requested):
        candidates=[c for c in choices[name] if not where or c[0]==where]
        require(candidates,f'Unmatched --use {where+":" if where else ""}{name}. See app/sources.json.')
        # Respect explicit paths, then a changed implementation, then the
        # current recovered implementation ahead of historical alternatives.
        def priority(c):
            return (c not in edits,not (c[0] in helpers or headers(c[0])),c[0].startswith('legacy/'),c[0].startswith('matched/'))
        candidates.sort(key=priority)
        tied=[c for c in candidates if priority(c)==priority(candidates[0])]
        require(len(tied)==1,f'Multiple sources define {name}. Choose one with '+
                ' or '.join('--use '+c[0]+':'+name for c in tied))
        forced.add(candidates[0])
    # Explicit selections, changes in indexed C and overrides/*.c take
    # priority over the ordinary profile. Detect conflicting edits as usual.
    selected_pcs=set(overrides)|{pc for _,_,pc in edits|forced}
    for entry,option in (defaults or {}).items():
        rel,name=_selection(option)
        pc=int(entry,16)
        candidate=(rel,name,pc)
        require(candidate in choices[name],f'Stale ordinary selection {entry} {option}')
        if pc not in selected_pcs:forced.add(candidate)
    for rel in sorted(helpers):
        require(any(c[0]==rel for c in forced),
                f'{rel}: edit outside a registered function. Select each affected entry with --use {rel}:FUNCTION.')
    for h in sorted(changed_headers):
        require(any(h in headers(c[0]) for c in forced),
                f'{h} changed. Select each affected entry that includes it with --use FUNCTION.')
    owners={}
    for rel,name,pc in sorted(edits|forced):
        require(pc not in owners,
                f'Two definitions selected for {pc:#x}: {owners.get(pc)} and {rel}:{name}. Keep one edited version.')
        owners[pc]=rel+':'+name
        selected[root/rel][name]=pc
    return selected,changed_headers

def user_objects(run,tc,app,work,explicit,defaults=None):
    app=app.resolve()
    work=work.resolve()
    exports=json.loads(read(app/'exports.json'))
    flash_path=app/'ordinary_flash_calls.json'
    flash_edges=json.loads(read(flash_path)) if flash_path.is_file() else {}
    entries={int(r['entry'],16) for r in csv.DictReader(read(app/'functions.csv').splitlines())}
    extra=app.parent/'overrides'
    index_info=json.loads(read(app/'sources.json'))
    inline_helpers={info['entry'] for unit in index_info.values()
                    for info in unit['functions'].values() if info.get('iram_inline')}
    optimize={app.parent/'src'/rel for rel,info in index_info.items() if info.get('iram_o2')}
    serialized={app.parent/'src'/rel for rel,info in index_info.items()
                if info.get('serialize_volatile')}
    application=sorted(extra.glob('*.c'))
    opts=['-std=gnu11','-Os','-mabi=windowed','-mtext-section-literals','-mlongcalls',
          '-ffreestanding','-fno-builtin','-fno-jump-tables','-fno-tree-switch-conversion',
          '-fno-ipa-icf','-fno-strict-aliasing','-ffunction-sections','-fdata-sections',
          '-fno-common','-fno-inline','-fno-ipa-cp','-fno-ipa-sra','-fno-stack-protector',
          '-Werror=implicit-function-declaration','-Werror=return-type','-fno-asynchronous-unwind-tables',
          '-I',extra,'-I',app.parent/'src']
    objects=[];replace={};dependencies=set()
    def compile_file(file,funcs=None):
        index=len(objects)
        obj=work/f'edit{index}.o'
        src=file
        inline=False
        if funcs is not None:
            source=read(file)
            inline=any(iram.contains(pc) and hex(pc) in inline_helpers for pc in funcs.values())
            subset=selected_source(source,_definitions(file,source),funcs,exports,inline)
            src=work/f'edit{index}.c'
            write(src,'#line 1 "'+file.name+'"\n'+subset)
        dep=obj.with_suffix('.d')
        run(tc,file.parent,'gcc',*opts,'-iquote',file.parent,
            '-MMD','-MT','unit','-MF',dep,'-c',src,'-o',obj)
        if funcs is not None:
            # Include directives in comments or inactive branches are not dependencies.
            paths=read(dep).partition(':')[2].replace('\\\n',' ').replace('\\ ','\0')
            for token in paths.split():
                p=token.replace('\0',' ').replace('$$','$')
                dependencies.add((file.parent/p).resolve())
        objects.append(obj)
        with obj.open('rb') as parsed:
            elf=ELFFile(parsed)
            symbols={s.name for s in elf.get_section_by_name('.symtab').iter_symbols()
                     if s['st_info']['type']=='STT_FUNC' and s['st_info']['bind'] in ('STB_GLOBAL','STB_WEAK')
                     and s['st_shndx']!='SHN_UNDEF'}
        unknown=symbols-(set(exports) if funcs is None else set(funcs))
        require(not unknown,f'{file}: unexpected public functions {sorted(unknown)}. Use names from app/exports.json or static helpers.')
        if funcs is None:
            require(symbols,f'{file} does not define a replacement. Use a public function from app/exports.json.')
            funcs={n:int(exports[n],16) for n in sorted(symbols)}
        if any(iram.contains(pc) for pc in funcs.values()):
            # Keep literal words separate for the IRAM placement checks.
            run(tc,file.parent,'gcc',*opts,*iram.compile_options(file.parent!=extra,funcs.values(),file in serialized),
                *(['-O2'] if file in optimize else []),
                *(['-DMEDIUS_IRAM_INLINE'] if inline else []),'-iquote',file.parent,'-c',src,'-o',obj)
        # Resolve only the original public entries referenced by a single
        # IRAM unit. A partial link would otherwise fold a flash callee into
        # .project_text or substitute a moved implementation for a pointer.
        if funcs and len(funcs)==1:
            pc=next(iter(funcs.values()))
            targets={int(addr,16) for addr in flash_edges.get(hex(pc),{}).values()}
            targets.update(iram.ENTRY_POINTERS.get(pc,()))
            if targets:
                with obj.open('rb') as fp:
                    names={s.name for s in ELFFile(fp).get_section_by_name('.symtab').iter_symbols()
                           if s['st_shndx']=='SHN_UNDEF'}
                renames=[]
                for name in sorted(names & exports.keys()):
                    if int(exports[name],16) not in targets:continue
                    alias='public_entry__'+name
                    exports[alias]=exports[name]
                    renames.extend(['--redefine-sym',name+'='+alias])
                if renames:run(tc,work,'objcopy',*renames,obj)
        for fn,pc in funcs.items():
            require(fn in symbols,f'{fn} must be a non-static function defined in {file}')
            require(pc in entries,f'{fn} at {pc:#x} is import-only. Choose an entry in app/functions.csv.')
            require(pc not in replace,f'Two replacement functions for {pc:#x}')
            replace[pc]=fn
            print(app.parent.name,hex(pc),fn,'from',file.relative_to(app.parent),flush=True)
    for file in application:compile_file(file)
    units,headers=_select(app,set(explicit)-set(replace.values()),defaults,replace)
    for file,funcs in units.items():
        # Compile IRAM entries separately. Changing the set of callers in a
        # translation unit can make GCC outline a shared static helper into
        # flash. Keep the same inlining decisions as in an isolated edit.
        flash={}
        for fn,pc in funcs.items():
            if iram.contains(pc):
                compile_file(file,{fn:pc})
            else:
                flash[fn]=pc
        if flash:compile_file(file,flash)
    for h in sorted(headers-dependencies):
        raise ValueError(f'GCC did not include {h}. Use --use FUNCTION for an entry with an active include.')
    if not objects:return {}
    require(replace,'No function in overrides/ matches an entry in app/exports.json')
    # Keep only reachable code. Collect its inline literal pools, initialized
    # constants, and relocations. Symbol names are separate from the ABI table.
    script=work/'units.ld'
    write(script,"""SECTIONS {\n"""+iram.sections(replace)+"""
 .project_text 0 : { *(.literal .literal.* .text .text.*) . = ALIGN(4); }
 .project_const 0 : { *(.rodata .rodata.* .srodata .srodata.*) . = ALIGN(4); }
 /DISCARD/ : { *(.comment .note.* .xtensa.info .xt.prop .xt.lit .eh_frame .debug*) }
}""")
    args=[arg for name in replace.values() for arg in ('-u',name)]
    # Keep the partial link below the Windows command line limit. All
    # edit objects live in work. GNU ld reads one object name per line.
    write(work/'units.rsp',''.join(obj.name+'\n' for obj in objects))
    run(tc,work,'ld','--no-relax','--gc-sections','-r','-T',script.name,*args,'@units.rsp','-o','units.o')
    # The partial link can retain SHF_MERGE on a pool of string literals.
    # Keep its measured size and offsets stable through the final link.
    run(tc,work,'objcopy','--strip-unneeded','--prefix-symbols=custom__',
        '--set-section-flags','.project_const=alloc,load,readonly,data,contents',
        'units.o','application.o')
    with (work/'application.o').open('rb') as f:
        elf=ELFFile(f)
        for sec in elf.iter_sections():
            if sec['sh_size'] and sec['sh_flags']&2:
                require(sec.name in ('.project_text','.project_const') or iram.prepared(sec.name,replace),
                        f'Unexpected storage {sec.name}. Keep static data const or use existing RAM and the heap.')
        syms=list(elf.get_section_by_name('.symtab').iter_symbols())
        imports={s.name.removeprefix('custom__')for s in syms if s.name and s['st_shndx']=='SHN_UNDEF'}
        missing=imports-set(exports)
        require(not missing,'No address in app/exports.json for '+', '.join(sorted(missing)))
        write(work/'imports.ld',''.join(f'custom__{n} = {exports[n]};\n' for n in sorted(imports)))
        offsets={s.name:s['st_value'] for s in syms if s['st_info']['type']=='STT_FUNC'}
        write(work/'positions.json',json.dumps(offsets,indent=1))
    return replace

def place_flash_relay(pc, candidates):
    # Each candidate is a 16-byte interval inside a detached function,
    # past the greatest possible entry transfer (14 bytes, rounded up).
    near=[at for at in candidates if -131072<=at-pc-4<131072]
    require(near,f'{pc:#x}: no reachable IROM relay')
    return min(near,key=lambda at:(abs(at-pc-4),at))


def redirect(fn,pc,target,space):
    # Preserve existing ABI addresses, including pointers kept by the ROM and
    # fixed-location data. A windowed call has not rotated registers until ENTRY.
    if -131072 <= target-pc-4 < 131072:
        return [f'    j custom__{fn}'],3
    require(space>=14,f'{fn}: insufficient space for a far entry. Choose a larger caller.')
    return [f'    j .Ltransfer_{pc:x}', '    .zero 1',f'.Laddr_{pc:x}:',
            f'    .long custom__{fn}',f'.Ltransfer_{pc:x}:',
            f'    l32r a9, .Laddr_{pc:x}', '    jx a9'],14

def private_body(rest, pc, size, other, name):
    # A branch near the start may lead to a local return block. We can drop
    # the entire contiguous body only when all such labels are internal.
    used = 0
    labels = []
    while used < size:
        line, sep, rest = rest.partition('\n')
        require(sep, f'{name}: truncated function')
        if re.fullmatch(r'\.Lpc_[0-9a-f]{8}:', line):
            require(int(line[5:-1], 16) == pc + used, f'{name}: misplaced branch target')
            labels.append(line[:-1])
            continue
        require(line.startswith('    ') and line[4].isalpha(),
                f'{name}: shared or non-instruction data in function')
        op = line.split()[0]
        used += 2 if op.endswith('.n') else 4 if op == 'ee.vmulas.s8.accx.ld.ip' else 3
    require(used == size, f'{name}: instruction crosses the function boundary')
    for label in labels:
        require(label not in rest and not any(label in part for part in other),
                f'{name}: external branch to {label}')
    return rest


def reserve_pages(source,sdk,old_end):
    """Bind the SDK flash reservation to the final executable alias end."""
    required=('system_early_init','esp_mmu_map_init')
    matches=[]
    for user in required:
        rows=[r for r in sdk if r['name'].endswith('_'+user)]
        require(len(rows)==1,f'Expected one SDK entry for {user}')
        addresses={b['address'] for b in rows[0]['bindings']
                   if b['op']=='l32r' and int(b['value'],16)==old_end}
        require(len(addresses)==1,f'Ambiguous flash reservation for {user}')
        matches.append(addresses.pop())
    require(matches[0]==matches[1],'SDK flash reservations disagree')
    label=f'.Lword_{int(matches[0],16):08x}:\n    .long '
    original=label+f'{old_end:#010x}\n'
    require(source.count(original)==1,'Missing original SDK flash reservation')
    return source.replace(original,label+'project_drom_end\n')


def flash_extent(text,constants,available,spill):
    """Size of the executable alias, including instruction prefetch padding."""
    require(min(text,constants,available)>=0 and not ((text|constants|available)&3),
            'Unaligned editable flash layout')
    if not spill:
        require(constants<=available,'Constants exceed the DROM tail')
        return 0
    required=text+16
    if required+constants<=available:
        return required
    # The page size is independent of function size. Padding within the ELF
    # keeps the image and ELF byte coverage identical, including the last page.
    growth=(required+constants+65535)&~65535
    require(growth<=0xf0000,'Extra text exceeds the OTA partition')
    return growth-constants


# The SDK protection routine contains six unused ILL.N instructions at
# each of three sites. The host tail also includes a three-byte jump.
# Pin both discontiguous functions and reject all other extended spans.
PROTECTION_GAPS = {
    0x420071f0: ((0x42007224, 12), (0x42007244, 12), (0x42007266, 15)),
    0x42006c74: ((0x42006ca0, 12), (0x42006cbf, 12), (0x42006cde, 12)),
}


def valid_slot_gaps(pc, symbol, ranges):
    gaps = [(b+1, c-b-1) for (_,b),(c,_) in zip(ranges,ranges[1:])]
    if any(size<=0 for _,size in gaps):
        return False
    extended = tuple(item for item in gaps if item[1]>3)
    if not extended and pc not in PROTECTION_GAPS:
        return True
    return symbol=='esp_mprot_set_prot' and extended==PROTECTION_GAPS.get(pc)


def ordinary_slots(code,records,defaults,calls,rom=None,flash=None):
    """Validate detached slots against public ranges and the original call graph."""
    expected={int(entry,16) for entry in defaults
              if records[int(entry,16)]['linked_from']=='Register C'}
    names={records[pc]['symbol']:pc for pc in expected}
    slots={}
    for file,text in code.items():
        for match in re.finditer(r'(?m)^\.ordinary_slot (\w+) (\d+)$',text):
            symbol,size=match.groups()
            pc=names.get(symbol)
            require(pc is not None and pc not in slots,f'{symbol}: unexpected or duplicate slot')
            require(text[:match.start()].endswith('\n'+symbol+':\n'),f'{symbol}: misplaced slot')
            name='iram_4.inc' if iram.contains(pc) else 'irom_2.inc'
            require(file==name,f'{symbol}: wrong memory region')
            ranges=[tuple(int(v,16) for v in chunk.split('-')) for chunk in records[pc]['ranges'].split()]
            require(ranges[0][0]==pc and ranges[-1][1]-pc+1==int(size)
                    and all(a<=b for a,b in ranges)
                    and valid_slot_gaps(pc,symbol,ranges)
                    and sum(b-a+1 for a,b in ranges)==int(records[pc]['body_bytes']),
                    f'{symbol}: incompatible original ranges')
            slots[pc]=set()
    require(set(slots)==expected,'Missing Ordinary C slots')
    require(set(calls)=={hex(pc) for pc in slots if iram.contains(pc)},'IRAM call index mismatch')
    for entry,sites in calls.items():
        pc=int(entry,16)
        ranges=[tuple(int(v,16) for v in chunk.split('-')) for chunk in records[pc]['ranges'].split()]
        for source,destination in sites.items():
            site=int(source,16)
            target=int(destination,16)
            require(any(a<=site<=b-2 for a,b in ranges) and target in records and
                    iram.contains(target) and target%4==0,f'{entry}: invalid direct call')
            slots[pc].add(target)
    for entry,sites in (rom or {}).items():
        require(entry in calls and sites, f'{entry}: unexpected ROM caller')
        pc=int(entry,16)
        ranges=[tuple(int(v,16) for v in chunk.split('-')) for chunk in records[pc]['ranges'].split()]
        for source,destination in sites.items():
            site=int(source,16)
            target=int(destination,16)
            require(source not in calls[entry] and any(a+3<=site<=b-2 for a,b in ranges)
                    and target in iram.ROM.values(), f'{entry}: invalid ROM call')
            slots[pc].add(target)
    for entry,sites in (flash or {}).items():
        require(entry in calls and sites, f'{entry}: unexpected flash caller')
        pc=int(entry,16)
        ranges=[tuple(int(v,16) for v in part.split('-')) for part in records[pc]['ranges'].split()]
        for site,addr in sites.items():
            target=int(addr,16)
            require(site not in calls[entry] and site not in (rom or {}).get(entry,{})
                    and any(a+3<=int(site,16)<=b-2 for a,b in ranges)
                    and target in records and iram.in_flash(target) and target%4==0,
                    f'{entry}: invalid Stock flash call')
            slots[pc].add(target)
    return slots


def prepare(run,tc,app,generated,out,spec,groups,explicit,defaults=None):
    work=out/'project'
    work.mkdir(exist_ok=True)
    replace=user_objects(run,tc,app,work,explicit,defaults)
    if defaults is not None:
        require(all(int(pc,16) in replace for pc in defaults),'Missing ordinary entry')
    if not replace:return generated,[],{}
    records={int(r['entry'],16):iram.complete_record(r) for r in csv.DictReader(read(app/'functions.csv').splitlines())}
    offsets=json.loads(read(work/'positions.json'))
    sections={int(r['entry'],16):r for g in groups for r in g['rows']}
    ld=read(app/'layout.ld')
    parts={s['section']:s for s in spec['segments']}
    irom=parts['.irom_2']
    end=irom['address']+irom['size']
    # ESP32-S3 has a single MMU table for the instruction and data buses.
    # The two flash windows alias the same page at the same linear offset.
    # Use the existing DROM tail first. If a larger build needs more
    # pages, grow its payload in whole pages to preserve every load address.
    drom=parts['.drom_0']
    const_end=drom['address']+drom['size']
    i_limit=(end+65535)&~65535
    d_limit=(const_end+65535)&~65535
    require(i_limit-0x42000000==(drom['address']&~65535)-0x3c000000,
            'Unexpected ESP32-S3 flash mapping')
    with (work/'application.o').open('rb') as obj:
        rel=ELFFile(obj)
        txt=rel.get_section_by_name('.project_text')
        ro=rel.get_section_by_name('.project_const')
        text_size=txt['sh_size'] if txt is not None else 0
        const_size=ro['sh_size'] if ro is not None else 0
        require((txt is None or txt['sh_addralign']<=4) and (ro is None or ro['sh_addralign']<=4),
                'Editable project sections need at most four-byte alignment')
    const_end+=const_size
    # Allow the processor to prefetch beyond the last instruction.
    spill=end+text_size>i_limit or const_end>d_limit
    extent=flash_extent(text_size,const_size,d_limit-drom['address']-drom['size'],spill)
    if extent>text_size+16:
        print(app.parent.name,f'{text_size} text bytes, {const_size} constant bytes, '
              f'{(extent+const_size)//65536} extra mapped flash pages',flush=True)
    for section,addition in [('drom_0','const')]+([] if spill else [('irom_2','text')]):
        old='    } :'+section
        ld=ld.replace(old,'        . = ALIGN(4);\n        KEEP(*(.project_'+addition+'))\n        . = ALIGN(4);\n'+old)
        ld=re.sub(r'(?m)^    ASSERT\(SIZEOF\(\.'+section+r'\) == .*\n','',ld)
    ld+='\n'+read(work/'imports.ld')
    ld+=f'ASSERT(ADDR(.irom_2) + SIZEOF(.irom_2) <= 0x{i_limit:x}, "Application exceeds the reserved IROM pages")\n'
    ld+=f'ASSERT(ADDR(.drom_0) + SIZEOF(.drom_0) == 0x{const_end:x}, "Unexpected DROM alignment")\n'
    if spill:
        end=const_end+0x06000000
        ld=ld.replace('    drom_0 PT_LOAD FLAGS(4);','    drom_0 PT_LOAD FLAGS(4);\n    extra_text PT_LOAD FLAGS(5);')
        extra=(f'    .extra_text 0x{end:x} : AT(0x{const_end:x}) {{\n'
               f'        KEEP(*(.project_text))\n        . = ALIGN(4);\n        . += {extent-text_size};\n    }} :extra_text\n')
        ld=ld.replace('    /DISCARD/ : {',extra+'    /DISCARD/ : {')
        ld+=f'ASSERT(SIZEOF(.extra_text) == {extent}, "Unexpected extra text alignment")\n'
        print(app.parent.name,f'{text_size} code bytes at 0x{end:x} in the shared flash window, {const_size} constant bytes',flush=True)
    code={f.name:read(f) for f in generated.glob('*.inc')}
    helpers=json.loads(read(app.parents[1]/'shared'/'helpers'/(app.parent.name+'.json')))
    bindings={int(r['entry'],16):r['bindings'] for r in helpers if r.get('bindings')}
    if spill and const_end+extent>d_limit:
        # The SDK uses a shared _rodata_reserved_end literal in early startup
        # and esp_mmu_map_init. Identify it by BOTH users. TLS initialization
        # can have a different literal with the same original numeric value.
        sdk=json.loads(read(app.parents[1]/'shared'/'sdk'/(app.parent.name+'.json')))
        old_end=drom['address']+drom['size']
        code['irom_2.inc']=reserve_pages(code['irom_2.inc'],sdk,old_end)
        ld+='project_drom_end = LOADADDR(.extra_text) + SIZEOF(.extra_text);\n'
    slots={}
    if defaults is not None:
        slots=ordinary_slots(code,records,defaults,json.loads(read(app/'ordinary_calls.json')),
                             json.loads(read(app/'ordinary_rom_calls.json')),
                             json.loads(read(app/'ordinary_flash_calls.json')))
        print(app.parent.name,len(slots),'function slots supplied without Stock bodies',flush=True)
    ld=iram.install(run,tc,work,ld,code,replace,sections,records,bindings,slots)
    intro=[]
    relays=[]
    # Spare flash inside a detached entry is private to the Ordinary build.
    # Reserve it only if the usual relay at the IROM tail is out of reach.
    candidates={}
    embedded={}
    for pc in slots:
        if iram.contains(pc):continue
        stop=int(records[pc]['ranges'].split('-')[-1],16)+1
        for at in range(pc+16,stop-15,16):
            candidates[at]=pc
    entries={}
    # When an implementation is in the far window and its original entry
    # cannot hold a 14-byte transfer, put a short or long transfer in the free tail
    # of the original IROM page. Both branches retain the caller's ABI.
    next_relay=irom['address']+irom['size']+(0 if spill else text_size)
    targets={int(addr,16) for addr in re.findall(r'(?m)^\.Lpc_([0-9a-f]{8}):$',code['irom_2.inc'])}
    for pc,fn in sorted(replace.items()):
        if iram.contains(pc):continue
        r=records[pc]
        require(0x42000000<=pc<0x43000000,f'{fn} is in IRAM. Its replacement must remain cache independent.')
        size=int(r['ranges'].split(' ')[0].split('-')[-1],16)+1-pc
        target=end+offsets['custom__'+fn]
        if pc in sections:
            size=min(size,sections[pc]['length'])
        # A split function can have an interior branch target in the first
        # 14 bytes. Prefer a three-byte jump when both hops are in range.
        split_target=(pc not in sections and len(r['ranges'].split())>1
                      and any(addr in targets for addr in range(pc+3,pc+14)))
        relay_size=4 if -131072<=target-next_relay-4<131072 else 16
        reachable=(size>=3 and next_relay+relay_size<=i_limit and -131072<=next_relay-pc-4<131072)
        if not -131072<=target-pc-4<131072 and (size<14 or (split_target and reachable)):
            require(size>=3,f'{fn}: no room for a jump')
            name=f'project_relay_{pc:x}'
            lines,length=[f'    j {name}'],3
            if reachable:
                transfer,used=redirect(fn,next_relay,target,relay_size)
                relays.extend([f'.global {name}',f'{name}:',*transfer,f'    .zero {relay_size-used}'])
                next_relay+=relay_size
            else:
                at=place_flash_relay(pc,candidates)
                owner=candidates.pop(at)
                transfer,used=redirect(fn,at,target,16)
                embedded.setdefault(owner,{})[at]=[
                    f'.global {name}',f'{name}:',*transfer,f'    .zero {16-used}']
        else:
            lines,length=redirect(fn,pc,target,size)
        if pc in sections:
            row=sections[pc]
            require(length<=row['length'],f'{fn} is too small for its entry')
            old='KEEP(*('+row['section']+'))'
            section=f'.source.custom_{pc:08x}'
            require(ld.count(old)==1,old)
            ld=ld.replace(old,'KEEP(*('+section+'))')
            name=f'public_{pc:x}'
            intro.extend([f'.section {section},"ax",@progbits',f'.global {name}',f'{name}:',*lines])
            if row['length']>length:intro.append(f'    .zero {row["length"]-length}')
            ld=ld.replace('/DISCARD/ : {','/DISCARD/ : { *('+row['section']+')')
            ld=re.sub(r'(?m)^'+re.escape(r['symbol'])+r' = \w+;\n','',ld)
            ld+=f'{r["symbol"]} = {name};\n'
            if row['symbol']!=r['symbol']:ld+=f'{row["symbol"]} = {name};\n'
        else:
            file='irom_2.inc'
            label='\n'+r['symbol']+':\n'
            source=code[file]
            require(source.count(label)==1,f'No unique label for {fn}')
            left,rest=source.split(label,1)
            if pc in slots:
                slot,rest=rest.split('\n',1)
                used=int(slot.split()[-1])
                require(used>=length,f'{fn}: short Ordinary C slot')
            else:
                require(rest.startswith('    entry '),f'No windowed ABI entry for {fn}')
                used=0
            body=rest
            while used<length:
                ins,rest=rest.split('\n',1)
                if ins.startswith('.Lpc_') and len(r['ranges'].split()) == 1:
                    other=[left,ld,*(v for k,v in code.items() if k != file)]
                    rest=private_body(body,pc,size,other,fn)
                    used=size
                    break
                require(ins.startswith('    ') and ins[4].isalpha(),f'{fn}: an interior target intersects the public entry')
                used+=2 if ins.split()[0].endswith('.n') else 3
            if pc in slots:
                entries[pc]=(lines,length,used)
                continue
            if used>length:lines.append(f'    .zero {used-length}')
            code[file]=left+label+'\n'.join(lines)+'\n'+rest
    for pc,(lines,length,size) in entries.items():
        cursor=pc+length
        for at,block in sorted(embedded.get(pc,{}).items()):
            require(cursor<=at and at+16<=pc+size,'Flash relay outside its reserved span')
            if cursor<at:lines.append(f'    .zero {at-cursor}')
            lines.extend(block)
            cursor=at+16
        if cursor<pc+size:lines.append(f'    .zero {pc+size-cursor}')
        marker=f'.ordinary_slot {records[pc]["symbol"]} {size}\n'
        require(code['irom_2.inc'].count(marker)==1,'Missing detached flash slot')
        code['irom_2.inc']=code['irom_2.inc'].replace(marker,'\n'.join(lines)+'\n')
    if relays:
        intro.extend(['.section .project_relays,"ax",@progbits',*relays])
        ld=ld.replace('    } :irom_2','        KEEP(*(.project_relays))\n    } :irom_2')
        ld=re.sub(r'(?m)^    ASSERT\(SIZEOF\(\.irom_2\) == .*\n','',ld)
        ld+=f'ASSERT(ADDR(.irom_2)+SIZEOF(.irom_2)==0x{next_relay:x}, "Unexpected branch relay location")\n'
    for name,body in code.items():
        require('.ordinary_slot ' not in body,f'{name}: unfilled Ordinary C slot')
        write(work/name,body)
    write(work/'image.s',read(app/'image.s').replace('.end no-transform','\n'.join(intro)+'\n.end no-transform'))
    write(work/'layout.ld',ld)
    return work,[work/'application.o'],replace

def segments(parts,loads,elf):
    blocks=[[s['address'],loads[s['address']]] for s in parts]
    extra=elf.get_section_by_name('.extra_text')
    if extra is not None and extra['sh_size']:
        base=blocks[0][0]+len(blocks[0][1])
        require(extra['sh_addr']==base+0x06000000 and extra['sh_flags']&4,
                'Extra code is not mapped to the IBUS alias of the DROM tail')
        blocks[0][1]+=extra.data()
    end=parts[0]['address']+parts[0]['size']
    delta=len(blocks[0][1])-parts[0]['size']
    if end+delta>((end+65535)&~65535):
        require(extra is not None and delta>0 and delta%65536==0,
                'Extra flash pages must preserve the IROM file offset modulo 64 KiB')
        return blocks
    if delta:
        require(delta>=0 and delta<len(blocks[1][1]) and delta%4==0,'Constant data exceeds available DROM space')
        require(blocks[1][0]+len(blocks[1][1])==blocks[3][0],'Expected consecutive DRAM ranges')
        # Shift the split between the two RAM payloads, preserving both the
        # virtual RAM addresses and the IROM file offset modulo 64 KiB.
        blocks[3][0]-=delta
        blocks[3][1]=blocks[1][1][-delta:]+blocks[3][1]
        blocks[1][1]=blocks[1][1][:-delta]
    return blocks
