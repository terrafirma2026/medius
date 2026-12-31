# Editing Medius K4 v3.6.2

Each board uses two ESP32-S3 chips. The **host** reads the attached peripheral. The **device** presents it to the PC. Start at [host app_main](host/src/startup/main.c) or [device app_main](device/src/startup/main.c). Both roles share the [second-stage bootloader source](boot-sdk/README.md).

## Set up once

Use Python 3.11 or newer and two Espressif Xtensa toolchains. In each installation, the root is the directory containing `bin` and `lib`. The exact build depends on both versions.

| Environment variable | Espressif build |
| --- | --- |
| `MEDIUS_XTENSA` | `esp-14.2.0_20260121` |
| `MEDIUS_XTENSA15` | `esp-15.2.0_20251204` |

The optional, untracked file `toolchains.local.json` in the repository root maps each Espressif build name to its installation directory. Environment variables take precedence. Standard installations under `IDF_TOOLS_PATH`, `~/.espressif` and `C:/Espressif` are discovered automatically. Set the two environment variables for other locations. Each compiler must have the ESP32-S3 configuration in its lib directory. Install the build dependencies from the repository root.

```sh
python -m pip install -r tools/requirements.txt
```

Python runs the build, compiles the fixed-layout C subset and packages the linked images. Application changes go in C. No original firmware files, prebuilt objects or network downloads are required during a build.

## Directory map

Each role has `src/` for existing code, `overrides/` for new replacements, and `app/` for exact-layout sources, indexes and linker data. The role's `ordinary.json` selects the integrated C implementations. Shared SDK inputs and compiler manifests are in [shared](shared/). The [tests](../tests/) run separately.

When moving edits from the previous layout, copy files from `firmware/v3.6.2/<role>/recovered/` into `firmware/<role>/src/` and from the old `application/` into `overrides/`. Use `tools/` for scripts. The three root build commands are unchanged.

## Choose a build

**Stock** reproduces the original six images with `Release.cmd` in a clean source tree. Keep a clean copy for release checks. The release compiler rejects changes to indexed source.

**Ordinary C** uses `Ordinary.cmd` to build the [host profile](host/ordinary.json) and [device profile](device/ordinary.json) together. Each profile maps an original address to a file and function. The same project still supports `Build.cmd` for an isolated edit or group test. Each command builds from source and writes to its own output directory.

| Role | Profile entries | Already GCC in Stock | Additional C entries | Xtensa | C++ ABI | Fixed-register bodies in Ordinary C |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| Host | 519 | 1 | 518 | 48 | 0 | 0 |
| Device | 1,318 | 9 | 1,309 | 49 | 2 | 0 |
| Total | 1,837 | 10 | 1,827 | 97 | 2 | 0 |

The development build has 4,604 public C entries across both chips. Of these, 2,777 were already compiled from C in Stock. The profiles select an alternative C definition for ten of those and add 1,827 C implementations. The other 99 of 4,703 public entries are processor and C++ runtime boundaries.

The 1,926 original fixed-register bodies and their layouts live in each role's `app/registers/stock/`. Stock and the selective build use those files. The Ordinary C build can run with both directories removed. The common layout reserves public addresses and spans. The linker inserts the replacement IRAM code or a transfer to code in flash. Unclaimed bytes within these slots are zero. The per-role `app/ordinary_calls.json` records direct IRAM calls. The original layout, ESP32-S3 peripherals, ROM addresses and ABI still constrain edits.

For a change, start in the role's `src/` directory. Look up the active selection by address in `ordinary.json`. If you change a shared header, rebuild both roles. The host [control transfer state machine](host/src/usb/transaction.h) serves both the [capture probe](host/src/usb/probe_completion.c) and [forwarded pipes](host/src/usb/complete_pipe.c). The [calibration worker](host/src/enumeration/calibration_worker.c) manages measurement sessions and delivery. The device [controller code](device/src/controller/) translates input and updates reports.

