"""Build Medius K4 v3.6.2 app, bootloader and factory images from this source tree."""
import argparse, hashlib, json, os, shutil, struct, subprocess, sys
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
from elftools.elf.elffile import ELFFile
from pools import bind

ROOT = Path(__file__).resolve().parent
REPO = ROOT.parent
SRC = REPO/'firmware'
FACTORY = {'host':'3fc2d787d4e6a86dfcbde332298fb1385b234b82be514199b78d9c0e59f16a29',
           'device':'44182957d081cd76db0a56952fbde6d464084df7716b7fcee1dba2cd2c6207f2'}

def digest(data):
    return hashlib.sha256(data).hexdigest()

def require(ok, message):
    if not ok:
        raise ValueError(message)

def toolchain(path,version='esp-14.2.0_20260121'):
    config=REPO/'toolchains.local.json'
    if not path and config.is_file():
        path=json.loads(config.read_text(encoding='utf-8-sig')).get(version)
    if not path:
        for root in (Path(os.getenv('IDF_TOOLS_PATH') or Path.home()/'.espressif'),Path('C:/Espressif')):
            candidate=root/'tools/xtensa-esp-elf'/version/'xtensa-esp-elf'
            if (candidate/'lib/xtensa_esp32s3.so').is_file():
                path=candidate
                break
    if not path and version.startswith('esp-14.'):
        gcc = shutil.which('xtensa-esp-elf-gcc')
        if gcc:
            path = Path(gcc).resolve().parents[1]
    if not path:
        variable='MEDIUS_XTENSA15' if version.startswith('esp-15.') else 'MEDIUS_XTENSA'
        raise SystemExit(f'Set {variable} to the xtensa-esp-elf installation for {version}.')
    home = Path(path).resolve()
    env = os.environ.copy()
    env['XTENSA_GNU_CONFIG'] = str(home/'lib/xtensa_esp32s3.so')
    if not Path(env['XTENSA_GNU_CONFIG']).is_file():
        raise SystemExit('Missing ESP32-S3 processor configuration in '+str(home/'lib'))
    prefix = str(home/'bin/xtensa-esp-elf-')
    return prefix,env

def run(tc, cwd, program, *args):
    prefix, env = tc
    cmd = [prefix+program+('.exe' if os.name=='nt' else ''),*map(str,args)]
    return subprocess.run(cmd, cwd=cwd, env=env, check=True, stdout=subprocess.PIPE,
                          text=True, encoding='utf-8', errors='replace').stdout

def esp_image(elfpath, layout, changed=False):
    # Package only the allocated section contents emitted by the linker.
    with elfpath.open('rb') as fh:
        elf = ELFFile(fh)
        require(elf['e_machine']=='EM_XTENSA' and elf['e_entry']==layout['entry'],'Invalid ELF target/entry')
        table=elf.get_section_by_name('.symtab')
        undefined=[s.name for s in table.iter_symbols() if s.name and s['st_shndx']=='SHN_UNDEF']
        require(not undefined, f'Undefined symbols {undefined[:8]}')
        segs=layout['segments']
        actual={s.name for s in elf.iter_sections() if (s['sh_flags'] & 2) and s['sh_size']}
        expected={s['section'] for s in segs}
        if changed and '.extra_text' in actual:
            expected.add('.extra_text')
        require(actual==expected, f'Unexpected allocated sections {actual}')
        # Each C unit may refer to a shared literal. The INFO copy must exactly agree
        # with the word(s) emitted at that address in the allocated code section.
        loads={s['address']:elf.get_section_by_name(s['section']).data() for s in segs}
        for pool in elf.iter_sections():
            if not pool.name.startswith('.pinned_'):
                continue
            at=pool['sh_addr']
            data=pool.data()
            require(any(b<=at and at+len(data)<=b+len(mem) and mem[at-b:at-b+len(data)]==data
                        for b,mem in loads.items()),f'Inconsistent literal pool {pool.name}')
        # ESP32-S3, DIO, 2 MiB, 80 MHz, WP disabled, revisions 0..99, SHA appended.
        buf=bytearray(struct.pack('<4BIB3xH3xH4xB',0xe9,len(segs),2,0x1f,elf['e_entry'],0xee,9,99,1))
        xor=0xef
        if changed:
            from updates import segments
            packed=segments(segs,loads,elf)
        else:
            packed=[(s['address'],loads[s['address']]) for s in segs]
        for s in segs:
            sec=elf.get_section_by_name(s['section'])
            require(sec['sh_addr']==s['address'],'Section base changed')
            if not changed or sec.name not in ('.irom_2','.drom_0'):
                require(len(sec.data())==s['size'],'Section size changed')
            if not changed:
                require(digest(sec.data())==s['sha256'],f'{elfpath} {sec.name} differs from the pinned release')
        for addr,payload in packed:
            if 0x42000000<=addr<0x43000000 or 0x3c000000<=addr<0x3d000000:
                require((addr-len(buf)-8)%65536==0,'Flash mapping is not page aligned')
            buf.extend(struct.pack('<II',addr,len(payload)))
            buf.extend(payload)
            for b in payload:
                xor ^= b
        buf.extend(bytes((15-len(buf))%16))
        buf.append(xor)
        buf.extend(hashlib.sha256(buf).digest())
        require(changed or digest(buf)==layout['sha256'],f'Image differs from the pinned release: {elfpath}')
        return buf

