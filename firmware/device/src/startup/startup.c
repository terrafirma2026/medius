/* Medius v3.6.2 device. App-image startup, starting after the bootloader.
 * SHA-256 covers native bytes in listed [start, end) spans, in order.
 * Helper functions without an entry annotation explain inlined operations.
 * Compiler-generated stack bookkeeping is left to the compiler. */
#include "native.h"

typedef struct {
    int (*function)(void);
    u16 core_mask, stage;
} SystemInitEntry;
typedef struct { u8 prefix[10], cores, rest[1]; } ChipInfo;
typedef struct {
    u8 panic, lock;
    u16 pad;
    void *split;
    u32 memory_mask, count, cpu[2];
} BootProtection;
typedef struct { u32 timeout_ms, idle_mask; u8 panic, pad[3]; } WatchdogConfig;
typedef struct { u8 cores, reserved[11]; } CacheOptions;
typedef struct { u8 cores, reserved[7]; } MmuOptions;
_Static_assert(sizeof(CacheOptions) == 12 && sizeof(MmuOptions) == 8, "cache layouts");
_Static_assert(sizeof(SystemInitEntry) == 8 && sizeof(BootProtection) == 24, "startup layouts");
_Static_assert(sizeof(WatchdogConfig) == 12 && offsetof(ChipInfo, cores) == 10, "chip layouts");

#define CPU_UP PTR(volatile u8, 0x3fcc68d7)
#define CPU_INITIALIZED PTR(volatile u8, 0x3fcc68d5)
#define RESUME_CORES SLOT(u8, 0x3fcc68d4)
#define SYSTEM_INITIALIZED PTR(volatile u8, 0x3fcc68fe)
#define FULL_INITIALIZATION SLOT(u8, 0x3fcc68fd)
#define DISPATCH PTR(const Callback, 0x3c056768)
#define INSTRUCTION_PAGES 5U
#define DROM_BEGIN 0x3c050020U
#define DROM_END 0x3c058d1cU

extern int rtc_get_reset_reason(u32);
extern void cache_hal_disable(u32, u32);
extern void cache_hal_enable(u32, u32);
extern void cache_hal_init(const CacheOptions *);
extern void mmu_hal_init(const MmuOptions *);
extern void rom_config_instruction_cache_mode(u32, u32, u32);
extern u32 Cache_Suspend_DCache(void);
extern void rom_config_data_cache_mode(u32, u32, u32);
extern void Cache_Resume_DCache(u32);
extern void Cache_Set_IDROM_MMU_Size(u32, u32);
extern void Cache_Set_IDROM_MMU_Info(u32, u32, u32, u32, u32, u32);
extern void early_rtc_configure(void);
extern void esp_mspi_pin_init(void);
extern void flash_update_rom_chip_id(void);
extern void flash_prepare_and_tune(void);
extern void initialize_memory_map(void);
extern void esp_mspi_pin_reserve(void);
extern void esp_cpu_configure_region_protection(void);
extern void esp_chip_info(ChipInfo *);
extern void esp_cpu_unstall(u32);
extern void ets_set_appcpu_boot_addr(uintptr_t);
extern void early_clock_hook(void);
extern void esp_clk_init(void);
extern void esp_perip_clk_init(void);
extern u64 esp_rtc_get_time_us(void);
extern void intr_matrix_set(u32, u32, u32);
extern void esp_cache_err_int_init(void);
extern int esp_mprot_is_conf_locked_any(u8 *);
extern int esp_mprot_set_prot(const BootProtection *);
extern const char *esp_err_to_name(int);
extern _Noreturn void esp_restart_noos(void);
extern void esp_int_wdt_init(void);
extern void esp_int_wdt_cpu_init(void);
extern void esp_crosscore_int_init(void);
extern void heap_caps_enable_nonos_stack_heaps(void);
extern int esp_task_wdt_init(const WatchdogConfig *);
extern void esp_rom_install_channel_putc(u32, Callback);
extern int psram_early_prepare(void);
extern int esp_psram_init(void);
extern u8 esp_psram_is_initialized(void);
extern int esp_psram_extram_test(void);

