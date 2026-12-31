#include "include/types.h"

/* Native bootloader entry: 0x403cd60c | rtc_clk_slow_src_get
 * Original-byte SHA-256: 1739471f6bed1fab24df59d8b4c67eda21a5222e859b3b87392ea06dcc0cd07b
 */
/* Reads RTC clock-selection bits 30..31 after MEMW. Returns source 0 for
 * internal RC, 1 for the 32-kHz crystal, or 2 for divided fast RC. Reserved
 * source 3 aborts. No parameters, register writes, calibration or waiting. */
uint32_t rtc_clk_slow_src_get(void)
{
    uint32_t source = boot_reg_read(0x60008074U) >> 30;
    if (source == 3U) abort();
    return source;
}

/* Native bootloader entry: 0x403cd62c | rtc_clk_slow_freq_get_hz
 * Original-byte SHA-256: a4b5c81bf4e9069e866ba5624546953d5446c3db681a675d3df64800abbf5cc5
 */
/* Returns this loader's nominal Hz for the selected RTC slow source:
 * crystal 32768, divided fast RC 68359, otherwise internal RC 136000.
 * The source getter aborts for reserved selection 3. No calibration, measured
 * frequency, parameters or status result is provided. */
uint32_t rtc_clk_slow_freq_get_hz(void)
{
    uint32_t source = rtc_clk_slow_src_get();
    if (source == 1U) return 32768U;
    if (source == 2U) return 68359U;
    return 136000U;
}

/* Native bootloader entry: 0x403cd684 | rtc_clk_fast_src_get
 * Original-byte SHA-256: 186c2594c359bc93fd977911b05ec645d1b2680f96267d82d8fdd1f3086ae75f
 */
/* Reads RTC fast-clock selection bit 29 after MEMW and returns 0 or 1.
 * No arguments, register writes, oscillator enable or stabilization wait. */
uint32_t rtc_clk_fast_src_get(void)
{
    return (boot_reg_read(0x60008074U) >> 29) & 1U;
}

/* Native bootloader entry: 0x403cdc0c | rtc_clk_apb_freq_get
 * Original-byte SHA-256: a71ec40409d09cff23c3b6b2c6b536688a178a9671c435b892e206701823e951
 */
/* Returns the APB frequency value maintained in loader RAM at 0x3fce2804.
 * This is a plain native RAM load, without MMIO MEMW, calibration or locking.
 * No parameters. The returned Hz can only be as current as the last update. */
uint32_t rtc_clk_apb_freq_get(void)
{
    return bootloader_apb_frequency_hz;
}

/* Native bootloader entry: 0x403c8a64 | bootloader_clock_configure
 * Original-byte SHA-256: 57979ab80082f120fdcab88f6392fa712b1bac327b4b40314e1335e9749c4363
 */
/* Drains ROM UART0 output before clock changes. Unless CPU0 reset reason
 * is 12 and the stored APB frequency is already at least 80 MHz, copies the
 * native two-word default configuration, requests CPU 80 MHz and preserves the
 * selected RTC slow/fast sources. Normalizes reserved slow=3 and fast=2 to 0,
 * then calls rtc_clk_init by value. The slow getter itself aborts on source 3.
 * Finally disables all RTC interrupts and clears all pending RTC interrupt
 * bits. No parameters/result; no measured clock/oscillator guarantee is added. */
void bootloader_clock_configure(void)
{
    uart_tx_wait_idle(0);
    uint32_t reason = rtc_get_reset_reason(0);
    if (reason != 12U || rtc_clk_apb_freq_get() < 80000000U) {
        uint32_t options = bootloader_default_clock_config.options;
        uint32_t tuning = bootloader_default_clock_config.tuning;
        RtcClockConfig configuration = {options, tuning};
        configuration.options = (configuration.options & 0xfffc00ffU) | (80U << 8);
        uint32_t slow = rtc_clk_slow_src_get() & 3U;
        if (slow == 3U) slow = 0;
        configuration.options = (configuration.options & ~0x00300000U) | (slow << 20);
        uint32_t fast = rtc_clk_fast_src_get() & 3U;
        if (fast == 2U) fast = 0;
        configuration.options = (configuration.options & ~0x000c0000U) | (fast << 18);
        rtc_clk_init(configuration);
    }
    boot_reg_write(0x60008040U, 0);
    boot_reg_write(0x6000804cU, 0xffffffffU);
}

