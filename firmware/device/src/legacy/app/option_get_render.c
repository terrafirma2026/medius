/* Medius v3.6.2 device | option_get_render
 * Native entry: 0x42049510. Function-byte SHA-256:
 * cc86426022617f2369a41818b608163a1f4faad072f5b5c9d02b265fb15da77a
 * Reviewed source: v3.4.7 device/app/motion_options.c, 0x42035bc4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device motion options: emission settings, runtime resets and persistence. */

/* Original function-byte SHA-256:
 * d0c67c30c1e5f1afdcd2369e2b138ad8e521eb3a3d8db7c13a8513446ea7bcc2. */
/* Optional byte outputs: profile,scope,then rendering-state bit1. Each requested
 * value has its own preceding MEMW; no whole-state atomic snapshot or lock. */
void option_get_render(unsigned char *profile,unsigned char *scope,unsigned char *armed)
{
    if (profile != NULL) {
        memw();
        *profile = MOTION_OPTIONS.profile;
    }
    if (scope != NULL) {
        memw();
        *scope = EMISSION_OPTIONS.scope;
    }
    if (armed != NULL) {
        memw();
        *armed = (MOTION_RENDER_STATE >> 1) & 1U;
    }
}