def second_compiler():
    return toolchain(os.environ.get('MEDIUS_XTENSA15'),'esp-15.2.0_20251204')

def compile_one(tc,out,role,kind,editable=False,explicit=(),ordinary=False):
    folder=SRC/role/kind
    out=out/role
    out.mkdir(parents=True,exist_ok=True)
    spec=json.loads((folder/'image.json').read_text(encoding='utf-8'))
    obj=out/(kind+'.o')
    elf=out/(kind+'.elf')
    image=out/(kind+'.bin')
    groups=json.loads((folder/'compile.json').read_text(encoding='utf-8'))
    source,additional=out/'generated',[]
    source.mkdir(exist_ok=True)
    import fixed
    regs=folder/'registers'
    header=(regs/'registers.h').read_text(encoding='utf8')
    require(digest(header.encode('utf8'))==(regs/'registers.sha256').read_text().strip(),
            'registers.h contains compiler declarations. Edit the corresponding .c files.')
    inputs=fixed.source_files(regs,ordinary)
    if inputs:
        run(tc,regs,'gcc','-std=c11','-Werror','-ffreestanding','-fsyntax-only','-I.',
            *(p.relative_to(regs) for p in inputs))
    fixed.compile_tree(regs,source,ordinary=ordinary)
    for path in [*folder.glob('*.inc'),folder/'layout.ld',folder/'image.s']:
        shutil.copyfile(path,source/path.name)
    replacements={}
    if editable:
        from updates import prepare
        defaults=None
        if ordinary:
            defaults=json.loads((folder.parent/'ordinary.json').read_text(encoding='utf8'))
            require(defaults,'Empty ordinary C profile')
        source,additional,replacements=prepare(run,second_compiler(),folder,source,out,spec,groups,
                                                 set(explicit),defaults)
    else:
        from updates import changed_units
        require(not changed_units(folder,set()) and not list((folder.parent/'overrides').glob('*.c')),
                'Developer C has changed. Use --editable to compile your changes.')
    run(tc,source,'as','--no-transform','--no-target-align','--no-trampolines',
        '--no-longcalls','-o',obj,'image.s')
    objs=[obj,*additional]

    def compile_group(arg):
        index,group=arg
        compiler=second_compiler() if group.get('gcc')==15 else tc
        if group['mode']=='package':
            package=group['package']
            sdk=out/package
            sdk.mkdir(exist_ok=True)
            driver=Path(second_compiler()[0]).parent
            from compile_units import compile_package
            return compile_package(package,role,driver,sdk,SRC,replacements)
        if group['mode']=='legacy' and int(group['rows'][0]['entry'],16) in replacements:
            return []
        stem=out/(kind+'-c'+str(index))
        target=stem.with_suffix('.o')
        if group['mode']=='pools':
            generated=stem.with_suffix('.s')
            run(tc,folder,'gcc',*group['flags'],'-S',group['source'],'-o',generated)
            assigned=bind(generated.read_text(encoding='utf-8'),group['rows'])
            positioned=stem.with_suffix('.assigned.s')
            positioned.write_text(assigned,encoding='utf-8',newline='\n')
            run(tc,folder,'as','--no-target-align','--longcalls' if group.get('far') else '--no-longcalls',positioned,'-o',target)
        else:
            run(compiler,folder,'gcc',*group['flags'],'-c',group['source'],'-o',target)
            row=group['rows'][0]
            if 'pool_layout' in row:
                from split_literals import split_elf
                modified=stem.with_suffix('.split.o')
                layout={int(k):int(v,16) for k,v in row['pool_layout'].items()}
                split_elf(target,modified,row['pool_input_section'],layout)
                target=modified
        return [target]
    with ThreadPoolExecutor(max_workers=6) as pool:
        for files in pool.map(compile_group,enumerate(groups)):
            objs.extend(files)
    rsp=out/(kind+'.rsp')
    rsp.write_text(''.join('"'+path.as_posix()+'"\n' for path in objs),encoding='utf-8',newline='\n')
    run(tc,source,'ld','--no-relax','-T','layout.ld','-Map',out/(kind+'.map'),'-o',elf,'@'+str(rsp))
    if replacements:
        from verify_link import verify
        verify(elf,replacements)
    data=esp_image(elf,spec,editable)
    image.write_bytes(data)
    print(role,kind,len(data),digest(data),flush=True)