Run `python -B tools/check_ordinary.py` after a clean Ordinary C build to check both application and bootloader ELFs, binary segments, partition layout, all selected entry points and the SDK flash reservations. The checker expects the default profile. Add `--stock out/stock` to check all recorded direct, ROM and flash calls against the pinned release after running `Release.cmd`. Use `python -B tools/test_ordinary.py` for layout boundaries and selection conflicts. Run `python3 -B tools/check_records.py` under Linux or WSL for the C tests, including motion state, retained diagnostics, firmware labels and simulated host recovery and frame timing. The tests use reserved address ranges in a separate process. See the accompanying recovery tracker for individual observations and gaps in emulator coverage. The local emulator and its hardware models are separate from this source package.

The capability queries for the device live in [capabilities.c](device/src/protocol/capabilities.c). They read the existing HID records, active USB configuration and gamepad timing state. [Activity checks](device/src/hid/activity.c) run in internal RAM. [Descriptor lookups](device/src/hid/lookups.c) handle report records and endpoint lists. The [host index](host/README.md) links to the selected motion and USB routines under `src/legacy/`. These use the current v3.6.2 addresses. Older addresses in their review comments describe the earlier source.

### ESP32-S3 and exception runtime boundaries

The [host](host/app/xtensa/index.json) and [device](device/app/xtensa/index.json) indexes list each processor routine, its address, purpose and byte checks. These include register-window exceptions, interrupt entry and return, and scheduler context transitions. Thirteen internal branch continuations retain their original incoming register conventions. They are counted separately from public functions. The device [exception wrappers](device/app/xtensa/exception_abi.cpp) use C++ exception handling. The [ABI builder](../tools/exception_abi.py) preserves the layout assumed by the unwinder. Keep these runtime interfaces intact when changing application features.

Some C functions need individual processor instructions. The [host square root](host/src/runtime/square_root.c) uses S3 floating-point operations, the [memory protection setup](host/src/platform/memory_protection.c) accesses external registers and the probe reads the cycle counter. The USB interrupt paths must remain callable with the flash cache disabled.

The host [float rounding routines](host/src/runtime/float_rounding.c) use Xtensa floating-point control and status registers to preserve the caller’s environment. An explicit product rounding step in the motion filter prevents a fused multiply-add from changing the low bits. [Host transfer timing](host/src/usb/pending_transfers.c), [USB control timing](device/src/usb/control_cycle_wait.c) and [device delays](device/src/platform/cycle_delay.c) read the hardware cycle counter. The [device memory protection code](device/src/platform/cache_preload.c) uses Xtensa instructions for region configuration. Keep those operations local to their platform routines. The emulated comparisons do not establish hardware timing or cover all peripheral states.

## Make a first change

1. Open [Medius.code-workspace](../Medius.code-workspace) with VS Code. The workspace opens the firmware, tests and tools. Use **Ctrl+Shift+B** to build both chips.
2. Copy [examples/version.c](examples/version.c) to `device/overrides/version.c`. Set the C string to a label of up to 32 bytes. The example substitutes the text returned by the version query.
3. Run `.\Ordinary.cmd` from the repository root. The build prints the original address and the linked address for `query_copy_version_text`. The response now uses your label. Remove the copy when finished.

For a direct edit, change the body of `query_copy_version_text` in [queries.c](device/src/protocol/queries.c) instead. Keep its signature. Select one implementation for each address. A version label changes only the query response.

| From the repository root | Result |
| --- | --- |
| `.\Ordinary.cmd` | Combined development pair in `out/ordinary` |
| `.\Build.cmd` | Updated applications, bootloaders and factory images for both chips in `out/updated` |
| `.\Build.cmd --role device` | Device only |
| `.\Build.cmd --role host --use app_main` | Host with the reconstructed ordinary C entry point explicitly selected |
| `.\Release.cmd` | Stock images in `out/stock`, checked against the v3.6.2 release |

Each output tree has separate `host` and `device` directories. Each contains `app.bin`, `bootloader.bin` and `factory.bin`, along with ELF files, link maps and intermediate files. Check that the build finished successfully before using any output. Keep a matching pair of firmware versions. A factory image includes the partition table and blank data areas. Writing a factory image can erase saved settings.

### CMake and command-line builds