static void vectors(void)
{
    __asm__ volatile ("wsr.vecbase %0" :: "a"(0x40374000U) : "memory");
}
static void set_thread_base(uintptr_t address)
{
    __asm__ volatile ("wur.threadptr %0" :: "a"(address) : "memory");
}
static inline void early_error(const char *format)
{
    if (EARLY_LOG_LEVEL)
        ets_printf(format, esp_log_timestamp(), "cpu_start");
}

/* Even the successful pass incurs a delay. The accumulator observes bit 0
 * of both flags in order. A nonzero even flag does not release the wait. */
static void wait_for_both(volatile u8 *flags)
{
    volatile u8 done;
    memw();
    done = 0;
    for (;;) {
        memw();
        if (done)
            return;
        memw();
        done = 1;
        for (unsigned i = 0; i < 2; i++) {
            memw();
            u8 value = flags[i];
            memw();
            u8 previous = done;
            memw();
            done = previous & value;
        }
        esp_rom_delay_us(100);
    }
}

/* Mirror CPU0's cache access onto CPU1. Each read-modify-write uses a
 * fresh register read taken after the suspend call. */
/* Native entry: 0x40375e9c. [0x40375e9c, 0x40375eff)
 * Original function-byte SHA-256:
 * 8f403cf46407534767781bc88e935b4e9bd829630e62e9d368259bc22fff6907. */
void do_multicore_settings(void)
{
    memw();
    u32 data = SLOT(u32, 0x600c4064);
    memw();
    u32 code = SLOT(u32, 0x600c4004);
    cache_hal_disable(1, 2);
    reg_update(0x600c4064, ((~data) & 1U) << 1, 0);
    reg_update(0x600c4004, ((~code) >> 1) & 1U, 0);
    cache_hal_enable(1, 2);
}

/* Native entry: 0x42002c1c. [0x42002c1c, 0x42002c24)
 * Original function-byte SHA-256:
 * ee0efd1e1520d8d5777f256d45be7be11bdc7507c375479af7cc947c5313a107. */
void startup_init_early_clock(void)
{
    early_rtc_configure();
}

/* Native entry: 0x42002970. [0x42002970, 0x420029a2)
 * Original function-byte SHA-256:
 * 5614059d6184c53942a1c71c077cc42443b8383fde83423cea47dfd56011be49. */
void startup_init_external_memory(void)
{
    esp_mspi_pin_init();
    flash_update_rom_chip_id();
    flash_prepare_and_tune();
    initialize_memory_map();
    /* Preparation and initialization have distinct return sites. */
    if (psram_early_prepare() != 0 && EARLY_LOG_LEVEL)
        ets_printf("E %s: Failed to init external RAM; continuing without it.\n", "cpu_start");
    (void)esp_psram_init();
}

/* Native entry: 0x420216e0. [0x420216e0, 0x420216e8)
 * Original function-byte SHA-256:
 * ff626794f88b195717f71f906f59bb81dc678e7d0cfc99df55ceb2983a2fcb24. */
void bootloader_init_mem(void)
{
    esp_cpu_configure_region_protection();
}

/* Native entry: 0x42002948. [0x42002948, 0x4200296d)
 * Original function-byte SHA-256:
 * 31cf8dd760a860f936b38bb2bb749e615a9e946292bd3023a79973d7a38ebb76. */
void startup_route_interrupts(void)
{
    u32 cpu = core_id();
    for (u32 source = 0; source < 99; ++source)
        intr_matrix_set(cpu, source, 6);
}

/* CPU1 initializes its own thread pointer before installing its vector base.
 * It waits for the primary core to finish the constructor array. */
