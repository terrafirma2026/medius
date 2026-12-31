"""Boundary tests for the development profile and ESP32-S3 flash placement."""
import json
from pathlib import Path
import unittest
from tempfile import TemporaryDirectory

from fixed import layout_lines
from updates import ordinary_slots

from updates import _select, flash_extent, redirect, reserve_pages

ROOT = Path(__file__).resolve().parents[1] / "firmware"


class Ordinary(unittest.TestCase):
    def test_private_relay(self):
        from updates import place_flash_relay
        pc = 0x42026220
        lo, hi = pc+4-131072, pc+4+131072
        self.assertEqual(place_flash_relay(pc, {lo,hi}), lo)
        self.assertEqual(place_flash_relay(pc, {lo,hi-4}), hi-4)
        with self.assertRaises(ValueError):
            place_flash_relay(pc, {lo-4,hi})

    def test_missing_stock_source(self):
        with TemporaryDirectory() as directory:
            layout = Path(directory) / "iram_4.layout"
            layout.write_text("task:\n@slot task 8\n")
            self.assertEqual(list(layout_lines(layout, True)), ["task:", ".ordinary_slot task 8"])
            with self.assertRaises(ValueError):
                list(layout_lines(layout, False))
            (layout.parent / "stock").mkdir()
            old = layout.parent / "stock" / layout.name
            old.write_text("@slot task 8\n@body task 0 332\n")
            self.assertEqual(list(layout_lines(layout, False)), ["task:", "@body task 0 332"])
            layout.write_text("@slot task 8\n@slot task 8\n")
            for ordinary in (True, False):
                with self.assertRaises(ValueError):
                    list(layout_lines(layout, ordinary))

    def test_slot_validation(self):
        pc = 0x4037757c
        rows = {pc: dict(linked_from="Register C", symbol="task", body_bytes=8,
                         ranges="0x4037757c-0x40377583")}
        src = "\ntask:\n.ordinary_slot task 8\n"
        calls = {hex(pc): {hex(pc+3): hex(pc)}}

        def validate(text=src, edges=calls, file="iram_4.inc"):
            return ordinary_slots({file: text}, rows, [hex(pc)], edges)

        self.assertEqual(validate(), {pc: {pc}})
        for bad in ["", src * 2, src.replace("8", "7"), src[1:], src.replace("task", "other")]:
            with self.assertRaises(ValueError):
                validate(bad)
        for edges in [{}, {hex(pc): {hex(pc+6): hex(pc)}}, {hex(pc): {hex(pc): "0x42000000"}}]:
            with self.assertRaises(ValueError):
                validate(edges=edges)
        with self.assertRaises(ValueError):
            validate(file="irom_2.inc")

    def test_extent(self):
        self.assertEqual(flash_extent(40, 20, 32, False), 0)
        self.assertEqual(flash_extent(40, 8, 64, True), 56)
        self.assertEqual(flash_extent(44, 8, 64, True), 65528)
        self.assertEqual(flash_extent(65516, 4, 64, True), 65532)
        self.assertEqual(flash_extent(65520, 4, 64, True), 131068)
        for args in [(0, 36, 32, False), (5, 4, 16, True), (0xf0000, 0, 0, True)]:
            with self.assertRaises(ValueError):
                flash_extent(*args)

    def test_shared_reservation_only(self):
        end = 0x3c053524
        source = ".Lword_4200023c:\n    .long 0x3c053524\n.Lword_42000240:\n    .long 0x3c053524\n"
        sdk = [dict(name="sdk_" + user, bindings=[dict(op="l32r", value=hex(end), address="0x4200023c")])
               for user in ("system_early_init", "esp_mmu_map_init")]
        changed = reserve_pages(source, sdk, end)
        self.assertEqual(changed, source.replace("0x3c053524", "project_drom_end", 1))
        for text, rows in [(source, sdk[:1]), (source * 2, sdk), ("", sdk)]:
            with self.assertRaises(ValueError):
                reserve_pages(text, rows, end)
        sdk[0]["bindings"][0]["address"] = "0x42000240"
        with self.assertRaises(ValueError):
            reserve_pages(source, sdk, end)

    def test_branch_range(self):
        pc = 0x42040000
        for delta in (-131072, 131071):
            self.assertEqual(redirect("sample", pc, pc + 4 + delta, 3)[1], 3)
        for delta in (-131073, 131072):
            self.assertEqual(redirect("sample", pc, pc + 4 + delta, 16)[1], 14)
            with self.assertRaises(ValueError):
                redirect("sample", pc, pc + 4 + delta, 13)

    def test_profile_overrides(self):
        app = ROOT / "device/app"
        profile = json.loads((app.parent / "ordinary.json").read_text())
        pc = "0x4201dbc4"
        selected, _ = _select(app, {"settings/led.c:led_override_set"}, profile)
        matches = [path.name for path, functions in selected.items() if int(pc, 16) in functions.values()]
        self.assertEqual(matches, ["led.c"])
        selected, _ = _select(app, set(), profile, {int(pc, 16)})
        self.assertFalse(any(int(pc, 16) in functions.values() for functions in selected.values()))
        with self.assertRaises(ValueError):
            _select(app, set(), {"0x4201dbc8": profile[pc]})


if __name__ == "__main__":
    unittest.main()
