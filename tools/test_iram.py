"""Exercise IRAM layout and final reference checks without the cross compiler."""
import struct
import unittest

from iram import _bind_literals, _ranges, _insert, _helper_targets, _resolve_word
from verify_link import _check_iram_refs
from iram import _place, _contents
from check_ordinary import private_usage


class Section(dict):
    def __init__(self, address, data):
        super().__init__(sh_addr=address, sh_size=len(data), sh_flags=0)
        self.raw = data

    def data(self):
        return self.raw


class Image:
    def __init__(self, data):
        self.refs = Section(0, data)

    def get_section_by_name(self, name):
        return self.refs


class CallbackOrigins(unittest.TestCase):
    def test_only_pinned_sdk_spans(self):
        from updates import valid_slot_gaps
        ranges = [(0x42006c74, 0x42006c9f), (0x42006cac, 0x42006cbe),
                  (0x42006ccb, 0x42006cdd), (0x42006cea, 0x420073ec)]
        args = 0x42006c74, 'esp_mprot_set_prot'
        self.assertTrue(valid_slot_gaps(*args, ranges))
        self.assertFalse(valid_slot_gaps(*args, ranges[:-1]))
        self.assertFalse(valid_slot_gaps(*args, ranges[:-1] + [(0x42006ceb, 0x420073ec)]))
        self.assertFalse(valid_slot_gaps(0x42006c74, 'other', ranges))
        self.assertFalse(valid_slot_gaps(0x42006c78, args[1], ranges))

    def test_merge_table_choices(self):
        from callbacks import merge_origin
        for family, pair in [('arg1', (32, 36)), ('interface', (0, 4)),
                             ('descriptors', (4, 12))]:
            a, b = [('read', (family, offset)) for offset in pair]
            joined = ('read', (family, pair))
            self.assertEqual(merge_origin(a, b), joined)
            self.assertEqual(merge_origin(joined, a), joined)
            self.assertIsNone(merge_origin(joined, ('read', (family, 16))))
            self.assertIsNone(merge_origin(a, ('read', ('other', pair[1]))))
            self.assertIsNone(merge_origin(a, None))

    def test_terminal_alias(self):
        from callbacks import origins
        code = '''100: 000000 l32i a8, a2, 0
103: 000000 beqz a3, 10c
106: 000000 movi a8, 9
109: 000000 call8 400 <__stack_chk_fail>
10c: 000000 callx8 a8
10f: 000000 retw'''
        for name in ('__stack_chk_fail', 'custom____stack_chk_fail', 'ordinary_call'):
            dis = code.replace('__stack_chk_fail', name)
            expected = None if name=='ordinary_call' else ('read', 'parser')
            self.assertEqual(origins(dis, 0x100, 0x112, b'', 0)[0x10c], expected)

    def test_bus_callback_stride_and_field(self):
        from callbacks import origins
        code = '''100: 000000 movi a3, 0xaf4
103: 000000 mull a4, a2, a3
106: 000000 movi a5, 0x3fcc4df4
109: 000000 add a4, a4, a5
10c: 000000 movi a5, 0xa00
10f: 000000 add a4, a4, a5
112: 000000 l32i a8, a4, 240
115: 000000 callx8 a8
118: 000000 retw'''
        def origin(source):
            return origins(source, 0x100, 0x11b, b'', 0)[0x115]
        expected = ('read', ('bus', 0xaf0))
        self.assertEqual(origin(code), expected)
        for old, new in [('0xaf4', '0xaf0'), ('a2, a3', 'a7, a3'),
                         ('0x3fcc4df4', '0x3fcc4df8'), ('240', '236')]:
            self.assertNotEqual(origin(code.replace(old, new)), expected)


