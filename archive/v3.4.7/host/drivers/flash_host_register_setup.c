/* Medius v3.4.7 host: MSPI setup/suspend timing and GPSPI read transactions. */
#include "../include/types.h"

/* Inline reconstruction utilities preserve explicit barriers, ordered unsigned
 * division and wrapping buffer-register addresses. They add no native entries. */
static __inline__ __attribute__((always_inline)) void flash_setup_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}
static __inline__ __attribute__((always_inline)) unsigned int
flash_setup_remainder(unsigned int value,unsigned int unit)
{
    unsigned int result;
    __asm__ volatile ("remu %0,%1,%2" : "=a"(result) : "a"(value),"a"(unit) : "memory");
    return result;
}
static __inline__ __attribute__((always_inline)) unsigned int
flash_setup_quotient(unsigned int value,unsigned int unit)
{
    unsigned int result;
    __asm__ volatile ("quou %0,%1,%2" : "=a"(result) : "a"(value),"a"(unit) : "memory");
    return result;
}

/* Native entry: 0x403859c4. */
/* Original function-byte SHA-256:
 * f2a4daa465e9f255c710be619f5acd1066f9352e5dc4c0abff486d566ab652e9. */
/* Reset selected MSPI USER/CTRL, update CS0/CS1 disable bits from one signed
 * cs_num load, and copy the context clock with MEMW before its RAM read and
 * MMIO write. Hold/setup are byte loads: program (value-1)&31 in CTRL2 while
 * enabling USER bits 6/7 only for nonzero values. Other CTRL2 bits survive.
 * Cache flags once. Bit 0 calls auto-suspend setup; otherwise disable its
 * WAITI/SUS bits at fixed SPI1, retaining volatile stack staging and each RMW.
 * Cached flag bit 1 sets/clears fixed SPI1 MISC bit 11. Finally clear selected
 * peripheral TIMING_CALI bits 2..4 and return 0. Fixed SPI1 accesses occur even
 * when the context names another peripheral. No validation, wait or own lock. */
int spi_flash_hal_device_config(FlashHostView *host)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    flash_setup_barrier();
    registers->user = 0;
    flash_setup_barrier();
    registers->ctrl = 0;
    flash_setup_barrier();
    unsigned int register_value = registers->misc;
    int chip_select = host_context->cs_num;
    flash_setup_barrier();
    registers->misc = (register_value & ~1U) | (unsigned int)(chip_select != 0);
    flash_setup_barrier();
    register_value = registers->misc;
    flash_setup_barrier();
    registers->misc = (register_value & ~2U) | ((unsigned int)(chip_select != 1) << 1);
    flash_setup_barrier();
    unsigned int clock_register_value = host_context->clock_conf;
    flash_setup_barrier();
    registers->flash_clock = clock_register_value;
    unsigned int chip_select_hold_cycles = host_context->cs_hold;
    flash_setup_barrier();
    register_value = registers->ctrl2;
    flash_setup_barrier();
    registers->ctrl2 = (register_value & ~0x3e0U) | (((chip_select_hold_cycles - 1U) & 31U) << 5);
    flash_setup_barrier();
    register_value = registers->user;
    flash_setup_barrier();
    registers->user = (register_value & ~0x40U) | ((unsigned int)(chip_select_hold_cycles != 0) << 6);
    unsigned int chip_select_setup_cycles = host_context->cs_setup;
    flash_setup_barrier();
    register_value = registers->user;
    flash_setup_barrier();
    registers->user = (register_value & ~0x80U) | ((unsigned int)(chip_select_setup_cycles != 0) << 7);
    flash_setup_barrier();
    register_value = registers->ctrl2;
    flash_setup_barrier();
    registers->ctrl2 = (register_value & ~31U) | ((chip_select_setup_cycles - 1U) & 31U);

    unsigned int context_flags = host_context->flags;
    volatile MspiRegisters *spi1_registers = MSPI1;
    if ((context_flags & 1U) != 0) {
        spi_flash_hal_setup_auto_suspend_mode(host);
    } else {
        flash_setup_barrier();
        register_value = spi1_registers->wait_idle_ctrl;
        flash_setup_barrier();
        volatile unsigned int staged_wait = register_value;
        flash_setup_barrier();
        register_value = staged_wait;
        register_value = (register_value & ~0x3fcU) | 0x14U;
        flash_setup_barrier();
        staged_wait = register_value;
        flash_setup_barrier();
        register_value = staged_wait;
        flash_setup_barrier();
        spi1_registers->wait_idle_ctrl = register_value;
        flash_setup_barrier();
        register_value = spi1_registers->wait_idle_ctrl;
        flash_setup_barrier();
        spi1_registers->wait_idle_ctrl = register_value & ~1U;
        flash_setup_barrier();
        register_value = spi1_registers->flash_suspend_command;
        flash_setup_barrier();
        spi1_registers->flash_suspend_command = register_value & ~4U;
        flash_setup_barrier();
        register_value = spi1_registers->flash_suspend_command;
        flash_setup_barrier();
        spi1_registers->flash_suspend_command = register_value & ~8U;
        flash_setup_barrier();
        register_value = spi1_registers->flash_suspend_control;
        flash_setup_barrier();
        spi1_registers->flash_suspend_control = register_value & ~1U;
        flash_setup_barrier();
        register_value = spi1_registers->flash_suspend_command;
        flash_setup_barrier();
        spi1_registers->flash_suspend_command = register_value & ~16U;
    }
    flash_setup_barrier();
    register_value = spi1_registers->misc;
    flash_setup_barrier();
    spi1_registers->misc = (context_flags & 2U) != 0 ? register_value | 0x800U : register_value & ~0x800U;
    flash_setup_barrier();
    register_value = registers->timing_cali;
    flash_setup_barrier();
    registers->timing_cali = register_value & ~0x1cU;
    return 0;
}