With CMake 3.20 or newer and Ninja, run these commands from the repository root. Other targets include `host_update`, `device_update` and `bootloaders`.

```sh
cmake -S . -B out -G Ninja
cmake --build out --target ordinary
cmake --build out --target update
cmake --build out --target stock
```

The same builds can be run directly.

```sh
python -B tools/build.py --ordinary --out out/ordinary
python -B tools/build.py --editable --out out/updated
python -B tools/build.py --out out/stock
```

## Which source is active?

Browse the [host application](host/README.md) and [device application](device/README.md) by subsystem. Click any function to see its editable definition and use the last column to find its stock implementation.

[Host functions](host/app/functions.csv) and [device functions](device/app/functions.csv) list each original address, its symbol, the compiler in `linked_from`, and the file in `native_source`. File paths start in the directory that contains each index.

| MCU | Application functions built by GCC | Application functions in register C | Total application functions | Bootloader functions built by GCC |
| --- | ---: | ---: | ---: | ---: |
| Host | 1,175 | 566 | 1,741 | 118 |
| Device | 1,602 | 1,360 | 2,962 | 119 |

- **Ordinary application C** lives under [host/src](host/src/) and [device/src](device/src/). Indexed function edits are selected in the editable build. Each role's `app/sources.json` lists the indexed files and functions. Use `--role host` or `--role device` with `--use NAME` to select an implementation explicitly. Repeat `--use` for multiple functions. A changed helper or header may require explicit selection of the functions that depend on it.
- **New application code** can go in [host/overrides](host/overrides/) or [device/overrides](device/overrides/). Use an existing public function name and calling convention. Check [host exports](host/app/exports.json) or [device exports](device/app/exports.json) for the available names. Make private helpers static. Use const lookup tables, the existing RAM layout or the heap. The added code has no separate startup routine for new mutable globals.
- **Exact GCC sources** include ESP-IDF and library code, files in `app/c`, and selected recovered functions. The [host](host/src/matched/) and [device](device/src/matched/) matched folders contain routines shared by the stock and editable builds. Build manifests fix their sections, literal pools and addresses. Use an application replacement for changes that would exceed the original layout.
- **Register C** in [host/app/registers](host/app/registers/) and [device/app/registers](device/app/registers/) retains Xtensa registers, hardware operations and explicit branches. GCC checks syntax. The included compiler translates those expressions using the instruction widths and labels in the layout files. Edits here must fit the original slots. The compiler rejects unsupported operations. The layout and register declarations describe the target.
- **Reference material** under `src/decompiled` and the earlier host `src/capture` model is for inspection. Some inferred types and names are uncertain. The optional `--all-c` archives include these alternative translations. Those archives are separate from the linked images.

Defaults in the profiles yield to explicit `--use` choices, body edits and new implementations in `overrides/` at the same address. Conflicting user selections are rejected. Each selected implementation is checked against the linked ELF. For a deliberate change, expect binary differences and test the changed behavior separately.

## Layout limits

The two ESP32-S3 flash windows share page mappings. The development linker keeps the original IROM addresses, places excess text in the instruction alias following DROM constants and grows the DROM payload in 64 KiB increments when needed. The extended layout preserves the IROM file offset modulo the page size. It binds the single shared reservation used by SDK startup and MMU initialization to the new end. Separate thread-local data addresses retain their original values. A short entry can jump through a relay in the original IROM tail. When the tail is out of range, a short entry can jump to an aligned 16-byte block in a detached flash slot. The first 16 bytes of the owner remain reserved for its own transfer. The verifier follows both hops. The clean profile check accounts for the location and padding of every embedded relay in the final ELF. The `embedded_flash_relays` field maps each public address to its relay. The application must still fit the original OTA partition.

The editable build preserves existing function addresses. It links selected implementations into spare executable space and redirects calls at the original entries. The linker checks the available space. Cache-independent IRAM routines must stay in IRAM. Short or shared entries may lack space for a jump. A replacement can require additional symbol bindings if it introduces calls outside the known ABI. Keep the original function signature and data structure layouts.

