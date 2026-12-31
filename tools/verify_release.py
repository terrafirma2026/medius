#!/usr/bin/env python3
"""Independent Medius v3.6.2 image and linked-ELF verifier. Pure Python 3.10+.

Supply --original DIR containing medius_{host,device}{,-factory}.bin.
Supply --build DIR containing {host,device}/{app,bootloader}.{elf,bin}
and {host,device}/factory.bin. Use --exact to require release-byte identity.
No input files are modified. Only the optional --report path is written.
"""
import argparse
from functools import reduce
from hashlib import sha256, md5
import json
from operator import xor
from pathlib import Path
from struct import unpack_from
import sys


VERSION = "3.6.2"
ROLES = ("host", "device")
# Measured locally from the original Medius release files. These hashes
# detect input changes across runs and do not establish publisher identity.
PINS = {
    "medius_device-factory.bin": "44182957d081cd76db0a56952fbde6d464084df7716b7fcee1dba2cd2c6207f2",
    "medius_device.bin": "9aee0d9c9a780e8a26314fe9fe2cae078b738b3428ac4423bfeedb1a463a3db3",
    "medius_host-factory.bin": "3fc2d787d4e6a86dfcbde332298fb1385b234b82be514199b78d9c0e59f16a29",
    "medius_host.bin": "b57a2c5327d1e38204698abc6fe215bbeaa640b45ef825dffe492c69b349f1ed",
}
PARTS = (
    ("nvs",      1,    2,   0x9000,  0x6000, 0),
    ("phy_init", 1,    1,   0xf000,  0x1000, 0),
    ("ota_0",    0, 0x10,  0x10000, 0xf0000, 0),
    ("ota_1",    0, 0x11, 0x100000, 0xf0000, 0),
    ("otadata",  1,    0, 0x1f0000,  0x2000, 0),
)
REGIONS = (
    ("DROM", 0x3c000000, 0x3e000000),
    ("DRAM", 0x3fc80000, 0x3fd00000),
    ("IRAM", 0x40370000, 0x403e0000),
    ("IROM", 0x42000000, 0x44000000),
    ("RTC",  0x50000000, 0x50002000),
)


def check(condition, message):
    if not condition:
        raise ValueError(message)


def digest(data):
    return sha256(data).hexdigest()


def unsigned(data, pos):
    return unpack_from("<I", data, pos)[0]


def text(data):
    return data.partition(b"\0")[0].decode("ascii")


def erased(data, what):
    check(data.count(255) == len(data), "expected erased bytes in " + what)


def region(address, size):
    matches = [name for name, start, end in REGIONS if start <= address and address + size <= end]
    check(len(matches) == 1, f"segment outside ESP32-S3 regions at {address:#x}")
    return matches[0]


def disjoint(ranges, what):
    pairs = sorted(ranges)
    for a, b in zip(pairs, pairs[1:]):
        check(a[1] <= b[0], f"overlapping {what} at {b[0]:#x}")


def ram_spans(image):
    for seg in image["segments"]:
        name = seg["region"]
        if name in ("IRAM", "DRAM"):
            start = seg["address"] - (0x6f0000 if name == "IRAM" else 0)
            yield start, start + seg["size"]


