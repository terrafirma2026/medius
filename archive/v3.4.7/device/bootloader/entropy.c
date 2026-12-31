#include "include/types.h"

/* Native bootloader entry: 0x403c8b2c | bootloader_random_enable
 * Original-byte SHA-256: a59b57bc8cdb77742549cb6a933a88ac1561c46d8cf2af3a2478928e8d99f5ba
 */
/* Enables the RNG clock and digital RC-fast clock, then configures SAR ADC
 * sampling as an additional entropy source. Preserves the native SARADC clock
 * gate set/clear sequence, clock dividers, timer target 70, two pattern words,
 * digital-controller arbitration and disabled-filter settings. Starts the ADC
 * timer before selecting internal reference/temperature inputs over ROM I2C.
 * Every MMIO read and write has its original MEMW boundary; shared registers
 * are reread for each separate update. No arguments/result, lock, readiness
 * polling, entropy test or error recovery. Later cleanup is a separate path. */
void bootloader_random_enable(void)
{
    enum {
        RNG_CLOCK_ENABLE = 0x60026014U,
        RTC_CLOCK_CONFIG = 0x60008074U,
        PERIPHERAL_CLOCK_ENABLE0 = 0x600c0018U,
        ADC_CONTROL = 0x60040000U,
        ADC_CONTROL2 = 0x60040004U,
        ADC_PATTERN1 = 0x60040018U,
        ADC_PATTERN2 = 0x60040028U,
        ADC_ARBITER = 0x60040038U,
        ADC_FILTER = 0x6004003cU,
        ADC_CLOCK = 0x60040070U,
        SENSOR_POWER = 0x6000883cU,
        SENSOR_ADC1_MUX = 0x60008810U,
        SENSOR_ADC2_MUX = 0x60008834U
    };
    uint32_t value = boot_reg_read(RNG_CLOCK_ENABLE);
    boot_reg_write(RNG_CLOCK_ENABLE, value | 0x8000U);
    value = boot_reg_read(RTC_CLOCK_CONFIG);
    boot_reg_write(RTC_CLOCK_CONFIG, value | 0x400U);
    value = boot_reg_read(PERIPHERAL_CLOCK_ENABLE0);
    boot_reg_write(PERIPHERAL_CLOCK_ENABLE0, value | 0x10000000U);
    value = boot_reg_read(PERIPHERAL_CLOCK_ENABLE0);
    boot_reg_write(PERIPHERAL_CLOCK_ENABLE0, value & ~0x10000000U);

    value = boot_reg_read(ADC_CLOCK);
    boot_reg_write(ADC_CLOCK, (value & 0xff9fffffU) | 0x400000U); /* APB source */
    value = boot_reg_read(ADC_CONTROL);
    boot_reg_write(ADC_CONTROL, value | 0x40U); /* SAR clock gated enable */
    value = boot_reg_read(ADC_CLOCK);
    boot_reg_write(ADC_CLOCK, value | 0x100000U);
    value = boot_reg_read(ADC_CLOCK);
    boot_reg_write(ADC_CLOCK, (value & 0xffffff00U) | 3U);
    value = boot_reg_read(ADC_CONTROL);
    boot_reg_write(ADC_CONTROL, (value & 0xffff807fU) | 0x180U);
    value = boot_reg_read(ADC_CONTROL2);
    boot_reg_write(ADC_CONTROL2, (value & 0xff000fffU) | 0x46000U); /* target 70 */
    value = boot_reg_read(ADC_CONTROL);
    boot_reg_write(ADC_CONTROL, value & ~1U); /* no forced start */
    value = boot_reg_read(SENSOR_POWER);
    boot_reg_write(SENSOR_POWER, value | 0x60000000U);
    value = boot_reg_read(ADC_CONTROL2);
    boot_reg_write(ADC_CONTROL2, value & ~1U); /* no measurement-count limit */
    value = boot_reg_read(ADC_CONTROL);
    boot_reg_write(ADC_CONTROL, (value & ~0x18U) | 8U);
    value = boot_reg_read(ADC_CONTROL);
    boot_reg_write(ADC_CONTROL, value & 0xff87ffffU);
    boot_reg_write(ADC_PATTERN2, 0x00afffffU);
    value = boot_reg_read(ADC_CONTROL);
    boot_reg_write(ADC_CONTROL, value & 0xfff87fffU);
    boot_reg_write(ADC_PATTERN1, 0x00afffffU);
    value = boot_reg_read(SENSOR_ADC1_MUX);
    boot_reg_write(SENSOR_ADC1_MUX, value | 0x80000000U);
    value = boot_reg_read(SENSOR_ADC2_MUX);
    boot_reg_write(SENSOR_ADC2_MUX, value & 0x7fffffffU);
    value = boot_reg_read(ADC_ARBITER);
    boot_reg_write(ADC_ARBITER, value & ~0x20U);
    value = boot_reg_read(ADC_ARBITER);
    boot_reg_write(ADC_ARBITER, value & ~0x1000U);
    value = boot_reg_read(ADC_FILTER);
    boot_reg_write(ADC_FILTER, (value & 0xff07ffffU) | 0x680000U);
    value = boot_reg_read(ADC_FILTER);
    boot_reg_write(ADC_FILTER, (value & 0xfff83fffU) | 0x34000U);
    value = boot_reg_read(ADC_CONTROL2);
    boot_reg_write(ADC_CONTROL2, value | 0x800U);
    value = boot_reg_read(ADC_CONTROL2);
    boot_reg_write(ADC_CONTROL2, value | 0x1000000U);

    rom_i2c_writeReg_Mask(0x69, 1, 7, 4, 4, 1);
    rom_i2c_writeReg_Mask(0x69, 1, 7, 2, 2, 1);
    rom_i2c_writeReg_Mask(0x69, 1, 7, 3, 3, 0);
    rom_i2c_writeReg_Mask(0x69, 1, 7, 1, 0, 0);
}

