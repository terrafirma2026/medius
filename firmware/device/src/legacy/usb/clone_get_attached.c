/* Medius v3.6.2 device | clone_get_attached
 * Native entry: 0x403a516c. Function-byte SHA-256:
 * 43effaba115e6990365d0cdc3e7dc4767257de2d5cb4cd1218456248d5b22020
 * Reviewed source: v3.4.7 device/usb/clone_descriptor_queries.c, 0x403967e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 37971f730ab8aaf5674ddd9839a6b419c96eff797fce9a690fcc7a5ad26f88c3. */
/* Read the raw attached BYTE after one MEMW; no normalization or lock. */
unsigned char clone_get_attached(void)
{
    memw();
    return CLONE_ACTIVE;
}
