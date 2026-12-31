/* Medius v3.4.7 host: MSPI I/O-mode configuration and common transactions. */
#include "../include/types.h"

/* Inline reconstruction utilities retain explicit native barriers.
 * The barrier helper adds no firmware entry. */
static __inline__ __attribute__((always_inline)) void mspi_io_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Native entry: 0x40385030. */
/* Original function-byte SHA-256:
 * 6474dcdbd967866b29b686f878e75fafbd8a628e577b9c0e6484f23491728a2e. */
/* Cache MSPI registers. Set CTRL dummy-output bit 3 from io_mode bit 31 and
 * set CTRL bits 18/19 through separate RMWs. Always enable the command phase;
 * write command's low 16 bits, then freshly reread USER2 and select 16 command
 * bits for command>255 or eight otherwise. Both updates retain volatile stack
 * staging. Unlike GPSPI, the 16-bit phase keeps the complete command halfword.
 * CACHE_FCTRL bit 1 is set only for address_bits==32; USER1 encodes length-1
 * modulo 64 and USER ADDR follows nonzero length. Add extra_dummy modulo 32
 * bits, enable DUMMY iff the sum is nonzero, and encode cycles-1 modulo 64.
 * Separately disable and zero both data phases/length fields. Stage CTRL read
 * mode, clear DDR bit 0, and set FASTRD before applying low mode 0/1/2/3/4/5
 * (slow/fast/dual-out/dual-I/O/quad-out/quad-I/O) or 16/17 (octal STR/DTR).
 * DTR re-enables DDR bit 0. Unsupported modes abort after earlier MMIO writes
 * but before committing staged CTRL. Preserve all native staged reads/writes
 * and barriers. Return 0 normally; no validation, readiness wait or own lock. */
