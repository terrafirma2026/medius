/* Medius v3.6.2 host | flash_resume_cache
 * Native entry: 0x4037552c. Function-byte SHA-256:
 * 983385367e7a33fca484f95b3811cde50ebeaccfe294558d439c7c4e1a8a23e5
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4037c464.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0d79190451531c76823598f7764e300213e3c73eaa2d9197b265b1fca8fadc2c. */
/* Forward directly to external-memory cache resumption. The callee uses saved
 * HAL autoload state; this wrapper restores no interrupts or scheduler state. */
void flash_resume_cache(void)
{
    esp_cache_resume_ext_mem_cache();
}
