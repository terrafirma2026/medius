/* Medius v3.6.2 device | flash_no_os_end
 * Native entry: 0x403759f4. Function-byte SHA-256:
 * 55929f12f44bc7f956f21a8bf402427406229a7c48e3f624b8e4f99be9e15806
 * Reviewed source: v3.4.7 device/drivers/flash_no_os.c, 0x4037eb20.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 17e2081483bd12d29bf14ac1585f11fda70038dd9b2f52dca7b89afb1cffb52a. */
/* Ignore context; resume external cache level1/ALL2, then return0. This
 * wrapper does not restore interrupts/scheduling or release an OS lock. Saved
 * autoload state and register operations belong to the already reviewed HAL. */
int flash_no_os_end(FlashOsContext *unused_context)
{
    (void)unused_context;
    cache_hal_resume(1,CACHE_TYPE_ALL);
    return 0;
}