def image(raw, role, kind, *, embedded=False):
    check(len(raw) >= 24, "truncated ESP header")
    check(raw[0] == 0xe9 and 1 <= raw[1] <= 16, "invalid ESP magic or segment count")
    check(raw[2:4] == b"\x02\x1f", "unexpected SPI flash mode, size, or frequency")
    # Pin WP pin, drive strength, chip ID, revision limits and reserved bytes.
    check(raw[8:24] == bytes.fromhex("ee000000090000000063000000000001"),
          "unexpected chip, pin configuration, silicon revision range or digest flag")
    entry = unsigned(raw, 4)
    ptr, checksum, segments = 24, 0xef, []
    for i in range(raw[1]):
        check(ptr + 8 <= len(raw), "truncated ESP segment header")
        address, size = unpack_from("<II", raw, ptr)
        ptr += 8
        check(size > 0 and size % 4 == 0 and ptr + size <= len(raw),
              f"invalid ESP segment size at index {i}")
        name = region(address, size)
        if name in ("DROM", "IROM"):
            check((address - ptr) % 0x10000 == 0, f"{name} mapping misaligned")
        payload = raw[ptr:ptr + size]
        checksum = reduce(xor, payload, checksum)
        segments.append(dict(address=address, offset=ptr, size=size,
                             region=name, sha256=digest(payload)))
        ptr += size
    disjoint([(s["address"], s["address"] + s["size"]) for s in segments], "load addresses")
    check(any(s["region"] == "IRAM" and s["address"] <= entry < s["address"] + s["size"]
              for s in segments), "entry outside loaded IRAM")
    checksum_pos = ptr | 15
    end = checksum_pos + 33
    check(end <= len(raw) and (embedded or end == len(raw)), "wrong ESP image length")
    check(raw[ptr:checksum_pos] == bytes(checksum_pos - ptr), "invalid alignment padding")
    check(raw[checksum_pos] == checksum, "ESP checksum mismatch")
    check(raw[end-32:end] == sha256(raw[:end-32]).digest(), "ESP SHA-256 mismatch")
    record = dict(size=end, sha256=digest(raw[:end]), entry=entry, entry_hex=hex(entry),
                  header=raw[:24].hex(), chip="ESP32-S3", flash="DIO 2 MiB 80 MHz",
                  checksum=hex(checksum), checksum_offset=checksum_pos, checksum_valid=True,
                  appended_sha256_valid=True, segments=segments)
    if kind == "app":
        check(segments[0]["region"] == "DROM" and segments[0]["size"] >= 256,
              "missing application description segment")
        check(unsigned(raw, 32) == 0xabcd5432, "bad app descriptor magic")
        descriptor = dict(project=text(raw[80:112]), version=text(raw[48:80]),
                          idf=text(raw[144:176]), original_elf_field=raw[176:208].hex())
        check(descriptor["project"] == "medius_" + role, "wrong application role")
        check(descriptor["version"] == VERSION and descriptor["idf"] == "v6.1",
              "wrong application version or ESP-IDF")
        record["descriptor"] = descriptor
    return record


def partition_table(table):
    check(len(table) == 4096, "wrong partition sector size")
    rows = []
    for i, expected in enumerate(PARTS):
        magic, kind, subtype, offset, size, name, flags = unpack_from("<HBBII16sI", table, 32*i)
        actual = (text(name), kind, subtype, offset, size, flags)
        check(magic == 0x50aa and actual == expected, f"partition {i} differs from release")
        rows.append(dict(zip(("name", "type", "subtype", "offset", "size", "flags"), actual)))
    pos = len(rows) * 32
    check(table[pos:pos+16] == b"\xeb\xeb" + b"\xff"*14, "missing MD5 footer")
    check(table[pos+16:pos+32] == md5(table[:pos], usedforsecurity=False).digest(),
          "partition MD5 mismatch")
    erased(table[pos+32:], "partition sector padding")
    return dict(partitions=rows, sha256=digest(table), md5_valid=True)


def bundle(factory, app, role, boot=None):
    check(len(factory) == 0x1f2000, "wrong factory image size")
    partition = partition_table(factory[0x8000:0x9000])
    loader = image(factory[:0x8000], role, "bootloader", embedded=True)
    embedded = factory[:loader["size"]]
    if boot is not None:
        check(boot == embedded, "factory bootloader differs from linked loader BIN")
    erased(factory[len(embedded):0x8000], "bootloader padding")
    erased(factory[0x9000:0x10000], "NVS and PHY")
    check(len(app) <= 0xf0000, "application exceeds OTA_0")
    check(factory[0x10000:0x10000+len(app)] == app, "OTA_0 differs from application BIN")
    erased(factory[0x10000+len(app):], "OTA_0 padding, OTA_1 or otadata")
    application = image(app, role, "app")
    disjoint([*ram_spans(loader), *ram_spans(application)], "physical SRAM load spans")
    return dict(app=application, bootloader=loader,
                factory=dict(size=len(factory), sha256=digest(factory), table=partition,
                             loader_and_ota0_match=True, other_partitions_erased=True,
                             physical_sram_load_spans_disjoint=True))


