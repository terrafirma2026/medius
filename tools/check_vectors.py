"""Compare public-entry test vectors from two isolated QEMU boots per role."""
import argparse
from hashlib import sha256
import json
from pathlib import Path
import re
import subprocess
from tempfile import TemporaryDirectory
import time

FRAME_SIZES = dict(ota_session=960, digest_guard=68, rom_digest=68, zeroed=24, start256=224, start512=224, abort1=224, abort256=224, abort512=224, digest_status=384,
                   empty=528, one=528, maximum=528, oversize=528, capacity=528,
                   patched=528, bounded=528, returns=44, parser=480, dispatch=240,
                   publish=480, deferred=160, noqueue=48, transmit=256)
SIZES = {
    "host": dict(printing=4096, small_math=2048, axis_consume=3840, duration=4096, patterns=512, usb_timing=4096, calibration=4096, recurrent=4096, predict_step=4096,
                   faults=2048, numeric=2048, filters=2048, cache_bounds=512,
                   smoothing=768,
                   packing=768,
                   motion_bounds=128, split_bounds=80, ordered=6464, marks=224, supersede=32, link_status=64, admission=160, phase=4, limits=40, axes=32, seed=56, sum=128, first=100,
                 null=100, short=100, full=100, cursor=96, restored=128, pending=16,
                 accumulate=1088, complete=96, stationary=144, horizontal=144,
                 diagonal=144, summary=40, boundaries=72, runtime=96, **FRAME_SIZES),
    "device": dict(printing=4096, bindings=4096, triggers=4096, clip_decode=4096, arrivals=4096, axis_rules=4096, stick=4096, packed=4096, contact_reports=4096, steam=4096, xbox_reports=4096, feedback_map=4096, fifo_plan=4096, usage_report=4096, edit_rules=4096, slot_plan=4096, coalesce=4096, setup_match=4096, edit_motion=4096,
                   faults=2048, numeric=2048, led_maps=2048, sample_choice=1024, report_queues=1024, queue_history=2048, records_store=1024, calibration=1024, merged=2048,
                   wire_limits=2048, hold_queue=2048, sensor_limits=2048, replay_lookup=2048,
                   integration=1344, contacts=2304, choices=2048, wire_masks=2048, masked_packets=1536,
                   clip_ring=120, pad_timing=192, pad_masks=320, input_matches=192, input_lists=440, split_bounds=80, pad_feedback=512, pad_effects=576, pad_reports=864, blobs=448, namespaces=320, records=384, deferred_queries=64, snapshot_keys=256, host_counters=60, log_prefix=32,
                   transfer=256, history=208, recipient=256, route=256, descriptors=192,
                   override=48, index=32, endpoints=128, queue=120, status=256,
                   defer=128, interfaces=96, configs=64, speed=192, capabilities=576,
                   periods=192, rates=512, activity=384, requests=40, lookups=320,
                   axis_result=96, scheduled=320, types=1536, catchstate=320, allocation=64, storage=384, pages=320, **FRAME_SIZES),
}


def decode(role, data):
    if b"VECTORS DONE " + role.encode() not in data:
        raise ValueError("incomplete test output for " + role)
    vectors = {}
    for key, pos, chunk in re.findall(rb"VECTOR (\w+) (\d+) ([0-9a-f]+)\r?\n", data):
        current = vectors.setdefault(key.decode(), bytearray())
        if len(current) != int(pos):
            raise ValueError("missing or repeated vector bytes")
        current.extend(bytes.fromhex(chunk.decode()))
    if {k: len(v) for k, v in vectors.items()} != SIZES[role]:
        raise ValueError("unexpected vector lengths")
    return {k: v.hex() for k, v in vectors.items()}


def collect(args, mode, role):
    raw = (args.out / mode / role / "factory.bin").read_bytes()
    with TemporaryDirectory() as temp:
        folder = Path(temp)
        flash = folder / "flash.bin"
        flash.write_bytes(raw.ljust(0x200000, b"\xff"))
        # Poll a fresh local file. A Windows-mounted UART log can raise
        # ENODATA while QEMU writes it or expose a stale completion marker.
        log = folder / "uart.log"
        cmd = [args.qemu, "-M", "esp32s3", "-L", args.bios, "-display", "none",
               "-monitor", "none", "-nic", "none", "-serial", "file:" + str(log),
               "-drive", f"file={flash},if=mtd,format=raw"]
        with subprocess.Popen(cmd, cwd=folder) as process:
            try:
                deadline = time.monotonic() + 30
                while process.poll() is None and time.monotonic() < deadline:
                    if log.exists() and b"VECTORS DONE " + role.encode() in log.read_bytes():
                        break
                    time.sleep(0.1)
            finally:
                if process.poll() is None:
                    process.terminate()
                    process.wait(timeout=10)
        data = log.read_bytes() if log.exists() else b""
        (args.out / f"{mode}-{role}.uart").write_bytes(data)
        return dict(factory=sha256(raw).hexdigest(), results=decode(role, data))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for arg in ("out", "qemu", "bios"):
        parser.add_argument("--" + arg, type=lambda s: Path(s).resolve(), required=True)
    args = parser.parse_args()
    report = dict(emulator=sha256(args.qemu.read_bytes()).hexdigest())
    failures = []
    for role in SIZES:
        pair = report[role] = {}
        for mode in ("editable", "ordinary"):
            pair[mode] = collect(args, mode, role)
        matches = pair["matches"] = {}
        for key in SIZES[role]:
            matches[key] = pair["editable"]["results"][key] == pair["ordinary"]["results"][key]
            if not matches[key]:
                failures.append((role, key))
        print(role, matches)
    (args.out / "vectors.json").write_text(json.dumps(report, indent=2) + "\n")
    if failures:
        raise SystemExit(f"mismatched groups {failures}")


if __name__ == "__main__":
    main()
