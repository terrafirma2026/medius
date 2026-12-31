/* Medius v3.6.2 device | nvs_simple_get_partition_name
 * Native entry: 0x42028128. Function-byte SHA-256:
 * e40d1c943b8a9b1be4dc3c1c8eb0ac64c00041cef4c161bdc29362981c2e4a4c
 * Reviewed source: v3.4.7 device/platform/nvs_lifetime.c, 0x420211b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e40d1c943b8a9b1be4dc3c1c8eb0ac64c00041cef4c161bdc29362981c2e4a4c. */
/* Follow handle storage pointer+12, storage partition pointer+8, then
 * call partition virtual slot8 with partition this. Return borrowed name
 * unchanged. No null/validity check, handle-entry name lookup, namespace
 * extraction, copy or lock. Raw Ghidra lost the implicit partition argument. */
const char *nvs_simple_get_partition_name(const NvsSimpleObjectView *handle)
{
    NvsStorageView *storage = handle->storage;
    NvsPartitionObject *partition = storage->partition;
    return partition->vtable->get_partition_name(partition);
}
