# Medius K4 · v3.6.2

**Both builds recompile the firmware from source.** Run `Release.cmd` for a byte-exact copy of the original release or `Ordinary.cmd` to edit features in C and rebuild both ESP32-S3 applications. The host reads the attached peripheral. The device presents it to the PC.

| Goal | Run from the repo root | Output |
| --- | --- | --- |
| Edit the firmware in C | `Ordinary.cmd` | `out/ordinary/` |
| Reproduce the original release | `Release.cmd` | `out/stock/` |
| Test individual replacements in the original layout | `Build.cmd` | `out/updated/` |

[Build and edit](#build-and-edit) · [Byte comparison](#byte-comparison) · [Verification](#verification)

## Folder structure

```text
Medius/
├── firmware/
│   ├── host/
│   │   ├── src/          ← Edit host C here
│   │   ├── overrides/    ← Drop-in replacements
│   │   ├── app/          ← Fixed-layout code and function index
│   │   ├── bootloader/
│   │   └── ordinary.json ← Active host functions
│   ├── device/
│   │   ├── src/          ← Edit device C here
│   │   ├── overrides/    ← Drop-in replacements
│   │   ├── app/          ← Fixed-layout code and function index
│   │   ├── bootloader/
│   │   └── ordinary.json ← Active device functions
│   ├── shared/           ← SDK, libraries and compiler inputs
│   ├── boot-sdk/         ← Shared bootloader sources
│   └── examples/         ← Sample version response
├── tools/                ← Build, link and package the firmware
├── tests/                ← Test fixtures and comparisons
├── archive/              ← v3.4.7 and v3.5.0 in the Git checkout
├── Ordinary.cmd
├── Release.cmd
├── Build.cmd
└── README.md
```

## Build and edit

Install Python 3.11+ and the [two pinned Espressif toolchains](firmware/README.md#set-up-once). Run these commands in PowerShell from a clean checkout.

```powershell
python -m pip install -r tools/requirements.txt
.\Release.cmd
.\Ordinary.cmd
```

Each build writes separate `host/` and `device/` folders. The application is `app.bin`. The complete `factory.bin` includes the bootloader, partition table and application. In VS Code, open [Medius.code-workspace](Medius.code-workspace) and press **Ctrl+Shift+B** to build Ordinary C.

### Try a first change

1. Copy [version.c](firmware/examples/version.c) into [firmware/device/overrides/](firmware/device/overrides/). The example replaces `query_copy_version_text`.
2. Change `"Medius-Edit"` to a label up to 32 bytes long.
3. Run `.\Ordinary.cmd`. The build prints the replacement's linked address. The device application in `out/ordinary/device/app.bin` now uses your label in its version reply.

Remove the example copy and rebuild to undo the change. For a permanent edit, change the existing function in [queries.c](firmware/device/src/protocol/queries.c). Keep one implementation per address.

| Where to work | Host | Device |
| --- | --- | --- |
| Startup | [main.c](firmware/host/src/startup/main.c) | [main.c](firmware/device/src/startup/main.c) |
| USB | [Attached peripheral](firmware/host/src/usb/) | [PC interface](firmware/device/src/usb/) |
| Chip-to-chip communication | [Transport](firmware/host/src/transport/) | [Transport](firmware/device/src/transport/) |
| Active C selections | [Host profile](firmware/host/ordinary.json) | [Device profile](firmware/device/ordinary.json) |
| Function index | [Host functions](firmware/host/README.md) | [Device functions](firmware/device/README.md) |

For controller input, see [gamepad reports](firmware/device/src/gamepad/hid_reports.c) and the [HID parser](firmware/device/src/hid/). Keep the complete `firmware/` and `tools/` directories when moving the project. The compiler installations are external. Generated files under `out/` can be rebuilt.

## Byte comparison

**Both columns show files recompiled from source.** Each result compares the rebuilt file with the corresponding **original Medius v3.6.2 release file**. Identical means every byte matches.

| File | Byte-exact recompilation | Editable C recompilation |
| --- | --- | --- |
| **Build command** | `Release.cmd` | `Ordinary.cmd` |
| **Output folder** | `out/stock/` | `out/ordinary/` |
| `host/app.bin` | Identical | Different |
| `host/bootloader.bin` | Identical | Identical |
| `host/factory.bin` | Identical | Different |
| `device/app.bin` | Identical | Different |
| `device/bootloader.bin` | Identical | Identical |
| `device/factory.bin` | Identical | Different |
| **Matches to the original** | **6 of 6** | **2 of 6** |

**Left · Byte-exact recompilation.** Use this build to reproduce the factory release. GCC compiles 2,777 application functions. For the other 1,926, the build tools use explicit Xtensa registers and fixed layouts to preserve instruction widths and addresses. Both bootloaders also compile from source.

**Right · Editable C recompilation.** Use this build to change features in [host C](firmware/host/src/) or [device C](firmware/device/src/). Each chip’s `ordinary.json` selects the C functions. The linker preserves their public entry points while GCC chooses the instructions and registers. Even with no edits, both applications produce different bytes. Each factory image contains its application, so it changes too. Both bootloaders still match the originals.

The editable build compiles **4,604 of 4,703** public application entries from C. The remaining 97 Xtensa routines and two C++ exception handlers support the processor and runtime. Edits still need to fit the firmware memory layout and preserve calling conventions.

<details>
<summary>SHA-256 checksums for both recompilations</summary>

**Original release and byte-exact recompilation** · Each pair shares the same checksum.

```text
b57a2c5327d1e38204698abc6fe215bbeaa640b45ef825dffe492c69b349f1ed  host/app.bin
c69a72f02b49023a795f35ed83cf37b7c345d16982ecead8ec3fd750e2aa9117  host/bootloader.bin
3fc2d787d4e6a86dfcbde332298fb1385b234b82be514199b78d9c0e59f16a29  host/factory.bin
9aee0d9c9a780e8a26314fe9fe2cae078b738b3428ac4423bfeedb1a463a3db3  device/app.bin
d38d39b00926e6292e89a47e6e2dfac9a6e53c868ae82ffd193f7119f6f48844  device/bootloader.bin
44182957d081cd76db0a56952fbde6d464084df7716b7fcee1dba2cd2c6207f2  device/factory.bin
```

**Editable C recompilation** · Clean build before user edits.

```text
032cffdbe5950a368233c0c80ceb4795d957289e4ccdcf3d5d35bdb6c8a1bb04  host/app.bin
c69a72f02b49023a795f35ed83cf37b7c345d16982ecead8ec3fd750e2aa9117  host/bootloader.bin
42138b191ed46346ca9cda2e34542b4b15de12eaa581cee01aa03b0c139526cc  host/factory.bin
231306db017e448dc016ac563e1df91f44110e7ad8b8e875520cc81a1fc862d0  device/app.bin
d38d39b00926e6292e89a47e6e2dfac9a6e53c868ae82ffd193f7119f6f48844  device/bootloader.bin
acbfc5a5400ff37c64d5b041f2284f66eddeadf5718cc252cc82aecb199107e3  device/factory.bin
```

</details>

## Verification

Extract the six original Medius release files into `original/` at the repository root. After building both profiles from a clean checkout, run

```powershell
python -B tools/verify_release.py --original original --build out/stock --exact
python -B tools/verify_release.py --original original --build out/ordinary
python -B tools/check_ordinary.py --stock out/stock
```

The first command requires all six files to match. The second reports the editable build’s results under `matches_original` for each chip. The third checks the editable build’s layout, entry points and calls against the byte-exact build.

The [direct comparison suite](tests/comparison/README.md) matched **1,873 cases across 616 functions**. The [offline tests](tests/README.md) also passed 170 emulator test groups, 27 Python tests and five standalone C programs. The folder cleanup preserved all 24 generated binaries across the three build profiles. That comparison uses each profile's own earlier build as its reference.

These tests cover selected inputs. Physical USB timing, stack headroom and interrupt behavior still need ESP32-S3 hardware testing. See the [full build guide](firmware/README.md) for editing constraints and additional checks.
