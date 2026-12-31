/* Medius v3.6.2 host | spi_flash_chip_generic_config_host_io_mode
 * Native entry: 0x40393a88. Function-byte SHA-256:
 * e35196e6ff16f49c3bb5c302c83b6745eecbedb5c8fc5abbee96016ed56c9350
 * Reviewed source: v3.4.7 host/drivers/flash_chip_read_mode.c, 0x4038bfdc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1369c6f860f9d685aa6aec05d577791df4041c3acf1e24b5ca2ca26027c99b2b. */
/* Cache the full read_mode word; its low halfword must be 0..5, otherwise return
 * 0x6003 without reading flags/profiles/host or calling the HAL. Config flags bit
 * 0 selects 32 instead of 24 address bits and the corresponding opcode:
 * slow 03/13, fast 0b/0c, dual-out 3b/3c, dual-I/O bb/bc, quad-out 6b/6c,
 * quad-I/O eb/ec. Other config bits are unused. Read chip flags once; bit 1
 * selects the live high-performance dummy-profile pointer, otherwise normal.
 * Load exactly one profile byte for the selected mode. Set read_mode bit 31
 * for dual/quad I/O, retaining all other original high bits. Reload host and its
 * configure callback, pass command/address bits/dummy/full mode, and return its
 * status. No profile/pointer/range validation, hardware transaction or own wait. */
int spi_flash_chip_generic_config_host_io_mode(EspFlash *chip,unsigned int configuration_flags)
{
    const volatile EspFlash *flash_state = chip;
    unsigned int read_mode = flash_state->read_mode;
    unsigned int base_mode = read_mode & 0xffffU;
    unsigned int use_32_bit_address = configuration_flags & 1U;
    unsigned int read_command;
    unsigned int dummy_profile_offset;
    switch (base_mode) {
    case 0:
        read_command = use_32_bit_address != 0 ? 0x13U : 0x03U;
        dummy_profile_offset = __builtin_offsetof(FlashDummyCycles,slow_read);
        break;
    case 1:
        read_command = use_32_bit_address != 0 ? 0x0cU : 0x0bU;
        dummy_profile_offset = __builtin_offsetof(FlashDummyCycles,fast_read);
        break;
    case 2:
        read_command = use_32_bit_address != 0 ? 0x3cU : 0x3bU;
        dummy_profile_offset = __builtin_offsetof(FlashDummyCycles,dual_output);
        break;
    case 3:
        read_command = use_32_bit_address != 0 ? 0xbcU : 0xbbU;
        dummy_profile_offset = __builtin_offsetof(FlashDummyCycles,dual_io);
        break;
    case 4:
        read_command = use_32_bit_address != 0 ? 0x6cU : 0x6bU;
        dummy_profile_offset = __builtin_offsetof(FlashDummyCycles,quad_output);
        break;
    case 5:
        read_command = use_32_bit_address != 0 ? 0xecU : 0xebU;
        dummy_profile_offset = __builtin_offsetof(FlashDummyCycles,quad_io);
        break;
    default:
        return 0x6003;
    }
    unsigned int chip_flags = flash_state->flags;
    const volatile FlashDummyCycles *dummy_profile = (chip_flags & 2U) != 0 ?
        FLASH_DUMMY_CYCLES_HIGH_PERFORMANCE : FLASH_DUMMY_CYCLES_NORMAL;
    unsigned int dummy_count = *((const volatile unsigned char *)dummy_profile + dummy_profile_offset);
    if (base_mode == 3 || base_mode == 5)
        read_mode |= 0x80000000U;
    FlashHostView *host = flash_state->host;
    return ((const volatile FlashHostView *)host)->driver->configure_host_io_mode(
        host,read_command,use_32_bit_address != 0 ? 32U : 24U,(int)dummy_count,read_mode);
}
