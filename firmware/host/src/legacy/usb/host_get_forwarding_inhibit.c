/* Medius v3.6.2 host | host_get_forwarding_inhibit
 * Native entry: 0x403770b4. Function-byte SHA-256:
 * db2540d54e5d24bae024263c2a07a866ba88a16b6debc21e6998c7019bfade58
 * Reviewed source: v3.4.7 host/usb/state.c, 0x40389f5c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * db6a7f404931f697e31412486152d3ba90bc6185c52fd2bd764402acf1a0a7e4. */
/* Fence and return the raw forwarding-inhibit byte. Nonzero values remain
 * distinct; the accessor neither clears the flag nor synchronizes workers. */
unsigned char host_get_forwarding_inhibit(void)
{
    memw();
    return HOST_FORWARDING_INHIBIT;
}