def elf_check(elf, binary, parsed):
    """Check all allocated section bytes in both directions, independent of binutils."""
    check(len(elf) >= 52 and elf[:7] == b"\x7fELF\x01\x01\x01", "expected ELF32 little-endian")
    etype, machine, version, entry, phoff, shoff, _, _, phsize, phnum, shsize, shnum, shstr = (
        unpack_from("<HHIIIIIHHHHHH", elf, 16))
    check((etype, machine, version) == (2, 94, 1), "expected linked Xtensa executable")
    check(entry == parsed["entry"], "ELF entry differs from ESP entry")
    check(shsize == 40 and 0 < shstr < shnum and shoff + shnum * shsize <= len(elf),
          "malformed ELF section table")
    headers = [unpack_from("<10I", elf, shoff + i*shsize) for i in range(shnum)]
    strings = headers[shstr]
    names = elf[strings[4]:strings[4]+strings[5]]
    alloc = []
    for name, typ, flags, addr, off, size, link, _, _, entsize in headers:
        if typ == 2:  # SHT_SYMTAB
            check(entsize == 16 and size % 16 == 0 and off + size <= len(elf), "bad symbol table")
            for pos in range(off+16, off+size, 16):
                symbol, _, _, info, _, ndx = unpack_from("<IIIBBH", elf, pos)
                check(not (symbol and ndx == 0 and info >> 4 == 1), "undefined global ELF symbol")
        if not (flags & 2 and size and typ != 8):  # skip non-ALLOC sections and SHT_NOBITS
            continue
        check(name < len(names) and off + size <= len(elf), "invalid ELF section")
        label = text(names[name:])
        alloc.append((addr, addr+size, elf[off:off+size], label, flags))
    check(alloc and any(a <= entry < b and f & 4 for a,b,_,_,f in alloc),
          "entry not in an executable ELF section")
    disjoint([(a,b) for a,b,*_ in alloc], "ELF sections")
    segments = parsed["segments"]
    total = sum(s["size"] for s in segments)
    # Additional executable code can use the instruction alias of the
    # contiguous DROM tail. Validate its section, ELF load header and exact BIN
    # location independently. All ordinary ELF addresses must still agree.
    aliases = {}
    for a, b, payload, label, flags in alloc:
        if label != ".extra_text":
            continue
        physical = a - 0x06000000
        tail = segments[0]
        check(not aliases and flags & 4 and tail["region"] == "DROM" and
              tail["address"] < physical and physical + len(payload) == tail["address"] + tail["size"] and
              any(row[3] == ".drom_0" and row[1] == physical for row in alloc),
              "invalid executable DROM tail")
        aliases[a] = (physical, len(payload))
    matched = 0
    for a, b, payload, label, flags in alloc:
        if a in aliases:
            a, size = aliases[a]
            b = a + size
        for seg in segments:
            lo = max(a, seg["address"])
            hi = min(b, seg["address"] + seg["size"])
            if lo >= hi:
                continue
            offset = seg["offset"] + lo - seg["address"]
            check(binary[offset:offset+hi-lo] == payload[lo-a:hi-a],
                  f"BIN differs from ELF section {label} at {lo:#x}")
            matched += hi-lo
    check(matched == total == sum(b-a for a,b,*_ in alloc),
          f"incomplete ELF to BIN coverage ({matched} of {total} BIN bytes)")
    check(phsize == 32 and phnum and phoff + phnum * phsize <= len(elf),
          "malformed ELF program headers")
    loads = []
    for i in range(phnum):
        typ, offset, address, physical, size, memsz, flags, _ = unpack_from("<8I", elf, phoff+i*phsize)
        if typ == 1:
            if address in aliases:
                check((physical, size) == aliases[address] and flags & 1 and size == memsz,
                      "inconsistent executable alias load span")
            else:
                check(physical == address, "unexpected address translation")
            check(size <= memsz and offset + size <= len(elf),
                  "invalid ELF load span")
            if address <= entry < address+size:
                check(flags & 1, "ELF entry PT_LOAD is not executable")
            loads.append((address, address+size, offset))
    disjoint([(a,b) for a,b,_ in loads if b > a], "PT_LOAD entries")
    check(sum(b-a for a,b,_ in loads) == total, "unexpected bytes in PT_LOAD entries")
    for a, b, payload, label, flags in alloc:
        check(any(start <= a and b <= end and elf[off+a-start:off+b-start] == payload
                  for start, end, off in loads), f"{label} absent from ELF load table")
    return dict(sha256=digest(elf), size=len(elf), entry=hex(entry), load_headers=len(loads),
                sections=[dict(name=name, address=hex(a), size=b-a) for a,b,_,name,_ in sorted(alloc)],
                bytes_verified=matched, complete_segment_coverage=True)


