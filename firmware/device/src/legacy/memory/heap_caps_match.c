/* Medius v3.6.2 device | heap_caps_match
 * Native entry: 0x42027e88. Function-byte SHA-256:
 * 0d63f1ca535724424ca52fb9d2eedd6c62f14229c9cea3bee71cebb270d6e01f
 * Reviewed source: v3.4.7 device/memory/regions.c, 0x42020c6c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cd1bbf22749ead5eb698a845f52aea080a6519b1ac8b1968e2f3ee22cdcade46. */
/* Read the region's multi-heap pointer first; null returns false without
 * reading capability words. Otherwise read caps[0], caps[1], caps[2] once in
 * order and return whether their union contains every requested bit. An empty
 * mask matches a registered heap, but not an unregistered one. No allocation,
 * lock, priority preference, pointer validation or resampling of heap state. */
bool heap_caps_match(const HeapRegion *region,unsigned int required_caps)
{
    const volatile HeapRegion *heap = region;
    if (heap->heap == 0)
        return false;
    unsigned int priority_0_capabilities = heap->caps[0];
    unsigned int priority_1_capabilities = heap->caps[1];
    unsigned int priority_2_capabilities = heap->caps[2];
    unsigned int all_capabilities = priority_0_capabilities |
        priority_1_capabilities | priority_2_capabilities;
    return (all_capabilities & required_caps) == required_caps;
}