class Placement(unittest.TestCase):
    def test_rom_transfer(self):
        pc, target = 0x40378000, 0x400011f4
        relays = {target: None}
        _place({pc: (20, 8)}, {pc: set()}, {}, relays)
        self.assertEqual(relays[target], pc+12)
        with self.assertRaises(ValueError):
            _place({pc: (16, 8)}, {pc: set()}, {}, relays)
        image = bytes.fromhex("a500000000000000f411004091ffffa009000000")
        refs = Image(struct.pack("<5I", 1, 3, pc, pc+12, target))
        _check_iram_refs(refs, Section(pc, image), pc, 8, "copy")
        private_usage({pc: 20}, {pc: (pc, 8)}, set(), image, pc, {pc+12})
        for offset in [0, 1, 8, 12, 15, 17]:
            damaged = bytearray(image)
            damaged[offset] ^= 1
            with self.assertRaises(ValueError):
                _check_iram_refs(refs, Section(pc, damaged), pc, 8, "copy")
        with self.assertRaises(ValueError):
            _check_iram_refs(Image(struct.pack("<5I", 1, 3, pc, pc+12, 0x42000100)),
                             Section(pc, image), pc, 8, "copy")

    def test_relocated_entry_and_shared_literal(self):
        a = 0x40378000
        b, c = a+64, a+112
        sizes = {a: (48, 8), b: (12, 16), c: (20, 17)}
        constants = {a: set(), b: set(), c: {0x60010010}}
        starts, extra = _place(sizes, constants, {})
        self.assertNotEqual(starts[b], b)
        self.assertEqual(list(extra.values()), [0x60010010])
        self.assertLess(next(iter(extra)), starts[c])
        self.assertEqual((starts, extra), _place(dict(reversed(list(sizes.items()))), constants, {}))
        spans = {k: size for k, (size, _) in sizes.items()}
        bodies = {k: (addr, sizes[k][1]) for k, addr in starts.items()}
        image = bytearray(160)
        free, words = private_usage(spans, bodies, set(extra), image, a)
        self.assertEqual(len(words), 1)
        self.assertEqual(sum(free.values()), sum(spans.values())-41-4-3*sum(k != v for k,v in starts.items()))
        script = ''.join(_contents(k, length, starts, sizes, extra, {}) for k, length in spans.items())
        self.assertEqual(script.count('KEEP'), 3)
        self.assertEqual(script.count('LONG'), 1)
        for altered in [{**bodies, b: bodies[a]}, {**bodies, b: (a+44, 8)},
                        {**bodies, b: (a+10, 4)}, {**bodies, b: (a+52, 4)}]:
            with self.assertRaises(ValueError):
                private_usage(spans, altered, set(extra), image, a)
        with self.assertRaises(ValueError):
            private_usage(spans, bodies, {starts[a]}, image, a)
        image[-29] = 1
        with self.assertRaises(ValueError):
            private_usage(spans, bodies, set(extra), image, a)

    def test_impossible_layouts(self):
        pc = 0x40378000
        for sizes in ({pc: (12, 13)}, {pc: (12, 8), pc+8: (16, 4)},
                      {pc+2: (12, 10)}, {pc: (12, 16), pc+0x21000: (48, 12)}):
            with self.assertRaises(ValueError):
                _place(sizes, {p: set() for p in sizes}, {})
        with self.assertRaises(ValueError):
            _place({pc: (12, 12)}, {pc: {99}}, {99: [pc+24]})
        self.assertEqual(_place({pc: (12, 12)}, {pc: {99}}, {99: [pc-4]}), ({pc: pc}, {}))

    def test_compiled_helper_references(self):
        def data(name, value, addend=0):
            return dict(op='l32r', value=hex(value), reference=dict(symbol=name, addend=addend))
        bindings = [dict(op='call8', address=hex(pc))
                    for pc in (0x40378000, 0x40378004, 0x42000100)]
        addr = 0x3fcd1bd8
        bindings.extend([data('state', addr), data('offset', addr, 4), data('external', 0x3c000100)])
        calls, words = _helper_targets(bindings, {0x40378000, 0x42000100})
        self.assertEqual(calls, {0x40378000})
        self.assertEqual(words, {'custom__state': addr})
        pool = bytearray(8)
        _resolve_word(pool, 4, 'custom__state', words, words)
        self.assertEqual(pool, struct.pack('<II', 0, addr))
        for offset, name, value in [(0, 'other', addr), (0, 'custom__state', addr + 4),
                                    (4, 'custom__state', addr), (2, 'custom__state', addr),
                                    (8, 'custom__state', addr), (-4, 'custom__state', addr)]:
            with self.assertRaises(ValueError):
                _resolve_word(pool, offset, name, {name: value}, words)

    def test_literal_sharing(self):
        pc = 0x40378000
        words = {50: [pc-40], 51: [pc-92]}
        pool = struct.pack('<III', 50, 51, 50)
        fixups = []
        base, refs = _bind_literals('test', pc, words, pool,
                                    {3: (0, 100, 0), 6: (4, 112, 4), 9: (8, 124, 8)}, fixups)
        self.assertEqual(base, pc-40)
        self.assertEqual(fixups, [(112, 4, -52), (124, 8, 0)])
        self.assertEqual([addr for _, addr, _ in refs], [pc-40, pc-92, pc-40])
        for address in (pc, pc+4, pc-0x40004):
            with self.assertRaises(ValueError):
                _bind_literals('test', pc, {50: [address]}, pool, {0: (0, 100, 0)}, [])

    def test_split_requires_private_padding(self):
        row = dict(symbol='example', body_bytes=5, ranges='0x40378000-0x40378002 0x40378004-0x40378005')
        length, gaps = _ranges(row, 0x40378000)
        self.assertEqual((length, gaps), (6, {3: 1}))
        text = ('.section .source.iram_4,"ax",@progbits\nexample:\n'
                '    entry a1, 32\n    .zero 1\n.Lpc_40378004:\n    retw.n\n')
        def insert(code):
            return _insert('KEEP(*(.source.iram_4))', {'iram_4.inc': code},
                           'example', 0x40378000, length, 'body', gaps)
        self.assertIn('body', insert(text)[0])
        for altered in (text.replace('.zero 1', '.byte 5'), text + '    j .Lpc_40378004\n'):
            with self.assertRaises(ValueError):
                insert(altered)

    def test_final_image_rejects_wrong_word_call_or_table(self):
        base = 0x40378000
        pc = base + 32
        ram = bytearray(128)
        struct.pack_into('<I', ram, 8, 45)
        # One backwards literal load, then one forward windowed call.
        ram[35:38] = bytes.fromhex('81f9ff')
        ram[38:41] = bytes.fromhex('a50100')
        table = struct.pack('<9I', 2, 1, pc+3, base+8, 45, 2, pc+6, base+64, 0)
        def verify(data, metadata):
            _check_iram_refs(Image(metadata), Section(base, data), pc, 12, 'example')
        verify(ram, table)
        for at in (8, 35, 36, 38, 39):
            changed = ram.copy()
            changed[at] ^= 1
            with self.assertRaises(ValueError):
                verify(changed, table)
        for partial in (b'', table[:-1], table[:-16]):
            with self.assertRaises(ValueError):
                verify(ram, partial)