int spi_flash_hal_configure_host_io_mode(FlashHostView *host,
    unsigned int command,unsigned int address_length_bits,int base_dummy_cycles,unsigned int io_mode_flags)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    mspi_io_barrier();
    unsigned int register_value = registers->ctrl;
    mspi_io_barrier();
    registers->ctrl = (register_value & ~8U) | ((io_mode_flags >> 31) << 3);
    mspi_io_barrier();
    register_value = registers->ctrl;
    mspi_io_barrier();
    registers->ctrl = register_value | 0x40000U;
    mspi_io_barrier();
    register_value = registers->ctrl;
    mspi_io_barrier();
    registers->ctrl = register_value | 0x80000U;
    unsigned int read_mode = io_mode_flags & 0xffffU;
    bool has_16bit_command = command > 255U;
    mspi_io_barrier();
    register_value = registers->user;
    mspi_io_barrier();
    registers->user = register_value | 0x80000000U;
    mspi_io_barrier();
    register_value = registers->user2;
    mspi_io_barrier();
    volatile unsigned int staged_command = register_value;
    mspi_io_barrier();
    register_value = staged_command;
    register_value = (register_value & 0xffff0000U) | (command & 0xffffU);
    mspi_io_barrier();
    staged_command = register_value;
    mspi_io_barrier();
    register_value = staged_command;
    mspi_io_barrier();
    registers->user2 = register_value;
    mspi_io_barrier();
    register_value = registers->user2;
    mspi_io_barrier();
    volatile unsigned int staged_command_length = register_value;
    mspi_io_barrier();
    register_value = staged_command_length;
    register_value = has_16bit_command ? register_value | 0xf0000000U : (register_value & 0x0fffffffU) | 0x70000000U;
    mspi_io_barrier();
    staged_command_length = register_value;
    mspi_io_barrier();
    register_value = staged_command_length;
    mspi_io_barrier();
    registers->user2 = register_value;

    mspi_io_barrier();
    register_value = registers->cache_fctrl;
    mspi_io_barrier();
    registers->cache_fctrl = (register_value & ~2U) | ((unsigned int)(address_length_bits == 32U) << 1);
    mspi_io_barrier();
    register_value = registers->user1;
    mspi_io_barrier();
    registers->user1 = (register_value & 0x03ffffffU) | ((address_length_bits - 1U) << 26);
    mspi_io_barrier();
    register_value = registers->user;
    mspi_io_barrier();
    registers->user = (register_value & ~0x40000000U) | ((unsigned int)(address_length_bits != 0) << 30);
    unsigned int extra_dummy = host_context->extra_dummy;
    mspi_io_barrier();
    register_value = registers->user;
    unsigned int dummy_cycles = (unsigned int)base_dummy_cycles + extra_dummy;
    mspi_io_barrier();
    registers->user = (register_value & ~0x20000000U) | ((unsigned int)(dummy_cycles != 0) << 29);
    mspi_io_barrier();
    register_value = registers->user1;
    mspi_io_barrier();
    registers->user1 = (register_value & ~63U) | ((dummy_cycles - 1U) & 63U);
    mspi_io_barrier();
    register_value = registers->user;
    mspi_io_barrier();
    registers->user = register_value & ~0x10000000U;
    mspi_io_barrier();
    register_value = registers->miso_dlen;
    mspi_io_barrier();
    registers->miso_dlen = register_value & ~0x3ffU;
    mspi_io_barrier();
    register_value = registers->user;
    mspi_io_barrier();
    registers->user = register_value & ~0x08000000U;
    mspi_io_barrier();
    register_value = registers->mosi_dlen;
    mspi_io_barrier();
    registers->mosi_dlen = register_value & ~0x3ffU;

    mspi_io_barrier();
    register_value = registers->ctrl;
    mspi_io_barrier();
    volatile unsigned int staged_ctrl = register_value;
    mspi_io_barrier();
    register_value = staged_ctrl;
    mspi_io_barrier();
    staged_ctrl = register_value & 0xfe6fbd8fU;
    mspi_io_barrier();
    register_value = registers->ddr;
    mspi_io_barrier();
    registers->ddr = register_value & ~1U;
    mspi_io_barrier();
    register_value = staged_ctrl;
    mspi_io_barrier();
    staged_ctrl = register_value | 0x2000U;
    switch (read_mode) {
    case 0: /* slow single-line */
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value & ~0x2000U;
        break;
    case 1: /* fast single-line */
        break;
    case 2: /* dual output */
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x4000U;
        break;
    case 3: /* dual I/O */
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x00800000U;
        break;
    case 4: /* quad output */
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x00100000U;
        break;
    case 5: /* quad I/O */
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x01000000U;
        break;
    case 16: /* octal STR */
    case 17: /* octal DTR */
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x40U;
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x200U;
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x20U;
        mspi_io_barrier();
        register_value = staged_ctrl;
        mspi_io_barrier();
        staged_ctrl = register_value | 0x10U;
        if (read_mode == 17) {
            mspi_io_barrier();
            register_value = registers->ddr;
            mspi_io_barrier();
            registers->ddr = register_value | 1U;
        }
        break;
    default:
        abort();
    }
    mspi_io_barrier();
    register_value = staged_ctrl;
    mspi_io_barrier();
    registers->ctrl = register_value;
    return 0;
}

/* Native entry: 0x40385368. */
/* Original function-byte SHA-256:
 * 3781bd232f98c3791c1592437961b67b026fe41bb01a780269a3e1117090a862. */
/* Snapshot command/dummy and flags bit 1 for selecting transaction/base I/O.
 * Cache host->spi, call the live mode-configure callback and ignore its status.
 * Afterwards load and write the complete address word without GPSPI padding.
 * Initial RX length zero overrides dummy timing with the captured dummy byte
 * only. Enable MOSI from its byte length and always update its low ten length
 * bits (zero writes zero). Nonzero TX copies padded words into +0x58; lengths
 * up to 255 are accepted despite the 64-byte hardware data buffer. After TX,
 * reload RX length; with no TX retain the initial sample. Set MISO and its own
 * ten-bit length field. Reload flags bit 3 for command PE bit 17, so flags can
 * differ from the initial snapshot. Read CMD, capture the live poll callback,
 * then set USR bit 18 (and PE when requested) and call it. No UPDATE phase.
 * Reload RX length/output pointer after polling and copy via aligned ROM memcpy
 * or MEMW/word reads with partial copies. Preserve unchecked pointers, wrapping
 * buffer addresses, truncated bit counts and ignored configure status. Return
 * 0; the callback supplies any wait, with no local timeout, capacity or lock. */
