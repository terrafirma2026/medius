"""Validate indirect callback sources in Stock and in linked IRAM code."""

import re
from collections import Counter

# A parser holds the handler at offset zero of its first argument.
# The other addresses are the exact DRAM cells used in the Stock images.
def block_callbacks(table):
    # The same cleanup calls occur at both normal and error exits.
    ops = (table + 20, table, table + 4, table + 4, table + 8,
           table + 12, table + 16, table + 16)
    return ops + tuple(('chip.driver', offset) for offset in (44, 68, 84))


SOURCES = {
    # Stream status and input report callbacks in the active stream table.
    0x4038e0d0: (('stream', 4), ('stream', 0)),
    # EP0 policy methods in the second argument. Report and HID descriptor
    # checks share a call on one branch of the original classifier.
    0x40384560: tuple(('arg1', off) for off in
                      (44, 28, 16, 24, 24, 36, 28, 20, 24, (32, 36), 32)),
    0x40391170: (('interface', 12),) * 2,
    0x40390d14: (('descriptors', 0),),
    0x4039164c: (('interface', (0, 4)), ('interface', 8),
                 ('descriptors', 0), ('descriptors', 12), ('descriptors', 16))
                + (('descriptors', 4),) * 5 + (('bus', 0xaf0),) * 4,
    # Active controller -> operations table -> method offset.
    0x4038851c: (('ops', 20), ('ops', 12)),
    0x4038858c: (('ops', 24), ('ops', 28)),
    0x40388b3c: (('ops', 48),),
    0x40388bb0: (('ops', 16), ('ops', 16)),
    0x40388c3c: (('ops', 8),),
    0x403894e8: (('ops', 4), ('ops', 8), ('ops', 44)),
    0x40389a30: (('ops', 8), ('ops', 32)),
    0x40389e3c: (('ops', 8), ('ops', 28), ('ops', 12), ('ops', 40)),
    0x4038a594: (('ops', 8), ('ops', 32), ('ops', 48)),
    0x40389c90: (('ops', 32),),
    # Motion callback for zero fill and completed millisecond buckets.
    0x4037df84: (0x3fcc92ac,),
    0x4037b7a0: (0x3fcc43d8, 0x3fcc43d8),
    0x4037b944: (0x3fcc43d8, 0x3fcc43d8),
    # Host USB IN, async halt and generic transfer completion.
    0x40382e5c: (('arg3', 60),),
    0x40382f34: (('arg2', 36),),
    0x40382fd4: (('arg0', 60),),
    0x403924f0: (0x3fcc42d0,),
    0x4039cd64: (('arg0', 0x7ec), ('arg0', 0x7e8), ('arg0', 0x7e8), ('arg0', 0x7ec)),
    0x4039c914: (('arg0', 0x7e8),),
    0x40393f6c: block_callbacks(0x3fca6724),
    0x4039fb7c: block_callbacks(0x3fcb8c38),
    # SDK operations table -> check_chip (third pointer).
    # The resolved chip supplies one OS validator and two row-write sites.
    0x40392fec: tuple((0x3fca688c, n) for n in (8, 0, 0, 4, 12, 4, 4, 12))
                + (('chip.os', 8), ('chip.driver', 80), ('chip.driver', 80)),
    0x40392db8: ((0x3fca688c, 8),),
    0x4039ed08: ((0x3fcb8ce0, 8),),
    0x4038058c: (0x3fcd5104, 0x3fcd510c, 0x3fcd510c, 0x3fcd510c),
    0x40386ba8: (0x3fcd5a80, 0x3fcd5a88, 0x3fcd5a88, 0x3fcd5a88),
    0x40385730: (0x3fcd4180, 0x3fcd41b4, 0x3fcd41b0, 0x3fcd4180, 0x3fcd4184),
    0x40380c84: ('parser',), 0x40385dd0: ('parser',),
    0x40383c70: (0x3fcd5bac,), 0x40392604: (0x3fcd6528,),
    0x4037ff78: (0x3fcafc58 + 0x44,), 0x40386574: (0x3fcc23a4 + 0x44,),
    0x4038014c: (0x3fcafc58 + 0x248, 0x3fcafc58 + 0x24c),
    0x4038673c: (0x3fcc23a4 + 0x248, 0x3fcc23a4 + 0x24c),
}
# The transmit loop shares one admission call across ISO, normal and
# bulk. GCC also combines the two activity calls in the receive worker.
# Keep the exact multiplicity for each linked program independently.
LINKED_SOURCES = {
    # Both bus-lock strategies now share the row-write instruction.
    0x40392fec: SOURCES[0x40392fec][:-1],
    0x40384560: tuple(('arg1', off) for off in (16, (32, 36), 24, 20, 24, 24, 28, 44, 28)),
    0x40391170: (('interface', 12),),
    0x4039164c: (('interface', (0, 4)), ('interface', 8), ('bus', 0xaf0),
                 ('descriptors', 0), ('descriptors', (4, 12)),
                 ('descriptors', 16), ('bus', 0xaf0)) + (('descriptors', 4),) * 4,
    # Both pulse modes test the same readiness callback.
    0x4039cd64: SOURCES[0x4039cd64][:3],
    # Both driver error paths share the same finish and cleanup blocks.
    0x40393f6c: tuple(dict.fromkeys(SOURCES[0x40393f6c])),
    0x4039fb7c: tuple(dict.fromkeys(SOURCES[0x4039fb7c])),
    0x4038058c: (0x3fcd5104, 0x3fcd510c),
    0x40386ba8: (0x3fcd5a80, 0x3fcd5a88),
    0x40385730: (0x3fcd4180, 0x3fcd41b4, 0x3fcd41b0, 0x3fcd4184),
}
WORKERS = {0x4038c270, 0x4038ce34, 0x4038058c, 0x40386ba8, 0x40385730, 0x40383d74, 0x40392708, 0x4039196c, 0x4038ea64, 0x403921a8, 0x403a382c}