/* Native entry: 0x403857bc. */
/* Original function-byte SHA-256:
 * b8b64aca69bbd5d706fd62174f3f49e97806cfcc11010e4f00019fcfd3b4e8da. */
/* ROM memcpy exactly eight config bytes into host->suspend, then reload command
 * bytes from the original input: suspend byte before the first RMW, resume
 * byte before its write. Two staged volatile RMWs on fixed SPI1 SUS_CTRL replace
 * bits 9..16 and 1..8 respectively, preserving other bits and all native MEMWs.
 * The mask/read-status bytes are copied but not programmed here. Return 0.
 * Neither host->spi nor pointer validity, overlap or command values is checked. */
int spi_flash_hal_setup_read_suspend(FlashHostView *host,
    const FlashSuspendCommands *suspend_config)
{
    const volatile FlashSuspendCommands *suspend_commands = suspend_config;
    memcpy(&host->suspend,suspend_config,8);
    volatile MspiRegisters *spi1_registers = MSPI1;
    unsigned int suspend_command = suspend_commands->suspend_command;
    flash_setup_barrier();
    unsigned int register_value = spi1_registers->flash_suspend_control;
    flash_setup_barrier();
    volatile unsigned int staged_suspend = register_value;
    flash_setup_barrier();
    register_value = staged_suspend;
    register_value = (register_value & ~0x1fe00U) | (suspend_command << 9);
    flash_setup_barrier();
    staged_suspend = register_value;
    flash_setup_barrier();
    register_value = staged_suspend;
    unsigned int resume_command = suspend_commands->resume_command;
    flash_setup_barrier();
    spi1_registers->flash_suspend_control = register_value;
    flash_setup_barrier();
    register_value = spi1_registers->flash_suspend_control;
    flash_setup_barrier();
    volatile unsigned int staged_resume = register_value;
    flash_setup_barrier();
    register_value = staged_resume;
    register_value = (register_value & ~0x1feU) | (resume_command << 1);
    flash_setup_barrier();
    staged_resume = register_value;
    flash_setup_barrier();
    register_value = staged_resume;
    flash_setup_barrier();
    spi1_registers->flash_suspend_control = register_value;
    return 0;
}

/* Native entry: 0x40385830. */
/* Original function-byte SHA-256:
 * 9bb19c5fbd5eed7fc87a97281d35c8cf09bc30de40be6d42b4d75792ba6d721a. */
/* Operate on fixed SPI1/SPI0, independent of host->spi. Stage WAITI_CTRL's
 * bits 2..9 to 5, set WAITI bit 0 and SUS_CMD bit 2. SUS_CMD bit 3 receives
 * the complement of auto_waiti_pes's low bit, not a normalized byte Boolean.
 * Cache signed freq_mhz. Only at 120 MHz, configure WAITI dummy bits from the
 * extra_dummy byte: zero clears enable bit 1, nonzero sets it after writing
 * (dummy-1)&63. Set SUS_CTRL bit 0 and SUS_CMD bit 4.
 * Sample SPI1 SUS_STATUS twice around a tsus_val byte load. First bit 6 selects
 * quotient unit 4/256; second selects remainder unit 4/256. Multiply tsus*freq
 * modulo 32 bits, REMU using the second unit, then QUOU using the first. Write
 * (quotient+(remainder!=0))&1023 to CTRL1 bits 2..11. The two units can differ.
 * Then set SUS_STATUS bits 5 and 6 separately. Read SPI0 CORE_CLK low two bits
 * to choose CTRL2 bits 25..30 as 3/4/5/8; retain the second, discarded CORE_CLK
 * read before the CTRL2 RMW. No input bounds, stabilization loop or lock. */