def partition_table():
    table=bytearray()
    for name,typ,sub,offset,size in [
        ('nvs',1,2,0x9000,0x6000),('phy_init',1,1,0xf000,0x1000),
        ('ota_0',0,16,0x10000,0xf0000),('ota_1',0,17,0x100000,0xf0000),
        ('otadata',1,0,0x1f0000,0x2000)]:
        table.extend(struct.pack('<HBBII16sI',0x50aa,typ,sub,offset,size,name.encode('ascii'),0))
    table.extend(b'\xeb\xeb'+b'\xff'*14+hashlib.md5(table).digest())
    return table.ljust(0x1000,b'\xff')

def factory(out,role,editable=False):
    folder=out/role
    app=(folder/'app.bin').read_bytes()
    boot=(folder/'bootloader.bin').read_bytes()
    table=partition_table()
    require(len(boot)<=0x8000 and len(app)<=0xf0000,'Image exceeds partition capacity')
    flash=bytearray(b'\xff'*0x1f2000)
    for offset,data in [(0,boot),(0x8000,table),(0x10000,app)]:
        flash[offset:offset+len(data)]=data
    require(editable or digest(flash)==FACTORY[role],f'Factory mismatch for {role}')
    (folder/'partitions.bin').write_bytes(table)
    (folder/'factory.bin').write_bytes(flash)
    print(role,'factory',len(flash),digest(flash),flush=True)

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--toolchain',default=os.environ.get('MEDIUS_XTENSA'))
    ap.add_argument('--out',type=Path,default=ROOT/'build')
    ap.add_argument('--role',choices=['device','host','both'],default='both')
    ap.add_argument('--kind',choices=['app','bootloader','all'],default='all')
    ap.add_argument('--all-c',action='store_true',help='Also compile alternative C archives for inspection')
    ap.add_argument('--editable',action='store_true',help='Build an updated application using edited C code')
    ap.add_argument('--use',action='append',default=[],metavar='FUNCTION',help='Select an existing C implementation explicitly')
    ap.add_argument('--ordinary',action='store_true',help='Build the integrated ordinary C development profile')
    ns=ap.parse_args()
    if ns.ordinary:
        ns.editable=True
        if ns.out==ROOT/'build':ns.out=REPO/'out/ordinary'
    if ns.use and not ns.editable:ap.error('--use requires --editable')
    if ns.editable and ns.out==ROOT/'build':ns.out=ROOT/'custom-build'

    tc=toolchain(ns.toolchain)
    out=ns.out.resolve()
    roles=['host','device'] if ns.role=='both' else [ns.role]
    kinds=['app','bootloader'] if ns.kind=='all' else [ns.kind]
    if 'bootloader' in kinds:
        subprocess.run([sys.executable,'-B',ROOT/'boot-sdk/build.py','--role',ns.role,
                        '--toolchain',Path(second_compiler()[0]).parent,'--out',out,
                        *(['--editable'] if ns.editable else [])],check=True)
    with ThreadPoolExecutor(max_workers=4) as pool:
        jobs=[pool.submit(compile_one,tc,out,r,'app',ns.editable,ns.use,ns.ordinary) for r in roles if 'app' in kinds]
        for job in jobs:
            job.result()
    if ns.kind=='all':
        for r in roles:
            factory(out,r,ns.editable)
    if ns.all_c:
        import recovered
        recovered.build(tc,second_compiler(),SRC,out/'recovered')

if __name__=='__main__':
    main()