def original_bundle(folder, role):
    files = {}
    for suffix in (".bin", "-factory.bin"):
        name = f"medius_{role}{suffix}"
        data = (folder/name).read_bytes()
        check(digest(data) == PINS[name], "original release hash mismatch for " + name)
        files[suffix] = data
    return bundle(files["-factory.bin"], files[".bin"], role)


def verify(original, build=None, exact=False):
    results = {}
    for role in ROLES:
        try:
            source = original_bundle(original, role)
            row = results[role] = dict(original=source)
            if build is None:
                continue
            folder = build / role
            bins = {k: (folder / (k + ".bin")).read_bytes() for k in ("app", "bootloader", "factory")}
            output = bundle(bins["factory"], bins["app"], role, bins["bootloader"])
            row["rebuilt"] = output
            table_path = folder/"partitions.bin"
            if table_path.exists():
                table = table_path.read_bytes()
                check(table == bins["factory"][0x8000:0x9000], "partitions.bin mismatch")
                row["partition_bin_matches_factory"] = True
            row["matches_original"] = {k: source[k]["sha256"] == output[k]["sha256"] for k in bins}
            check(not exact or all(row["matches_original"].values()), "release-byte mismatch")
            row["elf"] = {}
            for kind in ("app", "bootloader"):
                record = row["elf"][kind] = elf_check((folder/(kind+".elf")).read_bytes(),
                                                       bins[kind], output[kind])
                if kind == "app":
                    field = output["app"]["descriptor"]["original_elf_field"]
                    check(field in (source["app"]["descriptor"]["original_elf_field"], record["sha256"]),
                          "app descriptor ELF SHA field belongs to neither source nor output")
                    record["descriptor_identifies"] = ("linked ELF" if field == record["sha256"]
                                                       else "original vendor ELF")
        except (ValueError, OSError) as exc:
            raise ValueError(f"{role}: {exc}") from exc
    return dict(passed=True, version=VERSION, results=results,
                scope="Static image, partition and binary integrity" +
                (", linked ELF load coverage and comparison to release" if build else " of release inputs"),
                exact_required=exact,
                limits="No source-language, authorship, equivalence beyond compared bytes or hardware claim.")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--original", type=Path, required=True)
    parser.add_argument("--build", type=Path)
    parser.add_argument("--exact", action="store_true")
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    if args.exact and not args.build:
        parser.error("--exact needs --build")
    try:
        result = verify(args.original, args.build, args.exact)
    except ValueError as exc:
        result = dict(passed=False, version=VERSION, error=str(exc))
    report = json.dumps(result, indent=2) + "\n"
    if args.report:
        args.report.write_text(report, encoding="utf-8")
        print("PASS" if result["passed"] else "FAIL", result.get("error", result.get("scope")))
    else:
        print(report, end="")
    sys.exit(0 if result["passed"] else 1)


if __name__ == "__main__":
    main()