An unmodified stock build checks both apps, both bootloaders and both factory images byte for byte. A functional edit is expected to change the corresponding firmware. Matching release bytes establishes the stock output. It cannot validate the behavior of an edited build. The original project files, comments and symbol names were not available.

## Recovery coverage and tests

The counts cover distinct entry addresses. The development build compiles the first two numeric columns as C. It isolates the final group in each role's `app/xtensa/` folder. Every entry also has a Stock implementation.

| Application | GCC in Stock | Additional Ordinary C | Processor or exception ABI | Total |
| --- | ---: | ---: | ---: | ---: |
| Host | 1,175 | 518 | 48 | 1,741 |
| Device | 1,602 | 1,309 | 51 | 2,962 |
| Both | 2,777 | 1,827 | 99 | 4,703 |

Use the active `ordinary.json` profile when selecting code to edit. A Ghidra translation is a reference and may have incorrect arguments, types or control flow. The separate inspection archives produce diagnostic warnings. They are excluded from both normal builds.

The editable index covers 1,019 host and 1,901 device addresses including alternatives to Stock GCC code. To select one of several translations, give the path relative to the role's recovered directory, for example `Build.cmd --role device --use matched/core/native/records.c:copy_text_128`. The build reports selected names and checks each changed entry in the linked ELF. An index entry does not guarantee the replacement will fit or cover every device state.

### Ordinary C recovery pilot

Run `python -B tools/check_pilot.py` at the repository root. This builds a separate pair in `out/pilot`, checks the four host and ten device selections against the [manifest](../tests/pilot.json), and verifies the link maps and all six image digests against the tested editable pair. Use `--check-only` to verify an existing pilot build. These hashes describe the paired emulator inputs. Use the release build for stock hashes.

The paired emulator ran both gamepad speeds, the numbered full-speed gamepad, and both speeds for keyboard and mouse. USB reports, query replies and LED results matched stock for those scenarios. The label example separately returned `Medius-Edit`. These checks cover observed outputs. They leave timing, internal states, failure paths and hardware behavior open.

The stock build now compiles [host_write_status_pair](host/src/streaming/host_records.c) and [hid_pack_interface_event](device/src/hid/report_fields.c) with GCC. Both retain the original bytes. The other twelve pilot entries still use fixed-register C in stock.

Use the same command with `--group usb`, `--group reports`, `--group startup` or `--group state` to build one of the [four follow-up pairs](../tests/groups.json). These cover 193 additional flash entries in separate linked images. The groups test combinations of replacements, including split functions and shared strings. Each group uses its own output directory under `out`. A digest mismatch after a deliberate edit is expected.

### Placement and processor limits

Individual builds of the next 583 addresses tested 605 named choices. At least one choice linked for 442 addresses, including 71 in IRAM. The 141 addresses that failed in that early test were all in IRAM. The combined profile now places their replacements or isolates the processor entry. A successful link alone does not establish correct behavior.

Use `python -B tools/check_pilot.py --group iram` to build and verify 16 host and 41 device replacements together. Seven paired emulator scenarios matched stock USB, query and LED results. Traces reached 27 of those 57 replacements. The other 30 were absent from those traces.

For IRAM, the editor checks the original ranges, entry alignment and available space. It can span private zero padding of up to three bytes between ranges if the original layout confirms the gap. Recovered IRAM entries compile separately to avoid sharing a flash helper. Most include explicit memory barriers. The source index sets `serialize_volatile` on `hid/report_state.c` so GCC also preserves the stock barrier before its atomic load. The editor accepts a direct windowed call when the original caller contains the same direct IRAM target. The Ordinary C profile also supports the specific distant targets below. Only the reviewed callback sources below may supply indirect calls. For isolated edits, each literal load must resolve to a reachable, identical word in an existing IRAM pool. The linker adjusts ELF relocation addends for shared words, and the final ELF check decodes the calls and loads to confirm their destinations. The checks do not prove cache independence of pointers supplied at runtime or of an imported function's entire call tree.

