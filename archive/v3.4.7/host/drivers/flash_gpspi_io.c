/* Medius v3.4.7 host: GPSPI flash I/O modes and common transactions. */
#include "../include/types.h"

/* Inline reconstruction utilities preserve every explicit native MEMW.
 * The barrier helper does not add a firmware entry. */
static __inline__ __attribute__((always_inline)) void gpspi_io_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Native entry: 0x40384a78. */
/* Original function-byte SHA-256:
 * bf801e4665ca34966d9d032e9549dc2e6b60bc38b2d45b760966b5249b3c9d83. */
/* Configure the cached GPSPI registers, preserving ordered volatile RMWs and
 * volatile stack staging. io_mode bit 31 controls CTRL bit 3; set CTRL bits
 * 18/19 separately. Commands >255 select a 16-bit phase but retain only their
 * low byte; other commands select eight bits. This truncation is native.
 * Address length wraps into USER1's high five bits; zero disables USER ADDR.
 * Add the context extra_dummy byte to dummy_base modulo 32 bits. Nonzero
 * enables USER DUMMY; USER1 always receives (cycles-1)&255, including zero.
 * Disable both data phases, then stage CTRL/USER read-mode fields. Low mode
 * 0/1 selects single-line, 2 dual output, 3 dual I/O, 4 quad output, 5 quad I/O.
 * Other modes abort after earlier register changes, before the final staged
 * CTRL/USER commit. Mode bits 16..30 are unused. Return 0 on the normal path;
 * no argument, peripheral, command, idle-state, timeout or lock validation. */
int spi_flash_hal_gpspi_configure_host_io_mode(FlashHostView *host,
    unsigned int command,unsigned int address_length_bits,int base_dummy_cycles,unsigned int io_mode_flags)
{
    const volatile FlashHostView *host_context = host;
    volatile GpspiFlashRegisters *registers = (volatile GpspiFlashRegisters *)host_context->spi;
    gpspi_io_barrier();
    unsigned int register_value = registers->ctrl;
    gpspi_io_barrier();
    registers->ctrl = (register_value & ~8U) | ((io_mode_flags >> 31) << 3);
    gpspi_io_barrier();
    register_value = registers->ctrl;
    gpspi_io_barrier();
    registers->ctrl = register_value | 0x40000U;
    gpspi_io_barrier();
    register_value = registers->ctrl;
    gpspi_io_barrier();
    registers->ctrl = register_value | 0x80000U;

    unsigned int read_mode = io_mode_flags & 0xffffU;
    bool has_16bit_command = command > 255U;
    gpspi_io_barrier();
    register_value = registers->user;
    gpspi_io_barrier();
    registers->user = register_value | 0x80000000U;
    gpspi_io_barrier();
    volatile unsigned int staged_command = 0;
    gpspi_io_barrier();
    register_value = staged_command;
    register_value = (register_value & 0xffff0000U) | (command & (has_16bit_command ? 0xffU : 0xffffU));
    gpspi_io_barrier();
    staged_command = register_value;
    gpspi_io_barrier();
    register_value = staged_command;
    register_value = has_16bit_command ? register_value | 0xf0000000U : (register_value & 0x0fffffffU) | 0x70000000U;
    gpspi_io_barrier();
    staged_command = register_value;
    gpspi_io_barrier();
    register_value = staged_command;
    gpspi_io_barrier();
    registers->user2 = register_value;

    gpspi_io_barrier();
    register_value = registers->user1;
    gpspi_io_barrier();
    registers->user1 = (register_value & 0x07ffffffU) | ((address_length_bits - 1U) << 27);
    gpspi_io_barrier();
    register_value = registers->user;
    gpspi_io_barrier();
    registers->user = (register_value & ~0x40000000U) | ((unsigned int)(address_length_bits != 0) << 30);
    unsigned int extra_dummy = host_context->extra_dummy;
    gpspi_io_barrier();
    register_value = registers->user;
    unsigned int dummy_cycles = (unsigned int)base_dummy_cycles + extra_dummy;
    gpspi_io_barrier();
    registers->user = (register_value & ~0x20000000U) | ((unsigned int)(dummy_cycles != 0) << 29);
    gpspi_io_barrier();
    register_value = registers->user1;
    gpspi_io_barrier();
    volatile unsigned int staged_dummy = register_value;
    gpspi_io_barrier();
    register_value = staged_dummy;
    register_value = (register_value & ~0xffU) | ((dummy_cycles - 1U) & 0xffU);
    gpspi_io_barrier();
    staged_dummy = register_value;
    gpspi_io_barrier();
    register_value = staged_dummy;
    gpspi_io_barrier();
    registers->user1 = register_value;
    gpspi_io_barrier();
    register_value = registers->user;
    gpspi_io_barrier();
    registers->user = register_value & ~0x10000000U;
    gpspi_io_barrier();
    register_value = registers->user;
    gpspi_io_barrier();
    registers->user = register_value & ~0x08000000U;

    gpspi_io_barrier();
    register_value = registers->ctrl;
    gpspi_io_barrier();
    volatile unsigned int staged_ctrl = register_value;
    gpspi_io_barrier();
    register_value = registers->user;
    gpspi_io_barrier();
    volatile unsigned int staged_user = register_value;
    gpspi_io_barrier();
    register_value = staged_ctrl;
    gpspi_io_barrier();
    staged_ctrl = register_value & 0xffff3c9fU;
    gpspi_io_barrier();
    register_value = staged_user;
    gpspi_io_barrier();
    staged_user = register_value & 0xffffcfffU;

    switch (read_mode) {
    case 0: /* slow single-line read */
    case 1: /* fast single-line read */
        break;
    case 2: /* dual output */
    case 3: /* dual I/O */
        if (read_mode == 3) {
            gpspi_io_barrier();
            register_value = staged_ctrl;
            gpspi_io_barrier();
            staged_ctrl = register_value | 0x4000U;
        }
        gpspi_io_barrier();
        register_value = staged_ctrl;
        gpspi_io_barrier();
        staged_ctrl = register_value | (read_mode == 3 ? 0x20U : 0x4000U);
        gpspi_io_barrier();
        register_value = staged_user;
        gpspi_io_barrier();
        staged_user = register_value | 0x1000U;
        break;
    case 4: /* quad output */
    case 5: /* quad I/O */
        if (read_mode == 5) {
            gpspi_io_barrier();
            register_value = staged_ctrl;
            gpspi_io_barrier();
            staged_ctrl = register_value | 0x8000U;
        }
        gpspi_io_barrier();
        register_value = staged_ctrl;
        gpspi_io_barrier();
        staged_ctrl = register_value | (read_mode == 5 ? 0x40U : 0x8000U);
        gpspi_io_barrier();
        register_value = staged_user;
        gpspi_io_barrier();
        staged_user = register_value | 0x2000U;
        break;
    default:
        abort();
    }
    gpspi_io_barrier();
    register_value = staged_ctrl;
    gpspi_io_barrier();
    registers->ctrl = register_value;
    gpspi_io_barrier();
    register_value = staged_user;
    gpspi_io_barrier();
    registers->user = register_value;
    return 0;
}

