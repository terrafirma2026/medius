/* Device app, drom_0, 0x3c050020..0x3c058d1b. */
.section .source.drom_0,"a",@progbits
    .long 0xabcd5432
    .zero 12
    .asciz "3.6.2"
    .zero 26
    .asciz "medius_device"
    .zero 50
    .long 0x312e3676
    .zero 28
    .long 0x368a6e28
    .long 0xc099c369
    .long 0x608e1e29
    .long 0xc9a4b716
    .long 0xa7e7e063
    .long 0x4ebb2e28
    .long 0xc9682388
    .long 0x17b2dc72
    .long 0x00c70000
    .long 0x00000310
    .zero 72
    .long 0x00000004
    .long monotonic_gettime
    .zero 8
    .long monotonic_getres
    .zero 4
    .long 0x00000001
    .long realtime_gettime
    .long realtime_settime
    .long realtime_adjtime
    .long realtime_getres
    .zero 4
    .long 0x7365002f
    .asciz "p_stdio"
    .asciz "E (%lu) %s: No primary console backend available\n"
    .asciz "/dev/console"
    .asciz "app_init"
    .asciz "I (%lu) %s: Application information:\n"
    .asciz "I (%lu) %s: Project name:     %s\n"
    .asciz "I (%lu) %s: App version:      %s\n"
    .asciz "I (%lu) %s: ELF file SHA256:  %s...\n"
    .asciz "I (%lu) %s: ESP-IDF:          %s\n"
    .asciz "(constraint ignored)"
    .asciz "efuse_init"
    .asciz "I (%lu) %s: Min chip rev:     v%d.%d\n"
    .asciz "I (%lu) %s: Max chip rev:     v%d.%d %s\n"
    .asciz "I (%lu) %s: Chip rev:         v%d.%d\n"
    .asciz "efuse"
    .asciz "E (%lu) %s: Range of data does not match the coding scheme\n"
    .asciz "W (%lu) %s: Octal flash chip is using but %s mode is selected, will automatically switch to Octal mode\n"
    .asciz "E (%lu) %s: Detected size(%dk) smaller than the size in the binary image header(%dk). Probe failed.\n"
    .asciz "W (%lu) %s: Detected size(%dk) larger than the size in the binary image header(%dk). Using the size in the binary image header.\n"
    .asciz "E (%lu) %s: %s(%d): 32bit address feature check failed\n"
    .asciz "flash_mmap"
    .asciz "E (%lu) %s: Address 0x%08x is out of range for 24bit flash mapping, see CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_QUAD_FLASH and CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_OCTAL_FLASH for more details\n"
    .long 0x58637069
    .long 0x75706300
    .asciz "_start"
    .asciz "I (%lu) %s: Pro cpu start user code\n"
    .asciz "I (%lu) %s: cpu freq: %d Hz\n"
    .asciz "I (%lu) %s: Multicore app\n"
    .asciz "E (%lu) %s: Running on single core variant of a chip, but app is built with multi-core support.\n"
    .asciz "E (%lu) %s: Check that CONFIG_FREERTOS_UNICORE is enabled in menuconfig\n"
    .asciz "E (%lu) %s: External RAM failed memory test!\n"
    .asciz "E (%lu) %s: Memprot feature locked after the system reset! Potential safety corruption, rebooting.\n"
    .asciz "E (%lu) %s: Failed to set Memprot feature (0x%08X: %s), rebooting.\n"
    .asciz "E (%lu) %s: Invalid app image header\n"
    .byte 0x63, 0x6c
    .long 0x2057006b
    .asciz "(%lu) %s: 32 kHz XTAL not found, switching to internal 150 kHz oscillator\n"
    .asciz "Dbus write to cache rejected"
    .asciz "Icache sync parameter configuration error"
    .asciz "Icache preload parameter configuration error"
    .asciz "Dcache sync parameter configuration error"
    .asciz "Dcache preload parameter configuration error"
    .asciz "Write back error occurred while dcache tries to write back to flash\r\nThe following backtrace may not indicate the code that caused Cache invalid access"
    .asciz "MMU entry fault error"
    .asciz "E (%lu) %s: init function %p has failed (0x%x), aborting\n"
    .asciz "Unknown"
    .asciz "Debug exception reason: "
    .asciz "SingleStep "
    .asciz "HwBreakpoint "
    .asciz "Watchpoint 1 triggered "
    .asciz "Watchpoint 0 triggered "
    .asciz "BREAK instr "
    .asciz "BREAKN instr "
    .asciz "DebugIntr "
    .asciz "Memory dump at 0x"
    .asciz ", error address: 0x"
    .asciz ", error size: 0x"
    .asciz "Cache disabled but cached memory region accessed"
    .asciz "Core "
    .asciz " register dump:"
    .asciz " was running in ISR context:\r\n"
    .asciz "EPC1    : 0x"
    .asciz "  EPC2    : 0x"
    .asciz "  EPC3    : 0x"
    .asciz "  EPC4    : 0x"
    .asciz "PC      "
    .asciz "PS      "
    .asciz "A0      "
    .asciz "A1      "
    .asciz "A2      "
    .asciz "A3      "
    .asciz "A4      "
    .asciz "A5      "
    .asciz "A6      "
    .asciz "A7      "
    .asciz "A8      "
    .asciz "A9      "
    .asciz "A10     "
    .asciz "A11     "
    .asciz "A12     "
    .asciz "A13     "
    .asciz "A14     "
    .asciz "A15     "
    .asciz "SAR     "
    .asciz "EXCCAUSE"
    .asciz "EXCVADDR"
    .asciz "LBEG    "
    .asciz "LEND    "
    .asciz "LCOUNT  "
    .asciz "Exception was unhandled."
    .asciz "Unknown reason"
    .asciz "Unhandled debug exception"
    .asciz "Double exception"
    .asciz "Unhandled kernel exception"
    .asciz "Coprocessor exception"
    .asciz "Interrupt wdt timeout on CPU0"
    .asciz "Interrupt wdt timeout on CPU1"
    .asciz "Cache error"
    .asciz "IllegalInstruction"
    .asciz "Syscall"
    .asciz "InstructionFetchError"
    .asciz "LoadStoreError"
    .asciz "Level1Interrupt"
    .asciz "Alloca"
    .asciz "IntegerDivideByZero"
    .asciz "PCValue"
    .asciz "Privileged"
    .asciz "LoadStoreAlignment"
    .asciz "InstrPDAddrError"
    .asciz "LoadStorePIFDataError"
    .asciz "InstrPIFAddrError"
    .asciz "LoadStorePIFAddrError"
    .asciz "InstTLBMiss"
    .asciz "InstTLBMultiHit"
    .asciz "InstFetchPrivilege"
    .asciz "InstrFetchProhibited"
    .asciz "LoadStoreTLBMiss"
    .asciz "LoadStoreTLBMultihit"
    .asciz "LoadStorePrivilege"
    .asciz "LoadProhibited"
    .asciz "StoreProhibited"
    .asciz "Cp0Dis"
    .asciz "Cp1Dis"
    .asciz "Cp2Dis"
    .asciz "Cp3Dis"
    .asciz "Cp4Dis"
    .asciz "Cp5Dis"
    .asciz "Cp6Dis"
    .asciz "Cp7Dis"
    .byte 0x3a, 0x30
    .long 0x30200078
    .asciz "x%08lX:0x%08lX"
    .byte 0x0d
    .long 0x420a0d0a
    .asciz "acktrace:"
    .asciz " |<-CORRUPTED"
    .asciz " |<-CONTINUES"
    .byte 0x0d, 0x0a
    .long 0x4e000a0d
    .asciz "o Name"
    .asciz "E (%lu) %s: %s(%d): Task snapshot alloc failed\n"
    .asciz "E (%lu) %s: %s(%d): IPC call failed\n"
    .asciz "DBG HLPR"
    .asciz "heap_init"
    .asciz "I (%lu) %s: Initializing. RAM available for dynamic allocation:\n"
    .asciz "I (%lu) %s: At %08X len %08X (%d KiB): %s\n"
    .byte 0x66
    .long 0x00656572
    .long 0x20702509
    .asciz "%s size: %x (%p)\n"
    .asciz "tlsf_add_pool: Memory must be aligned by %u bytes.\n"
    .asciz "tlsf_add_pool: Memory size must be between %u and %u bytes.\n"
    .asciz "tlsf_create: Memory must be aligned to %u bytes.\n"
    .asciz "memory_layout"
    .asciz "E (%lu) %s: SOC_RESERVE_MEMORY_REGION region range 0x%08x - 0x%08x overlaps with 0x%08x - 0x%08x\n"
    .byte 0x44, 0x52, 0x41
    .long 0x5053004d
    .long 0x4d415249
    .long 0x43545200
    .long 0x004d4152
    .asciz "intr_alloc"
    .asciz "E (%lu) %s: Invalid arguments: both shared_handle and name are set\n"
    .asciz "E (%lu) %s: No free interrupt inputs for %s interrupt (flags 0x%X)\n"
    .asciz "esp_clk_tree"
    .asciz "E (%lu) %s: %s(%d): unknown clk src\n"
    .asciz "E (%lu) %s: %s(%d): unknown precision\n"
    .asciz "E (%lu) %s: %s(%d): null pointer\n"
    .asciz "E (%lu) %s: %s(%d): freq shouldn't be 0, calibration failed\n"
    .asciz "sleep_gpio"
    .asciz "I (%lu) %s: Configure to isolate all GPIO pins in sleep state\n"
    .asciz "Enable"
    .asciz "Disable"
    .asciz "I (%lu) %s: %s automatic switching of GPIO sleep configuration\n"
    .asciz "rtcinit"
    .asciz "W (%lu) %s: o_code calibration fail\n\n"
    .asciz "Fatal error: Main I/D split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 I_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 I_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: DRAM0 D_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: DRAM0 D_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: DRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: DRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: DRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: DRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
    .asciz "Fatal error: IRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
    .asciz "Fatal error: DRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
    .asciz "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
    .asciz "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
    .asciz "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
    .asciz "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
    .asciz "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
    .asciz "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
    .asciz "sleep"
    .asciz "E (%lu) %s: Registered deepsleep callbacks exceeds MAX_DSLP_HOOKS\n"
    .asciz "W (%lu) %s: %s disabled multiple times!! (If this log appears only once after OTA upgrade, it can be ignored.)\n"
    .asciz "E (%lu) %s: Deep sleep requests are not allowed from tasks with stacks in PSRAM\n"
    .asciz "W (%lu) %s: RTC WDT is enabled and will not be reconfigured again!\n"
    .asciz "E (%lu) %s: Deep sleep request is rejected\n"
    .asciz "ESP_SLEEP_RTC_USE_RC_FAST_MODE"
    .asciz "ESP_SLEEP_DIG_USE_RC_FAST_MODE"
    .asciz "ESP_SLEEP_USE_ADC_TSEN_MONITOR_MODE"
    .asciz "ESP_SLEEP_ULTRA_LOW_MODE"
    .asciz "ESP_SLEEP_RTC_FAST_USE_XTAL_MODE"
    .asciz "ESP_SLEEP_DIG_USE_XTAL_MODE"
    .asciz "ESP_SLEEP_LP_USE_XTAL_MODE"
    .asciz "ESP_SLEEP_LP_USE_RC_FAST_MODE"
    .asciz "ESP_SLEEP_VBAT_POWER_DEEPSLEEP_MODE"
    .asciz "ENABLED"
    .asciz "DISABLED"
    .asciz "%s : %s (cnt = %ld)\n"
    .asciz "main_task"
    .asciz "I (%lu) %s: Started on CPU%d\n"
    .asciz "I (%lu) %s: Calling app_main()\n"
    .asciz "I (%lu) %s: Returned from app_main()\n"
    .long 0x6e69616d
    .long 0x4c444900
    .long 0x2a2a0045
    .asciz "*ERROR*** A stack overflow in task "
    .asciz " has been detected."
    .asciz "FreeRTOS"
    .asciz "E (%lu) %s: Fatal error: TLSP deletion callback at index %d overwritten with non-excutable pointer %p\n"
    .asciz "system_time"
    .asciz "W (%lu) %s: Register shutdown handler failed, err = 0x%x\n"
    .asciz "esp_timer_systimer"
    .asciz "E (%lu) %s: timer ISR is already initialized\n"
    .asciz "E (%lu) %s: esp_intr_alloc failed (0x%x)\n"
    .asciz "E (%lu) %s: Can not enable ISR (0x%0x)\n"
    .asciz "E (%lu) %s: PSRAM enabled but initialization failed. Bailing out.\n"
    .asciz "I (%lu) %s: Found %luMB PSRAM device\n"
    .asciz "I (%lu) %s: Speed: %dMHz\n"
    .asciz "E (%lu) %s: SPI SRAM memory test fail. %d/%d writes failed, first @ %X\n"
    .asciz "I (%lu) %s: SPI SRAM memory test OK\n"
    .asciz "W (%lu) %s: Virtual address not enough for PSRAM, map as much as we can. %dMB is mapped\n"
    .asciz "I (%lu) %s: Adding pool of %dK of PSRAM memory to heap allocator\n"
    .asciz "E (%lu) %s: External RAM could not be added to heap!\n"
    .asciz "E (%lu) %s: Failed to register PSRAM ISR!\n"
    .asciz "E (%lu) %s: Failed to initialize PSRAM MSPI memory barrier!\n"
    .byte 0x6e, 0x76
    .long 0x642f0073
    .asciz "ev/null"
    .asciz " unfed="
    .long 0x6564002c
    .long 0x00677562
    .long 0x6174003f
    .asciz "sk-wdt"
    .asciz "abort"
    .asciz "fault"
    .byte 0x20
    .long 0x006e7572
    .asciz " (PREVIOUS IMAGE: addresses are not this one's)"
    .asciz " (prev image)"
    .asciz " (no exception frame: watchdog or abort)"
    .asciz "PANIC was: int watchdog, core=%u pc=0x%08x%s"
    .asciz "PANIC was: task watchdog, core=%u%s,%.*s"
    .asciz "PANIC was: %s core=%u pc=0x%08x a0=0x%08x vaddr=0x%08x cause=%u%s"
    .asciz " <-0x%08x"
    .asciz "PANIC was: %s core=%u pc=0x%08x%s%s"
    .asciz "usbdev"
    .asciz "I (%lu) %s: %s: %d hid, mouse slot %d, kbd slot %d, media slot %d, %d secondary\n"
    .asciz "I (%lu) %s:   intf %u ep 0x%02X rpt %u\n"
    .asciz "W (%lu) %s: persist dropped: NVS refused it %u times running\n"
    .asciz "imperf"
    .byte 0x6f, 0x37
    .long 0x00626f00
    .long 0x6f00646f
    .long 0x396f0038
    .long 0x00736f00
    .long 0x6f00746f
    .long 0x616f0075
    .long 0x28204500
    .asciz "%lu) %s:   control ep %u: no memory for its relay; it answers nothing\n"
    .asciz "I (%lu) %s:   control ep %u mps %u\n"
    .asciz "a descriptor's length or type field was patched"
    .asciz "bMaxPacketSize0 was patched"
    .asciz "config descriptor does not parse as a clean chain (truncated or bad bLength)"
    .asciz "a configuration this device offers has a HID interface whose report descriptor was never captured"
    .asciz "config has an endpoint descriptor shorter than 7 bytes"
    .asciz "config has an endpoint address with reserved bits set"
    .asciz "config has an endpoint wMaxPacketSize >64, or 0 on interrupt or bulk (FS/dwc2 limit)"
    .asciz "config has an unsupported OUT endpoint (duplicate/over-cap)"
    .asciz "non-HID interface has an unrelayable endpoint (control/duplicate/over-cap)"
    .asciz "bad device/config"
    .asciz "bulk endpoint (relayed below the native rate)"
    .asciz "device declares %u configurations but only %u were captured"
    .asciz "endpoint %u: the box has 1 to %u"
    .asciz "isochronous endpoints need %u words of %u"
    .asciz "%u isochronous endpoints beside %u others at once: more than the host chip's %u channels carry"
    .asciz "isochronous packets of %u bytes in, %u out: more than the host chip holds"
    .asciz "%u isochronous IN endpoints: the box has %u"
    .asciz "report descriptor larger than the %u-byte capture cap"
    .asciz "over-capacity device (more than %d IN endpoints live at once, or more than %d HID interfaces, in any configuration it offers)"
    .asciz "interface %u carries %u endpoint descriptors, more than it declares"
    .asciz "intf %u missing report-desc"
    .asciz "W (%lu) %s: clone down\n"
    .asciz "W (%lu) %s: SET_CONFIGURATION reselected alt 0 on every interface\n"
    .asciz "refused"
    .asciz "no answer"
    .asciz "W (%lu) %s: ep halt %02x: real device %s\n"
    .asciz "W (%lu) %s: hid request %u: real device %s\n"
    .asciz "rptfast"
    .byte 0x74, 0x78
    .long 0x45006477
    .asciz " (%lu) %s: decide timer did not start\n"
    .byte 0x74
    .long 0x31740030
    .long 0x74737200
    .asciz "relay"
    .asciz "outfwd"
    .asciz "ctrlrly"
    .asciz "E (%lu) %s: control relay task did not start; relayed control requests go unanswered\n"
    .asciz "W (%lu) %s: no room for cfg %u intf %u report descriptor (%u B)\n"
    .asciz "I (%lu) %s: cfg %u intf %u report descriptor updated (%u B) without dropping the clone\n"
    .asciz "rebound"
    .asciz "bcdUSB >= 2.01 with no BOS"
    .asciz "an endpoint wMaxPacketSize is below the report it must carry"
    .asciz "HID wDescriptorLength no longer equals the served report descriptor"
    .asciz "refusing; opt into imperfect-clone to allow"
    .asciz "not cloning"
    .long 0x6b6c7562
    .long 0x746e6900
    .long 0x20450072
    .asciz "(%lu) %s: bad device/config (dev=%u cfg=%u) -> not cloning\n"
    .asciz "E (%lu) %s: clone not started: no RAM for its configurations (%u B)\n"
    .asciz "E (%lu) %s: clone not started: no RAM for its report descriptors (%u B)\n"
    .asciz "W (%lu) %s: config descriptors do not tile -> serving them at the rate the device declared\n"
    .asciz "E (%lu) %s: %s -> %s\n"
    .asciz "E (%lu) %s: descriptor patch refused (%s) -> cloning the device unpatched\n"
    .asciz "I (%lu) %s: clone active: VID=%04X PID=%04X cfg=%u ifs=%d fw=%s\n"
    .asciz "clone bound"
    .asciz "I (%lu) %s:   intf %u in ep 0x%02X rpt %u\n"
    .asciz "I (%lu) %s:   out ep 0x%02X\n"
    .asciz "I (%lu) %s:   vendor ep 0x%02X %s mps %u\n"
    .asciz "E (%lu) %s: clone not started: no RAM for its audio (%u free, %u in one block)\n"
    .asciz "E (%lu) %s: clone not started: no RAM for the USB controller (%u free, %u in one block)\n"
    .asciz "I (%lu) %s: usbd_initialize rc=%d, internal RAM %u free, %u in one block; DMA %u free, %u in one block\n"
    .asciz "Medius-%02X%02X"
    .asciz "W (%lu) %s: catch: no internal RAM for its queues (%u B)\n"
    .asciz "E (%lu) %s: %04X:%04X configuration of %u bytes, past the host chip's buffer -> not cloning\n"
    .asciz "E (%lu) %s: %04X:%04X hub with %u ports, past what the host chip holds -> not cloning\n"
    .asciz "E (%lu) %s: %04X:%04X configuration's tables need %u bytes, more than the host chip has free -> not cloning\n"
    .asciz "E (%lu) %s: %04X:%04X hub behind a hub -> not cloning\n"
    .asciz "usbd_ep0"
    .asciz "mbase"
    .asciz "%c%04x%04x"
    .asciz "bmpoku"
    .asciz "bstore"
    .asciz "W (%lu) %s: full: dropped what was learned of %04x:%04x\n"
    .asciz "W (%lu) %s: full: could not drop %04x:%04x\n"
    .asciz "W (%lu) %s: nvs_open w failed %d\n"
    .asciz "W (%lu) %s: persist FAILED for %04x:%04x: %d (not durable)\n"
    .asciz "W (%lu) %s: nvs wiped (init=%d erase=%d)\n"
    .asciz "W (%lu) %s: nvs init %d -> persistence disabled\n"
    .asciz "bmpok"
    .asciz "W (%lu) %s: stamp persist FAILED for %04x:%04x: %d\n"
    .asciz "W (%lu) %s: nvs erased (%d)\n"
    .asciz "W (%lu) %s: flag '%s' persist FAILED: %d\n"
    .asciz "W (%lu) %s: u16 '%s' persist FAILED: %d\n"
    .asciz "W (%lu) %s: str '%s' persist FAILED: %d\n"
    .asciz "W (%lu) %s: patches persist FAILED for %04x:%04x: %d\n"
    .asciz "%c (%lu) %s: %s"
    .asciz "%lu lines not kept"
    .byte 0x6c
    .long 0x2000676f
    .long 0x6e00207c
    .long 0x00656e6f
    .asciz "psram"
    .asciz "internal"
    .asciz "medius device %s starting, reset=%d%s%s"
    .asciz "I (%lu) %s: %s\n"
    .asciz "I (%lu) %s: psram: %u bytes, clip ring %u (%s)\n"
    .asciz "W (%lu) %s: psram: none (err 0x%x), clip ring %u (%s)\n"
    .asciz "I (%lu) %s: re-attach identical (unchanged)\n"
    .asciz "E (%lu) %s: snapshot missing device/config\n"
    .asciz "the clone cannot start"
    .asciz "W (%lu) %s: %04x:%04x: not kept in flash, so asked again after a restart\n"
    .asciz "W (%lu) %s: unaligned USB transfer bounced (%u so far, last ep=%02x ptr=0x%08x len=%u)\n"
    .asciz "I (%lu) %s: inter-chip link up\n"
    .asciz "W (%lu) %s: inter-chip link lost -> safety clear\n"
    .asciz "W (%lu) %s: snapshot not whole; asked again\n"
    .byte 0x75
    .long 0x57006470
    .asciz " (%lu) %s: the link refused a relayed update frame\n"
    .asciz ", re-cloning"
    .asciz "W (%lu) %s: update over%s\n"
    .asciz "W (%lu) %s: clone down for an update\n"
    .asciz "W (%lu) %s: activate abandoned by the control PC\n"
    .asciz "E (%lu) %s: the other chip refused to commit (%u)\n"
    .asciz "E (%lu) %s: the other chip did not come back on the new image\n"
    .asciz "W (%lu) %s: update went quiet, dropping it\n"
    .asciz "W (%lu) %s: the relayed update went quiet, dropping it\n"
    .asciz "gptimer"
    .asciz "E (%lu) %s: %s(%d): clock source disable failed\n"
    .asciz "E (%lu) %s: %s(%d): delete interrupt service failed\n"
    .asciz "E (%lu) %s: %s(%d): invalid argument\n"
    .asciz "E (%lu) %s: %s(%d): invalid timer resolution:%lu\n"
    .asciz "E (%lu) %s: %s(%d): invalid interrupt priority:%d\n"
    .asciz "E (%lu) %s: %s(%d): not able to power down in light sleep\n"
    .asciz "E (%lu) %s: %s(%d): no mem for gptimer\n"
    .asciz "E (%lu) %s: %s(%d): no mem for group (%d)\n"
    .asciz "E (%lu) %s: %s(%d): no free timer\n"
    .asciz "E (%lu) %s: %s(%d): register timer failed\n"
    .asciz "E (%lu) %s: %s(%d): set periph clock failed\n"
    .asciz "E (%lu) %s: %s(%d): timer not in init state\n"
    .asciz "E (%lu) %s: %s(%d): destroy gptimer failed\n"
    .asciz "E (%lu) %s: %s(%d): install interrupt service failed\n"
    .asciz "E (%lu) %s: %s(%d): enable interrupt service failed\n"
    .asciz "E (%lu) %s: %s(%d): clock source enable failed\n"
    .asciz "E (%lu) %s: %s(%d): get clock source frequency failed\n"
    .asciz "W (%lu) %s: resolution lost, expect %lu, real %lu\n"
    .asciz "%.15s+%02x%02x%02x%02x%s"
    .asciz "E (%lu) %s: %s unwatched (err 0x%x)\n"
    .long 0x0061746f
    .asciz "E (%lu) %s: end %d\n"
    .asciz "E (%lu) %s: begin refused %d\n"
    .asciz "E (%lu) %s: begin %d\n"
    .asciz "E (%lu) %s: self-check timed out, rolling back\n"
    .asciz "self-check timed out, rolling back"
    .asciz "E (%lu) %s: set boot %d\n"
    .asciz "ota_grace"
    .asciz "W (%lu) %s: image on probation, %u ms to confirm\n"
    .asciz "E (%lu) %s: %s, rolling back\n"
    .asciz "%s, rolling back"
    .asciz "I (%lu) %s: image confirmed\n"
    .asciz "E (%lu) %s: confirm failed %d; the next boot reverts\n"
    .byte 0x6c, 0x65
    .long 0x656c0064
    .long 0x45006364
    .asciz " (%lu) %s: Calibrate RC_FAST_CLK failed\n"
    .asciz "E (%lu) %s: %s(%d): timer clock conflict, already is %d but attempt to %d\n"
    .asciz "E (%lu) %s: %s(%d): %s\n"
    .asciz "LEDC is not initialized"
    .asciz "W (%lu) %s: the timer can't keep alive in sleep\n"
    .asciz "E (%lu) %s: requested frequency %d and duty resolution %d can not be achieved, try reducing freq_hz or duty_resolution. div_param=%lu\n"
    .asciz "W (%lu) %s: GPIO %d is not usable, maybe conflict with others\n"
    .asciz "E (%lu) %s: %s(%d): speed_mode argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): timer_select argument is invalid\n"
    .asciz "W (%lu) %s: the binded timer can't keep alive in sleep\n"
    .asciz "E (%lu) %s: %s(%d): timer_conf argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): timer_num argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): timer hasn't been configured, or it is still running, please stop it with ledc_timer_pause first\n"
    .asciz "E (%lu) %s: freq_hz=%lu duty_resolution=%lu\n"
    .asciz "E (%lu) %s: %s(%d): channel argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): gpio_num argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): hpoint argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): ledc_conf argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): ledc_channel argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): sleep_mode argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): register back up is not supported\n"
    .asciz "Unhandled interrupt %d on cpu %d!\n"
    .asciz "clk_hal"
    .asciz "W (%lu) %s: invalid RTC_XTAL_FREQ_REG value, assume 40MHz\n"
    .asciz "E (%lu) %s: Invalid cpu config\n"
    .asciz "flash_hal"
    .asciz "E (%lu) %s: Target frequency %dMHz higher than src %dMHz.\n"
    .asciz "W (%lu) %s: Flash clock frequency round down to %d\n"
    .asciz "esp_ota_ops"
    .asciz "E (%lu) %s: not found otadata\n"
    .asciz "E (%lu) %s: mmap otadata filed. Err=0x%8x\n"
    .asciz "E (%lu) %s: write data is invalid\n"
    .asciz "E (%lu) %s: OTA image has invalid magic byte (expected 0xE9, saw 0x%02x)\n"
    .asciz "E (%lu) %s: Partition table image has invalid magic word (expected 0x50AA, saw 0x%04x)\n"
    .asciz "E (%lu) %s: not found the handle\n"
    .asciz "E (%lu) %s: New image failed verification\n"
    .asciz "I (%lu) %s: Copy from <%s> staging partition to <%s>...\n"
    .asciz "E (%lu) %s: Rollback is not possible, do not have any suitable apps in slots\n"
    .asciz "I (%lu) %s: Rollback to previously worked partition.\n"
    .asciz "E (%lu) %s: Running firmware is factory\n"
    .asciz "E (%lu) %s: Running app has not confirmed state (ESP_OTA_IMG_PENDING_VERIFY)\n"
    .asciz "E (%lu) %s: OTA operation already in progress on partition %s\n"
    .asciz "partition"
    .asciz "E (%lu) %s: No MD5 found in partition table\n"
    .asciz "E (%lu) %s: Partition table MD5 mismatch\n"
    .asciz "E (%lu) %s: load_partitions returned 0x%x\n"
    .asciz "E (%lu) %s: Source partition is on external flash. Operation not supported.\n"
    .asciz "E (%lu) %s: Erasing destination partition range failed (err=0x%x)\n"
    .asciz "E (%lu) %s: Writing to destination partition failed (err=0x%x)\n"
    .asciz "E (%lu) %s: Failed to mmap source partition after a few attempts, mmu_free_pages = %lu (err=0x%x)\n"
    .asciz "E (%lu) %s: Failed to allocate memory for chunk (size: %lu)\n"
    .asciz "E (%lu) %s: Reading from source partition failed (err=0x%x)\n"
    .asciz "GPIO number error"
    .asciz "GPIO pull mode error"
    .asciz "E (%lu) %s: %s(%d): invalid caps\n"
    .asciz "E (%lu) %s: no such vaddr range\n"
    .asciz "E (%lu) %s: %s(%d): paddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
    .asciz "E (%lu) %s: %s(%d): vaddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
    .asciz "E (%lu) %s: %s(%d): no such vaddr range\n"
    .asciz "E (%lu) %s: %s(%d): no mem\n"
    .asciz "E (%lu) %s: %s(%d): paddr block is overlapped with an already mapped paddr block\n"
    .asciz "E (%lu) %s: %s(%d): invalid virtual address for target and caps\n"
    .asciz "E (%lu) %s: %s(%d): virtual address range is outside the region\n"
    .asciz "E (%lu) %s: %s(%d): virtual address range is referencing reserved memory\n"
    .asciz "E (%lu) %s: %s(%d): cannot map virtual address, range overlaps with existing mapping\n"
    .asciz "E (%lu) %s: %s(%d): munmap target pointer is outside external memory regions\n"
    .asciz "E (%lu) %s: %s(%d): munmap target pointer isn't mapped yet\n"
    .asciz "E (%lu) %s: %s(%d): not a valid external virtual address\n"
    .asciz "E (%lu) %s: %s(%d): vaddr isn't mapped\n"
    .asciz "E (%lu) %s: %s(%d): both channel pointers are NULL\n"
    .asciz "E (%lu) %s: %s(%d): no mem for gdma tx channel\n"
    .asciz "E (%lu) %s: %s(%d): no mem for gdma rx channel\n"
    .asciz "E (%lu) %s: %s(%d): no mem for group(%d)\n"
    .asciz "E (%lu) %s: %s(%d): no mem for pair(%d,%d)\n"
    .asciz "E (%lu) %s: %s(%d): no free gdma channel, search code=%d\n"
    .asciz "E (%lu) %s: %s(%d): channel is using by peripheral: %d\n"
    .asciz "E (%lu) %s: %s(%d): peripheral and DMA system bus mismatch\n"
    .asciz "E (%lu) %s: %s(%d): peripheral %d is already used by another channel\n"
    .asciz "E (%lu) %s: %s(%d): no peripheral is connected to the channel\n"
    .asciz "E (%lu) %s: %s(%d): invalid max_data_burst_size: %lu\n"
    .asciz "E (%lu) %s: %s(%d): max_data_burst_size must not exceed %d when accessing external memory\n"
    .asciz "TIMG0T0"
    .asciz "TIMG0T1"
    .asciz "TIMG1T0"
    .asciz "TIMG1T1"
    .asciz "boot_comm"
    .asciz "E (%lu) %s: chip revision check failed. Required >= v%d.%d, found v%d.%d.\n"
    .asciz "E (%lu) %s: chip revision check failed. Required <= v%d.%d, found v%d.%d.\n"
    .asciz "E (%lu) %s: Image requires efuse blk rev >= v%lu.%lu, but chip is v%lu.%lu\n"
    .asciz "E (%lu) %s: Image requires efuse blk rev <= v%lu.%lu, but chip is v%lu.%lu\n"
    .asciz "E (%lu) %s: mismatch chip ID, expected %d, found %d\n"
    .asciz "bootloader_mmap"
    .asciz "E (%lu) %s: tried to bootloader_mmap twice\n"
    .asciz "E (%lu) %s: spi_flash_mmap failed: 0x%x\n"
    .asciz "flash_parts"
    .asciz "E (%lu) %s: partition %d invalid - offset 0x%lx size 0x%lx exceeds flash chip size 0x%lx\n"
    .asciz "E (%lu) %s: Only one MD5 checksum is allowed\n"
    .asciz "E (%lu) %s: Incorrect MD5 checksum\n"
    .asciz "E (%lu) %s: partition %d invalid magic number 0x%x\n"
    .asciz "E (%lu) %s: partition table has no terminating entry, not valid\n"
    .asciz "esp_image"
    .asciz "E (%lu) %s: Checksum failed. Calculated 0x%x read 0x%x\n"
    .asciz "E (%lu) %s: image at 0x%lx has invalid magic byte (nothing flashed here?)\n"
    .asciz "E (%lu) %s: image at 0x%lx segment count %d exceeds max %d\n"
    .asciz "E (%lu) %s: Image length %lu doesn't fit in partition length %lu\n"
    .asciz "E (%lu) %s: bootloader_flash_read failed at 0x%08lx\n"
    .asciz "E (%lu) %s: invalid segment length 0x%lx\n"
    .asciz "E (%lu) %s: Segment %d load address 0x%08lx, doesn't match data 0x%08lx\n"
    .asciz "I (%lu) %s: segment %d: paddr=%08lx vaddr=%08x size=%05lxh (%6lu) %s\n"
    .asciz "E (%lu) %s: No free MMU pages are available\n"
    .asciz "E (%lu) %s: bootloader_mmap(0x%lx, 0x%lx) failed\n"
    .asciz "E (%lu) %s: image offset has wrapped\n"
    .asciz "Calculated hash"
    .asciz "E (%lu) %s: Image hash failed - image is corrupt\n"
    .asciz "Expected hash"
    .asciz "I (%lu) %s: Bootloader offsets for PRIMARY: 0x%x, Secondary: 0x%lx\n"
    .asciz "task_wdt"
    .asciz "E (%lu) %s: %s(%d): task watchdog was never initialized\n"
    .asciz "E (%lu) %s: %s(%d): task is already subscribed\n"
    .asciz "E (%lu) %s: %s(%d): user is already subscribed\n"
    .asciz "E (%lu) %s: %s(%d): task not found\n"
    .asciz "E (%lu) %s: %s(%d): user not found\n"
    .asciz "E (%lu) %s: Aborting.\n"
    .asciz "E (%lu) %s: Print CPU %d (current core) backtrace\n"
    .asciz "E (%lu) %s: Print CPU %d backtrace\n"
    .asciz "E (%lu) %s: %s(%d): TWDT was never initialized\n"
    .asciz "E (%lu) %s: %s(%d): Invalid arguments\n"
    .asciz "E (%lu) %s: %s(%d): TWDT already initialized\n"
    .asciz "E (%lu) %s: %s(%d): insufficient memory\n"
    .asciz " (CPU 0)"
    .asciz " (CPU 1)"
    .asciz " (CPU 0/1)"
    .asciz "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
    .asciz "E (%lu) %s: %s\n"
    .asciz "E (%lu) %s:  - %s%s\n"
    .byte 0x0a, 0x20
    .long 0x4500202d
    .asciz " (%lu) %s: CPU %d: %s\n"
    .asciz "WIFI_MAC"
    .asciz "WIFI_NMI"
    .asciz "WIFI_PWR"
    .asciz "WIFI_BB"
    .asciz "BT_MAC"
    .asciz "BT_BB"
    .asciz "BT_BB_NMI"
    .byte 0x52, 0x57, 0x42
    .long 0x57520054
    .long 0x00454c42
    .asciz "RWBT_NMI"
    .asciz "RWBLE_NMI"
    .asciz "I2C_MASTER"
    .byte 0x53, 0x4c
    .long 0x53003043
    .long 0x0031434c
    .asciz "UHCI0"
    .asciz "UHCI1"
    .long 0x4f495047
    .long 0x49504700
    .asciz "O_NMI"
    .asciz "GPIO_INTR_2"
    .asciz "GPIO_NMI_2"
    .byte 0x53, 0x50, 0x49
    .long 0x50530031
    .long 0x53003249
    .long 0x00334950
    .asciz "LCD_CAM"
    .long 0x30533249
    .long 0x53324900
    .long 0x41550031
    .long 0x00305452
    .asciz "UART1"
    .asciz "UART2"
    .asciz "SDIO_HOST"
    .byte 0x50, 0x57
    .long 0x5000304d
    .long 0x00314d57
    .long 0x4344454c
    .long 0x55464500
    .long 0x54004553
    .long 0x00494157
    .long 0x00425355
    .asciz "RTC_CORE"
    .byte 0x52, 0x4d, 0x54
    .long 0x4e435000
    .long 0x32490054
    .asciz "C_EXT0"
    .asciz "I2C_EXT1"
    .asciz "SPI2_DMA"
    .asciz "SPI3_DMA"
    .byte 0x57, 0x44
    .long 0x49540054
    .long 0x3152454d
    .long 0x4d495400
    .long 0x00325245
    .asciz "TG0_T0_LEVEL"
    .asciz "TG0_T1_LEVEL"
    .asciz "TG0_WDT_LEVEL"
    .asciz "TG1_T0_LEVEL"
    .asciz "TG1_T1_LEVEL"
    .asciz "TG1_WDT_LEVEL"
    .asciz "CACHE_IA"
    .asciz "SYSTIMER_TARGET0"
    .asciz "SYSTIMER_TARGET1"
    .asciz "SYSTIMER_TARGET2"
    .asciz "SPI_MEM_REJECT_CACHE"
    .asciz "DCACHE_PRELOAD0"
    .asciz "ICACHE_PRELOAD0"
    .asciz "DCACHE_SYNC0"
    .asciz "ICACHE_SYNC0"
    .asciz "APB_ADC"
    .asciz "DMA_IN_CH0"
    .asciz "DMA_IN_CH1"
    .asciz "DMA_IN_CH2"
    .asciz "DMA_IN_CH3"
    .asciz "DMA_IN_CH4"
    .asciz "DMA_OUT_CH0"
    .asciz "DMA_OUT_CH1"
    .asciz "DMA_OUT_CH2"
    .asciz "DMA_OUT_CH3"
    .asciz "DMA_OUT_CH4"
    .byte 0x52, 0x53
    .long 0x45410041
    .long 0x48530053
    .long 0x52460041
    .asciz "OM_CPU_INTR0"
    .asciz "FROM_CPU_INTR1"
    .asciz "FROM_CPU_INTR2"
    .asciz "FROM_CPU_INTR3"
    .asciz "ASSIST_DEBUG"
    .asciz "DMA_APBPERI_PMS"
    .asciz "CORE0_IRAM0_PMS"
    .asciz "CORE0_DRAM0_PMS"
    .asciz "CORE0_PIF_PMS"
    .asciz "CORE0_PIF_PMS_SIZE"
    .asciz "CORE1_IRAM0_PMS"
    .asciz "CORE1_DRAM0_PMS"
    .asciz "CORE1_PIF_PMS"
    .asciz "CORE1_PIF_PMS_SIZE"
    .asciz "BACKUP_PMS_VIOLATE"
    .asciz "CACHE_CORE0_ACS"
    .asciz "CACHE_CORE1_ACS"
    .asciz "USB_SERIAL_JTAG"
    .asciz "PERI_BACKUP"
    .asciz "DMA_EXTMEM_REJECT"
    .asciz "usb_phy"
    .asciz "E (%lu) %s: %s(%d): io_num argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): handle argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): mode argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): phy source is not USB_OTG\n"
    .asciz "E (%lu) %s: %s(%d): argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): USB_PHY is not initialized\n"
    .asciz "E (%lu) %s: %s(%d): specified PHY argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): specified source argument is invalid\n"
    .asciz "E (%lu) %s: %s(%d): ext_io_conf must be provided for ext PHY\n"
    .asciz "E (%lu) %s: %s(%d): UTMI PHY not supported on this target\n"
    .asciz "E (%lu) %s: %s(%d): no mem for USB_PHY driver\n"
    .asciz "E (%lu) %s: %s(%d): usb_phy driver installation failed\n"
    .asciz "E (%lu) %s: %s(%d): no mem for phy context\n"
    .asciz "E (%lu) %s: %s(%d): selected PHY is in use\n"
    .asciz "E (%lu) %s: %s(%d): no mem for storing I/O pins\n"
    .asciz "esp_timer"
    .asciz "E (%lu) %s: Task is already initialized\n"
    .asciz "E (%lu) %s: Not enough memory to create timer task\n"
    .asciz "E (%lu) %s: ISR init failed\n"
    .byte 0x75, 0x61
    .long 0x45007472
    .asciz " (%lu) %s: %s(%d): uart_num error\n"
    .asciz "E (%lu) %s: %s(%d): data bit error\n"
    .asciz "E (%lu) %s: %s(%d): invalid src_clk\n"
    .asciz "E (%lu) %s: %s(%d): baud rate unachievable\n"
    .asciz "E (%lu) %s: %s(%d): rx flow thresh error\n"
    .asciz "E (%lu) %s: %s(%d): hw_flowctrl mode error\n"
    .asciz "E (%lu) %s: %s(%d): tx_io_num error\n"
    .asciz "E (%lu) %s: %s(%d): rx_io_num error\n"
    .asciz "E (%lu) %s: %s(%d): rts_io_num error\n"
    .asciz "E (%lu) %s: %s(%d): cts_io_num error\n"
    .asciz "E (%lu) %s: %s(%d): dtr_io_num error\n"
    .asciz "E (%lu) %s: %s(%d): dsr_io_num error\n"
    .asciz "W (%lu) %s: GPIO %d is not usable, maybe used by others\n"
    .asciz "E (%lu) %s: %s(%d): param null\n"
    .asciz "E (%lu) %s: baud rate unachievable\n"
    .asciz "esp_sha"
    .asciz "E (%lu) %s: SHA type %d not supported\n"
    .asciz "E (%lu) %s: SHA computation failed, status %d\n"
    .asciz "E (%lu) %s: SHA output length mismatch, expected %u, got %u\n"
    .asciz "E (%lu) %s: Invalid t for SHA512/t, t = %u,cannot be 384\n"
    .asciz "E (%lu) %s: Invalid t for SHA512/t, t = %u, must equal or less than 512\n"
    .asciz "esp-sha"
    .asciz "E (%lu) %s: SHA DMA buf_len cannot exceed max size for a single block\n"
    .asciz "E (%lu) %s: Failed to allocate buf memory\n"
    .asciz "E (%lu) %s: Unsupported SHA type\n"
    .asciz "E (%lu) %s: esp_sha_dma_start failed, no DMA channel available\n"
    .asciz "PSA_RSA_DS"
    .asciz "E (%lu) %s: Failed to create DS lock\n"
    .asciz "crypto_shared_gdma"
    .asciz "E (%lu) %s: Failed to acquire DMA channel, Err=%d\n"
    .asciz "std::bad_alloc"
    .byte 0x69, 0x6e, 0x66
    .long 0x6e616e00
    .long 0x756e2800
    .long 0x00296c6c
    .long console_write
    .zero 4
    .long console_read
    .zero 8
    .long console_open
    .long console_close
    .long console_fstat
    .long console_fcntl
    .zero 4
    .long console_fsync
    .long 0x3c056300
    .long 0x3c0562e8
    .long console_start_select
    .zero 16
    .long console_end_select
    .zero 48
    .long console_access
    .zero 12
    .long 0x00081401
    .long 0x00081001
    .long 0x00080c01
    .long 0x00080801
    .long 0x00080401
    .long 0x00080001
    .long 0x6000702c
    .long 0x60007040
    .long 0x60007044
    .long 0x60007058
    .long 0x6000705c
    .long 0x60007078
    .long 0x6000707c
    .long 0x60007098
    .long 0x6000709c
    .long 0x600070b8
    .long 0x600070bc
    .long 0x600070d8
    .long 0x600070dc
    .long 0x600070f8
    .long 0x600070fc
    .long 0x60007118
    .long 0x6000711c
    .long 0x60007138
    .long 0x6000713c
    .long 0x60007158
    .long 0x6000715c
    .long 0x60007178
    .asciz "esp_flash_init_default_chip"
    .asciz "spi_flash"
    .byte 0x1e, 0x1f
    .long 0x1c1b1d20
    .asciz "%!\"#$I (%lu) %s: detected chip: %s\n"
    .asciz "W (%lu) %s: get_chip_caps function pointer hasn't been initialized\n"
    .asciz "E (%lu) %s: chip %s doesn't support reading unique id\n"
    .asciz "E (%lu) %s: esp_flash_get_size failed, flash error code: %d\n"
    .asciz "W (%lu) %s: Flash suspend feature is enabled\n"
    .asciz "E (%lu) %s: get_chip_caps function pointer hasn't been initialized\n"
    .asciz "E (%lu) %s: Suspend and resume may not supported for this flash model yet.\n"
    .asciz "E (%lu) %s: failed to get chip size\n"
    .asciz "W (%lu) %s: Detected flash size > 16 MB, but access beyond 16 MB is not supported for this flash model yet.\n"
    .asciz "I (%lu) %s: flash io: %s\n"
    .asciz "slowrd"
    .byte 0x00, 0x00, 0x00
    .asciz "fastrd"
    .byte 0x00
    .long 0x6f640000
    .long 0x00007475
    .zero 4
    .long 0x006f6964
    .zero 4
    .long 0x6f710000
    .long 0x00007475
    .zero 4
    .long 0x006f6971
    .zero 4
    .long 0x6f6e0000
    .asciz "t used"
    .byte 0x00
    .asciz "not used"
    .byte 0x00, 0x6e, 0x6f
    .asciz "t used"
    .byte 0x00
    .asciz "not used"
    .byte 0x00, 0x6e, 0x6f
    .asciz "t used"
    .byte 0x00
    .asciz "not used"
    .byte 0x00, 0x6e, 0x6f
    .asciz "t used"
    .byte 0x00
    .asciz "not used"
    .byte 0x00, 0x6e, 0x6f
    .asciz "t used"
    .byte 0x00
    .asciz "not used"
    .byte 0x00, 0x6f, 0x70
    .asciz "i_str"
    .byte 0x00, 0x00
    .asciz "opi_dtr"
    .zero 4
    .long 0x00000001
    .long 0x6001f000
    .long 0x00000002
    .long 0x60020000
    .long 0x00000010
    .long 0x3c0507db
    .long 0x3fcc68f0
    .zero 4
    .long 0x00000001
    .long 0x3c0507f8
    .zero 8
    .long 0x00000002
    .long 0x3c050822
    .zero 8
    .long 0x00000004
    .long 0x3c05084f
    .zero 8
    .long 0x00000008
    .long 0x3c050879
    .zero 8
    .long 0x00000010
    .long 0x3c0508a6
    .zero 8
    .long 0x00000020
    .long 0x3c05093e
    .zero 8
    .long 0x00000001
    .long 0x6001f000
    .long 0x00000002
    .long 0x60020000
    .long start_cpu0_default
    .long start_cpu_other_cores_default
    .long 0x3c050af6
    .long 0x3c050aff
    .long 0x3c050b08
    .long 0x3c050b11
    .long 0x3c050b1a
    .long 0x3c050b23
    .long 0x3c050b2c
    .long 0x3c050b35
    .long 0x3c050b3e
    .long 0x3c050b47
    .long 0x3c050b50
    .long 0x3c050b59
    .long 0x3c050b62
    .long 0x3c050b6b
    .long 0x3c050b74
    .long 0x3c050b7d
    .long 0x3c050b86
    .long 0x3c050b8f
    .long 0x3c050b98
    .long 0x3c050ba1
    .long 0x3c050baa
    .long 0x3c050bb3
    .long 0x3c050bbc
    .long 0x3c050bc5
    .long 0x3c050be7
    .long 0x3c050bf6
    .long 0x3c050c10
    .long 0x3c050c21
    .long 0x3c050c3c
    .long 0x3c050c52
    .long 0x3c050c70
    .long 0x3c050c8e
    .long 0x3c050c9a
    .long 0x3c050cad
    .long 0x3c050cb5
    .long 0x3c050ccb
    .long 0x3c050cda
    .long 0x3c050cea
    .long 0x3c050cf1
    .long 0x3c050d05
    .long 0x3c050d0d
    .long 0x3c050d18
    .long 0x3c0528db
    .long 0x3c0528db
    .long 0x3c050d2b
    .long 0x3c050d3c
    .long 0x3c050d52
    .long 0x3c050d64
    .long 0x3c050d7a
    .long 0x3c050d86
    .long 0x3c050d96
    .long 0x3c0528db
    .long 0x3c050da9
    .long 0x3c0528db
    .long 0x3c0528db
    .long 0x3c0528db
    .long 0x3c050dbe
    .long 0x3c050dcf
    .long 0x3c050de4
    .long 0x3c0528db
    .long 0x3c050df7
    .long 0x3c050e06
    .long 0x3c0528db
    .long 0x3c0528db
    .long 0x3c050e16
    .long 0x3c050e1d
    .long 0x3c050e24
    .long 0x3c050e2b
    .long 0x3c050e32
    .long 0x3c050e39
    .long 0x3c050e40
    .long 0x3c050e47
    .asciz "UNKNOWN ERROR"
    .asciz "heap_caps_calloc"
    .asciz "heap_caps_malloc_default"
    .asciz "heap_caps_malloc"
    .byte 0x00, 0x00, 0x00
    .long 0x0000000b
    .long 0x3fc88000
    .long 0x00008000
    .zero 4
    .long 0x40378000
    .zero 4
    .long 0x3fc90000
    .long 0x00010000
    .zero 4
    .long 0x40380000
    .zero 4
    .long 0x3fca0000
    .long 0x00010000
    .zero 4
    .long 0x40390000
    .zero 4
    .long 0x3fcb0000
    .long 0x00010000
    .zero 4
    .long 0x403a0000
    .zero 4
    .long 0x3fcc0000
    .long 0x00010000
    .zero 4
    .long 0x403b0000
    .zero 4
    .long 0x3fcd0000
    .long 0x00010000
    .zero 4
    .long 0x403c0000
    .zero 4
    .long 0x3fce0000
    .long 0x00009710
    .zero 4
    .long 0x403d0000
    .zero 4
    .long 0x3fce9710
    .long 0x000068f0
    .zero 4
    .long 0x403d9710
    .long 0x00000001
    .long 0x3fcf0000
    .long 0x00008000
    .long 0x00000001
    .zero 8
    .long 0x3c000000
    .long 0x02000000
    .long 0x00000003
    .zero 8
    .long 0x600fe000
    .long 0x00002000
    .long 0x00000004
    .zero 8
    .long 0x3c0510ac
    .long 0x0010580e
    .zero 8
    .long 0x3c05109d
    .zero 4
    .long 0x0010180e
    .zero 4
    .long 0x3c0510a4
    .zero 4
    .long 0x00000802
    .zero 4
    .long 0x3c0510a2
    .long 0x00000400
    .zero 4
    .long 0x00101006
    .long 0x3c0510a9
    .long 0x00008000
    .zero 4
    .long 0x00001806
    .zero 4
    .long 0x01000107
    .long 0x00000001
    .long 0x00000003
    .long 0x00000003
    .long 0x00000003
    .long 0x00000003
    .long 0x00000003
    .long 0x00000003
    .long 0x00000003
    .long 0x4037ffff
    .long 0x4038ffff
    .long 0x4039ffff
    .long 0x403affff
    .long 0x403bffff
    .long 0x403cffff
    .long 0x403dffff
    .long 0x00000001
    .zero 4
    .long 0x00000002
    .zero 4
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .zero 4
    .long 0x00000002
    .zero 4
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .long 0x00000002
    .long 0x00000001
    .long 0x00000001
    .long 0x00000001
    .long 0x00000002
    .long 0x00000001
    .long 0x00000001
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .long 0x00000001
    .zero 8
    .long 0x00000003
    .long 0x00000002
    .long 0x00000001
    .long 0x00000001
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .zero 12
    .long 0x00000007
    .zero 12
    .long 0x00000003
    .long 0x00000002
    .long 0x00000001
    .long 0x00000001
    .long 0x00000005
    .long 0x00000002
    .long 0x00000001
    .long 0x00000001
    .long 0x00000001
    .zero 12
    .long 0x00000001
    .zero 12
    .long 0x00000002
    .zero 12
    .long 0x00000002
    .zero 12
    .long 0x00000002
    .zero 12
    .long 0x00000003
    .long 0x00000001
    .zero 8
    .long 0x00000003
    .zero 12
    .long 0x00000004
    .zero 4
    .long 0x00000002
    .long 0x00000002
    .long 0x00000004
    .zero 4
    .long 0x00000002
    .long 0x00000002
    .long 0x00000005
    .zero 12
    .long 0x00000003
    .zero 12
    .long 0x00000004
    .long 0x00000001
    .long 0x00000002
    .long 0x00000002
    .long 0x00000003
    .long 0x00000002
    .long 0x00000001
    .long 0x00000001
    .long 0x00000004
    .long 0x00000001
    .zero 8
    .long 0x00000005
    .zero 12
    .long 0x3c051bf3
    .long 0x3c051c12
    .long 0x3c051c31
    .long 0x3c051c55
    .long 0x3c051c6e
    .long 0x3c051c8f
    .long 0x3c051cab
    .long 0x3c051cc6
    .long 0x3c051ce4
    .long 0x00000018
    .asciz "@X9@PX9@@X9@PX9@"
    .byte 0x14, 0x00, 0x00
    .zero 4
    .long 0x00100006
    .long 0x00001400
    .zero 4
    .long 0x00000002
    .zero 4
    .long 0x00000808
    .long 0x00001006
    .zero 8
    .long _ZN3nvs15NVSHandleSimpleD1Ev
    .long _ZN3nvs15NVSHandleSimpleD0Ev
    .long _ZN3nvs15NVSHandleSimple10set_stringEPKcS2_
    .long _ZN3nvs15NVSHandleSimple8set_blobEPKcPKvj
    .long _ZN3nvs15NVSHandleSimple10get_stringEPKcPcj
    .long _ZN3nvs15NVSHandleSimple8get_blobEPKcPvj
    .long _ZN3nvs15NVSHandleSimple13get_item_sizeENS_8ItemTypeEPKcRj
    .long _ZN3nvs15NVSHandleSimple8find_keyEPKcR10nvs_type_t
    .long _ZN3nvs15NVSHandleSimple10erase_itemEPKc
    .long _ZN3nvs15NVSHandleSimple9erase_allEv
    .long _ZN3nvs15NVSHandleSimple9purge_allEv
    .long _ZN3nvs15NVSHandleSimple6commitEv
    .long _ZN3nvs15NVSHandleSimple20get_used_entry_countERj
    .long _ZN3nvs15NVSHandleSimple14set_typed_itemENS_8ItemTypeEPKcPKvj
    .long _ZN3nvs15NVSHandleSimple14get_typed_itemENS_8ItemTypeEPKcPvj
    .zero 8
    .long _ZN3nvs12NVSPartitionD1Ev
    .long _ZN3nvs12NVSPartitionD0Ev
    .long _ZN3nvs12NVSPartition18get_partition_nameEv
    .long _ZN3nvs12NVSPartition8read_rawEjPvj
    .long _ZN3nvs12NVSPartition4readEjPvj
    .long _ZN3nvs12NVSPartition9write_rawEjPKvj
    .long _ZN3nvs12NVSPartition5writeEjPKvj
    .long _ZN3nvs12NVSPartition11erase_rangeEjj
    .long _ZN3nvs12NVSPartition11get_addressEv
    .long _ZN3nvs12NVSPartition8get_sizeEv
    .long _ZN3nvs12NVSPartition12get_readonlyEv
    .zero 8
    .long empty_callback_42028174
    .long _ZN3nvs19NVSPartitionManagerD0Ev
    .long vfs_null_write
    .long vfs_null_lseek
    .long vfs_null_read
    .long vfs_null_pread
    .long vfs_null_pwrite
    .long vfs_null_open
    .long vfs_null_close
    .long vfs_null_fstat
    .long vfs_null_fcntl
    .long vfs_null_ioctl
    .long vfs_null_fsync
    .long 0x3c056d68
    .zero 4
    .long vfs_null_stat
    .zero 60
    .long 0x00100000
    .long 0x00100000
    .long 0x00100000
    .asciz "usbdev"
    .byte 0x00
    .asciz "E (%lu) %s: timer did not start\n"
    .byte 0x00, 0x00, 0x00
    .asciz "pad_port"
    .byte 0x00, 0x00, 0x00
    .asciz "E (%lu) %s: no memory for what the game pad says of itself (%u bytes)\n"
    .byte 0x00
    .asciz "E (%lu) %s: no memory for a game pad's state (%u bytes)\n"
    .byte 0x00, 0x00, 0x00
    .asciz "I (%lu) %s: game pad: kind %u on interface %u\n"
    .byte 0x00
    .asciz "ctrl_rx"
    .asciz "ctrlevt"
    .asciz "W (%lu) %s: link silent; trying %u baud\n"
    .byte 0x00, 0x00, 0x00
    .asciz "W (%lu) %s: tx did not drain type=0x%02x len=%u\n"
    .byte 0x00, 0x00, 0x00
    .asciz "link_sync"
    .byte 0x00, 0x00
    .long 0x54534f48
    .zero 4
    .asciz "DEVICE"
    .byte 0x00
    .asciz "link_rx"
    .asciz "W (%lu) %s: link soft path off: no software interrupt on the USB core\n"
    .byte 0x00
    .asciz "link_tx"
    .asciz "link_baud"
    .byte 0x00, 0x00
    .asciz "I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n"
    .byte 0x00, 0x00, 0x00
    .asciz "usbd_ep0"
    .byte 0x09, 0x09, 0x05
    .long 0x050d0d05
    .long 0x00000005
    .long 0xffffffff
    .long 0xffffffff
    .long 0x00ffffff
    .zero 4
    .long 0xffffffff
    .long 0xffffffff
    .long 0x00ffffff
    .zero 4
    .long 0x3c0571ec
    .long 0x4202b0a0
    .long 0x4202c09a
    .long 0x3c0571a4
    .long 0x4202b0a0
    .long 0x4202c09a
    .long 0x3c0572d0
    .long 0x420293a0
    .long 0x4202a2b2
    .long 0x3c05737c
    .long 0x4202dce0
    .long 0x4202dfce
    .long 0x3c0573ec
    .long 0x4202cee0
    .long 0x4202dcc6
    .long 0x3c05759c
    .long 0x4202c0a0
    .long 0x4202cece
    .long 0x3c05767c
    .long 0x4202a2c0
    .long 0x4202b092
    .long 0x06030c00
    .long 0x00000002
    .long 0x05050909
    .long 0x05050d0d
    .asciz "gptimer_enable"
    .asciz "gptimer_register_event_callbacks"
    .asciz "gptimer_destroy"
    .asciz "gptimer_register_to_group"
    .asciz "gptimer_new_timer"
    .asciz "gptimer_select_periph_clock"
    .zero 56
    .long 0x00000005
    .zero 4
    .long 0x05000000
    .zero 20
    .long 0x02040202
    .long 0x02080206
    .zero 4
    .long 0x0b170b0c
    .long 0x01250322
    .long 0x01270126
    .long 0x02020200
    .long 0x01050104
    .long 0x03090306
    .zero 4
    .long 0x0ce6054c
    .long 0x054c0003
    .long 0x00030df2
    .long 0x05c4054c
    .long 0x054c0004
    .long 0x000409cc
    .long 0x2009057e
    .long 0x28de0005
    .long 0x02061102
    .long 0x114228de
    .long 0x28de0106
    .long 0x00061302
    .long 0x130428de
    .long 0x00000206
    .long 0x0fa00001
    .long sub_4202b0e0
    .long sub_4202b0c0
    .long sub_4202b624
    .zero 36
    .long sub_42019238
    .long sub_42018d60
    .long sub_420191a8
    .long app_42018ce0_handle_frame_type_5
    .long sub_42018d08
    .long 0x0fa00001
    .long sub_4202b0e0
    .long sub_4202b0c0
    .long sub_4202b624
    .zero 36
    .long sub_42018ffc
    .long sub_42018de4
    .long sub_42018f80
    .long app_42018cb8_handle_frame_type_2
    .long sub_42018c04
    .long 0x06020108
    .long 0x0022ff03
    .long 0x0b040107
    .long 0x0617ff0b
    .long 0x0b160801
    .long 0x020a0cff
    .long 0xff010901
    .long 0x10020926
    .long 0x251f012c
    .long 0x2d040208
    .long 0x0022ff03
    .long 0x0a080901
    .long 0x05040602
    .zero 4
    .long 0x00021000
    .long 0x40000020
    .long 0x03800001
    .long 0x01090101
    .long 0x10010a02
    .long 0x06200104
    .long 0x01074001
    .long 0x01020880
    .long 0x14020205
    .long 0x020f0402
    .long 0x20021510
    .long 0x11400216
    .long 0x00108002
    .long 0x0d050801
    .long 0x00222123
    .long 0x03ae0780
    .long 0x00000502
    .long 0x10080501
    .long 0x00290021
    .long 0x04380780
    .long 0x00000205
    .long 0x08020401
    .long 0x04080102
    .long 0x02002007
    .long 0x00005b00
    .long 0x07d00200
    .long sub_42029e58
    .long sub_4202946c
    .long sub_42029768
    .long sub_42019980
    .zero 4
    .long sub_420196cc
    .long sub_42029bc0
    .long sub_4201a2f0
    .long sub_4201a2a0
    .long sub_4201a3d0
    .long sub_420294b0
    .long sub_4201a340
    .long sub_42019efc
    .long sub_42019a30
    .long sub_42019838
    .long sub_4201971c
    .long sub_420195e0
    .long 0x05010402
    .long 0x03040208
    .long 0x87f2e56b
    .long 0x49b1c3bb
    .long 0xffff6582
    .long 0xee9977f3
    .long 0x37d19ff7
    .long 0x49d1b5c6
    .long 0xb2035ea7
    .long 0x898cef4b
    .long 0xecddd2fe
    .long 0x4294d387
    .long 0x711a96bd
    .long 0x7dc73d2e
    .long 0x02800003
    .long 0x00014000
    .long 0x10000020
    .long 0x06080004
    .long 0x01080400
    .long 0x40010780
    .long 0x0920010a
    .long 0x010e1001
    .long 0x04010d08
    .long 0x0b02010c
    .long 0x00000101
    .zero 4
    .long sub_4202de9c
    .long sub_4202dce4
    .long sub_4202dd20
    .long sub_4201a9d8
    .zero 4
    .long sub_4201a9a8
    .zero 24
    .long sub_4201ab90
    .long sub_4201ab0c
    .long sub_4201aa80
    .long feedback_refresh_indicator
    .long feedback_write_indicator
    .long 0x20001000
    .long 0x80004000
    .long 0x04000020
    .long 0x00400010
    .long 0x01000080
    .long 0x00010200
    .long 0x00040002
    .long 0x00000008
    .long 0x06060300
    .long 0x00000300
    .long 0x00320001
    .long sub_4202d344
    .long sub_4202cf28
    .long sub_4202d708
    .zero 4
    .long sub_4202d280
    .zero 4
    .long sub_4202d1dc
    .zero 4
    .long app_4201acc8_sub_4201acc8
    .long sub_4201ae84
    .zero 8
    .long sub_4201aeb8
    .long sub_4201b3dc
    .long sub_4201b370
    .long sub_4201ad5c
    .long sub_4201ade4
    .long 0x40400100
    .long 0x028a0000
    .long 0x03970305
    .long 0x05130445
    .long 0x072e0609
    .long 0x0a270889
    .long 0x0e5c0c13
    .long 0x144e1113
    .long 0x1cb71825
    .long 0x1f501dfc
    .long 0x222620b3
    .long 0x253d23a9
    .long 0x289c26e3
    .long 0x2c492a68
    .long 0x304b2e3f
    .long 0x34aa326e
    .long 0x396e36ff
    .long 0x3bf93ab0
    .long 0x3ea13d49
    .long 0x41674000
    .long 0x444c42d5
    .long 0x475245cb
    .long 0x4a7a48e2
    .long 0x4dc64c1c
    .long 0x51384f7a
    .long 0x54d052ff
    .long 0x589256ac
    .long 0x5c7d5a82
    .long 0x60965e84
    .long 0x64dc62b3
    .long 0x69546712
    .long 0x6dfd6ba2
    .long 0x72dc7066
    .long 0x77f27560
    .long 0x7d417a92
    .long 0x82cd8000
    .long 0x889885aa
    .long 0x8ea48b95
    .long 0x94f491c3
    .long 0x9b8d9837
    .long 0xa2709ef5
    .long 0xa9a1a5fe
    .long 0xb123ad58
    .long 0xb8fbb504
    .long 0xc12cbd08
    .long 0xc9b9c566
    .long 0xd2a7ce24
    .long 0xdbfbd744
    .long 0xe5b8e0cc
    .long 0xefe4eac0
    .long 0xfa83f525
    .long 0x0000ffff
    .long 0x0102ff01
    .long 0x0000ff00
    .zero 4
    .long 0x48000800
    .long 0x50004000
    .long 0x30001000
    .long 0x28002000
    .long 0x3c057564
    .long 0x00000010
    .long 0x3c05753c
    .long 0x3c057540
    .long 0x0000000c
    .long 0x3c057538
    .long 0x80014001
    .long 0x80038005
    .long 0x01010100
    .long 0x01020201
    .long 0x08010304
    .long 0x0a100109
    .long 0x02042001
    .long 0x02020601
    .long 0x08040207
    .long 0x02050802
    .long 0x20020f10
    .long 0x03010302
    .long 0x03000203
    .long 0x08030104
    .long 0x0440030a
    .long 0x04060104
    .long 0x04040802
    .long 0x05080407
    .long 0x040f1004
    .long 0x01050c20
    .long 0x0e02050b
    .long 0x050d0405
    .long 0x40050908
    .long 0x00000b09
    .long 0x00003830
    .long 0x00280001
    .long sub_4202c19c
    .long sub_4202c0c8
    .long sub_4202c738
    .zero 24
    .long feedback_observe_mode
    .zero 8
    .long sub_4201b8ec
    .long feedback_write_pair
    .long sub_4201b9a4
    .long feedback_refresh_parameter
    .long sub_4201b88c
    .long 0x00010200
    .long 0x00001514
    .long 0x00000807
    .long 0x10040105
    .long 0x20040205
    .long 0x80040805
    .long 0x01080208
    .long 0x01010200
    .long 0x02020202
    .long 0x08020304
    .long 0x0810020f
    .long 0x02062002
    .long 0x80021040
    .long 0x0a010312
    .long 0x030c0203
    .long 0x08030e04
    .long 0x0b10030d
    .long 0x03042003
    .long 0x80030740
    .long 0x11010405
    .long 0x04130204
    .long 0x08040904
    .long 0x17400415
    .long 0x05148004
    .long 0x08051604
    .long 0x0904080a
    .long 0x08030808
    .long 0x20080110
    .long 0x00400802
    .long 0x090b8008
    .long 0x02090e01
    .long 0x0c04090d
    .long 0x09040809
    .long 0x20090510
    .long 0x11400906
    .long 0x0a108009
    .long 0x040a0801
    .long 0x00400a07
    .zero 4
    .long sub_4202a3f8
    .long sub_4202a2c8
    .long sub_4202a9fc
    .long sub_4201c41c
    .zero 52
    .long 0x0a080901
    .long 0x05040602
    .long sub_4201d6ec
    .long sub_4201d75c
    .long sub_4201d674
    .long ota_begin
    .long app_4201d598_sub_4201d598
    .long ota_end
    .long sub_4201d724
    .asciz "ledc_set_duty"
    .asciz "ledc_set_duty_with_hpoint"
    .asciz "ledc_update_duty"
    .asciz "ledc_channel_del"
    .asciz "ledc_channel_config"
    .asciz "ledc_set_timer_params"
    .asciz "ledc_set_timer_div"
    .asciz "ledc_timer_del"
    .asciz "ledc_timer_config"
    .asciz "ledc_timer_resume"
    .asciz "ledc_timer_rst"
    .asciz "ledc_bind_channel_timer"
    .byte 0x00, 0x00, 0x00
    .long 0x00000004
    .long 0x0000000b
    .long 0x00000009
    .long 0x00000023
    .long 0x00000049
    .long 0x0000004a
    .long 0x0000004b
    .long 0x0000004c
    .long 0x0000004d
    .long 0x0000004e
    .long 0x0000004f
    .long 0x00000050
    .zero 8
    .long 0x00000048
    .long 0x00000048
    .long 0x00000050
    .long 0x00000120
    .long 0x00000120
    .long 0x00000120
    .long 0x00000120
    .long 0x00000001
    .long 0x00010002
    .long 0x00020004
    .long 0x00030008
    .asciz "gpio_sleep_sel_dis"
    .asciz "gpio_sleep_sel_en"
    .asciz "gpio_sleep_pullup_dis"
    .asciz "gpio_sleep_pulldown_dis"
    .asciz "gpio_sleep_pullup_en"
    .asciz "gpio_sleep_pulldown_en"
    .asciz "gpio_sleep_set_pull_mode"
    .asciz "gpio_sleep_set_direction"
    .asciz "gpio_matrix_output"
    .asciz "gpio_matrix_input"
    .asciz "gpio_iomux_output"
    .asciz "gpio_iomux_input"
    .asciz "gpio_output_disable"
    .byte 0x00, 0x00, 0x00
    .long 0x00c0002b
    .long 0x00c8002c
    .long 0x00d1000f
    .long 0x00d90010
    .long 0x00e7ffff
    .long 0x00efffff
    .long 0x0000001b
    .long 0x00f10011
    .long 0x00f90012
    .long 0x01010013
    .long 0x01090014
    .long 0x0117ffff
    .long 0x011fffff
    .long 0x0000001c
    .long 0x0127ffff
    .long 0x012fffff
    .long 0x0137ffff
    .long 0x013fffff
    .long 0x0147ffff
    .long 0x014fffff
    .long 0x0000001d
    .asciz "esp_mmu_vaddr_to_paddr"
    .asciz "esp_mmu_unmap"
    .asciz "esp_mmu_map"
    .asciz "esp_mmu_map_virt"
    .asciz "esp_mmu_map_reserve_block_with_caps"
    .asciz "esp_mmu_map_get_max_consecutive_free_block_size"
    .zero 6
    .long 0x02000000
    .long 0x02000000
    .long 0x00000009
    .long 0x00000003
    .long 0x0000001f
    .asciz "gdma_config_transfer"
    .asciz "gdma_disconnect"
    .asciz "gdma_connect"
    .asciz "do_allocate_gdma_channel"
    .byte 0x00
    .long 0x3c054d86
    .long 0x00000003
    .long 0x00000032
    .long 0x3c054d8e
    .long 0x00000003
    .long 0x00000033
    .long 0x3c054d96
    .long 0x00000004
    .long 0x00000035
    .long 0x3c054d9e
    .long 0x00000004
    .long 0x00000036
    .asciz "esp_task_wdt_reset"
    .asciz "add_entry"
    .asciz "esp_task_wdt_add"
    .asciz "esp_task_wdt_init"
    .long 0x3c055677
    .long 0x3c055680
    .long 0x3c055689
    .long 0x3c055692
    .long 0x3c05569a
    .long 0x3c0556a1
    .long 0x3c0556a7
    .long 0x3c0556b1
    .long 0x3c0556b6
    .long 0x3c0556bc
    .long 0x3c0556c5
    .long 0x3c0556cf
    .long 0x3c0556da
    .long 0x3c0556df
    .long 0x3c0556e4
    .long 0x3c0556ea
    .long 0x3c0556f0
    .long 0x3c0556f5
    .long 0x3c0556fe
    .long 0x3c05570a
    .long 0x3c055715
    .long 0x3c05571a
    .long 0x3c05571f
    .zero 4
    .long 0x3c055724
    .long 0x3c05572c
    .long 0x3c055731
    .long 0x3c055736
    .long 0x3c05573c
    .long 0x3c055742
    .long 0x3c055748
    .long 0x3c055752
    .long 0x3c055757
    .zero 8
    .long 0x3c05575c
    .long 0x3c055761
    .long 0x3c055767
    .long 0x3c05576c
    .long 0x3c055770
    .long 0x3c055779
    .long 0x3c05577d
    .long 0x3c055782
    .long 0x3c05578b
    .long 0x3c055794
    .long 0x3c05579d
    .zero 4
    .long 0x3c0557a6
    .long 0x3c0557aa
    .long 0x3c0557b1
    .long 0x3c0557b8
    .long 0x3c0557c5
    .long 0x3c0557d2
    .long 0x3c0557e0
    .long 0x3c0557ed
    .long 0x3c0557fa
    .long 0x3c055808
    .long 0x3c055811
    .long 0x3c055822
    .long 0x3c055833
    .long 0x3c055844
    .long 0x3c055859
    .long 0x3c055869
    .long 0x3c055879
    .long 0x3c055886
    .long 0x3c055893
    .long 0x3c05589b
    .long 0x3c0558a6
    .long 0x3c0558b1
    .long 0x3c0558bc
    .long 0x3c0558c7
    .long 0x3c0558d2
    .long 0x3c0558de
    .long 0x3c0558ea
    .long 0x3c0558f6
    .long 0x3c055902
    .long 0x3c05590e
    .long 0x3c055912
    .long 0x3c055916
    .long 0x3c05591a
    .long 0x3c055929
    .long 0x3c055938
    .long 0x3c055947
    .long 0x3c055956
    .long 0x3c055963
    .long 0x3c055973
    .long 0x3c055983
    .long 0x3c055993
    .long 0x3c0559a1
    .long 0x3c0559b4
    .long 0x3c0559c4
    .long 0x3c0559d4
    .long 0x3c0559e2
    .long 0x3c0559f5
    .long 0x3c055a08
    .long 0x3c055a18
    .long 0x3c055a28
    .long 0x3c055a38
    .long 0x3c055a44
    .zero 88
    .long 0x00000002
    .long 0x00000004
    .long 0x00000008
    .long 0x00000010
    .long 0x00000020
    .long 0x00000040
    .long 0x00000080
    .long 0x00000100
    .long 0x00000200
    .long 0x00000400
    .long 0x00000800
    .long 0x00001000
    .long 0x00002000
    .long 0x00004000
    .long 0x00008000
    .long 0x00010000
    .long 0x00020000
    .long 0x00040000
    .long 0x00080000
    .long 0x00100000
    .long 0x00200000
    .long 0x00400000
    .long 0x00800000
    .long 0x01000000
    .long 0x02000000
    .long 0x04000000
    .long 0x08000000
    .long 0x60009004
    .long 0x60009008
    .long 0x6000900c
    .long 0x60009010
    .long 0x60009014
    .long 0x60009018
    .long 0x6000901c
    .long 0x60009020
    .long 0x60009024
    .long 0x60009028
    .long 0x6000902c
    .long 0x60009030
    .long 0x60009034
    .long 0x60009038
    .long 0x6000903c
    .long 0x60009040
    .long 0x60009044
    .long 0x60009048
    .long 0x6000904c
    .long 0x60009050
    .long 0x60009054
    .long 0x60009058
    .zero 16
    .long 0x6000906c
    .long 0x60009070
    .long 0x60009074
    .long 0x60009078
    .long 0x6000907c
    .long 0x60009080
    .long 0x60009084
    .long 0x60009088
    .long 0x6000908c
    .long 0x60009090
    .long 0x60009094
    .long 0x60009098
    .long 0x6000909c
    .long 0x600090a0
    .long 0x600090a4
    .long 0x600090a8
    .long 0x600090ac
    .long 0x600090b0
    .long 0x600090b4
    .long 0x600090b8
    .long 0x600090bc
    .long 0x600090c0
    .long 0x600090c4
    .long 0x60008484
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000001
    .long 0x00000003
    .long 0x0000001d
    .zero 4
    .long 0x60008488
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000002
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000001
    .long 0x6000848c
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000004
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000002
    .long 0x60008490
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000008
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000003
    .long 0x60008494
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000010
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000004
    .long 0x60008498
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000020
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000005
    .long 0x6000849c
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000040
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000006
    .long 0x600084a0
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000080
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000007
    .long 0x600084a4
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000100
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000008
    .long 0x600084a8
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000200
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000009
    .long 0x600084ac
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000400
    .long 0x00000003
    .long 0x0000001d
    .long 0x0000000a
    .long 0x600084b0
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00000800
    .long 0x00000003
    .long 0x0000001d
    .long 0x0000000b
    .long 0x600084b4
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00001000
    .long 0x00000003
    .long 0x0000001d
    .long 0x0000000c
    .long 0x600084b8
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00002000
    .long 0x00000003
    .long 0x0000001d
    .long 0x0000000d
    .long 0x600084bc
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00004000
    .long 0x00000003
    .long 0x0000001d
    .long 0x0000000e
    .long 0x600084c0
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00008000
    .long 0x00000003
    .long 0x0000001d
    .long 0x0000000f
    .long 0x600084c4
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00010000
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000010
    .long 0x600084c8
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00020000
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000011
    .long 0x600084cc
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00040000
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000012
    .long 0x600084d0
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00080000
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000013
    .long 0x600084d4
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00100000
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000014
    .long 0x600084d8
    .long 0x00080000
    .long 0x00000011
    .long 0x00002000
    .long 0x08000000
    .long 0x10000000
    .long 0x00010000
    .long 0x00008000
    .long 0x00004000
    .zero 4
    .long 0x00200000
    .long 0x00000003
    .long 0x0000001d
    .long 0x00000015
    .long 0x03020100
    .long 0x07060504
    .long 0x0b0a0908
    .long 0x0f0e0d0c
    .long 0x13121110
    .long 0xffff1514
    .long 0xffffffff
    .long 0xffffffff
    .long 0xffffffff
    .long 0xffffffff
    .long 0xffffffff
    .long 0xffffffff
    .long 0x000000ff
    .zero 4
    .long 0x00000004
    .long 0x00000005
    .long 0x00000006
    .long 0x00000007
    .asciz "usb_phy_get_phy_status"
    .asciz "usb_del_phy"
    .asciz "phy_otg_iopins_configure"
    .asciz "phy_configure_pin_output"
    .asciz "phy_configure_pin_input"
    .asciz "phy_external_iopins_configure"
    .asciz "usb_phy_install"
    .asciz "usb_new_phy"
    .asciz "usb_phy_otg_set_mode"
    .asciz "uart_param_config"
    .asciz "_uart_set_pin6"
    .asciz "uart_set_baudrate"
    .byte 0x00
    .long 0x01010101
    .long 0x01010101
    .long 0x03010101
    .long 0x03070101
    .long 0x02010105
    .long 0x03030202
    .long 0x03050404
    .long 0x05040304
    .long 0x00000080
    .zero 60
    .long 0x00000080
    .zero 124
    .long 0x00000080
    .zero 60
    .long rom_memset
    .long 0x3c05858c
    .long 0x3c058560
    .long 0x3c058558
    .long 0x00000001
    .long 0x00000026
    .long 0xffffffff
    .long 0x00000014
    .long 0x00000013
    .long 0x0000003a
    .long 0x0000003b
    .long 0x0000003c
    .long 0x0000003d
    .long 0x0000003e
    .long 0x0000003c
    .long 0x0000003d
    .long 0x0000003e
    .long 0x0000003f
    .long 0x00000040
    .long 0x00000041
    .long 0x00000037
    .long 0x00000038
    .long 0x00000039
    .long 0x0000003b
    .long 0x00000037
    .long 0x00000039
    .long 0x0000003a
    .long 0x00000038
    .long 0x39745300
    .asciz "exception"
    .byte 0x00, 0x00
    .long 0x3c058628
    .long 0x3c0585ad
    .asciz "St9bad_alloc"
    .byte 0x00, 0x00, 0x00
    .long 0x3c0585e8
    .long 0x3c0585c4
    .long 0x3c0585bc
    .zero 8
    .long _ZN10__cxxabiv120__si_class_type_infoD1Ev
    .long _ZN10__cxxabiv120__si_class_type_infoD0Ev
    .long _ZNKSt9type_info14__is_pointer_pEv
    .long _ZNKSt9type_info14__is_pointer_pEv
    .long _ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj
    .long _ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PPv
    .long _ZNK10__cxxabiv120__si_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE
    .long _ZNK10__cxxabiv120__si_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE
    .long _ZNK10__cxxabiv120__si_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_
    .zero 8
    .long _ZNSt9bad_allocD1Ev
    .long _ZNSt9bad_allocD0Ev
    .long _ZNKSt9bad_alloc4whatEv
    .zero 8
    .long _ZN10__cxxabiv117__class_type_infoD1Ev
    .long _ZN10__cxxabiv117__class_type_infoD0Ev
    .long _ZNKSt9type_info14__is_pointer_pEv
    .long _ZNKSt9type_info14__is_pointer_pEv
    .long _ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj
    .long _ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PPv
    .long _ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE
    .long _ZNK10__cxxabiv117__class_type_info12__do_dyncastEiNS0_10__sub_kindEPKS0_PKvS3_S5_RNS0_16__dyncast_resultE
    .long _ZNK10__cxxabiv117__class_type_info20__do_find_public_srcEiPKvPKS0_S2_
    .zero 4
    .long 0x42026864
    .long 0x4202687d
    .long 0x4202687d
    .long 0x4202686f
    .long 0x4202687d
    .long 0x4202687d
    .long 0x4202687d
    .long 0x420269c0
    .long 0x4202687d
    .long 0x4202687d
    .long 0x4202687d
    .long 0x4202685f
    .long 0x4202687d
    .long 0x4202686a
    .long 0x4202687d
    .long 0x4202687d
    .long 0x4202685a
    .long 0x42026ece
    .long 0x42026f7f
    .long 0x42027061
    .long 0x42027061
    .long 0x42027061
    .long 0x42027061
    .long 0x42026f7f
    .long 0x42027061
    .long 0x42027061
    .long 0x42027061
    .long 0x42027061
    .long 0x42027061
    .long 0x42027098
    .long 0x42027051
    .long 0x42027061
    .long 0x42027061
    .long 0x42026efa
    .long 0x42027061
    .long 0x42027044
    .long 0x00000001
    .zero 4
    .long 0x00000005
    .zero 4
    .long 0x00000019
    .zero 4
    .long 0x0000007d
    .zero 4
    .long 0x00000271
    .zero 4
    .long 0x00000c35
    .zero 4
    .long 0x00003d09
    .zero 4
    .long 0x0001312d
    .zero 4
    .long 0x0005f5e1
    .zero 4
    .long 0x001dcd65
    .zero 4
    .long 0x009502f9
    .zero 4
    .long 0x02e90edd
    .zero 4
    .long 0x0e8d4a51
    .zero 4
    .long 0x48c27395
    .zero 4
    .long 0x6bcc41e9
    .long 0x00000001
    .long 0x1afd498d
    .long 0x00000007
    .long 0x86f26fc1
    .long 0x00000023
    .long 0xa2bc2ec5
    .long 0x000000b1
    .long 0x2dace9d9
    .long 0x00000378
    .long 0xe460913d
    .long 0x00001158
    .long 0x75e2d631
    .long 0x000056bc
    .long 0x4d6e2ef5
    .long 0x0001b1ae
    .long 0x8326eac9
    .long 0x00087867
    .long 0x8fc295ed
    .long 0x002a5a05
    .long 0xcecceda1
    .long 0x00d3c21b
    .long 0x0a00a425
    .long 0x0422ca8b
    .zero 16
    .long 0x40000000
    .long 0x59695995
    .long 0x55545555
    .long 0x56555515
    .long 0x41150504
    .long 0x40555410
    .asciz "EQUD@EPDPUUE"
    .byte 0x40, 0x00, 0x40
    .long 0x96440440
    .long 0x55565565
    .long 0x54454045
    .long 0x40154151
    .long 0x55559155
    .long 0x51405555
    .long 0x00000105
    .zero 16
    .long 0x10000000
    .zero 8
    .long 0x320334b9
    .long 0x14adf4b7
    .long 0xb31adb10
    .long 0x0e549208
    .long 0x957d300d
    .long 0x1aba4714
    .long 0x4d8f0866
    .long 0x6dc6ad26
    .long 0x85bf98f5
    .long 0x1145b7e2
    .long 0x3d8596ca
    .long 0xeb1dbd92
    .long 0x6018a1fc
    .long 0x1652efdc
    .long 0x22ae923c
    .long 0xb4c1b80b
    .long 0x5b2d9d83
    .long 0x1cda6205
    .long 0x8f7e4c30
    .long 0x5bb28b4e
    .long 0x9f52f416
    .long 0x12a5568b
    .long 0x7682d4fb
    .long 0xf08aed43
    .long 0x31f9e78f
    .long 0x18196515
    .long 0xd99bf150
    .long 0xb4ee134a
    .long 0xa6f04c28
    .long 0x1f25c186
    .long 0x70c25f03
    .long 0x16499ecb
    .long 0x9c8842e6
    .long 0x1420eb44
    .long 0x360865b0
    .long 0x85a56ead
    .long 0x14caf085
    .long 0x1a03fde2
    .long 0x7999890b
    .long 0x093db1d5
    .long 0x3a97dad8
    .long 0x10cfeb35
    .long 0x5e3f36ac
    .long 0xcf38bb73
    .long 0xfa52673e
    .long 0x15baaf44
    .long 0x54544554
    .long 0x04055545
    .long 0x10041000
    .long 0x00400414
    .long 0x40010000
    .long 0x41155555
    .long 0x00000454
    .long 0x00010044
    .long 0x40000000
    .long 0x44000041
    .asciz "PDEPT"
    .asciz "UUTUeQ"
    .byte 0x40, 0x00, 0x40
    .long 0x01000001
    .long 0x00010500
    .long 0x51515411
    .long 0x05555554
    .long 0x50411500
    .long 0x40040000
    .long 0x05040110
    .zero 4
    .long 0x00000001
    .zero 8
    .long 0x20000000
    .long 0xc0655034
    .long 0x52a6c95f
    .long 0xaecb13bb
    .long 0x18c240c4
    .long 0x71dfc806
    .long 0x7ca8d500
    .long 0xda0f6ff5
    .long 0x1327fc58
    .long 0x3556476e
    .long 0x6520247d
    .long 0x68e7c702
    .long 0x1da48ce4
    .long 0x6802e6e9
    .long 0x6139cdd7
    .long 0xc2fc7779
    .long 0x16ef5b40
    .long 0x43de8c79
    .long 0xf951a7ff
    .long 0x78b2f391
    .long 0x11bebdf5
    .long 0xd6e957e8
    .long 0x7be8bee8
    .long 0x8fac54b0
    .long 0x1b758d84
    .long 0x99a423ea
    .long 0x8bd3f9e9
    .long 0x4071a3b7
    .long 0x153eda61
    .long 0xcb3ee3ce
    .long 0x0848f973
    .long 0x27b4978c
    .long 0x10701bd5
    .long 0xb9efbfa2
    .long 0x153285eb
    .long 0xb44db44d
    .long 0x196fbb9b
    .long 0x6c07b696
    .long 0xadeee7f8
    .long 0xf5b4d936
    .long 0x13ae3591
    .long 0xaf182222
    .long 0x4d686a4e
    .long 0x3daada91
    .long 0x1e74404f
    .long 0xe09ebd9f
    .long 0x98c0a106
    .long 0xfda7c257
    .long 0x17900ea4
    .long 0x71497d0e
    .long 0x8f20e373
    .long 0x76d820b2
    .long 0x123b1405
    .long 0x34743d85
    .long 0xb0431381
    .long 0x5f7a29ad
    .long 0x1c35f427
    .long 0x004c4b40
    .long 0x00b71b00
    .long 0x01312d00
    .asciz "esp_clk_tree_src_get_freq_hz"
    .byte 0x00, 0x50, 0x00
    .long 0x003c003c
    .zero 256
    .long 0x25030201
    .long 0x1c103736
    .long 0x4a493d57
    .long 0x0302014b
    .long 0x1c373625
    .long 0x4a493d57
    .long 0x2e29324b
    .long 0x05050909
    .long 0x05050d0d
    .zero 120
    .long 0x03040000
    .long 0x00000409
    .long 0x010d00ff
    .long 0x11060604
    .long 0x00000101
    .zero 4
    .long 0x0001ffff
    .long 0x0001ffff
    .long 0x010d00ff
    .long 0x0c090304
    .long 0x00000101
    .zero 4
    .long esp_ipc_init
    .long __esp_stack_guard_setup
    .long enable_timer_group0_for_calibration
    .long esp_reset_reason_init
    .long esp_rsa_ds_conn_lock
    .long _GLOBAL__sub_I__ZN17__eh_globals_init7_S_initE
    .long 0x600fffe8
    .long 0x60100000
    .long 0x600fe000
    .long 0x600fe000
    .long 0x3c000000
    .long 0x3e000000
    .long _WindowOverflow4
    .long 0x403a7100
    .long 0x3fc84000
    .long 0x3fcb7100
    .long 0x3fcb7100
    .long 0x3fcd6940
    .long __esp_sys_init_fn_init_efuse_check
    .long 0x00000001
    .long __esp_sys_init_fn_init_show_cpu_freq
    .long 0x00000001
    .long __esp_sys_init_fn_init_show_app_info
    .long 0x00000001
    .long __esp_sys_init_fn_init_efuse_show_app_info
    .long 0x00000001
    .long __esp_sys_init_fn_init_heap
    .long 0x00000001
    .long esp_timer_init_os
    .long 0x00010001
    .long __esp_sys_init_fn_esp_timer_init_nonos
    .long 0x00000001
    .long __esp_sys_init_fn_init_libc
    .long 0x00000001
    .long __esp_sys_init_fn_esp_security_init
    .long 0x00010001
    .long __esp_sys_init_fn_psram_core_stage_init
    .long 0x00000001
    .long __esp_sys_init_fn_mbedtls_psa_crypto_init_fn
    .long 0x00010001
    .long __esp_sys_init_fn_init_brownout
    .long 0x00000001
    .long __esp_sys_init_fn_esp_sleep_startup_init
    .long 0x00010001
    .long __esp_sys_init_fn_init_libc_time
    .long 0x00000001
    .long __esp_sys_init_fn_init_vfs_nullfs
    .long 0x00000001
    .long __esp_sys_init_fn_init_vfs_console
    .long 0x00000001
    .long __esp_sys_init_fn_init_libc_stdio
    .long 0x00000001
    .long __esp_sys_init_fn_init_flash
    .long 0x00000001
    .long __esp_sys_init_fn_init_efuse
    .long 0x00000001
    .long __esp_sys_init_fn_init_apb_dma
    .long 0x00010001
    .long __esp_sys_init_fn_init_disable_rtc_wdt
    .long 0x00010001
    .zero 4
    .long 0x3fcb73a8
    .long 0x3fcb735c
    .long 0x3fcb7310
