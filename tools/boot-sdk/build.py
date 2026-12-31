#!/usr/bin/env python3
"""Compile both Medius v3.6.2 ESP32-S3 second-stage bootloaders from C."""

import argparse
from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
import json
import os
from pathlib import Path
import shutil
from struct import pack
import subprocess
import tempfile

from elftools.elf.elffile import ELFFile


HERE = Path(__file__).resolve().parent
SOURCE = HERE.parents[1] / 'firmware' / 'boot-sdk'
PREFIX = 'xtensa-esp32s3-elf-'
RELEASE = 'esp-15.2.0_20251204'
ROLES = ('device', 'host')


def require(condition, reason):
    if not condition:
        raise ValueError(reason)


def read(path):
    return json.loads(path.read_text(encoding='utf-8'))


def toolchain(path):
    if path:
        path = Path(path).expanduser().resolve()
        if path.is_file():
            path = path.parent
        choices = [path, path/'bin', path/'xtensa-esp-elf/bin',
                   path/RELEASE/'xtensa-esp-elf/bin']
    else:
        choices = []
        if os.name == 'nt':
            choices.append(Path('C:/Espressif/tools/xtensa-esp-elf')/RELEASE/'xtensa-esp-elf/bin')
        found = shutil.which(PREFIX+'gcc')
        if found:
            choices.append(Path(found).parent)
    for folder in choices:
        tools = {n: shutil.which(PREFIX+n, path=str(folder)) for n in ('gcc', 'ar')}
        if all(tools.values()):
            return tools
    raise SystemExit('Pass --toolchain with the Espressif '+RELEASE+' bin directory or root.')


def validate_functions(elf, role, cfg):
    table = elf.get_section_by_name('.symtab')
    rows = read(SOURCE/(role+'.json'))
    require(elf['e_entry'] == int(cfg['entry'], 16), 'Unexpected boot entry')
    sources = {unit['source'] for unit in cfg['sources']}
    symbols = {s.name: s for s in table.iter_symbols() if s['st_info']['type'] == 'STT_FUNC'}
    addresses = set()
    for row in rows:
        name = row['sdk_symbol']
        fn = symbols[name]
        section = elf.get_section(fn['st_shndx'])
        entry, size = fn['st_value'], fn['st_size']
        start = entry - section['sh_addr']
        data = section.data()[start:start+size]
        require(row['source'] in sources, 'Unknown source for '+name)
        require((entry, size) == (int(row['entry'], 16), row['length']), 'Address or length changed for '+name)
        require(start >= 0 and sha256(data).hexdigest() == row['sha256'], 'Code differs for '+name)
        addresses.add(entry)
    actual = {s['st_value'] for s in symbols.values() if s['st_size'] and isinstance(s['st_shndx'], int)}
    require(len(addresses) == len(rows) and addresses == actual, 'Incomplete symbol coverage')


def make_image(path, cfg, editable):
    """Build the ESP image from newly linked load segments and the ELF entry."""
    with path.open('rb') as f:
        elf = ELFFile(f)
        require(elf['e_machine'] == 'EM_XTENSA' and elf['e_type'] == 'ET_EXEC', 'Expected an Xtensa executable')
        entry = elf['e_entry']
        symbols = elf.get_section_by_name('.symtab')
        require(symbols.get_symbol_by_name('call_start_cpu0')[0]['st_value'] == entry, 'Entry symbol mismatch')
        require(not any(s.name and s['st_shndx'] == 'SHN_UNDEF' for s in symbols.iter_symbols()), 'Unresolved symbol')
        if not editable:
            validate_functions(elf, cfg['role'], cfg)
        blocks = {}
        for ph in elf.iter_segments():
            if ph['p_type'] != 'PT_LOAD' or not ph['p_filesz']:
                continue
            base = ph['p_paddr']
            require(base == ph['p_vaddr'] and base not in blocks, 'Invalid PT_LOAD mapping')
            require(ph['p_filesz'] == ph['p_memsz'] and ph['p_filesz'] % 4 == 0, 'Invalid PT_LOAD extent')
            require(ph['p_flags'] == (6 if base < 0x40000000 else 5), 'Unexpected segment permissions')
            blocks[base] = ph.data()
        require(len(blocks) == 3, 'Expected DRAM and two IRAM segments')
        dram, early, loader = sorted(blocks)
        require(0x3fce2700 <= dram and dram + len(blocks[dram]) <= 0x3fce7700, 'Boot data outside shared RAM')
        require(early == 0x403c8700 and early <= entry < early + len(blocks[early]) <= loader, 'Invalid early code')
        require(loader == 0x403cb700 and loader + len(blocks[loader]) <= 0x403d2700, 'Invalid loader code')
        for sec in elf.iter_sections():
            if sec['sh_flags'] & 2 and sec['sh_size'] and sec['sh_type'] != 'SHT_NOBITS':
                va = sec['sh_addr']
                require(any(va >= base and raw[va-base:va-base+sec['sh_size']] == sec.data()
                            for base, raw in blocks.items()), 'Missing load bytes for '+sec.name)

    # ESP32-S3, SPI DIO at 80 MHz, 2 MiB flash, revisions 0..99, appended digest.
    image = bytearray(pack('<4BIB3xH3xH4xB', 0xe9, len(blocks), 2, 0x1f, entry, 0xee, 9, 99, 1))
    checksum = 0xef
    for base, raw in sorted(blocks.items()):
        image.extend(pack('<II', base, len(raw)))
        image.extend(raw)
        for byte in raw:
            checksum ^= byte
    image.extend(bytes((15 - len(image)) % 16))
    image.append(checksum)
    image.extend(sha256(image).digest())
    require(len(image) <= 0x8000, 'New bootloader reaches the partition table')
    if not editable:
        require(len(image) == cfg['size'] and sha256(image).hexdigest() == cfg['sha256'],
                'Linked bootloader differs from v3.6.2. Check the toolchain or use --editable for source edits.')
    return image


