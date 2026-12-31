/* Medius v3.6.2 host | esp_ota_get_running_partition
 * Native entry: 0x4201d5bc. Function-byte SHA-256:
 * a29a6b3ca9369fcb243e96e757f4b6526550f45666b288a9f1c1aba65120f772
 * Reviewed source: v3.4.7 host/platform/ota.c, 0x42010a1c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0cfb2a0896bb27f6d265fd297ace39b9d2843a4cbd99d224492839ede7432062. */
/* Return one cached running-partition WORD. If NULL, call the initializer
 * and return its result without rereading the shared slot. Ghidra's void
 * inference for that helper obscured this return. No lock or validity refresh.
 */
const EspPartition *esp_ota_get_running_partition(void)
{
    const EspPartition *partition = OTA_RUNNING_PARTITION;
    if (partition == 0)
        partition = ota_cache_running_partition();
    return partition;
}
