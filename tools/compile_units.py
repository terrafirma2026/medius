"""Build matched library, driver and application sections from C using Espressif GCC 15."""
from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import tempfile

from bind import collect, project, require, verify_references
from xtensa_elf import Elf, Relocatable

TOOL_PREFIX = 'xtensa-esp32s3-elf-'

def verify(elf, rows):
    for row in rows:
        section = elf.named[row['section']]
        require(section.address == int(row['entry'],16), f"{row['name']} address")
        require(len(section.data) == row['length'], f"{row['name']} length")
        require(sha256(section.data).hexdigest() == row['sha256'], f"{row['name']} bytes")


def prepare_tree(rows, role, temp, sources):
    """Stage volatile access helpers for configurations using GCC's own MEMW."""
    directory = sources/role/'src'
    selected = {Path(r['recovered']) for r in rows if r.get('serialized')}
    if not selected:
        return
    headers = (directory/name for name in ('usb','startup','protocol','tasks','legacy/include'))
    for folder in headers:
        selected.update(p.relative_to(directory) for p in folder.glob('*.h'))
    for path in selected:
        text = (directory/path).read_text(encoding='utf8')
        # In this profile -mserialize-volatile emits MEMW at the load or store.
        # Avoid emitting a second explicit barrier at the preceding statement.
        text = re.sub(r'__asm__\s+volatile\s*\(\s*"memw"\s*:\s*:\s*:\s*"memory"\s*\);',
                      '/* MEMW emitted by -mserialize-volatile */', text)
        staged = temp / 'serialized' / path
        staged.parent.mkdir(exist_ok=True, parents=True)
        staged.write_text(text, encoding='utf8')


def key(row):
    return (tuple(row['flags']),row['source'],row.get('recovered'),row.get('serialized',False))


def compile_package(package, role, binary_dir, output, live, replacements):
    root = live/'shared'/package
    jobs = 2 if package in ('helpers','runtime') else min(6, os.cpu_count() or 1)
    rows = json.loads((root/(role+'.json')).read_text(encoding='utf8'))
    rows = [r for r in rows if int(r['entry'],16) not in replacements]
    if not rows:
        return []
    target = output/(role+'.o')
    gcc = shutil.which(TOOL_PREFIX+'gcc', path=str(binary_dir))
    ld = shutil.which(TOOL_PREFIX+'ld', path=str(binary_dir))
    require(gcc and ld,'Missing ESP32-S3 GCC or ld')
    sources = {}
    limit = 0
    for row in rows:
        pc = int(row['entry'],16)
        require(pc >= limit, f'Overlapping entry {pc:#x}')
        limit = pc + row['length']
        require(row['section'] == '.text.'+row['name'], 'section name')
        require(row['object'] == target.name, 'object name')
        cmd = key(row)
        sources.setdefault(cmd,f'unit{len(sources):03d}.o')

    output.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=output, prefix='app-'+role+'-') as folder:
        temp = Path(folder)
        prepare_tree(rows,role,temp,live)
        env = dict(os.environ,TMP=folder,TEMP=folder,TMPDIR=folder)
        env['PATH'] = str(binary_dir)+os.pathsep+env.get('PATH','')

        def compile_one(item):
            config,fname = item
            flags,src,recovered,serialized = config
            if serialized:
                require('-mserialize-volatile' in flags,'compiler serialization disabled')
                src = temp/'serialized'/recovered
            elif recovered:
                src = live/role/'src'/recovered
            obj = temp/fname
            subprocess.run([gcc,*flags,'-c',src,'-o',obj],cwd=root,env=env,check=True)
            return config,Elf(obj)

        def link(script, obj, exe, *options):
            subprocess.run([ld,'--dynconfig=xtensa_esp32s3.so','-EL',*options,
                            '-T',script,obj,'-o',exe],cwd=temp,env=env,check=True)
            return Elf(temp/exe)

        with ThreadPoolExecutor(max_workers=jobs) as pool:
            compiled = dict(pool.map(compile_one,sources.items()))
        units = []
        for row in rows:
            try:
                units.append(collect(compiled[key(row)],row))
            except ValueError as problem:
                raise ValueError(f"{row['name']} {problem}") from problem
        names = {}
        for unit in units:
            if package == 'helpers':
                unit.row['c_symbol'] = unit.row['sdk_symbol']
            if package not in ('sdk','cherry'):
                verify_references(unit,names)
        project(units,temp/'stage.o',temp/'stage.ld')
        # Scratch literal pools serve the linker's long-call relaxation only.
        # They can alias address space in this temporary link. They are absent
        # from the exported object and the final, overlap-checked link.
        relaxed = link('stage.ld','stage.o','stage.elf','--relax','--no-check-sections')
        verify(relaxed,rows)

        # Keep whole compiler/linker output sections. No instruction rewriting,
        # input firmware, code templates or unresolved references.
        out = Relocatable()
        lines = ['SECTIONS {']
        for row in rows:
            name = row['section']
            data = relaxed.named[name].data
            idx = out.section(name,data,align=1)
            out.functions.append((row['name'],idx,len(data)))
            lines.append(f" {name} {row['entry']} : SUBALIGN(1) {{ KEEP(*({name})) }}")
        out.write(temp/'fixed.o')
        lines.extend([' /DISCARD/ : { *(*) }','}'])
        (temp/'check.ld').write_text('\n'.join(lines)+'\n',encoding='ascii')
        result = link('check.ld','fixed.o','check.elf','--no-relax')
        verify(result,rows)
        for row in rows:
            name = row['section']
            require(relaxed.named[name].data == result.named[name].data, name + ' moved')
        os.replace(temp/'fixed.o',target)

    print(f"{role}  {package}  {len(rows)} GCC functions  {sum(row['length'] for row in rows)} bytes",flush=True)
    return [target]