/* Native bootloader entry: 0x403cd694 | rtc_clk_xtal_freq_get
 * Original-byte SHA-256: 53f78b41ca0b6c46a5da3ec65c24fc049a5f71ac6691cb301b803897b1e177ea
 */
/* Reads the RTC stored-XTAL word once after MEMW. Requires equal 16-bit halves
 * and excludes all-zero/all-one words. Clears low flag bit 0 and returns the
 * remaining even MHz value if nonzero; otherwise returns 40 MHz. This build
 * emits no warning. No parameters, oscillator measurement or register writes. */
uint32_t rtc_clk_xtal_freq_get(void)
{
    uint32_t stored=boot_reg_read(0x600080c0U);
    uint32_t low=stored&0xffffU;
    if (low==(stored>>16) && stored!=0 && stored!=0xffffffffU) {
        uint32_t mhz=low&0xfffeU;
        if (mhz!=0) return mhz;
    }
    return 40;
}

/* Native bootloader entry: 0x403cdbd8 | rtc_clk_xtal_freq_update
 * Original-byte SHA-256: 6270036659217dc45a04514592f5d66be2b9fa813bce2d5427d2ba0ad6945d3a
 */
/* Stores the low 16 argument bits in both halves of the RTC XTAL word. Reads
 * the old word first; if old bits 0 and 16 are both set, forces argument bit 0
 * before duplication to retain that flag. Both accesses have MEMW. No result,
 * frequency validity check, oscillator change or synchronization beyond MEMW. */
void rtc_clk_xtal_freq_update(uint32_t mhz)
{
    uint32_t old=boot_reg_read(0x600080c0U);
    if ((old&0x00010001U)==0x00010001U) mhz|=1U;
    boot_reg_write(0x600080c0U,(mhz&0xffffU)|(mhz<<16));
}

/* Native bootloader entry: 0x403cdc00 | rtc_clk_apb_freq_update
 * Original-byte SHA-256: a834cd2ecfe726acb4930a245e81fcd2500694de5ff72ada4f24ba26b675812b
 */
/* Stores the full Hz argument in the private APB-frequency RAM word at
 * 0x3fce2804. No MEMW, validation, hardware change, locking or return value. */
void rtc_clk_apb_freq_update(uint32_t hz)
{
    bootloader_apb_frequency_hz=hz;
}

/* Native bootloader entry: 0x403cd6c0 | rtc_clk_cpu_freq_mhz_to_config
 * Original-byte SHA-256: 0157d4a609eaea32fbbb31a4e35ce6dbb0b0bb03ae7f35f96ceadeb68b529da2
 */
/* Converts requested MHz to a supported four-word CPU clock configuration.
 * Reads XTAL MHz once. For 1..XTAL MHz, computes divider=XTAL/request and checks
 * rounded (XTAL+divider/2)/divider equals the request. Otherwise supports only
 * 80/160/240 MHz via PLL 480 MHz with divisors 6/3/2. Returns false without
 * touching output on failure. On success writes source, source MHz, divider,
 * then requested MHz and returns true. Output must be writable; no hardware
 * switching, null check, allocation, lock or fractional-divider support. */
bool rtc_clk_cpu_freq_mhz_to_config(uint32_t requested_mhz,RtcCpuFrequencyConfig *configuration)
{
    uint32_t source_mhz=rtc_clk_xtal_freq_get();
    uint32_t divider,source;
    if (requested_mhz-1U<source_mhz) {
        divider=source_mhz/requested_mhz;
        if ((source_mhz+(divider>>1))/divider!=requested_mhz) return false;
        source=0;
    } else {
        if (requested_mhz==80U) divider=6;
        else if (requested_mhz==160U) divider=3;
        else if (requested_mhz==240U) divider=2;
        else return false;
        source=1;
        source_mhz=480;
    }
    volatile RtcCpuFrequencyConfig *output=configuration;
    output->source=source;
    output->source_mhz=source_mhz;
    output->divider=divider;
    output->cpu_mhz=requested_mhz;
    return true;
}

