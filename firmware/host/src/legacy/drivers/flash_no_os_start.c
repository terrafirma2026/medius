/* Medius v3.6.2 host | flash_no_os_start
 * Native entry: 0x40375500. Function-byte SHA-256:
 * f129072dcb2a311a4067ab889ff26aee0bd62c9e194e29b858e16e6cb857a992
 * Reviewed source: v3.4.7 host/drivers/flash_no_os.c, 0x4037d29c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e9224686e5164b9bb9d5fc82753925e32cd2bc4da52fac909dcee5c8ac6e721d. */
/* Ignore context; suspend external cache level1/ALL2, then return0. No local
 * interrupt masking, scheduler exclusion, mutex, nesting or status validation.
 * Cache state saving and hardware polling are delegated to the reviewed HAL. */
int flash_no_os_start(FlashOsContext *unused_context)
{
    (void)unused_context;
    cache_hal_suspend(1,CACHE_TYPE_ALL);
    return 0;
}
