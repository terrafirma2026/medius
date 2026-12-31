"""Verify a clean Ordinary C build, its selections and final flash mappings."""
import argparse
import callbacks
import iram
import csv
import struct
import json
from pathlib import Path

from elftools.elf.elffile import ELFFile
from verify_link import verify
from iram import ROM, FIFO_MASKS, DROM_READS, ENTRY_POINTERS, in_flash
from verify_release import PINS, digest, image, ROLES, bundle, check, elf_check

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "firmware"


# These eight strings are used by the original link dispatchers in DRAM.
# Check both their addresses and contents in the pinned and linked images.
DISPATCH_STRINGS = {
    0x4038f49c: {
        0x3fcb2a94: b'host\x00',
        0x3fcb2a9c: b'W (%lu) %s: link REBOOT -> host reboot to run\n\x00',
        0x3fcb2acc: b'W (%lu) %s: link REBOOT_DL -> host reboot to download\n\x00',
    },
    0x4039e030: {
        0x3fcc626e: b'hostlog\x00',
        0x3fcc6276: b'I (%lu) %s: %.*s\n\x00',
        0x3fcc6288: b'PANIC \x00',
        0x3fcc622e: b'device\x00',
        0x3fcc6235: b'E (%lu) %s: no RAM for the snapshot (%u B in one block)\n\x00',
    },
}


def check_strings(pc, values, base, data):
    for addr, expected in DISPATCH_STRINGS.get(pc, {}).items():
        check(addr in values, f"missing dispatcher operand {addr:#x}")
        start = addr - base
        check(start >= 0 and data[start:start+len(expected)] == expected,
              f"incorrect dispatcher string at {addr:#x}")


def read(path):
    return json.loads(path.read_text(encoding="utf8"))


def private_usage(spans, bodies, literals, data, base, relays=()):
    """Reconstruct ownership from final ELF symbols and decoded references."""
    owners = {}
    occupied = set()
    for pc, size in spans.items():
        check(pc >= base and pc + size <= base + len(data) and size >= 3 and not pc % 4,
              "invalid IRAM span")
        for addr in range(pc, pc+size):
            check(addr not in owners, "overlapping IRAM spans")
            owners[addr] = pc

    def claim(start, count):
        check(count > 0 and start in owners and start % 4 == 0, "bad IRAM claim")
        for addr in range(start, start+count):
            check(owners.get(addr) == owners[start] and addr not in occupied,
                  "overlapping IRAM content or crossed span")
            occupied.add(addr)

    check(spans.keys() == bodies.keys(), "incomplete IRAM selection")
    for pc, (addr, size) in bodies.items():
        if addr != pc:
            claim(pc, 3)
        claim(addr, size)
    for addr in literals:
        if addr in owners:
            claim(addr, 4)
    for addr in relays:
        claim(addr-4, 10)
    slack = {}
    for pc, size in spans.items():
        unused = [a for a in range(pc, pc+size) if a not in occupied]
        check(not any(data[a-base] for a in unused), f"unclaimed IRAM bytes in {pc:#x}")
        slack[hex(pc)] = len(unused)
    return slack, sorted(hex(a) for a in literals if a in owners)