On each chip the parser, dispatch function, publisher and deferred interrupt handler use five indirect calls. Each transmit worker calls the fast frame provider and checks admission for ISO, normal and bulk traffic. Stock has three separate admission call sites. GCC uses one in the queue loop. The device control receiver similarly shares one call between two activity notifications. It also calls the first-frame hook, frame handler and empty-queue hook. The checker verifies 123 Stock callback sites across both images and follows the corresponding calls in the linked C. The [callback checker](../tools/callbacks.py) follows the linked instructions and requires all incoming paths to agree on the source of each handler. It checks the parser field, designated DRAM cells, operation tables and specific fields of callback arguments. Run the slot check with `--stock` to repeat this analysis against the original instructions. Runtime registration still determines the actual handler and its suitability during cache outages.

Nine RTOS workers have no return instruction. Their terminal jumps must stay inside their respective functions. The checker follows hardware loop back edges when checking callback sources. The `iram_inline` flag in a function's source record tells GCC to inline local helpers for that IRAM compilation only. The selected USB entries also inline their shared register accessors. Unindexed calls into flash fail verification.

For selected Ordinary C entries, `app/ordinary_rom_calls.json` records a second form of call. The Stock check decodes adjacent `L32R a8` and `CALLX8 a8` instructions in the same block and reads the ROM address from the pinned release. The linker allows only the named memory, clock, interrupt-clear and division routines used by that caller. GCC generates direct calls. ROM is beyond their reach, so the linker changes just those relocation addends to call a shared internal relay. Each relay contains a four-byte address and two Xtensa instructions, `L32R a9` and `JX a9`. This keeps the return address in a8 and postpones register window rotation until the ROM routine enters. The checker follows the final call, verifies both instructions and the ROM word, and checks slot ownership. Run `python -B tools/test_iram.py` to test malformed relays and layout errors.

The [host](host/app/ordinary_flash_calls.json) and [device](device/app/ordinary_flash_calls.json) flash call indexes record only adjacent literal loads and windowed calls in the same Stock block. There are 275 such sites in 65 functions. The linker binds those calls to the original public entry through an internal relay. Both the original and replacement paths require the flash cache for those calls. Maintain the same execution context when editing. Internal placement alone cannot guarantee availability during cache outages.

The [ordered request queue](host/src/protocol/ordered_queue.c) holds up to 32 requests. When full, it can discard a redundant power operation, discard operations preceding an epoch marker or replace an earlier request. The [host command handlers](host/src/protocol/ordered_commands.c) track interface changes, publish clone requests and handle configuration and endpoint halt commands. The emulator checks 262,144 combinations of request codes and arguments, sixteen complete queue states and the interface eviction policy.

The host and device link dispatchers reference eight strings in DRAM. Their public addresses, original literal loads and complete contents are checked in both images when using `--stock`. The control dispatcher derives movement field lengths from the selector so the dispatch loop can run without the original offset table in flash.

The two UART timeout messages and the four-byte fallback USB language descriptor use their original DROM addresses. The USB FIFO masks resemble DROM pointers numerically. The verifier checks their exact caller and requires the first use of the loaded word to be a bitwise AND. Function pointers used by the host streams and the device policy table retain their original public entry addresses. Check these operands against the release with the slot check and its `--stock` option.

The [device settings API](device/src/storage/api.c) uses numeric IDs from the [registry](device/src/storage/registry.c). The [partition manager](device/src/storage/manager.c) owns the open stores and [handle objects](device/src/storage/handles.c). See [nvs.h](device/src/storage/nvs.h) for the 3.6.2 offsets. The byte at offset 18 enables purging and offset 19 marks a valid handle. The [page index](device/src/storage/page_index.c) stores 24-bit lookup hints and the [page I/O code](device/src/storage/page_io.c) writes records and two-bit slot states. The [record routines](device/src/storage/page_records.c) validate headers, write fixed and variable data, copy records and purge damaged spans. The [lookup routines](device/src/storage/page_record_lookup.c) search by key or cursor, check lengths and compare payload chunks. [Store initialization](device/src/storage/store_init.c) reconstructs namespace IDs. [Namespace iteration](device/src/storage/store_names.c), [store lookup](device/src/storage/store_lookup.c) and [page allocation](device/src/storage/store_pages.c) now run in C. The [startup scan](device/src/storage/page_mount.c) rebuilds the slot table and removes incomplete writes. The [page manager](device/src/storage/page_manager_load.c) restores page order and resumes interrupted compaction. [Blob writes](device/src/storage/blob_write.c) commit a new generation by writing the index last. [Reads and comparisons](device/src/storage/blob_access.c) follow that index across pages. [Recovery](device/src/storage/blob_recovery.c) removes incomplete indexes and unreferenced chunks. All 104 settings entries from the original register worklist now build in C. They still call SDK services, including allocation and flash I/O.

