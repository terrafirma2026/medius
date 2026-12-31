#include <stdint.h>

/* Native entry 0x4200c418. Use the original string pool so callers also
 * observe the original pointer values. */
const char *fault_kind_description(uint32_t kind)
{
    switch (kind) {
    case 1: return (const char *)0x3c05216a; /* debug */
    case 3: return (const char *)0x3c052172; /* task-wdt */
    case 4: return (const char *)0x3c05217b; /* abort */
    case 5: return (const char *)0x3c052181; /* fault */
    default: return (const char *)0x3c052170; /* ? */
    }
}