/* Native bootloader entry: 0x403cd590 | rtc_clk_slow_src_set
 * Original-byte SHA-256: 7b0e256c8253fd02840982a259c9b84874ddd6ca7ac0b8ce00d019271fa90302
 */
/* Selects RTC slow source 0/1/2 or aborts before any MMIO for other words.
 * Replaces clock-conf bits 30..31, then freshly rereads the register and sets
 * bit 8 only for source 1, clearing it for 0/2. Requests a 300-us ROM delay.
 * No return, oscillator enable/calibration, lock or measured settling guarantee. */
void rtc_clk_slow_src_set(uint32_t source)
{
    if (source>2U) abort();
    uint32_t value=boot_reg_read(0x60008074U);
    boot_reg_write(0x60008074U,(value&0x3fffffffU)|(source<<30));
    value=boot_reg_read(0x60008074U);
    if (source==1U) value|=0x100U;
    else value&=~0x100U;
    boot_reg_write(0x60008074U,value);
    esp_rom_delay_us(300);
}

/* Native bootloader entry: 0x403cd648 | rtc_clk_fast_src_set
 * Original-byte SHA-256: f9b353384a78eaa4ef1cddfb147df779ef43cece16455aa244e60502fffaade4
 */
/* Admits only source 0 or 1; other words abort before MMIO. Clears or sets
 * clock-conf bit 29 with MEMW/read/write, then requests a 3-us ROM delay.
 * No return, oscillator enable, calibration, lock or stability verification. */
void rtc_clk_fast_src_set(uint32_t source)
{
    if (source>1U) abort();
    uint32_t value=boot_reg_read(0x60008074U);
    if (source==0) value&=~0x20000000U;
    else value|=0x20000000U;
    boot_reg_write(0x60008074U,value);
    esp_rom_delay_us(3);
}

/* Native bootloader entry: 0x403cdc18 | rtc_clk_divider_set
 * Original-byte SHA-256: af76facfcf31e5b2ab4ad2f74908442e32a487c43f4d7cb26e01a698255ce840
 */
/* Rejects argument 0xffffffff, otherwise programs its low eight bits in the
 * slow-RC divider field (hardware divisor=encoded+1). Clears valid bit 22,
 * replaces bits 23..30, then sets valid bit 22, using fresh MEMW reads/writes
 * each time. Other argument high bits are ignored. No return, wait or lock. */
void rtc_clk_divider_set(uint32_t divider)
{
    if (divider==0xffffffffU) abort();
    uint32_t value=boot_reg_read(0x60008078U);
    boot_reg_write(0x60008078U,value&~0x00400000U);
    value=boot_reg_read(0x60008078U);
    boot_reg_write(0x60008078U,(value&0x807fffffU)|((divider&0xffU)<<23));
    value=boot_reg_read(0x60008078U);
    boot_reg_write(0x60008078U,value|0x00400000U);
}

/* Native bootloader entry: 0x403cdc64 | rtc_clk_8m_divider_set
 * Original-byte SHA-256: 26171de9eef75b6c7036858a98b290b4fa265ba8e2afc3d219a1cb0822dd3937
 */
/* Rejects argument 0xffffffff, otherwise programs its low three bits as the
 * fast-RC divider encoding (hardware divisor=encoded+1). Clears valid bit 3,
 * replaces clock-conf bits 12..14, then sets valid bit 3. Each update rereads
 * MMIO and keeps MEMW. No return, frequency measurement, wait or lock. */
void rtc_clk_8m_divider_set(uint32_t divider)
{
    if (divider==0xffffffffU) abort();
    uint32_t value=boot_reg_read(0x60008074U);
    boot_reg_write(0x60008074U,value&~8U);
    value=boot_reg_read(0x60008074U);
    boot_reg_write(0x60008074U,(value&0xffff8fffU)|((divider&7U)<<12));
    value=boot_reg_read(0x60008074U);
    boot_reg_write(0x60008074U,value|8U);
}

