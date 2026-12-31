/* Medius v3.6.2 device | nvs_esp_partition_get_size
 * Native entry: 0x4202815c. Function-byte SHA-256:
 * 2b7945eb297c291b72d2ed390bbf6f6ba7266a410c36fdbdecaa24d18df4dd9e
 * Reviewed source: v3.4.7 device/platform/nvs_partition.c, 0x420211e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2b7945eb297c291b72d2ed390bbf6f6ba7266a410c36fdbdecaa24d18df4dd9e. */
/*
 * nvs::NVSPartition::get_size, vtable slot 36. Load object->descriptor,
 * then return its size WORD at +16 unchanged. No unit conversion, range or
 * NULL validation, lock, allocation or modification of either object.
 */
unsigned int nvs_esp_partition_get_size(NvsPartitionObject *object)
{
    const volatile NvsEspPartition *partition=(NvsEspPartition *)object;
    const volatile EspPartition *descriptor=partition->descriptor;
    return descriptor->size;
}