class OperandChecks(unittest.TestCase):
    def test_literal_scope(self):
        from iram import permitted_literal
        self.assertTrue(permitted_literal(0x4038dc0c,0x3c3fffff))
        self.assertFalse(permitted_literal(0x4038dc0c,0x3c1fffff))
        self.assertFalse(permitted_literal(0x4038dc0c,0x42000000))
        self.assertFalse(permitted_literal(0x4038dc0c,0x3c056edc))
        self.assertTrue(permitted_literal(0x40386408,0x3c056edc))

    def test_mask_operand(self):
        from verify_link import check_mask_use
        text="""10: 1234b1 l32r a11, 4
13: 002136 slli a10, a10, 22
16: 002136 and a9, a9, a11"""
        check_mask_use(text,16)
        for other in ('l32i a9, a11, 0','s32i a11, a9, 0','j 16','movi a11, 3'):
            with self.assertRaises(ValueError):
                check_mask_use(text.replace('slli a10, a10, 22',other),16)

    def test_hardware_loop(self):
        from callbacks import origins
        text="""10: 002136 entry a1, 16
13: 0288 l32i.n a8, a2, 0
15: 001316 loopnez a3, 1a
18: 080c movi.n a8, 0
1a: 0008e0 callx8 a8
1d: f01d retw.n"""
        self.assertIsNone(origins(text,16,31,b'',0)[26])
        with self.assertRaises(ValueError):
            origins(text.replace('a3, 1a','a3, 12'),16,31,b'',0)