The runtime profile includes [device allocation, exception state and type matching](device/src/runtime/exceptions.c) and the [host personality wrapper](host/src/runtime/exceptions.c). Both images abort on requests to unwind through that wrapper. The original three zero bytes after each fatal wrapper encode the Xtensa illegal instruction and remain outside the declared function range. The device nothrow allocator and termination handler still include exception landing code outside their primary ranges. They remain in the fixed implementation.

Ordinary C keeps individual Xtensa operations where the C language cannot express the required effect. The recovered `legacy/rtos/_frxt_setup_switch.c` reads the core identifier. The `legacy/platform/xt_ints_on.c` and `xt_ints_off.c` functions exchange and synchronize the interrupt-enable register. The host [region access helper](host/src/legacy/memory/mpu_hal_set_region_access.c) uses the processor's translation instructions. These use compiler-selected operands. Keep these operations and the explicit memory barriers when editing the surrounding C.

Four host dot product routines replace S3 vector instructions with signed scalar loops. The original function index includes only the entry instruction for each. The IRAM checker verifies the complete extents separately, including their returns. Check cycle budgets on hardware before relying on the scalar versions in a timing-sensitive path. On each chip the stack failure handler calls the original abort function with its RAM message. The adjacent illegal instruction remains outside the replaced span.

The Ordinary C linker can share the private space of 562 replaced IRAM entries. It tries several best-fit layouts, preferring fewer entry jumps. It never borrows memory between spans. Each public entry contains its GCC function or a direct three-byte jump to an aligned GCC function in another span. The jump uses no registers before the windowed function prologue. A call from another selected C body may link directly to the moved implementation. Each original direct call destination is still checked. New literal words can use free aligned space before their first consumer. The checker decodes final transfers and loads, accounts for every function, jump, ROM relay and literal, and rejects overlapping claims or nonzero unused bytes. A placement failure can mean the search found no arrangement within its heuristics. It does not prove the image cannot fit.

### Direct comparisons of linked functions

Run the [four comparison batches](../tests/comparison/README.md) with the default Stock and Ordinary C builds. They exercise 468 device and 148 host functions in 1,873 paired cases. These samples include error paths and controlled services. Hardware timing, task stack margins and physical disconnect behavior remain open.

### Offline entry tests

Run `python -B tools/build_vectors.py --out out/vectors` in a clean checkout with a fresh destination. The script copies the sources and replaces only the test applications' startup entry in the selective build. It repeats that edit with the Ordinary C profile. The test applications call firmware functions at public addresses. These temporary images run in QEMU only and must never be flashed. They use simulated retained memory and descriptor globals and finish without starting the normal services.

On Linux or WSL with the separate ESP32-S3 emulator, run `python3 -B tools/check_vectors.py --out out/vectors --qemu PATH_TO_QEMU --bios BIOS_DIRECTORY`. The checker saves four UART logs and compares complete result vectors for motion state, retained records, USB policy, endpoints, malformed descriptors, queue insertion, polling rates, input activity, motion accumulation, framing, split packets, bad CRCs, dispatch, ring admission, deferred delivery and missing transmit queues. The runtime fixtures check handler state, object allocation and deletion, type searches, interrupted catches, and rejected host operations. The transmit tests create FreeRTOS queues and binary semaphores on both chips. They check all three lanes, maximum and oversized frames, full queues, completion and timeout. The host tests check credit merging and transfer admission. The device tests check invalid endpoint requests, simulated FIFO assignments, interrupt flags, timing and the language descriptor fallback. The link dispatcher cases check partial and mismatched status messages, the deferred query queue, snapshot keys, decreasing host counters and bounded retention of panic text. The device storage fixture uses a fresh temporary flash file for every QEMU boot. It checks the settings API, namespace access, handle lifetime, short reads, type errors, iteration and persistence across a store reload. The blob tests span two pages, check generation replacement and compare the contents after reopening. They also leave a chunk without an index, a mismatched index, a partly written slot and an unfinished page move. The namespace tests check a second ID, remounting a store, filtered iteration, an exhausted ID table, spare page activation and rejection of compaction on an uninitialized page. The record tests cover short reads, mismatched types and lengths, a multi-slot payload, lookup by chunk, copying to a second page and a checksum failure triggered by zeroing one payload slot. The page tests check index block rollover, record state transitions, the last slot, and failure handling when a partition rejects the supplied offset. These tests exercise individual functions. Use the separate paired scenarios for integration and timing.