/* Native entry: 0x40375e04. [0x40375e04, 0x40375e8e)
 * Original function-byte SHA-256:
 * 1b269572ef0aa4afa2962ebe7506776574863e9ad895d339eaf32781352b6191. */
void call_start_cpu1(void)
{
    set_thread_base(0x3fcc68d0);
    vectors();
    ets_set_appcpu_boot_addr(0);
    bootloader_init_mem();
    esp_rom_install_channel_putc(1, NULL);
    esp_rom_install_channel_putc(2, NULL);
    memw();
    SLOT(u32, 0x600ce0d8) = 1;
    memw();
    SLOT(u32, 0x600ce0dc) = 1;
    memw();
    CPU_UP[1] = 1;
    startup_route_interrupts();
    esp_cache_err_int_init();
    memw();
    CPU_INITIALIZED[1] = 1;
    memw();
    while (!RESUME_CORES) {
        esp_rom_delay_us(100);
        memw();
    }
    DISPATCH[core_id()]();
}

/* The linked default has two targets. Preserve the log gate before each
 * timestamp and retain the restart and abort exits at their call sites. */
static void finish_boot_checks(void)
{
    u8 locked = 0;
    if (esp_mprot_is_conf_locked_any(&locked) || locked) {
        early_error("E (%lu) %s: Memprot feature locked after the system reset! Potential safety corruption, rebooting.\n");
        esp_restart_noos();
    }
    const BootProtection defaults = {
        .panic = 1, .lock = 1, .memory_mask = 0x7fffffffU, .count = 2, .cpu = {0, 1}
    };
    int status = esp_mprot_set_prot(&defaults);
    if (status) {
        if (EARLY_LOG_LEVEL) {
            u32 timestamp = esp_log_timestamp();
            const char *reason = esp_err_to_name(status);
            ets_printf("E (%lu) %s: Failed to set Memprot feature (0x%08X: %s), rebooting.\n",
                       timestamp, "cpu_start", (u32)status, reason);
        }
        esp_restart_noos();
    }
    u8 header[24] = {0};
    memcpy(header, PTR(const void, DROM_BEGIN - 32U), sizeof header);
    if (header[0] != 0xe9) {
        early_error("E (%lu) %s: Invalid app image header\n");
        abort();
    }
}

/* Native entry: 0x420029a4. [0x420029a4, 0x42002c1b)
 * Original function-byte SHA-256:
 * 340cfe6afe7fe9b2871b10cfa9d1bcae0d64b5fe6aea7679261285d87abd27cc. */
void startup_init_hardware(void)
{
    esp_mspi_pin_reserve();
    if (EARLY_LOG_LEVEL > 2)
        ets_printf("I (%lu) %s: Multicore app\n", esp_log_timestamp(), "cpu_start");
    bootloader_init_mem();
    memw();
    CPU_UP[0] = 1;
    ChipInfo chip;
    esp_chip_info(&chip);
    if (chip.cores < 2) {
        early_error("E (%lu) %s: Running on single core variant of a chip, but app is built with multi-core support.\n");
        early_error("E (%lu) %s: Check that CONFIG_FREERTOS_UNICORE is enabled in menuconfig\n");
        abort();
    }
    esp_cpu_unstall(1);
    memw();
    if (!(SLOT(u32, 0x600c0000) & 2U)) {
        reg_update(0x600c0000, 0, 2);
        reg_update(0x600c0000, 1, 0);
        reg_update(0x600c0000, 0, 4);
        reg_update(0x600c0000, 4, 0);
    }
    ets_set_appcpu_boot_addr((uintptr_t)call_start_cpu1);
    u8 up;
    do {
        memw();
        u8 primary = CPU_UP[0];
        memw();
        up = primary & CPU_UP[1];
        esp_rom_delay_us(100);
    } while (!up);
    if (esp_psram_is_initialized() && !esp_psram_extram_test()) {
        early_error("E (%lu) %s: External RAM failed memory test!\n");
        abort();
    }
    Cache_Set_IDROM_MMU_Info(INSTRUCTION_PAGES, 1, DROM_BEGIN, DROM_END, 0, 0);
    early_clock_hook();
    esp_clk_init();
    esp_perip_clk_init();
    u64 time = esp_rtc_get_time_us();
    volatile u32 *timestamp = PTR(volatile u32, 0x3fcc6900);
    timestamp[0] = (u32)time;
    timestamp[1] = (u32)(time >> 32);
    startup_route_interrupts();
    esp_cache_err_int_init();
    finish_boot_checks();
    memw();
    CPU_INITIALIZED[0] = 1;
    wait_for_both(CPU_INITIALIZED);
}