/* Native entry: 0x40384cdc. */
/* Original function-byte SHA-256:
 * 79d09e8b9cd34b6d0bfd0fb4777ff1e17197d234a7414b7ba8fc629ad17cd7f1. */
/* Cache flags, peripheral, command and dummy byte. Flag bit 1 selects the
 * transaction mode instead of host base_io_mode. Call the live configure slot
 * at +0x3c and ignore its status. Reload address length/address afterwards;
 * pad address using native modulo-32 shifts, treating exactly 32 bits specially.
 * If the initial RX length is zero, override dummy timing without extra_dummy.
 * Set MOSI from its byte length and stage zero-padded TX words at +0x98. Length
 * can reach 255: no 64-byte hardware-buffer cap. After TX, reload RX length and
 * let its bit count replace the shared MS_DLEN field. Receive-only uses the
 * initial RX length; no-data leaves that field unchanged.
 * Set UPDATE and poll bit 23 without timeout, then capture the current polling
 * callback before setting USR bit 24 and calling it. Reload RX length/pointer
 * after polling. Aligned output uses one ROM memcpy; other output uses explicit
 * MEMW/word reads and partial copies. All live transaction reloads are retained.
 * Other transaction flags are unused. Return 0 regardless of configure status;
 * no pointer, capacity, mode, readiness or concurrency validation is provided. */
