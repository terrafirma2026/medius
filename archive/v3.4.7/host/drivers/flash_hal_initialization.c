/* Medius v3.4.7 host: flash clock divider and HAL context initialization. */
#include "../include/types.h"

/* Inline reconstruction utilities retain explicit native division, including
 * unguarded operands, and the clock-context MEMW. They add no firmware entries. */
static __inline__ __attribute__((always_inline)) int
flash_hal_quotient_signed(int numerator,int denominator)
{
    int result;
    __asm__ volatile ("quos %0,%1,%2" : "=a"(result) : "a"(numerator),"a"(denominator) : "memory");
    return result;
}
static __inline__ __attribute__((always_inline)) unsigned int
flash_hal_quotient_unsigned(unsigned int numerator,unsigned int denominator)
{
    unsigned int result;
    __asm__ volatile ("quou %0,%1,%2" : "=a"(result) : "a"(numerator),"a"(denominator) : "memory");
    return result;
}
static __inline__ __attribute__((always_inline)) void flash_hal_init_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Native entry: 0x42013540. */
/* Original function-byte SHA-256:
 * 7286fc9d9fd8d63fcb2c8717754d37e9130776039c05a63e8c9b09a1dd843bd6. */
/* Read signed source MHz then desired MHz. Source<desired logs error/aborts.
 * Otherwise compute signed QUOS of wrapping32(source+desired-1)/desired BEFORE
 * ROM div(source,desired); keep that first quotient as return bits. Save both
 * div result WORDs, warn at level2 if its remainder is nonzero, using its
 * quotient (not actual flash MHz) as the diagnostic integer. No positive/zero
 * frequency, addition-overflow or division-error guard; original native QUOS
 * behavior is retained explicitly. No configuration or hardware writes. */
unsigned int flash_get_clock_divider(const MemspiHostConfig *config)
{
    const volatile MemspiHostConfig *configuration = config;
    int source_frequency_mhz = configuration->clock_src_freq;
    int requested_frequency_mhz = configuration->freq_mhz;
    if (source_frequency_mhz < requested_frequency_mhz) {
        unsigned int timestamp = esp_log_timestamp();
        esp_log_write(1,"flash_hal","E (%lu) %s: Target frequency %dMHz higher than supported.\n",
            timestamp,"flash_hal",requested_frequency_mhz);
        abort();
    }
    int rounded_division_numerator = (int)((unsigned int)source_frequency_mhz + (unsigned int)requested_frequency_mhz - 1U);
    int clock_divider = flash_hal_quotient_signed(rounded_division_numerator,requested_frequency_mhz);
    div_t division_result = div(source_frequency_mhz,requested_frequency_mhz);
    volatile int saved_quotient = division_result.quot;
    volatile int saved_remainder = division_result.rem;
    (void)&saved_remainder;
    if (division_result.rem != 0) {
        unsigned int timestamp = esp_log_timestamp();
        int reported_quotient = saved_quotient;
        esp_log_write(2,"flash_hal","W (%lu) %s: Flash clock frequency round down to %d\n",
            timestamp,"flash_hal",reported_quotient);
    }
    return (unsigned int)clock_divider;
}

/* Native entry: 0x420135a0. */
/* Original function-byte SHA-256:
 * 756fa6de4f805d23394c4fddf0df80b308b7f33500c6428a5f8a32674246cb0e. */
/* Validate signed CS upper limits:host0<2,host1<6,other<3; negative CS passes.
 * An invalid other host ID aborts only after its CS limit passes. Choose SPI1
 *60002000/SPI2 60024000/SPI3 60025000. Cache driver,CS/setup BYTE8/hold BYTE4,
 * I/O mode and frequency before zeroing all12 context WORDs, including padding.
 * Write setup/hold, reread tuning BYTE38, then publish preserved driver,SPI,CS,
 * initial mode/frequency. Tuned mode requires cached host0/CS0 or aborts; copy
 * extra-dummy low BYTE and clock WORD, with clock read BEFORE its MEMW/store.
 * Otherwise calculate extra dummy from wrapping32(input_delay+1)*80, clamping
 * products<-999 to0; retain unsigned then signed APB divisions and BYTE result.
 * IOMUX is not read in this S3 specialization. Reload host ID and get divider
 * again, truncate to8 bits, build MSPI/GPSPI clock fields, reload mode, MEMW/store
 * clock. Divider BYTE1 selects bit31; other values use native unmasked low part.
 * Fresh auto-suspend flag enables bits0/1 and copies TSUS/PES bytes; fresh octal
 * flag enables bit2. Mode17 sets slicer bit0 using initial mode on tuned path,
 * reloaded mode otherwise. Return0. No NULL, lower-bound CS, zero-divider,
 * alias, lock, entire-object validity or rollback guard; partial writes remain.
 * This prepares context; it does not program SPI registers or validate timing. */