def compiler_directory(name):
    """Use an ordinary Windows path for GCC's temporary response files."""
    path = Path(name).resolve()
    # Resolving a new output tree can return an extended Windows path. The
    # Xtensa compiler driver can create @files there but cc1 cannot open them.
    if os.name == 'nt' and path.as_posix().startswith('//?/'):
        suffix = path.as_posix()[4:]
        candidate = Path('//' + suffix[4:] if suffix.startswith('UNC/') else suffix)
        if candidate.is_absolute() and candidate.samefile(path):
            return candidate
    return path


def build(role, tools, out, jobs, editable=False):
    cfg = read(SOURCE/'config'/(role+'.json'))
    target = out/role
    target.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=target, prefix='boot-') as name:
        tmp = compiler_directory(name)
        bindir = Path(tools['gcc']).parent
        env = dict(os.environ, TMP=str(tmp), TEMP=str(tmp), TMPDIR=str(tmp),
                   PATH=str(bindir)+os.pathsep+os.environ.get('PATH', ''))
        env.pop('XTENSA_GNU_CONFIG', None)
        env['SOURCE_DATE_EPOCH'] = '0'
        # Keep source locations relative to the packaged SDK for debugging.
        maps = []
        for root, prefix in ((SOURCE, '.'), (bindir.parent, '/xtensa-esp-elf')):
            for base in sorted({str(root), root.as_posix()}):
                maps.append('-fdebug-prefix-map='+base+'='+prefix)

        def compile_one(pair):
            index, unit = pair
            src = Path(unit['source'])
            require(src.suffix == '.c', 'Expected C source')
            obj = tmp/str(index)/(src.name+'.obj')
            obj.parent.mkdir()
            subprocess.run([tools['gcc'], *cfg['cflags'], *maps, '@'+unit['includes'],
                            '-c', src.as_posix(), '-o', obj], cwd=SOURCE, env=env, check=True)
            return unit['library'], obj.relative_to(tmp)

        libraries = {}
        with ThreadPoolExecutor(max_workers=jobs) as pool:
            for lib, obj in pool.map(compile_one, enumerate(cfg['sources'])):
                libraries.setdefault(lib, []).append(obj)
        for lib, members in libraries.items():
            subprocess.run([tools['ar'], 'crsD', lib, *members], cwd=tmp, env=env, check=True)

        # Use only archives compiled above. ESP32-S3 ROM addresses are resolved
        # by the SDK linker scripts. No compiler runtime archives are imported.
        require(set(cfg['libs']) == set(libraries), 'Unexpected library list')
        flags = ['-nostdlib', '-nostartfiles', '-Wl,--cref', '-Wl,--defsym=IDF_TARGET_ESP32S3=0',
                 '-Wl,--Map=bootloader.map', '-Wl,--no-warn-rwx-segments', '-Wl,--orphan-handling=error',
                 '-fno-lto', '-Wl,--gc-sections', '-Wl,--warn-common', '-u', 'abort', '-u', 'esp_bootloader_desc']
        for script in cfg['ld_scripts']:
            local = Path(script).name
            shutil.copyfile(SOURCE/script, tmp/local)
            flags.extend(['-T', local])
        subprocess.run([tools['gcc'], *flags, *cfg['libs'], '-o', 'bootloader.elf'], cwd=tmp, env=env, check=True)
        image = make_image(tmp/'bootloader.elf', cfg, editable)
        (tmp/'bootloader.bin').write_bytes(image)
        for ext in ('elf', 'map', 'bin'):
            filename = 'bootloader.' + ext
            os.replace(tmp/filename, target/filename)
    print(f"{role}  {'editable' if editable else 'exact'}  {len(image)} bytes  {sha256(image).hexdigest()}", flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--role', choices=(*ROLES, 'both'), default='both')
    parser.add_argument('--toolchain', default=os.getenv('MEDIUS_XTENSA15') or os.getenv('XTENSA_GCC15_BIN'))
    parser.add_argument('--out', type=Path, default=HERE/'build')
    parser.add_argument('--editable', action='store_true',
                        help='Allow changed functions, addresses and image digest in a fresh bootloader image.')
    parser.add_argument('-j', '--jobs', type=int, default=min(6, os.cpu_count() or 1))
    args = parser.parse_args()
    tools = toolchain(args.toolchain)
    for role in ROLES if args.role == 'both' else [args.role]:
        build(role, tools, args.out.resolve(), max(1, args.jobs), args.editable)


if __name__ == '__main__':
    main()