/* App image entry. The zero-length RTC clear is present in the ROM call
 * sequence on resets other than deep sleep. Startup dispatch re-reads PRID. */
/* Native entry: 0x40375f00. [0x40375f00, 0x40375fd0)
 * Original function-byte SHA-256:
 * 5a2036365cfc51776ddb9902148047390a64908307a6ac58309496944786f51a. */
void firmware_entry(void)
{
    vectors();
    int reason = rtc_get_reset_reason(0);
    (void)rtc_get_reset_reason(1);
    memset(PTR(void, 0x3fcc6820), 0, 0x10120);
    if (reason != 5)
        memset(PTR(void, 0x50000000), 0, 0);
    set_thread_base(0x3fcc68cc);
    do_multicore_settings();
    CacheOptions cache = {.cores = 2};
    MmuOptions mmu = {.cores = 2};
    cache_hal_init(&cache);
    mmu_hal_init(&mmu);
    rom_config_instruction_cache_mode(16384, 8, 32);
    Cache_Suspend_DCache();
    rom_config_data_cache_mode(32768, 8, 32);
    Cache_Resume_DCache(0);
    Cache_Set_IDROM_MMU_Size(4 * INSTRUCTION_PAGES, 1024 - 4 * INSTRUCTION_PAGES);
    startup_init_early_clock();
    startup_init_external_memory();
    startup_init_hardware();
    DISPATCH[core_id()]();
}

/* The 21 entries have 16-bit mask and stage fields. All masks in this
 * image select CPU0, so CPU1 publishes completion without making calls. */
/* Native entry: 0x420031bc. [0x420031bc, 0x42003226)
 * Original function-byte SHA-256:
 * da85ecb1bbd978e70343a6adac32f44fcf2bd30f43591b4c128fad960886f004. */
void do_system_init_fn(u32 stage)
{
    u32 cpu = core_id();
    const volatile SystemInitEntry *entries = PTR(const volatile SystemInitEntry, 0x3c058c64);
    for (u32 i = 0; i < 21; ++i) {
        const volatile SystemInitEntry *entry = &entries[i];
        if (entry->stage != stage || !(entry->core_mask & (1U << cpu)))
            continue;
        int status = entry->function();
        if (status) {
            if (EARLY_LOG_LEVEL) {
                u32 timestamp = esp_log_timestamp();
                ets_printf("E (%lu) %s: init function %p has failed (0x%x), aborting\n",
                           timestamp, "cpu_start", (void *)entry->function, (u32)status);
            }
            abort();
        }
    }
    memw();
    SYSTEM_INITIALIZED[cpu] = 1;
}

/* Six constructors visited in ascending address order. IPC is first. */
/* Native entry: 0x42026244. [0x42026244, 0x4202625c)
 * Original function-byte SHA-256:
 * f42a51fad5e0e66adea59f5dc947238e85b48dd4976f06490af1528a43f0bb4e. */
void startup_run_constructors(void)
{
    const Callback *constructors = PTR(const Callback, 0x3c058c1c);
    for (int i = 0; i < 6; ++i)
        constructors[i]();
}

/* Native entry: 0x42002c24. [0x42002c24, 0x42002c34)
 * Original function-byte SHA-256:
 * bf80a8ff63bd77e372118a7a306b7a09e965c60353ee1b570b95aff2e724c643. */