int spi_flash_hal_common_command(FlashHostView *host,FlashTransaction *transaction)
{
    const volatile FlashHostView *host_context = host;
    const volatile FlashTransaction *command_transaction = transaction;
    unsigned int transaction_flags = command_transaction->flags;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    unsigned int command = command_transaction->command;
    unsigned int dummy_cycles = command_transaction->dummy_bitlen;
    unsigned int read_mode = (transaction_flags & 2U) != 0 ? command_transaction->io_mode : host_context->base_io_mode;
    unsigned int address_length_bits = command_transaction->address_bitlen;
    host_context->driver->configure_host_io_mode(host,command,address_length_bits,(int)dummy_cycles,read_mode);
    unsigned int flash_address = command_transaction->address;
    mspi_io_barrier();
    registers->addr = flash_address;
    unsigned int receive_length_bytes = command_transaction->miso_len;
    unsigned int register_value;
    if (receive_length_bytes == 0) {
        mspi_io_barrier();
        register_value = registers->user;
        mspi_io_barrier();
        registers->user = (register_value & ~0x20000000U) | ((unsigned int)(dummy_cycles != 0) << 29);
        mspi_io_barrier();
        register_value = registers->user1;
        mspi_io_barrier();
        registers->user1 = (register_value & ~63U) | ((dummy_cycles - 1U) & 63U);
    }
    unsigned int transmit_length_bytes = command_transaction->mosi_len;
    mspi_io_barrier();
    register_value = registers->user;
    mspi_io_barrier();
    registers->user = (register_value & ~0x08000000U) | ((unsigned int)(transmit_length_bytes != 0) << 27);
    unsigned int transmit_bit_length_field = transmit_length_bytes != 0 ? (transmit_length_bytes * 8U - 1U) & 0x3ffU : 0;
    mspi_io_barrier();
    register_value = registers->mosi_dlen;
    mspi_io_barrier();
    registers->mosi_dlen = (register_value & ~0x3ffU) | transmit_bit_length_field;
    if (transmit_length_bytes != 0) {
        unsigned int word_count = (transmit_length_bytes + 3U) >> 2;
        unsigned int source_address = (unsigned int)command_transaction->mosi_data;
        for (unsigned int word_index = 0; word_index != word_count; ++word_index) {
            unsigned int copy_length_bytes = transmit_length_bytes < 4U ? transmit_length_bytes : 4U;
            unsigned int data_word = 0;
            memcpy(&data_word,(const void *)source_address,copy_length_bytes);
            mspi_io_barrier();
            *(volatile unsigned int *)((unsigned int)registers + 0x58U + (word_index << 2)) = data_word;
            transmit_length_bytes -= copy_length_bytes;
            source_address += copy_length_bytes;
        }
        receive_length_bytes = command_transaction->miso_len;
    }
    mspi_io_barrier();
    register_value = registers->user;
    mspi_io_barrier();
    registers->user = (register_value & ~0x10000000U) | ((unsigned int)(receive_length_bytes != 0) << 28);
    unsigned int receive_bit_length_field = receive_length_bytes != 0 ? (receive_length_bytes * 8U - 1U) & 0x3ffU : 0;
    mspi_io_barrier();
    register_value = registers->miso_dlen;
    mspi_io_barrier();
    registers->miso_dlen = (register_value & ~0x3ffU) | receive_bit_length_field;
    transaction_flags = command_transaction->flags;
    mspi_io_barrier();
    register_value = registers->cmd;
    const volatile FlashHostDriverView *host_driver = host_context->driver;
    unsigned int user_command = (transaction_flags & 8U) != 0 ? 0x60000U : 0x40000U;
    void (*poll_command_done)(FlashHostView *) = host_driver->poll_cmd_done;
    mspi_io_barrier();
    registers->cmd = register_value | user_command;
    poll_command_done(host);

    receive_length_bytes = command_transaction->miso_len;
    if (receive_length_bytes != 0) {
        unsigned int destination_address = (unsigned int)command_transaction->miso_data;
        unsigned int data_register_address = (unsigned int)registers + 0x58U;
        if (((destination_address | receive_length_bytes) & 3U) == 0) {
            memcpy((void *)destination_address,(const void *)data_register_address,receive_length_bytes);
        } else {
            unsigned int word_count = (receive_length_bytes + 3U) >> 2;
            for (unsigned int word_index = 0; word_index != word_count; ++word_index) {
                mspi_io_barrier();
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
