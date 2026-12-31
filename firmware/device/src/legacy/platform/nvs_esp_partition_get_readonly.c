/* Medius v3.6.2 device | nvs_esp_partition_get_readonly
 * Native entry: 0x42028168. Function-byte SHA-256:
 * bcd946f4555f27cc969ebababc77e2d631e834755221cf977014bdb9b88ee668
 * Reviewed source: v3.4.7 device/platform/nvs_partition.c, 0x420211f0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * bcd946f4555f27cc969ebababc77e2d631e834755221cf977014bdb9b88ee668. */
/*
 * nvs::NVSPartition::get_readonly, vtable slot 40. Load object->descriptor,
 * then zero-extend its readonly BYTE at +42 into the return register. Preserve
 * noncanonical BYTE values rather than introducing a bool normalization.
 * No encrypted-flag test, NULL validation, lock or hardware access.
 */
unsigned int nvs_esp_partition_get_readonly(NvsPartitionObject *object)
{
    const volatile NvsEspPartition *partition=(NvsEspPartition *)object;
    const volatile EspPartition *descriptor=partition->descriptor;
    return descriptor->readonly;
}