void spi_flash_hal_setup_auto_suspend_mode(FlashHostView *host)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *spi1_registers = MSPI1;
    volatile MspiRegisters *spi0_registers = MSPI0;
    flash_setup_barrier();
    unsigned int register_value = spi1_registers->wait_idle_ctrl;
    flash_setup_barrier();
    volatile unsigned int staged_wait = register_value;
    flash_setup_barrier();
    register_value = staged_wait;
    register_value = (register_value & ~0x3fcU) | 0x14U;
    flash_setup_barrier();
    staged_wait = register_value;
    flash_setup_barrier();
    register_value = staged_wait;
    unsigned int wait_after_suspend_flags = host_context->auto_waiti_pes;
    flash_setup_barrier();
    spi1_registers->wait_idle_ctrl = register_value;
    flash_setup_barrier();
    register_value = spi1_registers->wait_idle_ctrl;
    flash_setup_barrier();
    spi1_registers->wait_idle_ctrl = register_value | 1U;
    flash_setup_barrier();
    register_value = spi1_registers->flash_suspend_command;
    flash_setup_barrier();
    spi1_registers->flash_suspend_command = register_value | 4U;
    flash_setup_barrier();
    register_value = spi1_registers->flash_suspend_command;
    flash_setup_barrier();
    spi1_registers->flash_suspend_command = (register_value & ~8U) | (((wait_after_suspend_flags ^ 1U) & 1U) << 3);

    int flash_frequency_mhz = host_context->freq_mhz;
    if (flash_frequency_mhz == 120) {
        unsigned int extra_dummy_cycles = host_context->extra_dummy;
        if (extra_dummy_cycles != 0) {
            flash_setup_barrier();
            register_value = spi1_registers->wait_idle_ctrl;
            flash_setup_barrier();
            spi1_registers->wait_idle_ctrl = (register_value & ~0xfc00U) | (((extra_dummy_cycles - 1U) & 63U) << 10);
            flash_setup_barrier();
            register_value = spi1_registers->wait_idle_ctrl;
            flash_setup_barrier();
            spi1_registers->wait_idle_ctrl = register_value | 2U;
        } else {
            flash_setup_barrier();
            register_value = spi1_registers->wait_idle_ctrl;
            flash_setup_barrier();
            spi1_registers->wait_idle_ctrl = register_value & ~2U;
        }
    }
    flash_setup_barrier();
    register_value = spi1_registers->flash_suspend_control;
    flash_setup_barrier();
    spi1_registers->flash_suspend_control = register_value | 1U;
    flash_setup_barrier();
    register_value = spi1_registers->flash_suspend_command;
    flash_setup_barrier();
    spi1_registers->flash_suspend_command = register_value | 16U;
    flash_setup_barrier();
    unsigned int quotient_status = spi1_registers->suspend_status;
    unsigned int suspend_time_us = host_context->tsus_val;
    flash_setup_barrier();
    unsigned int remainder_status = spi1_registers->suspend_status;
    unsigned int suspend_cycles = suspend_time_us * (unsigned int)flash_frequency_mhz;
    unsigned int remainder_unit_cycles = (remainder_status & 0x40U) != 0 ? 256U : 4U;
    unsigned int quotient_unit_cycles = (quotient_status & 0x40U) != 0 ? 256U : 4U;
    unsigned int remainder = flash_setup_remainder(suspend_cycles,remainder_unit_cycles);
    unsigned int quotient = flash_setup_quotient(suspend_cycles,quotient_unit_cycles);
    unsigned int suspend_delay_units = quotient + (unsigned int)(remainder != 0);
    flash_setup_barrier();
    register_value = spi1_registers->ctrl1;
    flash_setup_barrier();
    spi1_registers->ctrl1 = (register_value & ~0xffcU) | ((suspend_delay_units & 0x3ffU) << 2);
    flash_setup_barrier();
    register_value = spi1_registers->suspend_status;
    flash_setup_barrier();
    spi1_registers->suspend_status = register_value | 0x20U;
    flash_setup_barrier();
    register_value = spi1_registers->suspend_status;
    flash_setup_barrier();
    spi1_registers->suspend_status = register_value | 0x40U;
    flash_setup_barrier();
    unsigned int clock_source_select = spi0_registers->core_clock & 3U;
    unsigned int chip_select_hold_delay;
    if (clock_source_select == 2)
        chip_select_hold_delay = 5;
    else if (clock_source_select == 3)
        chip_select_hold_delay = 8;
    else
        chip_select_hold_delay = clock_source_select != 0 ? 4 : 3;
    flash_setup_barrier();
    (void)spi0_registers->core_clock;
    flash_setup_barrier();
    register_value = spi0_registers->ctrl2;
    flash_setup_barrier();
    spi0_registers->ctrl2 = (register_value & ~0x7e000000U) | (chip_select_hold_delay << 25);
}

