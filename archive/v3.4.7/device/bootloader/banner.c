#include "include/types.h"

/* Native bootloader entry: 0x403c90d4 | bootloader_print_banner
 * Original-byte SHA-256: a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 */
/* Banner output is compiled out in this image. No arguments, output,
 * side effects or return value; the native body immediately returns. */
void bootloader_print_banner(void)
{
}