/* Native bootloader entry: 0x403cdcb0 | enable_timer_group0_for_calibration
 * Original-byte SHA-256: 34fc129dc1bd65a062e3ca3718926decceaf58479e08f8bf02657a174a8db525
 */
/* SDK calibration constructor body: enables timer-group0's bus clock, pulses
 * its reset bit high then low, and requests clearing WDTCONFIG0 bit 14 (XTAL
 * clock selection). Uses MEMW for each access. Does not unlock the watchdog,
 * add a delay or report whether the configuration write took effect. Original
 * constructor-table binding is retained separately; no new implicit call is
 * added to startup by an attribute on this recovered definition. */
void enable_timer_group0_for_calibration(void)
{
    uint32_t value=boot_reg_read(0x600c0018U);
    boot_reg_write(0x600c0018U,value|0x2000U);
    value=boot_reg_read(0x600c0020U);
    boot_reg_write(0x600c0020U,value|0x2000U);
    value=boot_reg_read(0x600c0020U);
    boot_reg_write(0x600c0020U,value&~0x2000U);
    value=boot_reg_read(0x6001f048U);
    boot_reg_write(0x6001f048U,value&~0x4000U);
}

/* Native bootloader entry: 0x403cd440 | rtc_clk_32k_enable
 * Original-byte SHA-256: be6720510c543b278e5e897257d5400c3a298eeb30c36f9ea95f6c37060fa13d
 */
/* Enables/disables the crystal-mode 32 kHz oscillator. A nonzero low argument
 * byte selects both crystal pads, clears software control, sets DAC/resistance/
 * GM fields to 3, enables power and force-power-up. Zero sets software control
 * and clears force-power-up, without undoing pad selection. Each RMW has a
 * fresh MEMW/read and MEMW/write. No stabilization wait, status or timeout. */
void rtc_clk_32k_enable(uint8_t enable)
{
    if (enable) {
        boot_reg_write(0x600084c0U,boot_reg_read(0x600084c0U)|0x00080000U);
        boot_reg_write(0x600084c4U,boot_reg_read(0x600084c4U)|0x00080000U);
        boot_reg_write(0x60008060U,boot_reg_read(0x60008060U)&0xff7fffffU);
        boot_reg_write(0x60008060U,(boot_reg_read(0x60008060U)&0xfff1ffffU)|0x00060000U);
        boot_reg_write(0x60008060U,(boot_reg_read(0x60008060U)&0xffff1fffU)|0x00006000U);
        boot_reg_write(0x60008060U,(boot_reg_read(0x60008060U)&0xffffe3ffU)|0x00000c00U);
        boot_reg_write(0x60008060U,boot_reg_read(0x60008060U)|0x00000200U);
        boot_reg_write(0x60008060U,boot_reg_read(0x60008060U)|0x00010000U);
    } else {
        boot_reg_write(0x60008060U,boot_reg_read(0x60008060U)|0x80U);
        boot_reg_write(0x60008060U,boot_reg_read(0x60008060U)&0xfffeffffU);
    }
}

/* Native bootloader entry: 0x403cd510 | rtc_clk_8m_enable
 * Original-byte SHA-256: c00202a18e7848f8d7d94f18f346bd9e1a2e1f1b72ecd891f3802e4d872605ff
 */
/* Controls RC-fast and its /256 output independently using low-byte truth
 * values. Enable clears DISABLE, sets timer field to 5 and requests 50 us ROM
 * delay; disable sets DISABLE and timer field 20 without a delay. Then a fresh
 * clock-register RMW clears /256-disable for a nonzero second argument, sets it
 * otherwise. Every peripheral read/write has MEMW. No readiness measurement,
 * mutual exclusion, error return or prohibition on /256 with RC-fast disabled. */