int spi_flash_hal_init(FlashHostView *host,const MemspiHostConfig *config)
{
    const volatile MemspiHostConfig *configuration = config;
    int host_id = configuration->host_id;
    int cs_num = configuration->cs_num;
    volatile unsigned int *peripheral_registers;
    if (host_id == 0) {
        if (cs_num >= 2)
            return 0x102;
        peripheral_registers = (volatile unsigned int *)0x60002000U;
    } else if (host_id == 1) {
        if (cs_num >= 6)
            return 0x102;
        peripheral_registers = (volatile unsigned int *)0x60024000U;
    } else {
        if (cs_num >= 3)
            return 0x102;
        if (host_id != 2)
            abort();
        peripheral_registers = (volatile unsigned int *)0x60025000U;
    }
    volatile FlashHostView *host_context = host;
    const volatile FlashHostDriverView *host_driver = host_context->driver;
    unsigned char chip_select_setup_cycles = configuration->timing.cs_setup;
    unsigned char chip_select_hold_cycles = *(const volatile unsigned char *)&configuration->timing.cs_hold;
    unsigned int default_io_mode = configuration->default_io_mode;
    int flash_frequency_mhz = configuration->freq_mhz;
    volatile unsigned int *context_words = (volatile unsigned int *)host;
    for (unsigned int word_index = 0; word_index < 12; ++word_index)
        context_words[word_index] = 0;
    host_context->cs_setup = chip_select_setup_cycles;
    host_context->cs_hold = chip_select_hold_cycles;
    unsigned char use_timing_tuning = configuration->using_timing_tuning;
    host_context->driver = host_driver;
    host_context->spi = peripheral_registers;
    host_context->cs_num = cs_num;
    host_context->base_io_mode = default_io_mode;
    host_context->freq_mhz = flash_frequency_mhz;
    if (use_timing_tuning != 0) {
        if (cs_num != 0 || host_id != 0)
            abort();
        unsigned int extra_dummy_cycles = configuration->timing.extra_dummy;
        host_context->extra_dummy = (unsigned char)extra_dummy_cycles;
        unsigned int clock_register_value = configuration->timing.clock_config;
        flash_hal_init_barrier();
        host_context->clock_conf = clock_register_value;
    } else {
        int input_delay_ns = configuration->input_delay_ns;
        unsigned int clock_divider = flash_get_clock_divider(config);
        int scaled_input_delay = (int)(((unsigned int)input_delay_ns + 1U) * 80U);
        unsigned char extra_dummy_cycles = 0;
        if (scaled_input_delay >= -999) {
            unsigned int effective_clock_hz = flash_hal_quotient_unsigned(80000000U,clock_divider);
            int input_delay_cycles = scaled_input_delay / 1000;
            int apb_clocks_per_spi_cycle = flash_hal_quotient_signed(80000000,(int)effective_clock_hz);
            extra_dummy_cycles = (unsigned char)flash_hal_quotient_signed(input_delay_cycles,apb_clocks_per_spi_cycle);
        }
        host_context->extra_dummy = extra_dummy_cycles;
        unsigned int clock_register_value;
        if (configuration->host_id == 0) {
            unsigned int divider_low_byte = flash_get_clock_divider(config) & 0xffU;
            if (divider_low_byte == 1) {
                clock_register_value = 0x80000000U;
            } else {
                unsigned int divider_minus_one = divider_low_byte - 1U;
                unsigned int half_divider = (unsigned int)((int)divider_minus_one / 2);
                clock_register_value = (half_divider << 8) | ((divider_minus_one & 0xffU) << 16) | divider_minus_one;
            }
        } else {
            unsigned int divider_low_byte = flash_get_clock_divider(config) & 0xffU;
            if (divider_low_byte == 1) {
                clock_register_value = 0x80000000U;
            } else {
                unsigned int divider_minus_one = divider_low_byte - 1U;
                clock_register_value = ((((divider_low_byte >> 1) - 1U) & 0xffU) << 6) |
                    ((divider_minus_one & 0xffU) << 12) | divider_minus_one;
            }
        }
        default_io_mode = configuration->default_io_mode;
        flash_hal_init_barrier();
        host_context->clock_conf = clock_register_value;
    }
    if (configuration->auto_sus_en != 0) {
        host_context->flags = host_context->flags | 3U;
        host_context->tsus_val = configuration->tsus_val;
        host_context->auto_waiti_pes = configuration->auto_waiti_pes;
    }
    if (configuration->octal_mode_en != 0)
        host_context->flags = host_context->flags | 4U;
    if (default_io_mode == 17)
        host_context->slicer_flags = host_context->slicer_flags | 1U;
    return 0;
}
