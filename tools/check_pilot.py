"""Build and verify the ordinary C pilot or a follow-up test group."""
from pathlib import Path
from verify_link import verify
import argparse
import hashlib
import json
import re
import subprocess
import sys

TOOLS = Path(__file__).resolve().parent
ROOT = TOOLS.parent
SOURCE = ROOT / 'firmware'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--out', type=Path)
    parser.add_argument('--group', choices=['pilot', 'usb', 'reports', 'startup', 'state', 'iram', 'records', 'dispatch'], default='pilot')
    parser.add_argument('--check-only', action='store_true', help='Verify an existing paired pilot build')
    args = parser.parse_args()
    out = (args.out or ROOT / 'out' / args.group).resolve()
    counts = {'pilot': (4, 10), 'usb': (59, 8), 'reports': (22, 37),
              'startup': (23, 18), 'state': (12, 14), 'iram': (16, 41), 'records': (0, 2), 'dispatch': (0, 6)}
    if args.group == 'pilot':
        manifest = json.loads((ROOT / 'tests/pilot.json').read_text(encoding='utf8'))
    else:
        manifest = json.loads((ROOT / 'tests/groups.json').read_text(encoding='utf8'))[args.group]
    for role, count in zip(('host', 'device'), counts[args.group]):
        test = manifest[role]
        selections = test['selections']
        index = json.loads((SOURCE / role / 'app/sources.json').read_text(encoding='utf8'))
        names = set()
        cmd = [sys.executable, '-B', str(TOOLS / 'build.py'), '--editable',
               '--out', str(out), '--role', role]
        for pc, option in selections.items():
            path, name = option.split(':')
            if index[path]['functions'][name]['entry'] != pc:
                raise ValueError(f'{role} {option} no longer selects {pc}')
            names.add(name)
            cmd.extend(['--use', option])
        if len(names) != count or len(selections) != count:
            raise ValueError(f'Expected {count} distinct {role} selections')
        if not args.check_only:
            subprocess.run(cmd, check=True)
        link_map = (out / role / 'app.map').read_text(encoding='utf8')
        actual = set(re.findall(r'(?m)^\s*0x(?:42|40)[\da-fA-F]{6}\s+custom__([\w$]+)\s*$', link_map))
        if actual != names:
            raise ValueError(f'{role} unexpected or missing entry points {actual ^ names}')
        if args.group in ('iram', 'records', 'dispatch') and selections:
            verify(out / role / 'app.elf', {int(pc, 16): opt.split(':')[1]
                                             for pc, opt in selections.items()})
        for file in ['app.bin', 'bootloader.bin', 'factory.bin']:
            digest = hashlib.sha256((out / role / file).read_bytes()).hexdigest()
            if digest != test['sha256'][file]:
                raise ValueError(f'{role} {file} differs from the tested pilot pair')
        print(f'{role} passed with {count} linked C implementations and 3 matching images')


if __name__ == '__main__':
    main()
