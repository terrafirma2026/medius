/* Medius v3.6.2 device | nvs_simple_destroy
 * Native entry: 0x4200a204. Function-byte SHA-256:
 * 7ac5fce6cc826d3aa6241b6676f0895c8faf7477352ddf1edf203050f312006d
 * Reviewed source: v3.4.7 device/platform/nvs_handle.c, 0x420143d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ede5609cf94140c83cc2943f91b32c3a91a9b8e73c0ac38c0d65b38ce24ceb81. */
/* Reset this object's vtable WORD to the native simple-handle table BEFORE
 * obtaining manager. Call manager close_handle(this), ignoring its result.
 * Do not free the object. This is the complete destructor slot0;
 * no valid flag clear, storage deletion or NULL guard.
 * No local SDK/application lock is acquired; caller owns synchronization. */
void nvs_simple_destroy(NvsObject *object)
{
    object->vtable = NVS_SIMPLE_VTABLE;
    NvsPartitionManager *manager = nvs_partition_manager_get();
    nvs_manager_close_handle(manager,(NvsSimpleObjectView *)object);
}