void rtc_clk_8m_enable(uint8_t enable,uint8_t divided_by_256_enable)
{
    uint32_t clock=boot_reg_read(0x60008074U);
    if (enable) {
        boot_reg_write(0x60008074U,clock&~0x40U);
        boot_reg_write(0x6000801cU,(boot_reg_read(0x6000801cU)&0xffffc03fU)|0x140U);
        esp_rom_delay_us(50);
    } else {
        boot_reg_write(0x60008074U,clock|0x40U);
        boot_reg_write(0x6000801cU,(boot_reg_read(0x6000801cU)&0xffffc03fU)|0x500U);
    }
    clock=boot_reg_read(0x60008074U);
    boot_reg_write(0x60008074U,divided_by_256_enable ? clock&~0x80U : clock|0x80U);
}

/* Native bootloader entry: 0x403cd718 | rtc_clk_cpu_freq_get_config
 * Original-byte SHA-256: 38be40f4d95f3db895288846376d4874c3ee00db876141d52ebc857054bbcc6a
 */
/* Decodes the live CPU source/dividers into four output words, in order:
 * source, source MHz, divider, CPU MHz. XTAL reads the divider before querying
 * stored XTAL MHz. PLL reads CPU-period and PLL-480 selection separately; CPU
 * periods 0/1/2 mean 80/160/240 MHz, but 240 requires PLL480. RC-fast reports
 * 20 MHz/div1. Reserved source/period combinations leave output completely
 * untouched and return silently. No null check, clock change or error result. */
void rtc_clk_cpu_freq_get_config(RtcCpuFrequencyConfig *configuration)
{
    uint32_t source=(boot_reg_read(0x600c0060U)>>10)&3U;
    uint32_t source_mhz,divider,cpu_mhz;
    if (source==0) {
        uint32_t clock=boot_reg_read(0x600c0060U);
        source_mhz=rtc_clk_xtal_freq_get();
        divider=(clock&0x3ffU)+1U;
        cpu_mhz=source_mhz/divider;
    } else if (source==1) {
        uint32_t period=boot_reg_read(0x600c0010U)&3U;
        cpu_mhz=period==0 ? 80U : period==1 ? 160U : period==2 ? 240U : 0U;
        bool pll480=(boot_reg_read(0x600c0010U)&4U)!=0;
        if (pll480) {
            source_mhz=480;
            if (cpu_mhz==80) divider=6;
            else if (cpu_mhz==160) divider=3;
            else if (cpu_mhz==240) divider=2;
            else return;
        } else {
            source_mhz=320;
            if (cpu_mhz==80) divider=4;
            else if (cpu_mhz==160) divider=2;
            else return;
        }
    } else if (source==2) {
        source_mhz=20; divider=1; cpu_mhz=20;
    } else return;
    volatile RtcCpuFrequencyConfig *output=configuration;
    output->source=source;
    output->source_mhz=source_mhz;
    output->divider=divider;
    output->cpu_mhz=cpu_mhz;
}

/* Native bootloader entry: 0x403cd7c0 | rtc_clk_cpu_freq_to_pll_mhz
 * Original-byte SHA-256: b6c55095983ee51c88e2223a881437fbb8c4da253b2df81ca8a37b8c8ea344ee
 */
/* Switches to an already enabled PLL at 80/160/240 MHz. Initializes only the
 * prior CPU-MHz scratch word before readback. The signed target/80 quotient's
 * low five bits select the LDO power-down mask. On an increase, raises 240-MHz
 * RTC/digital bias first (fresh trim-byte reads separated by ROM I2C writes),
 * requests 40 us, then writes the slave mask. Invalid increasing targets can
 * therefore modify that mask before aborting. Selects CPU period, clears the
 * divider, selects PLL, caches APB=80 MHz and updates ROM ticks/us in that order.
 * On a decrease from 240 MHz lowers bias, requests 40 us, then changes the mask.
 * MMIO uses fresh MEMW accesses. No PLL enable, calibration, lock or status. */
