/* Medius v3.6.2 device | nvs_esp_partition_get_name
 * Native entry: 0x42028144. Function-byte SHA-256:
 * 990bf22922c582e79aa813b5031bcb4e3afcddbe7d578a4ecdb4ceaeff83174c
 * Reviewed source: v3.4.7 device/platform/nvs_partition.c, 0x420211cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 990bf22922c582e79aa813b5031bcb4e3afcddbe7d578a4ecdb4ceaeff83174c. */
/*
 * nvs::NVSPartition::get_partition_name, vtable slot 8. Load the borrowed ESP
 * descriptor at object+12, then return its inline label address at +24.
 * No string reads, copy, allocation, lock or NULL validation. The returned
 * pointer is borrowed and remains subject to the descriptor's lifetime.
 */
const char *nvs_esp_partition_get_name(NvsPartitionObject *object)
{
    const volatile NvsEspPartition *partition=(NvsEspPartition *)object;
    const EspPartition *descriptor=partition->descriptor;
    return (const char *)((uintptr_t)descriptor+offsetof(EspPartition,label));
}