def check_xtensa(role, rows, profile, sections, blobs, symbols):
    """Verify full exception and context-switch fragments, including landing code."""
    folder = SRC / role / "app" / "xtensa"
    index = read(folder / "index.json")
    records = {row["symbol"]: row for row in rows}
    check({p.stem for p in folder.glob("*.inc")} ==
          {k for k, item in index.items() if "wrapper" not in item}, "Xtensa source index mismatch")
    names = set()
    for key, item in index.items():
        address = int(item["address"], 16)
        section = "." + item["section"]
        source = "xtensa/" + key + ".inc"
        if "wrapper" in item:
            source = "xtensa/exception_abi.cpp"
            start = int(item["lsda_address"], 16) - sections[".drom_0"]["sh_addr"]
            check(start >= 0 and blobs[".drom_0"][start:start+16].hex() == item["lsda"],
                  "changed language-specific exception table " + key)
        check(item["file"] == source and bool(item["purpose"]),
              "missing Xtensa source or explanation " + key)
        offset = address - sections[section]["sh_addr"]
        limit = offset + item["size"]
        check(0 <= offset < limit <= len(blobs[section]), "invalid Xtensa range " + key)
        check(digest(blobs[section][offset:limit]) == item["sha256"],
              "changed Xtensa instructions or branch targets in " + key)
        if item["continuation"]:
            check(key.startswith("continuation_") and key not in records, "invalid continuation " + key)
            continue
        check(records[key]["entry"] == item["address"] and item["address"] not in profile,
              "ambiguous Xtensa entry " + key)
        sym = symbols.get_symbol_by_name(key)
        check(sym and len(sym) == 1 and sym[0]["st_value"] == address,
              "moved Xtensa entry " + key)
        names.add(key)
    return names, index