void rtc_clk_cpu_freq_to_pll_mhz(uint32_t target_mhz)
{
    uint32_t slave_shift=(uint32_t)((int32_t)target_mhz/80)&31U;
    uint32_t power_down_slaves=7U>>slave_shift;
    RtcCpuFrequencyConfig previous;
    previous.cpu_mhz=0;
    rtc_clk_cpu_freq_get_config(&previous);
    uint32_t previous_mhz=previous.cpu_mhz;
    if (previous_mhz<target_mhz) {
        if (target_mhz==240) {
            rom_i2c_writeReg_Mask(0x6d,1,4,4,0,*(const volatile uint8_t *)&g_rtc_dbias_pvt_240m);
            rom_i2c_writeReg_Mask(0x6d,1,6,4,0,*(const volatile uint8_t *)&g_dig_dbias_pvt_240m);
            esp_rom_delay_us(40);
        }
        boot_reg_write(0x600081fcU,(boot_reg_read(0x600081fcU)&0xfff81fffU)|(power_down_slaves<<13));
    }
    uint32_t period;
    if (target_mhz==80) period=0;
    else if (target_mhz==160) period=1;
    else if (target_mhz==240) period=2;
    else abort();
    boot_reg_write(0x600c0010U,(boot_reg_read(0x600c0010U)&~3U)|period);
    boot_reg_write(0x600c0060U,boot_reg_read(0x600c0060U)&~0x3ffU);
    boot_reg_write(0x600c0060U,(boot_reg_read(0x600c0060U)&~0xc00U)|0x400U);
    bootloader_apb_frequency_hz=80000000;
    esp_rom_set_cpu_ticks_per_us(target_mhz);
    if (previous_mhz>target_mhz) {
        if (previous_mhz==240) {
            rom_i2c_writeReg_Mask(0x6d,1,4,4,0,*(const volatile uint8_t *)&g_rtc_dbias_pvt_non_240m);
            rom_i2c_writeReg_Mask(0x6d,1,6,4,0,*(const volatile uint8_t *)&g_dig_dbias_pvt_non_240m);
            esp_rom_delay_us(40);
        }
        boot_reg_write(0x600081fcU,(boot_reg_read(0x600081fcU)&0xfff81fffU)|(power_down_slaves<<13));
    }
}

/* Native bootloader entry: 0x403cd930 | rtc_clk_cpu_freq_to_xtal
 * Original-byte SHA-256: be1c033fcb167527590a4a564cdfbf282e2ef61177961c6b9cb5df9a177de9f6
 */
/* Snapshots the previous configuration, sets ROM ticks/us, clears CPU divider
 * before checking nonzero divider, writes its low ten (divider-1) bits and
 * selects XTAL. Reads previous CPU MHz explicitly from scratch even if readback
 * left it unwritten; this retains the native unchecked load without inventing
 * a default or allowing C undefined-value optimization. Caches target MHz*1e6
 * with 32-bit wrap. If prior MHz==240, lowers RTC then digital bias and requests
 * 40 us. Finally sets LDO slave power-down mask 7. Each MMIO access has MEMW.
 * No PLL disable, frequency-ratio validation, lock or result. */
void rtc_clk_cpu_freq_to_xtal(uint32_t target_mhz,uint32_t divider)
{
    RtcCpuFrequencyConfig previous;
    rtc_clk_cpu_freq_get_config(&previous);
    esp_rom_set_cpu_ticks_per_us(target_mhz);
    boot_reg_write(0x600c0060U,boot_reg_read(0x600c0060U)&~0x3ffU);
    if (divider==0) abort();
    boot_reg_write(0x600c0060U,(boot_reg_read(0x600c0060U)&~0x3ffU)|((divider-1U)&0x3ffU));
    boot_reg_write(0x600c0060U,boot_reg_read(0x600c0060U)&~0xc00U);
    uint32_t previous_mhz;
    __asm__ volatile ("l32i %0,%1,12" : "=a"(previous_mhz) : "a"(&previous) : "memory");
    bootloader_apb_frequency_hz=target_mhz*1000000U;
    if (previous_mhz==240) {
        rom_i2c_writeReg_Mask(0x6d,1,4,4,0,*(const volatile uint8_t *)&g_rtc_dbias_pvt_non_240m);
        rom_i2c_writeReg_Mask(0x6d,1,6,4,0,*(const volatile uint8_t *)&g_dig_dbias_pvt_non_240m);
        esp_rom_delay_us(40);
    }
    boot_reg_write(0x600081fcU,(boot_reg_read(0x600081fcU)&0xfff81fffU)|0xe000U);
}

