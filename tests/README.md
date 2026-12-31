# Firmware tests

Run the commands from the repository root with the [build dependencies](../firmware/README.md#set-up-once) installed.

| Check | Command |
| --- | --- |
| Ordinary C selections and layout | `python -B tools/test_ordinary.py` |
| IRAM constraints and invalid inputs | `python -B tools/test_iram.py` |
| Records, motion, dispatch and timing on Linux or WSL | `python3 -B tools/check_records.py` |
| Compare linked slots and calls after both builds | `python -B tools/check_ordinary.py --stock out/stock` |

The [comparison suite](comparison/README.md) runs 1,873 paired cases against the Stock and Ordinary application ELFs in a separate Xtensa emulator. The [entry fixtures](../firmware/README.md#offline-entry-tests) exercise firmware code with test-only startup routines. Keep those test images off the boards.
