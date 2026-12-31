/* Medius v3.6.2 device | nvs_esp_partition_construct
 * Native entry: 0x4200a544. Function-byte SHA-256:
 * 163b37045d6e19060ff9428f8422f254d86eb38a6da6efee1db6168dc0493e25
 * Reviewed source: v3.4.7 device/platform/nvs_partition.c, 0x42014648.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5cd4bea55a7c4e6da1de0a35ff22e96c086270fb430e129c51ca2ccdec2aec56. */
/* Construct the16-byte ESP backend: zero previous/next links, store the
 * borrowed descriptor, then publish vtable0x3c047254. If the descriptor is
 * NULL, abort AFTER those stores. Do not copy, allocate or free a descriptor. */
void nvs_esp_partition_construct(NvsEspPartition *partition,
    const EspPartition *descriptor)
{
    volatile NvsEspPartition *state = partition;
    state->base.previous = NULL;
    state->base.next = NULL;
    state->descriptor = descriptor;
    state->base.vtable = NVS_ESP_PARTITION_VTABLE;
    if (descriptor == NULL)
        abort();
}