/* Native bootloader entry: 0x403cc410 | bootloader_random_disable
 * Original-byte SHA-256: b31f3fedde1d8373fc74edec961d90c482f24f13aeecada7d2356092d811ab41
 */
/* Restores the four internal ADC reference/test I2C fields to zero, powers
 * down SAR ADC, relinquishes ADC1 digital control and stops the ADC timer.
 * Clears its peripheral clock gate and holds its digital reset bit. Preserves
 * each MEMW/read/write and the ROM I2C call order. The RNG and digital RC-fast
 * clock enabled earlier remain enabled: this is not a full RNG shutdown.
 * No parameters, result, lock, saved-setting restoration or readiness polling. */
void bootloader_random_disable(void)
{
    rom_i2c_writeReg_Mask(0x69,1,7,4,4,0);
    rom_i2c_writeReg_Mask(0x69,1,7,2,2,0);
    rom_i2c_writeReg_Mask(0x69,1,7,3,3,0);
    rom_i2c_writeReg_Mask(0x69,1,7,1,0,0);
    uint32_t value=boot_reg_read(0x6000883cU);
    boot_reg_write(0x6000883cU,value&0x9fffffffU);
    value=boot_reg_read(0x60008810U);
    boot_reg_write(0x60008810U,value&0x7fffffffU);
    value=boot_reg_read(0x60040004U);
    boot_reg_write(0x60040004U,value&~0x01000000U);
    value=boot_reg_read(0x600c0018U);
    boot_reg_write(0x600c0018U,value&~0x10000000U);
    value=boot_reg_read(0x600c0020U);
    boot_reg_write(0x600c0020U,value|0x10000000U);
}

/* Native bootloader entry: 0x403cc3c0 | bootloader_fill_random
 * Original-byte SHA-256: c2cb767bfd1ceecbad152ae66cca62270ff1ad91290e87dcbf91c1365ca466ba
 */
/* Requires nonnull buffer even for length zero, otherwise silently asserts.
 * For each four-byte output group, reads RNG_DATA once, snapshots CCOUNT, then
 * XORs additional MEMW RNG reads until wrapping cycle delta exceeds 1839.
 * Writes the resulting word's low-to-high bytes, including a final partial
 * group. No alignment requirement, entropy test, lock, fixed wall-clock delay
 * or status result. If CCOUNT stops advancing the polling loop may not finish. */
void bootloader_fill_random(void *buffer,size_t length)
{
    if (buffer==NULL) __assert_func(NULL,0,NULL,NULL);
    volatile uint8_t *output=buffer;
    uint32_t random_word=0;
    for (uint32_t index=0;index!=length;++index) {
        if ((index&3U)==0) {
            random_word=boot_reg_read(0x6003507cU);
            uint32_t start=boot_cycle_count();
            uint32_t now;
            do {
                random_word^=boot_reg_read(0x6003507cU);
                now=boot_cycle_count();
            } while (now-start<=1839U);
        }
        output[index]=(uint8_t)(random_word>>((index&3U)*8U));
    }
}