/* Native bootloader entry: 0x403cd9ec | rtc_clk_cpu_freq_set_config
 * Original-byte SHA-256: e85b4944dc2cc5aeac4e3b5576f78ba45d5796848cbf2105eaf890ed808d9e66
 */
/* Applies a live 16-byte configuration. Reads hardware source before input
 * source. XTAL reads divider then CPU MHz, switches clocks, and powers PLL down
 * only if the old source was PLL and one consumer-count read was zero. That
 * saved zero is written to the PLL cache after the OPTIONS0 RMW.
 * PLL selection skips setup when hardware already selects PLL, even if input
 * source MHz differs. Otherwise powers up, queries XTAL, validates 320/480 MHz,
 * selects digital PLL, starts calibration and programs analog coefficients.
 * XTAL32 has special coefficients; every other XTAL uses the 40-MHz table.
 * Polls CAL_DONE with fresh MEMW reads and no timeout, requests 10 us, stops
 * calibration with separate RMWs and caches PLL MHz. Finally freshly reads CPU
 * MHz and switches it. RC-fast asserts fatally; other source values do nothing.
 * No null check, input snapshot, transaction lock, rollback or status result. */
void rtc_clk_cpu_freq_set_config(const RtcCpuFrequencyConfig *configuration)
{
    uint32_t previous_source=(boot_reg_read(0x600c0060U)>>10)&3U;
    const volatile RtcCpuFrequencyConfig *input=configuration;
    uint32_t source=input->source;
    if (source==0) {
        uint32_t divider=input->divider;
        uint32_t target_mhz=input->cpu_mhz;
        rtc_clk_cpu_freq_to_xtal(target_mhz,divider);
        if (previous_source==1) {
            uint32_t consumers=bootloader_pll_consumer_count;
            if (consumers==0) {
                boot_reg_write(0x60008000U,boot_reg_read(0x60008000U)|0x540U);
                bootloader_pll_frequency_mhz=consumers;
            }
        }
        return;
    }
    if (source!=1) {
        if (source==2) __assert_func(NULL,0,NULL,NULL);
        return;
    }
    if (previous_source!=1) {
        boot_reg_write(0x60008000U,boot_reg_read(0x60008000U)&~0x540U);
        uint32_t xtal_mhz=rtc_clk_xtal_freq_get();
        uint32_t pll_mhz=input->source_mhz;
        uint8_t mode;
        if (pll_mhz==320) {
            boot_reg_write(0x600c0010U,boot_reg_read(0x600c0010U)&~4U);
            mode=0x69;
        } else if (pll_mhz==480) {
            boot_reg_write(0x600c0010U,boot_reg_read(0x600c0010U)|4U);
            mode=0x6b;
        } else abort();
        boot_reg_write(0x6000e040U,boot_reg_read(0x6000e040U)&~4U);
        boot_reg_write(0x6000e040U,boot_reg_read(0x6000e040U)|8U);
        uint8_t reference_and_charge_pump,feedback_divider,drive_strength,reference_current;
        if (pll_mhz==320) {
            reference_and_charge_pump=xtal_mhz==32 ? 0x51 : 0x50;
            feedback_divider=xtal_mhz==32 ? 6 : 4;
            drive_strength=0; reference_current=0x73;
        } else if (xtal_mhz==32) {
            reference_and_charge_pump=0x41; feedback_divider=26;
            drive_strength=1; reference_current=0x70;
        } else {
            reference_and_charge_pump=0x50; feedback_divider=8;
            drive_strength=0; reference_current=0x73;
        }
        rom_i2c_writeReg(0x66,1,4,mode);
        rom_i2c_writeReg(0x66,1,2,reference_and_charge_pump);
        rom_i2c_writeReg(0x66,1,3,feedback_divider);
        rom_i2c_writeReg_Mask(0x66,1,5,2,0,drive_strength);
        rom_i2c_writeReg_Mask(0x66,1,5,6,4,drive_strength);
        rom_i2c_writeReg(0x66,1,6,reference_current);
        rom_i2c_writeReg_Mask(0x66,1,9,1,0,3);
        while ((boot_reg_read(0x6000e040U)&0x01000000U)==0) { }
        esp_rom_delay_us(10);
        boot_reg_write(0x6000e040U,boot_reg_read(0x6000e040U)&~8U);
        boot_reg_write(0x6000e040U,boot_reg_read(0x6000e040U)|4U);
        bootloader_pll_frequency_mhz=pll_mhz;
    }
    uint32_t target_mhz=input->cpu_mhz;
    rtc_clk_cpu_freq_to_pll_mhz(target_mhz);
}

