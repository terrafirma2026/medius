/* Medius v3.6.2 host | heap_caps_match
 * Native entry: 0x4202618c. Function-byte SHA-256:
 * cd1bbf22749ead5eb698a845f52aea080a6519b1ac8b1968e2f3ee22cdcade46
 * Reviewed source: v3.4.7 host/memory/regions.c, 0x4201e780.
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
    unsigned int first = heap->caps[0];
    unsigned int second = heap->caps[1];
    unsigned int third = heap->caps[2];
    return ((first | second | third) & required_caps) == required_caps;
}