int spi_flash_hal_gpspi_common_command(FlashHostView *host,FlashTransaction *transaction)
{
    const volatile FlashHostView *host_context = host;
    const volatile FlashTransaction *command_transaction = transaction;
    unsigned int transaction_flags = command_transaction->flags;
    volatile GpspiFlashRegisters *registers = (volatile GpspiFlashRegisters *)host_context->spi;
    unsigned int command = command_transaction->command;
    unsigned int dummy_cycles = command_transaction->dummy_bitlen;
    unsigned int read_mode = (transaction_flags & 2U) != 0 ? command_transaction->io_mode : host_context->base_io_mode;
    unsigned int address_length_bits = command_transaction->address_bitlen;
    host_context->driver->configure_host_io_mode(host,command,address_length_bits,(int)dummy_cycles,read_mode);

    address_length_bits = command_transaction->address_bitlen;
    unsigned int flash_address = command_transaction->address;
    unsigned int address_padding_bits = address_length_bits == 32U ? 0 : 0xffffffffU >> (address_length_bits & 31U);
    unsigned int shifted_flash_address = flash_address << ((32U - address_length_bits) & 31U);
    gpspi_io_barrier();
    registers->addr = shifted_flash_address | address_padding_bits;
    unsigned int receive_length_bytes = command_transaction->miso_len;
    unsigned int register_value;
    if (receive_length_bytes == 0) {
        gpspi_io_barrier();
        register_value = registers->user;
        gpspi_io_barrier();
        registers->user = (register_value & ~0x20000000U) | ((unsigned int)(dummy_cycles != 0) << 29);
        gpspi_io_barrier();
        register_value = registers->user1;
        gpspi_io_barrier();
        volatile unsigned int staged_dummy = register_value;
        gpspi_io_barrier();
        register_value = staged_dummy;
        register_value = (register_value & ~0xffU) | ((dummy_cycles - 1U) & 0xffU);
        gpspi_io_barrier();
        staged_dummy = register_value;
        gpspi_io_barrier();
        register_value = staged_dummy;
        gpspi_io_barrier();
        registers->user1 = register_value;
    }
    unsigned int transmit_length_bytes = command_transaction->mosi_len;
    gpspi_io_barrier();
    register_value = registers->user;
    gpspi_io_barrier();
    registers->user = (register_value & ~0x08000000U) | ((unsigned int)(transmit_length_bytes != 0) << 27);
    if (transmit_length_bytes != 0) {
        gpspi_io_barrier();
        register_value = registers->ms_dlen;
        gpspi_io_barrier();
        registers->ms_dlen = (register_value & ~0x3ffffU) | ((transmit_length_bytes * 8U - 1U) & 0x3ffffU);
        unsigned int word_count = (transmit_length_bytes + 3U) >> 2;
        unsigned int source_address = (unsigned int)command_transaction->mosi_data;
        for (unsigned int word_index = 0; word_index != word_count; ++word_index) {
            unsigned int copy_length_bytes = transmit_length_bytes < 4U ? transmit_length_bytes : 4U;
            unsigned int data_word = 0;
            memcpy(&data_word,(const void *)source_address,copy_length_bytes);
            gpspi_io_barrier();
            *(volatile unsigned int *)((unsigned int)registers + 0x98U + (word_index << 2)) = data_word;
            transmit_length_bytes -= copy_length_bytes;
            source_address += copy_length_bytes;
        }
        receive_length_bytes = command_transaction->miso_len;
        gpspi_io_barrier();
        register_value = registers->user;
        gpspi_io_barrier();
        registers->user = (register_value & ~0x10000000U) | ((unsigned int)(receive_length_bytes != 0) << 28);
        if (receive_length_bytes != 0) {
            gpspi_io_barrier();
            register_value = registers->ms_dlen;
            gpspi_io_barrier();
            registers->ms_dlen = (register_value & ~0x3ffffU) | ((receive_length_bytes * 8U - 1U) & 0x3ffffU);
        }
    } else if (receive_length_bytes != 0) {
        gpspi_io_barrier();
        register_value = registers->user;
        gpspi_io_barrier();
        registers->user = register_value | 0x10000000U;
        gpspi_io_barrier();
        register_value = registers->ms_dlen;
        gpspi_io_barrier();
        registers->ms_dlen = (register_value & ~0x3ffffU) | ((receive_length_bytes * 8U - 1U) & 0x3ffffU);
    } else {
        gpspi_io_barrier();
        register_value = registers->user;
        gpspi_io_barrier();
        registers->user = register_value & ~0x10000000U;
    }

    gpspi_io_barrier();
    register_value = registers->cmd;
    gpspi_io_barrier();
    registers->cmd = register_value | 0x00800000U;
    do {
        gpspi_io_barrier();
        register_value = registers->cmd;
    } while ((register_value & 0x00800000U) != 0);
    gpspi_io_barrier();
    register_value = registers->cmd;
    void (*poll_command_done)(FlashHostView *) = host_context->driver->poll_cmd_done;
    gpspi_io_barrier();
    registers->cmd = register_value | 0x01000000U;
    poll_command_done(host);

    receive_length_bytes = command_transaction->miso_len;
    if (receive_length_bytes != 0) {
        unsigned int destination_address = (unsigned int)command_transaction->miso_data;
        unsigned int data_register_address = (unsigned int)registers + 0x98U;
        if (((destination_address | receive_length_bytes) & 3U) == 0) {
            memcpy((void *)destination_address,(const void *)data_register_address,receive_length_bytes);
        } else {
            unsigned int word_count = (receive_length_bytes + 3U) >> 2;
            for (unsigned int word_index = 0; word_index != word_count; ++word_index) {
                gpspi_io_barrier();
                unsigned int data_word = *(volatile unsigned int *)(data_register_address + (word_index << 2));
                unsigned int copy_length_bytes = receive_length_bytes < 4U ? receive_length_bytes : 4U;
                memcpy((void *)destination_address,&data_word,copy_length_bytes);
                destination_address += copy_length_bytes;
                receive_length_bytes -= copy_length_bytes;
            }
        }
    }
    return 0;
}