def merge_origin(a, b):
    # A shared indirect call can select between two slots on the same table.
    if a == b:
        return a
    if not all(isinstance(v, tuple) and v[0] == 'read' for v in (a, b)):
        return None
    for family, offsets in (('arg1', (32, 36)), ('interface', (0, 4)),
                            ('descriptors', (4, 12))):
        choices = {('read', (family, offset)) for offset in offsets}
        both = ('read', (family, offsets))
        if a in choices | {both} and b in choices | {both}:
            return both
    return None


def bus_offset(offset):
    if offset == 0x82c:
        return 'interface_list'
    return ('bus', offset)


def origins(dis, start, stop, data, base, stock=False):
    """Track known literal values, incoming pointers and checked word loads.

    At a join a register must agree on every incoming path. CALL8 and
    CALLX8 invalidate a8 through a15 in the Xtensa windowed ABI.
    """
    ins = {}
    pattern = r'(?m)^[ \t]*([0-9a-f]+):[ \t]+([0-9a-f]+)[ \t]+(\S+)[ \t]*(.*)$'
    for addr, raw, op, args in re.findall(pattern, dis):
        at = int(addr, 16)
        # GCC may place an unrelated branch after this non-returning call.
        # The same checked public symbol is retained in the development ELF.
        if op == 'call8' and re.search(r'<(?:custom__)?__stack_chk_fail>$', args.strip()):
            op = 'abort'
        args = args.partition(' <')[0].strip().split(', ')
        ins[at] = (at + len(raw)//2, op.removesuffix('.n'), args)

    # LEND is exclusive. Revisit the first loop instruction on the
    # back edge so any register changed by an iteration loses its origin.
    loops = {}
    for at, (after, op, args) in ins.items():
        if op in ('loop', 'loopnez', 'loopgtz'):
            end = int(args[-1], 16)
            if not after < end <= stop or after not in ins:
                raise ValueError(f'Invalid hardware loop at {at:#x}')
            loops[end] = after
    states = {start: {f'a{i+2}': ('argument', i, 0) for i in range(6)}}
    pending = [start]
    while pending:
        at = pending.pop()
        if at not in ins or not start <= at < stop:
            raise ValueError(f'Invalid indirect call branch at {at:#x}')
        after, op, args = ins[at]
        state = states[at].copy()
        dest = args[0]
        edges = [after]
        if op in ('retw', 'abort'):
            continue
        if op in ('loop', 'loopnez', 'loopgtz'):
            if op != 'loop':
                edges.append(int(args[-1], 16))
        elif op.startswith('b') or op == 'j':
            target = int(args[-1], 16)
            edges = [target] if op == 'j' else [after, target]
        elif op in ('call8', 'callx8'):
            # The SDK resolver receives &chip and may replace the input
            # pointer. Only recognize the stack cell actually passed to it.
            arg = state.get('a10')
            if (op == 'callx8' and state.get(dest) == ('read', (0x3fca688c, 8))
                    and isinstance(arg, tuple) and arg[0] == 'stack'):
                state['spill', arg[1]] = 'resolved_chip'
            for i in range(8, 16):
                state.pop('a'+str(i), None)
        elif op == 's32i' and args[1] == 'a1':
            key = ('spill', int(args[2], 0))
            state.pop(key, None)
            if dest in state:
                state[key] = state[dest]
        elif op in ('memw', 'nop', 'ssl', 'ssr', 'ssai', 's8i', 's16i', 's32i'):
            pass
        elif op == 'movi':
            state[dest] = int(args[1], 0)
        elif op in ('mull', 'mul16u'):
            pair = [state.get(x) for x in args[1:]]
            state.pop(dest, None)
            if 0xaf4 in pair and ('argument', 0, 0) in pair:
                state[dest] = 'bus_offset'
        elif op == 'add':
            x, y = (state.get(reg) for reg in args[1:])
            state.pop(dest, None)
            if isinstance(x, int) and isinstance(y, int):
                state[dest] = (x+y) & 0xffffffff
            else:
                if isinstance(x, int):
                    x, y = y, x
                if isinstance(y, int):
                    if x == 'bus_offset' and 0x3fcc4df4 <= y < 0x3fcc58e8:
                        state[dest] = bus_offset(y - 0x3fcc4df4)
                    elif isinstance(x, tuple) and x[0] == 'bus':
                        state[dest] = bus_offset(x[1] + y)
        elif op == 'l32r':
            offset = int(args[1], 16) - base
            if not 0 <= offset <= len(data)-4:
                raise ValueError('indirect call literal outside IRAM')
            state[dest] = int.from_bytes(data[offset:offset+4], 'little')
        elif op == 'l32i':
            source = state.get(args[1])
            delta = int(args[2], 0)
            state.pop(dest, None)
            if isinstance(source, tuple) and source[0] == 'stack':
                key = ('spill', source[1] + delta)
                if key in state:
                    state[dest] = state[key]
            elif args[1] == 'a1' and ('spill', delta) in state:
                state[dest] = state['spill', delta]
            elif source == 'interface_list' and delta == 0:
                state[dest] = 'interface'
            elif source in ('interface', 'descriptors'):
                state[dest] = ('read', (source, delta))
            elif isinstance(source, tuple) and source[0] == 'bus':
                field = source[1] + delta
                if field == 24:
                    state[dest] = 'descriptors'
                elif field == 0xaf0:
                    state[dest] = ('read', ('bus', field))
            elif source == ('read', 'parser'):
                state[dest] = ('read', ('stream', delta))
            elif source == ('read', (0x3fcd3bcc, 0)):
                state[dest] = ('read', ('ops', delta))
            elif isinstance(source, int):
                state[dest] = ('read', source + delta)
            elif isinstance(source, tuple) and source[0] == 'read' and isinstance(source[1], int):
                state[dest] = ('read', (source[1], delta))
            elif isinstance(source, tuple) and source[0] == 'argument':
                _, arg, base_offset = source
                offset = delta + base_offset
                if not arg and not offset:
                    state[dest] = ('read', 'parser')
                elif not arg and offset == 4:
                    state[dest] = 'chip.driver'
                else:
                    state[dest] = ('read', ('arg'+str(arg), offset))
            elif source == 'resolved_chip' and delta in (4, 8):
                state[dest] = 'chip.driver' if delta == 4 else 'chip.os'
            elif source in ('chip.driver', 'chip.os'):
                state[dest] = ('read', (source, delta))
        elif op in ('addmi', 'addi'):
            source = state.get(args[1])
            state.pop(dest, None)
            step = int(args[2], 0)
            if args[1] == 'a1':
                state[dest] = ('stack', step)
            elif isinstance(source, tuple) and source[0] == 'argument':
                state[dest] = ('argument', source[1], source[2] + step)
            elif isinstance(source, int):
                state[dest] = (source + step) & 0xffffffff
            elif source == 'interface_list' and step == 4:
                state[dest] = source
            elif isinstance(source, tuple) and source[0] == 'bus':
                state[dest] = bus_offset(source[1] + step)
        elif op == 'mov' and args[1] in state:
            state[dest] = state[args[1]]
        elif re.fullmatch(r'a\d+', dest) and not op.startswith(('loop','call','jx')):
            state.pop(dest, None)
        else:
            raise ValueError(f'Unsupported indirect call instruction {op} at {at:#x}')
        if after in loops and after in edges and op != 'j':
            edges.append(loops[after])
        for addr in edges:
            merged = state
            if addr in states:
                prev = states[addr]
                merged = {k: common for k, v in state.items() if k in prev and
                          (common := merge_origin(v, prev[k])) is not None}
                if merged == prev:
                    continue
            states[addr] = merged
            pending.append(addr)

    return {at: states.get(at, {}).get(args[0])
            for at, (_, op, args) in ins.items() if op == 'callx8'}


def verify(path, pc, start, size, data, base, stock_rom=None, ranges=None):
    """Disassemble the actual linked bytes, including relocated branches."""
    from build import run, second_compiler
    stop = start + size
    # Padding between Stock blocks is not part of the instruction stream.
    dis = ''.join(run(second_compiler(), path.parent, 'objdump', '-d', '-j', '.iram_4',
                      '--start-address='+hex(lo), '--stop-address='+hex(hi), path.name)
                  for lo, hi in (ranges or [(start, stop)]))
    sites = origins(dis, start, stop, data, base, ranges is not None)
    sources = SOURCES.get(pc, ())
    if ranges is None:
        sources = LINKED_SOURCES.get(pc, sources)
    expected = Counter(('read', cell) for cell in sources)
    # Absolute Stock calls to ROM and flash use verified relays in Ordinary C.
    for at, target in (stock_rom or {}).items():
        if sites.pop(int(at, 16), None) != int(target, 16):
            raise ValueError(f'Unexpected ROM callback at {at}')
    if Counter(sites.values()) != expected:
        raise ValueError(f'indirect call callback source mismatch at {pc:#x}: {sites}')
    if pc in WORKERS and re.search(r'\bretw\b', dis):
        raise ValueError('Unexpected return in RTOS worker')
    return {hex(at): str(value[1]) if isinstance(value[1], (tuple, str)) else hex(value[1])
            for at, value in sites.items()}
