# Medius K4 v3.6.2 bootloaders

Each second-stage bootloader builds directly from Espressif ESP-IDF v6.1 C sources. The SDK contains inline Xtensa instructions for processor-specific operations. The linker resolves ESP32-S3 ROM symbols with the SDK address files. The build takes no precompiled objects, firmware images or assembly listings as inputs.

## Rebuild from the repository root

Use Espressif GCC `esp-15.2.0_20251204` with its `xtensa-esp32s3-elf-` tools, Python 3.10 or later and `pyelftools`. Set `MEDIUS_XTENSA15` to the toolchain root or pass `--toolchain` with its root or bin directory.

```sh
python -B tools/boot-sdk/build.py --out build/boot
```

The default build checks all 119 device and 118 host functions against the native addresses, lengths and SHA-256 hashes in `device.json` and `host.json`. It also checks both complete ESP image hashes. Each role gets a `bootloader.elf`, `bootloader.bin` and `bootloader.map` under the selected output directory. The `name` field records the earlier reconstruction label. The `sdk_symbol` field gives the linked SDK symbol. The manifests describe the unmodified release.

## Edit and rebuild

The entry point is `idf/components/bootloader/subproject/main/bootloader_start.c`. Common code in `idf/` is shared between both roles. The device disables the console and the host uses UART0. Each role has its own build configuration and linker scripts under `config/`. Use `--role device` or `--role host` for a single target.

```sh
python -B tools/boot-sdk/build.py --editable --role host --out build/changed
```

Editable mode accepts changed symbol addresses and image hashes. It creates a fresh image with the linked entry point, checksum and SHA-256 digest. The build still checks segment boundaries, unresolved references and the partition-table limit. Output is a standalone bootloader. The command leaves factory images and hardware untouched. Source changes may need further SDK files if they introduce new dependencies.

The C files come from the matching public SDK revision. Original project settings were reconstructed from the firmware. In particular, retain `-gdwarf-4 -ggdb` for exact output because they affect Xtensa instruction alignment here. The linker configuration uses separate ELF program headers for zero-initialized storage and the three ESP image regions, with word-aligned text ends.
