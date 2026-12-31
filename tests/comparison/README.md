# Comparing the linked applications offline

The four manifests identify 616 functions that lacked a direct comparison or a hit in a matching paired scenario at revision `4b41020`. The batch files select cases by position, starting at zero. Keep the order fixed. The role and original address identify each entry. The corresponding Python file defines the arguments, data and services for that batch.

Build both default profiles with `Release.cmd` and `Ordinary.cmd`. From the repository root under Linux or WSL, use Python 3.11+, pyelftools, GCC, pkg-config and the GLib development headers. Supply a separate plugin-enabled Espressif Xtensa QEMU tree with these paths.

- `build/qemu-system-xtensa` with the sim machine and esp32s3 CPU
- `source/include/qemu/qemu-plugin.h` from that build
- `source/pc-bios/esp32s3_rev0_rom.bin`

The tested QEMU 9.2.2 build exposes the ESP32-S3 register layout used by `sim.py`. The exact emulator, ROM and four application ELF hashes are recorded in the run manifest. QEMU and ROM files are external dependencies. No serial port or board is used.

```sh
python3 -B tests/comparison/run.py --qemu-dir "$QEMU_DIR" --build out --out out/compare
```

Use a fresh destination each time. Add `--batch 1` through `--batch 4` to run a subset. Keep Python assertions enabled. The runner builds its TCG observer in a temporary directory. A successful full run writes a manifest, a 616-row CSV and 1,873 paired cases in per-entry JSON. An error, mismatched result, missed implementation, unexpected stop, missing case or trace overflow fails the run. A failing comparison also saves raw instruction and memory events.

## What the comparison observes

Each chip and build has its own single-core simulator. The driver checks loaded ELF sections, restores modified memory between cases, installs the same test inputs and enters the public address using the call in `driver.s`. The observer must see the Stock address and the actual linked Ordinary C implementation, even if the public slot jumps elsewhere.

The comparison checks the declared return words, caller stack and window restoration on return, bytes written outside the stack and their final contents, recorded peripheral accesses, and the selected calls into other services. Service fixtures supply deterministic times, allocation outcomes, completions and errors. They compare meaningful arguments and selected buffer contents, normalize aliases of moved code and ignore unspecified argument registers. The FIFO fixture supplies a reset acknowledgement. Ten cases end at an expected service boundary, including fatal handoffs and bounded task paths. Those cases compare state and calls up to the stop.

The stack columns give the deepest observed memory access below the caller's stack pointer. They omit untouched frame space, interrupted tasks and real service costs. This simulator cannot establish stack margins, radio or bus timing, interrupt races, cache behavior, real flash endurance or recovery from a physical USB disconnect. Matching samples establish coverage of those inputs only.