void startup_resume_other_cores(void)
{
    memw();
    RESUME_CORES = 1;
}

/* Native entry: 0x42003228. [0x42003228, 0x420032a6)
 * Original function-byte SHA-256:
 * 8fdfe0afee519a4f586ceb017fce80b5916ff79a696f929996b6856bc25f92de. */
void start_cpu0_default(void)
{
    do_system_init_fn(0);
    startup_run_constructors();
    startup_resume_other_cores();
    do_system_init_fn(1);
    wait_for_both(SYSTEM_INITIALIZED);
    memw();
    FULL_INITIALIZATION = 1;
    esp_startup_start_app();
    for (;;) __asm__ volatile ("" ::: "memory");
}

/* Native entry: 0x403760d4. [0x403760d4, 0x403760ff)
 * Original function-byte SHA-256:
 * eefad93af5e572816589d97c214e9f4a7a1fae0c2b13c4968f7faec450611a7f. */
void start_cpu_other_cores_default(void)
{
    do_system_init_fn(1);
    memw();
    while (!FULL_INITIALIZATION) {
        esp_rom_delay_us(100);
        memw();
    }
    esp_startup_start_app_other_cores();
    /* If the handoff returned, the fall-through edge would rejoin the wait. */
    for (;;) {
        esp_rom_delay_us(100);
        memw();
        if (FULL_INITIALIZATION)
            esp_startup_start_app_other_cores();
    }
}

/* The optional weak start hook is zero at both native literal loads. */
/* Native entry: 0x42033908. [0x42033908, 0x4203394d)
 * Original function-byte SHA-256:
 * c609a1788c71f518ba9a5a2be93ba3a55281a5e12e7a4117a3666a825be1d3f6. */
void esp_startup_start_app(void)
{
    esp_int_wdt_init();
    esp_int_wdt_cpu_init();
    esp_crosscore_int_init();
    require(xTaskCreatePinnedToCore(main_task, "main", 4096, NULL, 1, NULL, 0) == 1);
    vTaskStartScheduler();
}

/* Native entry: 0x42033950. [0x42033950, 0x4203397a)
 * Original function-byte SHA-256:
 * bb08fac3ae2ee6246545db2e5fd0775757e34cb544f91053323bd6e7a92fc0c6. */
void esp_startup_start_app_other_cores(void)
{
    if (core_id() >= 2)
        abort();
    do {
        memw();
    } while (!SCHEDULER_RUNNING[0]);
    esp_int_wdt_cpu_init();
    esp_crosscore_int_init();
    (void)xPortStartScheduler();
    abort();
}

/* The two dispatch words are set in the first context restoration path.
 * Both are read on every pass. No idle-hook registration occurs here. */
/* Native entry: 0x42033850. [0x42033850, 0x42033906)
 * Original function-byte SHA-256:
 * 8882155a0e7d2aa83449b29f09997fcd3efbf4fd6855f6f246fc190133262751. */
void main_task(void *argument)
{
    (void)argument;
    u32 timestamp = esp_log_timestamp();
    esp_log_write(3, "main_task", "I (%lu) %s: Started on CPU%d\n",
                  timestamp, "main_task", core_id());
    u32 primary, secondary;
    do {
        memw();
        primary = DISPATCH_STARTED[0];
        memw();
        secondary = DISPATCH_STARTED[1];
    } while (!primary || !secondary);
    heap_caps_enable_nonos_stack_heaps();
    const WatchdogConfig watchdog = {.timeout_ms = 5000, .panic = 1};
    if (esp_task_wdt_init(&watchdog))
        abort();
    esp_log_write(3, "main_task", "I (%lu) %s: Calling app_main()\n",
                  esp_log_timestamp(), "main_task");
    app_main();
    esp_log_write(3, "main_task", "I (%lu) %s: Returned from app_main()\n",
                  esp_log_timestamp(), "main_task");
    vTaskDelete(NULL);
}

