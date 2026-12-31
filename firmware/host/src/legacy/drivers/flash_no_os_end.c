/* Medius v3.6.2 host | flash_no_os_end
 * Native entry: 0x403754ec. Function-byte SHA-256:
 * 0172784004f63a4a3252f33fcc1e4a7466851cf163f2af1cd9783794878b20ce
 * Reviewed source: v3.4.7 host/drivers/flash_no_os.c, 0x4037d288.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2a7a31145e33e3145adc8ba212c82190ffce939de66bb88fb34a4c3de4bfe4f3. */
/* Ignore context; resume external cache level1/ALL2, then return0. This
 * wrapper does not restore interrupts/scheduling or release an OS lock. Saved
 * autoload state and register operations belong to the already reviewed HAL. */
int flash_no_os_end(FlashOsContext *unused_context)
{
    (void)unused_context;
    cache_hal_resume(1,CACHE_TYPE_ALL);
    return 0;
}
