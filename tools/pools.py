"""Assign compiler-generated literal references to the original Xtensa L32R pools.

The compiler emits .literal label, value. For a fixed-layout image the value
already has a unique known home within the referencing function's reach. Replace
only the declaration with an alias after checking the value. No machine
instructions or operands in the generated text are patched.
"""
from pathlib import Path
import re

def bind(assembly,manifest):
    rx=re.compile(r'^\s*\.literal\s+([.$_a-zA-Z0-9]+),\s*(\S+)\s*$')
    names={row['symbol']:row for row in manifest}
    used=set()
    current=None
    lines=[]
    for line in assembly.splitlines():
        if m:=re.match(r'\s*\.section\s+\.text\.([.$_a-zA-Z0-9]+),',line):
            current=names.get(m[1])
            if current:
                used.add(m[1])
        if match:=rx.match(line):
            sym,val=match.groups()
            if current is None:
                raise ValueError('Orphan literal '+line)
            if val.startswith('memory_'):
                number=int(val.split('_')[1],16)
            else:
                number=int(val,0)&0xffffffff
            pool=current['pools'].get(hex(number))
            if pool is None:
                raise ValueError(f'Unexpected constant {number:#x} from {current["symbol"]}')
            line=f'    .set {sym}, pool_{int(pool,16):08x}'
        lines.append(line)
    if set(names)!=used:
        raise ValueError('Missing C functions '+str(set(names)-used))
    return '\n'.join(lines)+'\n'
