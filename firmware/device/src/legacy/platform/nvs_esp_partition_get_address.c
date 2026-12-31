/* Medius v3.6.2 device | nvs_esp_partition_get_address
 * Native entry: 0x42028150. Function-byte SHA-256:
 * a08bf5e48a48c5345c1789c28ca04b0bcc07dd81f440049bb60a47473ac86f74
 * Reviewed source: v3.4.7 device/platform/nvs_partition.c, 0x420211d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a08bf5e48a48c5345c1789c28ca04b0bcc07dd81f440049bb60a47473ac86f74. */
/*
 * nvs::NVSPartition::get_address, vtable slot 32. Load object->descriptor,
 * then return its address WORD at +12 unchanged. No translation, range or
 * NULL validation, lock, allocation or modification of either object.
 */
unsigned int nvs_esp_partition_get_address(NvsPartitionObject *object)
{
    const volatile NvsEspPartition *partition=(NvsEspPartition *)object;
    const volatile EspPartition *descriptor=partition->descriptor;
    return descriptor->address;
}
