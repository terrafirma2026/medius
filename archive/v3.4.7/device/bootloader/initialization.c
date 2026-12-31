#include "include/types.h"

/* Native bootloader entry: 0x403c88b8 | bootloader_init
 * Original-byte SHA-256: f10e869163385b02172b3f4608db77aa3ed03abee469d53063698dfc1ce8f245
 */
/* Initializes this ESP32-S3 loader's hardware using its native call order.
 * Writes MEMCTL=1 for the cache erratum, enables analog reset sources and SWD
 * auto-feeding, installs region protection, checks BSS/data bounds and clears
 * BSS. Configures clocks/console/cache/MMU and flash. Returns the first nonzero
 * error from XMC startup, header read, loader chip validation or flash init;
 * no cleanup is added to those original early-return paths.
 * On success, samples both core reset reasons. Watchdog resets cause fourteen
 * assist-debug register reads; logging is compiled out, but reads remain.
 * Enables CPU0 trace recording, configures watchdogs and starts RNG entropy.
 * No parameters. Returns zero on success; callees may fail to return. */
int bootloader_init(void)
{
    uint32_t memctl = 1;
    __asm__ volatile ("wsr.memctl %0" : : "a" (memctl) : "memory");
    bootloader_ana_super_wdt_reset_config(1);
    uint32_t value = boot_reg_read(0x60008148U);
    boot_reg_write(0x60008148U, value & ~2U); /* analog brownout reset selection */
    value = boot_reg_read(0x600080e8U);
    boot_reg_write(0x600080e8U, value | 0x10000000U);
    bootloader_ana_clock_glitch_reset_config(1);
    boot_reg_write(0x600080b8U, 0x8f1d312aU); /* unlock super watchdog */
    value = boot_reg_read(0x600080b4U);
    boot_reg_write(0x600080b4U, value | 0x80000000U); /* automatic feed */
    boot_reg_write(0x600080b8U, 0);

    bootloader_init_mem();
    if ((uintptr_t)bootloader_bss_start > (uintptr_t)bootloader_bss_end ||
        (uintptr_t)bootloader_data_start > (uintptr_t)bootloader_data_end) {
        __assert_func(NULL, 0, NULL, NULL);
    }
    bootloader_clear_bss_section();
    bootloader_clock_configure();
    bootloader_console_init();
    bootloader_print_banner();
    cache_hal_init();
    mmu_hal_init();
    bootloader_flash_update_id();
    int status = bootloader_flash_xmc_startup();
    if (status != 0) return status;
    status = bootloader_read_bootloader_header();
    if (status != 0) return status;
    status = bootloader_check_bootloader_validity();
    if (status != 0) return status;
    status = bootloader_init_spi_flash();
    if (status != 0) return status;

    uint32_t cpu0_reason = rtc_get_reset_reason(0);
    uint32_t cpu1_reason = rtc_get_reset_reason(1);
    uint32_t cpu0_wdt = cpu0_reason < 14U ? (0x2b80U >> cpu0_reason) & 1U : 0;
    uint32_t cpu1_wdt = cpu1_reason < 18U ? (0x22380U >> cpu1_reason) & 1U : 0;
    if (cpu0_wdt || cpu1_wdt) {
        for (uintptr_t address = 0x600ce050U; address <= 0x600ce068U; address += 4) {
            (void)boot_reg_read(address);
        }
        for (uintptr_t address = 0x600ce0e0U; address <= 0x600ce0f8U; address += 4) {
            (void)boot_reg_read(address);
        }
    }
    value = boot_reg_read(0x600c0008U); /* CPU peripheral clock enable */
    boot_reg_write(0x600c0008U, value | 0x40U);
    value = boot_reg_read(0x600c000cU); /* CPU peripheral reset enable */
    boot_reg_write(0x600c000cU, value & ~0x40U);
    boot_reg_write(0x600ce048U, 1); /* CPU0 debug record enable */
    boot_reg_write(0x600ce04cU, 1); /* CPU0 recording */
    bootloader_config_wdt();
    bootloader_enable_random();
    return status;
}

/* Native bootloader entry: 0x403c8efc | bootloader_enable_random
 * Original-byte SHA-256: 50239c61a17ad4c020e1a9fc233c369fcab2f42697e5961b4c9f98628893bcf4
 */
/* Starts the target's early-boot entropy source through its native helper.
 * Informational logging is absent in this build. No parameters or result;
 * this wrapper does not independently verify entropy quality or readiness. */
void bootloader_enable_random(void)
{
    bootloader_random_enable();
}