/* Native entry: 0x40384f04. */
/* Original function-byte SHA-256:
 * 654bc14029149113dd585f41c38995687240adb651f62a9ff700082c859ad188. */
/* Cache GPSPI registers. If USER ADDR is disabled, write address 0xffffffff;
 * otherwise round configured address bits down to 0/8/16/24/32 and pad its low
 * unsent portion with ones (32 leaves address unchanged; 0 yields all ones).
 * USER MISO bit 28 follows wrapping length*8. Only nonzero bit length updates
 * MS_DLEN low 18 bits to bits-1. Start UPDATE bit 23 and MEMW/poll it until
 * clear, then read CMD, capture driver->poll_cmd_done before writing USR bit 24,
 * and call it. Both waits have no timeout. Zero length still starts commands.
 * Aligned buffer+length use ROM memcpy from +0x98; other cases MEMW/read words
 * and copy partial chunks. Wrapping (length+3)>>2 and buffer arithmetic remain;
 * no 64-byte cap, pointer/range validation or own lock. Return 0. */
int spi_flash_hal_gpspi_read(FlashHostView *host,void *output_data,
    unsigned int flash_address,unsigned int length_bytes)
{
    const volatile FlashHostView *host_context = host;
    volatile GpspiFlashRegisters *registers = (volatile GpspiFlashRegisters *)host_context->spi;
    flash_setup_barrier();
    unsigned int register_value = registers->user;
    if ((register_value & 0x40000000U) != 0) {
        flash_setup_barrier();
        unsigned int address_length_bits = ((registers->user1 >> 27) + 1U) & ~7U;
        if (address_length_bits == 0)
            flash_address = 0xffffffffU;
        else if (address_length_bits != 32)
            flash_address = (flash_address << (32U - address_length_bits)) | (0xffffffffU >> address_length_bits);
    } else {
        flash_address = 0xffffffffU;
    }
    flash_setup_barrier();
    registers->addr = flash_address;
    flash_setup_barrier();
    register_value = registers->user;
    unsigned int receive_length_bits = length_bytes << 3;
    flash_setup_barrier();
    registers->user = (register_value & ~0x10000000U) | ((unsigned int)(receive_length_bits != 0) << 28);
    if (receive_length_bits != 0) {
        flash_setup_barrier();
        register_value = registers->ms_dlen;
        flash_setup_barrier();
        registers->ms_dlen = (register_value & ~0x3ffffU) | ((receive_length_bits - 1U) & 0x3ffffU);
    }
    flash_setup_barrier();
    register_value = registers->cmd;
    flash_setup_barrier();
    registers->cmd = register_value | 0x00800000U;
    do {
        flash_setup_barrier();
        register_value = registers->cmd;
    } while ((register_value & 0x00800000U) != 0);
    flash_setup_barrier();
    register_value = registers->cmd;
    void (*poll_command_done)(FlashHostView *) = host_context->driver->poll_cmd_done;
    flash_setup_barrier();
    registers->cmd = register_value | 0x01000000U;
    poll_command_done(host);
    if (length_bytes != 0) {
        unsigned int data_register_address = (unsigned int)registers + 0x98U;
        if ((((unsigned int)output_data | length_bytes) & 3U) == 0) {
            memcpy(output_data,(const void *)data_register_address,length_bytes);
        } else {
            unsigned int word_count = (length_bytes + 3U) >> 2;
            unsigned int destination_address = (unsigned int)output_data;
            for (unsigned int word_index = 0; word_index != word_count; ++word_index) {
                unsigned int copy_length_bytes = length_bytes < 4U ? length_bytes : 4U;
                flash_setup_barrier();
                unsigned int data_word = *(volatile unsigned int *)(data_register_address + (word_index << 2));
                memcpy((void *)destination_address,&data_word,copy_length_bytes);
                destination_address += copy_length_bytes;
                length_bytes -= copy_length_bytes;
            }
        }
    }
    return 0;
}
