#include "include/types.h"

/* Native bootloader entry: 0x403cca54 | bootloader_ana_super_wdt_reset_config
 * Original-byte SHA-256: 97e7d38179173051fb979b9919d9798f744e4053c0171b920d07300f947b46ef
 */
/* Selects the analog super-watchdog reset path by clearing FIB_SEL bit 2.
 * Tests the low byte of enable: nonzero clears SWD bypass-reset bit 17; zero
 * sets bypass-reset. Both branches retain fresh MMIO reads and MEMW writes.
 * No return value, lock, timeout or preservation of the old selection. */
void bootloader_ana_super_wdt_reset_config(uint8_t enable)
{
    uint32_t selection = boot_reg_read(0x60008148U);
    boot_reg_write(0x60008148U, selection & ~4U);
    uint32_t configuration = boot_reg_read(0x600080b4U);
    if (enable) configuration &= ~0x20000U;
    else configuration |= 0x20000U;
    boot_reg_write(0x600080b4U, configuration);
}

/* Native bootloader entry: 0x403cca90 | bootloader_ana_clock_glitch_reset_config
 * Original-byte SHA-256: e8292972bcd7a7f54d038191e781da3159929f1b117f9c631d13ef6442fd9a9d
 */
/* Clears FIB_SEL bit 0 to select analog clock-glitch reset. Tests the low
 * byte of enable: nonzero sets ANA_CONF bit 20; zero clears it. No return value,
 * lock or readback verification. Each MMIO access retains its preceding MEMW. */
void bootloader_ana_clock_glitch_reset_config(uint8_t enable)
{
    uint32_t selection = boot_reg_read(0x60008148U);
    boot_reg_write(0x60008148U, selection & ~1U);
    uint32_t configuration = boot_reg_read(0x60008034U);
    if (enable) configuration |= 0x100000U;
    else configuration &= ~0x100000U;
    boot_reg_write(0x60008034U, configuration);
}

/* Native bootloader entry: 0x403c8e70 | bootloader_config_wdt
 * Original-byte SHA-256: e513b6c510646826cf38be3c153fa9ca168d5cf813a3f07062a860ec67544587
 */
/* Replaces ROM flash-boot protection with this build's RTC watchdog.
 * Constructs the two-word ROM context with instance first and register base
 * second. Unlocks RWDT, disables its flash-boot mode, relocks, then initializes
 * it with interrupts disabled. Reads the selected nominal slow-clock Hz and
 * programs stage 0 to reset the RTC/system after wrapping uint32(Hz * 9) ticks.
 * Enables/relocks RWDT before disabling MWDT0 flash-boot protection, avoiding
 * an unprotected interval. No parameters/result or measured timeout guarantee;
 * ROM calls and the slow-clock getter define the hardware-dependent behavior. */
void bootloader_config_wdt(void)
{
    BootWatchdogContext rtc = {BOOT_WDT_RTC, (volatile uint32_t *)0x60008000U};
    wdt_hal_write_protect_disable(&rtc);
    wdt_hal_set_flashboot_en(&rtc, 0);
    wdt_hal_write_protect_enable(&rtc);
    wdt_hal_init(&rtc, BOOT_WDT_RTC, 0, 0);
    uint32_t slow_hz = rtc_clk_slow_freq_get_hz();
    wdt_hal_write_protect_disable(&rtc);
    wdt_hal_config_stage(&rtc, 0, slow_hz * 9U, 4); /* stage 0: RESET_RTC */
    wdt_hal_enable(&rtc);
    wdt_hal_write_protect_enable(&rtc);

    BootWatchdogContext main = bootloader_mwdt0_default_context;
    wdt_hal_write_protect_disable(&main);
    wdt_hal_set_flashboot_en(&main, 0);
    wdt_hal_write_protect_enable(&main);
}
