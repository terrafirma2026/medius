/* Medius v3.6.2 host | memspi_host_write_data_slicer
 * Native entry: 0x403936e0. Function-byte SHA-256:
 * 4f8ca069c0e5046d9ed20b5f6375ed1d056d86294360d4d4c0ba938a0b311b2f
 * Reviewed source: v3.4.7 host/drivers/flash_host_commands.c, 0x4038be2c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

static __inline__ __attribute__((always_inline)) unsigned int
flash_slice_remainder(unsigned int address,unsigned int page_size)
{
    unsigned int remainder;
    __asm__ volatile ("remu %0,%1,%2" : "=a"(remainder)
        : "a"(address),"a"(page_size) : "memory");
    return remainder;
}

/* Original function-byte SHA-256:
 * 4f8ca069c0e5046d9ed20b5f6375ed1d056d86294360d4d4c0ba938a0b311b2f. */
/* If slicer_flags bit 0 (DTR) is set, align an odd address down by one and
 * increase length by 1 for odd lengths or 2 for even lengths. With an even
 * address, round odd length up by one. All additions wrap at 32 bits. Execute
 * native REMU(address,page_size) without guarding zero, then store the adjusted
 * address and return min(adjusted length,64,page_size-remainder). No pointer
 * validation, buffer padding, flash bounds, allocation or hardware access. */
int memspi_host_write_data_slicer(FlashHostView *host,unsigned int flash_address,
    unsigned int length_bytes,unsigned int *aligned_address_out,unsigned int page_size_bytes)
{
    if ((((const volatile FlashHostView *)host)->slicer_flags & 1U) != 0) {
        if ((flash_address & 1U) != 0) {
            flash_address -= 1U;
            length_bytes += 1U + (unsigned int)((length_bytes & 1U) == 0);
        } else {
            length_bytes += length_bytes & 1U;
        }
    }
    unsigned int page_remaining_bytes = page_size_bytes - flash_slice_remainder(flash_address,page_size_bytes);
    unsigned int limited_length_bytes = length_bytes < 64U ? length_bytes : 64U;
    *aligned_address_out = flash_address;
    return (int)(page_remaining_bytes < limited_length_bytes ? page_remaining_bytes : limited_length_bytes);
}
