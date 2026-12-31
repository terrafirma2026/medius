/* Medius v3.6.2 device | clone_get_configuration_count
 * Native entry: 0x403a52bc. Function-byte SHA-256:
 * 9ca868e454a8e722b3c7630585407c6ec4bddcddbd710c4dbaa87f64a5741e72
 * Reviewed source: v3.4.7 device/usb/clone_descriptor_queries.c, 0x40396bc8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b23f9bdf76d4dde52774883069a20eac668ca0b778a9d54de560a0f7b0e12fd9. */
/* Detached exposes one fallback configuration. Attached reads the stored raw
 * count BYTE (possibly 0), after a single MEMW before the attachment read.
 * No count normalization, directory scan or additional memory barrier. */
unsigned char clone_get_configuration_count(void)
{
    memw();
    return CLONE_ACTIVE != 0 ? CLONE_CONFIGURATION_COUNT : 1;
}
