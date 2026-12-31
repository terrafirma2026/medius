/* Medius v3.6.2 device | update_take_reclone_request
 * Native entry: 0x420158e4. Function-byte SHA-256:
 * e9d0cd8651121e121b488ece0a5a95ea236701e17a45d5258c650fa26fb9bb23
 * Reviewed source: v3.4.7 device/app/firmware.c, 0x4200b750.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * acdf7fffd65fc8eedcf6a3f790f39a1aec0646dcf6e3f08bf195ca51f7fc4799. */
/* Under the update spinlock, snapshot the reclone-request BYTE and clear
 * it to0; unlock and return its saved raw value, without boolean normalization.
 * No cloning, allocation, link message or other flag reset occurs here. */
unsigned char update_take_reclone_request(void)
{
    xPortEnterCriticalTimeout(DEVICE_UPDATE_LOCK,-1);
    unsigned char requested = DEVICE_UPDATE->reclone_requested;
    DEVICE_UPDATE->reclone_requested = 0;
    vPortExitCritical(DEVICE_UPDATE_LOCK);
    return requested;
}