/* Native bootloader entry: 0x403c8ff0 | rtc_clk_init
 * Original-byte SHA-256: 550e8a8324a742291431c468f44b0c8c87113b7668ef2fef887484522ea1defe
 */
/* Consumes the native eight-byte clock configuration by value. Programs RC
 * tuning/dividers, resets internal I2C buses then enables BBPLL's bus, flushes
 * UART0 and publishes XTAL/APB frequency. Queries old CPU configuration, reads
 * its CPU-MHz scratch word explicitly (including unsupported unwritten case),
 * converts requested MHz or aborts, then switches CPU. Rescales current CCOUNT
 * using ROM unsigned 64-bit division by old MHz and writes the low result word.
 * The unchecked denominator/ROM division behavior is retained, without a new
 * zero/default guard. Enables XTAL32 only for slow source1; keeps RC-fast on
 * unconditionally and /256 only for slow source2. Finally selects fast then
 * slow source. No calibration measurement, lock, timeout or error return. */
void rtc_clk_init(RtcClockConfig configuration)
{
    boot_reg_write(0x60008084U,(boot_reg_read(0x60008084U)&0xffc03fffU)|(((configuration.tuning>>3)&0xffU)<<14));
    boot_reg_write(0x60008074U,(boot_reg_read(0x60008074U)&0xfe01ffffU)|(((configuration.tuning>>11)&0xffU)<<17));
    rtc_clk_divider_set((configuration.options>>22)&0xffU);
    rtc_clk_8m_divider_set(configuration.tuning&7U);
    boot_reg_write(0x6000e044U,boot_reg_read(0x6000e044U)|0x3ff00U);
    boot_reg_write(0x6000e044U,boot_reg_read(0x6000e044U)&~0x20000U);
    uint32_t xtal_mhz=configuration.options&0xffU;
    uart_tx_wait_idle(0);
    rtc_clk_xtal_freq_update(xtal_mhz);
    rtc_clk_apb_freq_update(xtal_mhz*1000000U);
    RtcCpuFrequencyConfig previous,next;
    rtc_clk_cpu_freq_get_config(&previous);
    uint32_t requested_mhz=(configuration.options>>8)&0x3ffU;
    uint32_t previous_mhz;
    __asm__ volatile ("l32i %0,%1,12" : "=a"(previous_mhz) : "a"(&previous) : "memory");
    if (!rtc_clk_cpu_freq_mhz_to_config(requested_mhz,&next)) abort();
    rtc_clk_cpu_freq_set_config(&next);
    uint32_t cycles=boot_cycle_count();
    uint32_t adjusted=(uint32_t)rom_unsigned_divide_u64((uint64_t)cycles*requested_mhz,previous_mhz);
    __asm__ volatile ("wsr.ccount %0" : : "a"(adjusted) : "memory");
    uint32_t slow_source=(configuration.options>>20)&3U;
    if (slow_source==1) rtc_clk_32k_enable(1);
    rtc_clk_8m_enable(1,slow_source==2);
    rtc_clk_fast_src_set((configuration.options>>18)&3U);
    rtc_clk_slow_src_set(slow_source);
}