def check_role(out, role):
    folder = out / role
    profile = read(SRC / role / "ordinary.json")
    index = read(SRC / role / "app/sources.json")
    expected = {}
    for entry, choice in profile.items():
        path, name = choice.split(":")
        check(index[path]["functions"][name]["entry"] == entry, "stale choice " + choice)
        expected[int(entry, 16)] = name
    check(profile and len(expected) == len(set(expected.values())) == len(profile),
          "missing or duplicate profile entries")
    files = {k: (folder / (k + ".bin")).read_bytes() for k in ("app", "bootloader", "factory")}
    result = bundle(files["factory"], files["app"], role, files["bootloader"])
    check((folder / "partitions.bin").read_bytes() == files["factory"][0x8000:0x9000],
          "wrong partition file")
    for kind in ("app", "bootloader"):
        result[kind]["elf"] = elf_check((folder / (kind + ".elf")).read_bytes(),
                                        files[kind], result[kind])

    path = folder / "app.elf"
    with (SRC / role / "app/functions.csv").open(encoding="utf8") as source:
        rows = [iram.complete_record(row) for row in csv.DictReader(source)]
    verify(path, expected)
    with path.open("rb") as stream:
        elf = ELFFile(stream)
        symbols = elf.get_section_by_name(".symtab")
        actual = {s.name[8:] for s in symbols.iter_symbols()
                  if s.name.startswith("custom__") and s["st_info"]["type"] == "STT_FUNC"
                  and s["st_info"]["bind"] == "STB_GLOBAL" and isinstance(s["st_shndx"], int)}
        check(actual == set(expected.values()), f"{role} clean selection difference {actual ^ set(expected.values())}")
        result["implementations"] = {hex(pc): hex(symbols.get_symbol_by_name("custom__" + fn)[0]["st_value"])
                                     for pc, fn in expected.items()}
        sections = {name: elf.get_section_by_name(name) for name in (".iram_4", ".irom_2", ".drom_0")}
        blobs = {name: section.data() for name, section in sections.items()}
        architecture, result["xtensa"] = check_xtensa(role, rows, profile, sections, blobs, symbols)
        padding = {}
        allowed = read(SRC / role / "app/ordinary_rom_calls.json")
        allowed_flash = read(SRC / role / "app/ordinary_flash_calls.json")
        relays, calls, flash_calls = {}, {}, {}
        dram = elf.get_section_by_name(".dram_3")
        reviewed = {}
        spans, bodies, literals = {}, {}, set()
        for pc in expected:
            if pc >= 0x42000000:
                continue
            refs = elf.get_section_by_name(f".iram_refs_{pc:x}").data()
            for kind, site, addr, target in struct.iter_unpack("<IIII", refs[4:]):
                if kind == 1:
                    literals.add(addr)
                    if (target in ENTRY_POINTERS.get(pc, ()) or target in DISPATCH_STRINGS.get(pc, {})
                            or target in (FIFO_MASKS.get(pc), DROM_READS.get(pc))):
                        reviewed.setdefault(hex(pc), set()).add(hex(target))
                elif kind in (3, 4):
                    index = allowed if kind == 3 else allowed_flash
                    report = calls if kind == 3 else flash_calls
                    check(hex(target) in index.get(hex(pc), {}).values(), "unexpected distant callee")
                    check(relays.setdefault(addr, target) == target, "conflicting transfer target")
                    report.setdefault(hex(pc), {})[hex(site)] = hex(target)
        flash = sections[".irom_2"]
        spec = next(s for s in read(SRC / role / "app/image.json")["segments"]
                    if s["address"] == flash["sh_addr"])
        internal = {}
        for pc in expected:
            relay = symbols.get_symbol_by_name(f"project_relay_{pc:x}")
            if relay and relay[0]["st_value"] < spec["address"] + spec["size"]:
                addr = relay[0]["st_value"]
                check(addr not in internal and addr % 4 == 0, "shared or unaligned embedded relay")
                internal[addr] = pc
        result["embedded_flash_relays"] = {hex(pc): hex(at) for at, pc in internal.items()}
        for row in rows:
            pc = int(row["entry"], 16)
            if pc not in expected or row["linked_from"] != "Register C":
                continue
            fn = expected[pc]
            sym, = symbols.get_symbol_by_name("custom__" + fn)
            region = ".iram_4" if pc < 0x42000000 else ".irom_2"
            start = pc - sections[region]["sh_addr"]
            size = int(row["ranges"].split("-")[-1], 16) + 1 - pc
            slot = blobs[region][start:start+size]
            if region == ".iram_4":
                spans[pc] = size
                bodies[pc] = sym["st_value"], sym["st_size"]
                continue
            else:
                # verify() already followed every transfer and relay. A jump
                # to pc+8 skips the local literal of a long transfer.
                used = 14 if int.from_bytes(slot[:3], "little") == (4 << 6 | 6) else 3
            # verify() has followed each jump. Count its exact extent and
            # reject unowned bytes, duplicate claims and transfers across slots.
            check(start >= 0 and len(slot) == size and 0 < used <= size, "bad flash slot")
            cursor = used
            for i in range(16, size-15, 16):
                if pc+i not in internal:
                    continue
                internal.pop(pc+i)
                block = slot[i:i+16]
                extent = 14 if int.from_bytes(block[:3], "little") == (4 << 6 | 6) else 3
                check(not any(slot[cursor:i]) and not any(block[extent:]), "bad relay padding")
                if extent == 14:
                    check(block[3] == 0, "bad relay alignment byte")
                cursor = i+16
                used += extent
            check(not any(slot[cursor:]), "unexpected bytes in replaced slot " + fn)
            padding[hex(pc)] = size - used
        check(not internal, "unowned embedded flash relay")
        free, extra = private_usage(spans, bodies, literals, blobs[".iram_4"], sections[".iram_4"]["sh_addr"], relays)
        result["rom_relays"] = {hex(a): hex(t) for a, t in relays.items() if t in ROM.values()}
        result["flash_relays"] = {hex(a): hex(t) for a, t in relays.items() if in_flash(t)}
        result["flash_calls"] = flash_calls
        for pc in expected.keys() & DISPATCH_STRINGS.keys():
            check_strings(pc, {int(v, 16) for v in reviewed.get(hex(pc), ())},
                          dram["sh_addr"], dram.data())
        result["reviewed_literals"] = {key: sorted(values) for key, values in reviewed.items()}
        result["rom_calls"] = calls
        padding.update(free)
        result["private_literal_addresses"] = extra
        result["moved_iram"] = {hex(pc): hex(addr) for pc, (addr, _) in bodies.items() if pc != addr}
        result["zero_padding"] = padding
        drom = result["app"]["segments"][0]
        end = drom["address"] + drom["size"]
        spec = read(SRC / role / "app/image.json")["segments"][0]
        old_end = spec["address"] + spec["size"]
        if end > ((old_end + 65535) & ~65535):
            check((end - old_end) % 65536 == 0, "unexpected mapping size")
            irom = elf.get_section_by_name(".irom_2")
            check(irom["sh_addr"] + irom["sh_size"] <= drom["address"] + 0x06000000 - 32,
                  "IROM overlaps DROM pages")
            sdk = read(SRC / "shared" / "sdk" / (role + ".json"))
            for user in ("system_early_init", "esp_mmu_map_init"):
                row, = [r for r in sdk if r["name"].endswith("_" + user)]
                word, = {int(b["address"], 16) for b in row["bindings"]
                         if b["op"] == "l32r" and int(b["value"], 16) == old_end}
                offset = word - irom["sh_addr"]
                check(0 <= offset <= irom["sh_size"] - 4 and
                      irom.data()[offset:offset+4] == end.to_bytes(4, "little"),
                      user + " has the wrong flash reservation")
            result["reserved_end"] = hex(end)
    result["fixed_entries_remaining"] = sum(r["linked_from"] == "Register C" and
                                            int(r["entry"], 16) not in expected and
                                            r["symbol"] not in architecture for r in rows)
    print(f"{role} verified {len(expected)} linked entries, {result['fixed_entries_remaining']} still fixed")
    return result