Run `python -B tools/test_iram.py` to exercise the placement checks, including invalid padding, shared labels and inconsistent reference data. Use `--group records` with the pilot checker to select both new [report state routines](device/src/hid/report_state.c) in a separate device build. Both also compile to the exact release bytes with GCC in the stock build.

Use `--group dispatch` to verify six more device entries together. The [standalone tests](../tests/device_dispatch.c) cover group priority, flag combinations, argument forwarding, first-match lookup and the endpoint interrupt mask. Run `python3 -B tools/check_records.py` from Linux or WSL. The test captures the write to simulated memory. It cannot measure USB hardware timing or the peripheral's response to a write.

All six entries also match the original bytes in stock builds. The seven paired emulator scenarios matched the stock outputs and reached four of these six functions. That scenario set did not reach the configuration forwarder or override query.

Once a helper moves to GCC, the editor reads its original direct IRAM call destinations from the stock helper bindings. A RAM symbol must also match the original helper's literal value, have no displacement and resolve to internal data RAM. The editor verifies the final load against the existing literal pool. The [endpoint handler](device/src/usb/ep0_pending.c) uses `iram_o2` and `serialize_volatile` to preserve the two memory barriers and fit its 37-byte slot. The group query uses compiler serialization as well.

The Xtensa window vectors at `0x40374000` through `0x40374140` include six spill and refill handlers on each chip. They access the interrupted register window and use special return instructions. The alloca exception handler changes window state and dispatches to a refill handler. The context save and restore pair on each chip handles live registers, the shift register and hardware loop state. Ordinary C function calls cannot express this entry and return convention directly. These 18 entries use isolated assembly in Ordinary C. See the [host index](host/app/xtensa/index.json) and [device index](device/app/xtensa/index.json).

### Check an untouched tree

Run the stock and editable builds in a fresh checkout. Compare the app, bootloader and factory files under `out/stock` and `out/updated` for each role. The stock build checks embedded v3.6.2 digests automatically. For an independent ELF and partition check, place the four original files `medius_host.bin`, `medius_device.bin`, `medius_host-factory.bin` and `medius_device-factory.bin` in a separate folder. Use its path in place of `original`.

```sh
python -B tools/verify_release.py --original original --build out/stock --exact --report out/verification.json
```

### Test the recovered records

Run `python3 -B tools/check_records.py` from the repository root on Linux or WSL to run both record tests. The [report state test](../tests/report_state.c) checks the acquire load, all 32 individual bits and 262,144 classification cases using the classifier definition from the stock C source.

The [Linux test](../tests/recovered_records.c) uses private memory to model the firmware data addresses. It checks the host CRC, activity flags, status word, retained fault text and checksum, interface events, controller flags and record limits. It covers all 65,536 status byte pairs, each byte of the controller field block and all 65,536 queue position and end combinations. Run from the repository root with GCC on Linux or WSL.

```sh
mkdir -p out
gcc -std=c11 -O2 -Wall -Wextra -Werror -fno-strict-aliasing tests/recovered_records.c -o out/test_records
./out/test_records
```

Paired ESP32-S3 QEMU tests used a separate local emulator with simulated USB peripherals. The source bundle includes the firmware build tools and standalone tests. It does not include that emulator. Physical devices and vendor-specific controllers remain unverified.
