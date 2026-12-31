/* Medius v3.6.2 host. App-image startup, starting after the bootloader.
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

#define CPU_UP PTR(volatile u8, 0x3fcb3188)
#define CPU_INITIALIZED PTR(volatile u8, 0x3fcb3184)
#define RESUME_CORES SLOT(u8, 0x3fcb3180)
#define SYSTEM_INITIALIZED PTR(volatile u8, 0x3fcb31b0)
#define FULL_INITIALIZATION SLOT(u8, 0x3fcb31ad)
#define DISPATCH PTR(const Callback, 0x3c046300)
#define INSTRUCTION_PAGES 4U
#define DROM_BEGIN 0x3c040020U
#define DROM_END 0x3c053524U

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
extern void esp_rom_install_uart_printf(void);
extern void uart_tx_switch(u32);
extern u32 esp_clk_apb_freq(void);
extern u32 esp_clk_xtal_freq(void);
extern void uart_tx_wait_idle(u32);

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
/* Native entry: 0x403759cc. [0x403759cc, 0x40375a2e)
 * Original function-byte SHA-256:
 * 9e82206f8ce553d7bd4178eea4ecf2e03096cea194183fa3400a40361493d16a. */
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

/* Native entry: 0x42003998. [0x42003998, 0x420039a0)
 * Original function-byte SHA-256:
 * 149848d416f4d192afdb856a9700cdc29c40f161b157572ea3c874e1a1e0f74a. */
void startup_init_early_clock(void)
{
    early_rtc_configure();
}

/* Native entry: 0x4200363c. [0x4200363c, 0x42003653)
 * Original function-byte SHA-256:
 * 16fcceacfac9ee9230d248cbc33c8810821974a6bbdac087d3b454bc76b9fd34. */
void startup_init_external_memory(void)
{
    esp_mspi_pin_init();
    flash_update_rom_chip_id();
    flash_prepare_and_tune();
    initialize_memory_map();
}

/* Native entry: 0x42020270. [0x42020270, 0x42020278)
 * Original function-byte SHA-256:
 * 3b07100646ff0159825fcff814869c1ba1cf1740c54d8ed74e3564529ac74ff6. */
void bootloader_init_mem(void)
{
    esp_cpu_configure_region_protection();
}

static void startup_route_interrupts(void)
{
    u32 cpu = core_id();
    for (u32 source = 0; source < 99; ++source)
        intr_matrix_set(cpu, source, 6);
}

/* CPU1 initializes its own thread pointer before installing its vector base.
 * It waits for the primary core to finish the constructor array. */
/* Native entry: 0x40375920. [0x40375920, 0x403759b2)
 * [0x403759b4, 0x403759cc)
 * Original function-byte SHA-256:
 * a2417c236b2d197b7dfd7479d3bcb358dca4928e0722075ad47bce4298d0525b. */
