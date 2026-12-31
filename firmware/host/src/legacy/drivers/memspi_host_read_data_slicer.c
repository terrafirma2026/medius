/* Medius v3.6.2 host | memspi_host_read_data_slicer
 * Native entry: 0x40393718. Function-byte SHA-256:
 * e2ad10116b71d7e7a69c755e513d7504917570a3f3eceebb55ed593c673b3b38
 * Reviewed source: v3.4.7 host/drivers/flash_host_commands.c, 0x4038be64.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e2ad10116b71d7e7a69c755e513d7504917570a3f3eceebb55ed593c673b3b38. */
/* Apply the same wrapping DTR alignment/length adjustment as write slicing,
 * store the adjusted address, and return min(adjusted length,64). The supplied
 * page_size is unused; this function neither divides by it nor clips to a page
 * boundary. No pointer/extent validation or transfer occurs. */
int memspi_host_read_data_slicer(FlashHostView *host,unsigned int flash_address,
    unsigned int length_bytes,unsigned int *aligned_address_out,unsigned int unused_page_size_bytes)
{
    (void)unused_page_size_bytes;
    if ((((const volatile FlashHostView *)host)->slicer_flags & 1U) != 0) {
        if ((flash_address & 1U) != 0) {
            flash_address -= 1U;
            length_bytes += 1U + (unsigned int)((length_bytes & 1U) == 0);
        } else {
            length_bytes += length_bytes & 1U;
        }
    }
    *aligned_address_out = flash_address;
    return (int)(length_bytes < 64U ? length_bytes : 64U);
}