def check_calls(stock, role):
    """Compare all recorded direct calls to the pinned Stock application."""
    app = SRC / role / "app"
    binary = (stock / role / "app.bin").read_bytes()
    check(digest(binary) == PINS["medius_" + role + ".bin"], "unexpected Stock input")
    path = stock / role / "app.elf"
    elf_check(path.read_bytes(), binary, image(binary, role, "app"))
    with path.open("rb") as stream:
        elf = ELFFile(stream)
        from updates import PROTECTION_GAPS
        text = elf.get_section_by_name(".irom_2")
        app_code = text.data()
        for address, size in PROTECTION_GAPS[0x420071f0 if role=="host" else 0x42006c74]:
            pos = address - text["sh_addr"]
            expected = bytes.fromhex("6df0")*6 + (bytes.fromhex("069702") if size==15 else b"")
            check(app_code[pos:pos+size]==expected, f"unexpected protection padding at {address:#x}")
        dram = elf.get_section_by_name(".dram_3")
        dram_base, dram_data = dram["sh_addr"], dram.data()
        sec = elf.get_section_by_name(".iram_4")
        base, data = sec["sh_addr"], sec.data()
    with (app / "functions.csv").open(encoding="utf8") as stream:
        addresses = {row["symbol"]: row["entry"] for row in csv.DictReader(stream)}
    decoded, rom, spans, flash = {}, {}, {}, {}
    literals = {}
    ranges = {}
    at = stop = 0
    layout = app / "registers/stock/iram_4.layout"
    for line in layout.read_text(encoding="utf8").splitlines():
        parts = line.split()
        if parts[0] == "@slot":
            check(at == stop, "inconsistent Stock span")
            pc = addresses[parts[1]]
            at = int(pc, 16)
            stop = at + int(parts[2])
            decoded[pc] = {}
            spans[int(pc, 16)] = stop - at
        elif parts[0] == ".zero":
            at += int(parts[1])
        elif parts[0] == "@body":
            blocks = ranges.setdefault(pc, [])
            if not blocks or blocks[-1][1] != at:
                blocks.append([at, at])
            blocks[-1][1] += sum(map(int, parts[-1]))
            prev = None
            for width in map(int, parts[-1]):
                offset = at - base
                ins = int.from_bytes(data[offset:offset+width], "little")
                if width == 3 and ins & 15 == 1:
                    pool = ((at + 3) & ~3) + 4 * ((ins >> 8) - 65536) - base
                    check(0 <= pool <= len(data)-4, "invalid Stock literal")
                    literals.setdefault(pc, set()).add(struct.unpack_from("<I", data, pool)[0])
                if width == 3 and ins & 63 == 0x25:
                    delta = ins >> 6
                    if delta >= 131072:
                        delta -= 262144
                    decoded[pc][hex(at)] = hex((at & ~3) + 4 + delta * 4)
                # Only adjacent instructions in the same basic block count.
                # For L32R ending at CALLX8, the aligned origin is at & ~3.
                if width == 3 and ins == 0x8e0 and prev is not None and prev & 255 == 0x81:
                    word = (at & ~3) + 4 * ((prev >> 8) - 65536) - base
                    check(0 <= word <= len(data)-4, "invalid Stock ROM literal")
                    target = struct.unpack_from("<I", data, word)[0]
                    if target in ROM.values():
                        rom.setdefault(pc, {})[hex(at)] = hex(target)
                    if in_flash(target):
                        flash.setdefault(pc, {})[hex(at)] = hex(target)
                prev = ins if width == 3 else None
                at += width
        else:
            check(parts[0] == "@label" and int(parts[3].split("_")[-1], 16) == at,
                  "unexpected Stock label")
    check(at == stop and decoded == read(app / "ordinary_calls.json"), "IRAM call index differs from Stock")
    check(rom == read(app / "ordinary_rom_calls.json"), "ROM call index differs from Stock")
    check(flash == read(app / "ordinary_flash_calls.json"), "flash call index differs from Stock")
    for pc, (size, expected) in iram.VECTOR_KERNELS.items():
        if pc in spans and addresses.get(f'sub_{pc:x}') == hex(pc):
            off = pc - base
            check(spans[pc] == size and digest(data[off:off+size]) == expected,
                  f'Unexpected vector kernel at {pc:#x}')
    if 0x4038a180 in spans:
        # Stock spills the current window, then uses CALL0 to enter the
        # dispatcher. The C entry uses L32R and CALLX0 to the same address.
        off = 0x4038a1af - base
        direct = int.from_bytes(data[off:off+3], 'little')
        check(direct & 63 == 5 and (0x4038a1af & ~3) + 4 + (direct >> 6) * 4 == 0x4038a56c,
              "unexpected Stock scheduler handoff")
    for pc in spans:
        check_strings(pc, literals.get(hex(pc), set()), dram_base, dram_data)
        required = set(ENTRY_POINTERS.get(pc, ()))
        for table in (FIFO_MASKS, DROM_READS):
            if pc in table:
                required.add(table[pc])
        check(required <= literals.get(hex(pc), set()), "unverified original operand " + hex(pc))
    handlers = {}
    for pc, size in spans.items():
        if pc in callbacks.SOURCES or pc in callbacks.WORKERS:
            handlers[hex(pc)] = callbacks.verify(path, pc, pc, size, data, base, rom.get(hex(pc), {}) | flash.get(hex(pc), {}), ranges[hex(pc)])
    return sum(map(len, decoded.values())), sum(map(len, rom.values())), sum(map(len, flash.values())), handlers


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, default=ROOT / "out/ordinary")
    parser.add_argument("--stock", type=Path, help="also verify direct IRAM calls against a Stock build")
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    results = {role: check_role(args.out, role) for role in ROLES}
    if args.stock:
        for role in ROLES:
            direct, via_rom, via_flash, handlers = check_calls(args.stock, role)
            results[role]["stock_callback_sources"] = handlers
            results[role]["stock_calls_verified"] = direct
            results[role]["stock_rom_calls_verified"] = via_rom
            results[role]["stock_flash_calls_verified"] = via_flash
    if args.report:
        args.report.write_text(json.dumps(results, indent=2) + "\n", encoding="utf8")
