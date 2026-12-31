# Earlier Medius firmware

These two source snapshots are kept for reference. The current build scripts work on v3.6.2 in [firmware](../firmware/). Neither snapshot is an input to those builds.

- [v3.5.0 host](v3.5.0/host/) and [device](v3.5.0/device/)
- [v3.4.7 host](v3.4.7/host/) and [device](v3.4.7/device/)

## Previous reconstruction for v3.4.7

Recovered C and Xtensa assembly for the **Medius K4 v3.4.7** ESP32-S3 applications and second-stage bootloaders, organized by subsystem.

- [Device source](v3.4.7/device/) â€” presents the USB device to the PC.
- [Host source](v3.4.7/host/) â€” communicates with the attached peripheral.
- [Device bootloader](v3.4.7/device/bootloader/) and [host bootloader](v3.4.7/host/bootloader/).

The reconstruction starts from Ghidra decompilation and is reviewed against the original machine instructions. Functions retain native addresses and firmware-byte hashes alongside readable names, typed parameters, structs and `/* behavior */` comments. Each MCU's `include/types.h` contains recovered layouts and declarations. Corrections preserve native behavior, including its bugs and quirks.

### Rebuild and verification for v3.4.7

Applications, second-stage bootloaders and complete factory images have been rebuilt locally. Rebuilt images have different hashes from the published originals.

Original and rebuilt host/device pairs have been compared for USB HID forwarding and injection, API/UART commands, USB control and recovery, warm restarts and bootloader fallback. These results cover selected emulated scenarios.

The repository contains recovered source and headers. Build tools, emulators, binaries and detailed test evidence stay outside the published tree.