class CallbackChecks(unittest.TestCase):
    def test_dispatcher_strings(self):
        from check_ordinary import DISPATCH_STRINGS, check_strings
        for pc, items in DISPATCH_STRINGS.items():
            base = min(items)
            data = bytearray(512)
            for at, text in items.items():
                data[at-base:at-base+len(text)] = text
            check_strings(pc, set(items), base, data)
            with self.assertRaises(ValueError):
                check_strings(pc, set(items) - {base}, base, data)
            data[0] ^= 1
            with self.assertRaises(ValueError):
                check_strings(pc, set(items), base, data)

    def test_worker_callbacks(self):
        import callbacks
        from collections import Counter
        # Folding branches can merge duplicate calls but cannot remove
        # an entire handler or introduce a new source.
        for pc, cells in callbacks.LINKED_SOURCES.items():
            self.assertIn(pc, callbacks.WORKERS | {0x40393f6c, 0x4039fb7c, 0x4039cd64,
                0x40392fec, 0x40384560, 0x40391170, 0x4039164c})
            def expanded(sources):
                for cell in sources:
                    if isinstance(cell, tuple) and isinstance(cell[1], tuple):
                        for offset in cell[1]:
                            yield cell[0], offset
                    else:
                        yield cell
            original = callbacks.SOURCES[pc]
            self.assertEqual(set(expanded(cells)), set(expanded(original)))
            self.assertLess(Counter(expanded(cells)), Counter(expanded(original)))

    def test_worker_literal(self):
        from callbacks import origins
        text = '''10: 002136 entry a1, 16
13: ffff81 l32r a8, c
16: 2888 l32i.n a8, a8, 8
18: 0008e0 callx8 a8
1b: ffff06 j 13'''
        data = (0x3fcd5104).to_bytes(4, 'little')
        self.assertEqual(origins(text, 16, 30, data, 12), {24: ('read', 0x3fcd510c)})
        with self.assertRaises(ValueError):
            origins(text, 16, 30, data, 13)

    def test_handler_load(self):
        from callbacks import origins
        text = """10: 002136 entry a1, 16
13: 0288 l32i.n a8, a2, 0
15: 0008e0 callx8 a8
18: f01d retw.n"""
        self.assertEqual(origins(text, 16, 26, b'', 0), {21: ('read', 'parser')})
        changed = text.replace('a2, 0', 'a2, 4')
        self.assertEqual(origins(changed, 16, 26, b'', 0)[21], 'chip.driver')
        other = text.replace('a2, 0', 'a2, 8')
        self.assertEqual(origins(other, 16, 26, b'', 0)[21], ('read', ('arg0', 8)))

    def test_disagreeing_paths(self):
        from callbacks import origins
        text = """10: 002136 entry a1, 16
13: 0288 l32i.n a8, a2, 0
15: 001316 beqz a3, 1a
18: 080c movi.n a8, 0
1a: 0008e0 callx8 a8
1d: f01d retw.n"""
        self.assertIsNone(origins(text, 16, 31, b'', 0)[26])
        with self.assertRaises(ValueError):
            origins(text.replace('a3, 1a', 'a3, 19'), 16, 31, b'', 0)

    def test_inline_scope(self):
        from csyntax import definitions, selected_source
        src = 'static inline int f(void){return 5;}\nint g(void){return f();}'
        args = (src, definitions(src), {'g'}, {'g'})
        self.assertEqual(selected_source(*args), src)
        self.assertEqual(selected_source(*args, True).count('always_inline'), 1)


if __name__ == '__main__':
    unittest.main()