void call_start_cpu1(void)
{
    set_thread_base(0x3fcb317c);
    vectors();
    ets_set_appcpu_boot_addr(0);
    bootloader_init_mem();
    esp_rom_install_uart_printf();
    uart_tx_switch(0);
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

static void configure_console(void)
{
    (void)esp_clk_apb_freq();
    u32 hz = esp_clk_xtal_freq();
    uart_tx_wait_idle(0);
    u32 divider = (u32)(((u64)hz + 471743999U) / 471744000U);
    if (divider - 1U <= 255U) {
        u32 fixed = (hz << 4) / (divider * 115200U);
        reg_update(0x60000014, 0xfffU, (fixed >> 4) & 0xfffU);
        reg_update(0x60000014, 0xf00000U, (fixed & 15U) << 20);
        reg_update(0x60000078, 0xff000U, (divider - 1U) << 12);
    }
    if (EARLY_LOG_LEVEL > 2)
        ets_printf("I (%lu) %s: GPIO %d and %d are used as console UART I/O pins\n",
                   esp_log_timestamp(), "cpu_start", 44, 43);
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

/* Native entry: 0x42003654. [0x42003654, 0x420038ef)
 * [0x420038f0, 0x42003995)
 * Original function-byte SHA-256:
 * bfedd7cf0d8db0c2e0c8ed7ef6c9689fa44cb43a435b25884d4f5efe11928ad3. */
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
    Cache_Set_IDROM_MMU_Info(INSTRUCTION_PAGES, 2, DROM_BEGIN, DROM_END, 0, 0);
    early_clock_hook();
    esp_clk_init();
    esp_perip_clk_init();
    u64 time = esp_rtc_get_time_us();
    volatile u32 *timestamp = PTR(volatile u32, 0x3fcb31b8);
    timestamp[0] = (u32)time;
    timestamp[1] = (u32)(time >> 32);
    startup_route_interrupts();
    configure_console();
    esp_cache_err_int_init();
    finish_boot_checks();
    memw();
    CPU_INITIALIZED[0] = 1;
    wait_for_both(CPU_INITIALIZED);
}

/* App image entry. The zero-length RTC clear is present in the ROM call
 * sequence on resets other than deep sleep. Startup dispatch re-reads PRID. */
/* Native entry: 0x40375a30. [0x40375a30, 0x40375afe)
 * Original function-byte SHA-256:
 * 98ac8caa52e07b7148717a1462d2adb6094dcc60fef404d6b55f7ab2276a92e7. */
void firmware_entry(void)
{
    vectors();
    int reason = rtc_get_reset_reason(0);
    (void)rtc_get_reset_reason(1);
    memset(PTR(void, 0x3fcb30d0), 0, 0x22dd0);
    if (reason != 5)
        memset(PTR(void, 0x50000000), 0, 0);
    set_thread_base(0x3fcb3178);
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
/* Native entry: 0x42003fb4. [0x42003fb4, 0x4200401f)
 * Original function-byte SHA-256:
 * 7dd49168b125f36cd83968c3814a136bee444a3ce477316a064a5e5c98f6cc01. */
void do_system_init_fn(u32 stage)
{
    u32 cpu = core_id();
    const volatile SystemInitEntry *entries = PTR(const volatile SystemInitEntry, 0x3c05346c);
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
/* Native entry: 0x42023dd8. [0x42023dd8, 0x42023df0)
 * Original function-byte SHA-256:
 * de959c72e8ff90330a4b37be50b630a6e19c2f18cd2a91733a2be9e5db539217. */
void startup_run_constructors(void)
{
    const Callback *constructors = PTR(const Callback, 0x3c05342c);
    for (int i = 0; i < 6; ++i)
        constructors[i]();
}

/* Native entry: 0x420039a0. [0x420039a0, 0x420039b0)
 * Original function-byte SHA-256:
 * e6ccf3083e5f982ee9330be1b26bea1f2e5f95c47e957f3c8baefdf926def9a9. */
void startup_resume_other_cores(void)
{
    memw();
    RESUME_CORES = 1;
}

/* Native entry: 0x42004020. [0x42004020, 0x420040a3)
 * Original function-byte SHA-256:
 * eea2da2e48f503b2e776145a85ab1270d7777a8f94defd870ab4974b2f56d7d5. */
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

/* Native entry: 0x40375c04. [0x40375c04, 0x40375c3c)
 * Original function-byte SHA-256:
 * 8a3236d99b0a57d26e7bec314cbb3f8ff2f794a42d6cd276f57724bfa7aaebab. */
void start_cpu_other_cores_default(void)
{
    do_system_init_fn(1);
    memw();
    while (!FULL_INITIALIZATION) {
        esp_rom_delay_us(100);
        memw();
    }
    esp_startup_start_app_other_cores();
    __asm__ volatile ("ill" ::: "memory");
    __builtin_unreachable();
}

/* The optional weak start hook is zero at both native literal loads. */
/* Native entry: 0x4202cb08. [0x4202cb08, 0x4202cb50)
 * Original function-byte SHA-256:
 * 9816e434bf668993c7e1e6723035801083f63828605a9c2846ab2c4fe0cbb7cc. */
void esp_startup_start_app(void)
{
    esp_int_wdt_init();
    esp_int_wdt_cpu_init();
    esp_crosscore_int_init();
    require(xTaskCreatePinnedToCore(main_task, "main", 4096, NULL, 1, NULL, 0) == 1);
    vTaskStartScheduler();
}

/* Native entry: 0x4202cb50. [0x4202cb50, 0x4202cb62)
 * [0x4202cb64, 0x4202cb7e)
 * Original function-byte SHA-256:
 * d28c74f71b4dd29e1f5383f6e380afd0ffb6911600cf9d0397fdea3853dbf5f1. */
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
/* Native entry: 0x4202ca48. [0x4202ca48, 0x4202cb06)
 * Original function-byte SHA-256:
 * b4870114d610f6342ce910215f6425cb81a84882faee6508ede2ab49b476624a. */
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

