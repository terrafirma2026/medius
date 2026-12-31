/* Medius v3.4.7 host — capability heap bootstrap. */
#include "../include/types.h"

/* Native entry: 0x42003cd0. */
/* Original function-byte SHA-256:
 * e4725033a4031018e29ca288317910a36ffa4a0931d69776b84013f7eb35572c. */
/*
 * Bootstrap capability heaps before scheduler startup. Obtain available ranges
 * in a stack array, then coalesce adjacent ranges when type and raw startup-
 * stack BYTE agree. Move the earlier start into the next record, mark the
 * earlier type -1 and add sizes with 32-bit wrapping arithmetic. IRAM aliases
 * are retained, not recomputed. Allocate a second stack array of 36-byte heap
 * descriptors, skipping merged records and initializing embedded portMUXes.
 * Startup-stack heaps remain unregistered; ordinary regions assert size <=
 * 32 MiB and call multi_heap_register. Registration may leave a NULL handle.
 *
 * Level >=3 logs the header and each range. Re-read the gate for every range;
 * per-range address/size/type-name loads follow the timestamp call. Assert
 * descriptor count agreement, an initially empty global list and a nonzero
 * heap count. Search internal/8-bit-capable heaps in order for a contiguous
 * descriptor allocation of exactly 36 * heap_count bytes: this image adds no
 * owner prefix. Failure to find space asserts. Copy the stack descriptors,
 * attach locks for non-NULL heaps, then link the permanent descriptors in
 * array order. No writer lock, rollback or reinitialization support here.
 * Dynamic stack space is 16-byte aligned by the native windowed ABI; these
 * typed arrays replace Ghidra's false WindowStart/pointer arithmetic.
 */
void heap_caps_init(void)
{
    unsigned int maximum_region_count = soc_get_available_memory_region_max_count();
    SocMemoryRegion available_regions[maximum_region_count];
    unsigned int available_region_count = soc_get_available_memory_regions(available_regions);
    unsigned int heap_count = available_region_count;
    for (unsigned int record_index = 1; record_index < available_region_count; ++record_index) {
        SocMemoryRegion *previous = &available_regions[record_index - 1U];
        SocMemoryRegion *next = &available_regions[record_index];
        if (next->start == previous->start + previous->size &&
            next->type == previous->type && next->startup_stack == previous->startup_stack) {
            next->start = previous->start;
            previous->type = -1;
            next->size += previous->size;
            --heap_count;
        }
    }
    unsigned int descriptor_byte_count = heap_count * 36U;
    HeapRegion temporary_heaps[heap_count];
    /* The linked image has separate copies of this log on the two paths. */
    if (available_region_count < 2U) {
        if (HEAP_LOG_LEVEL >= 3U) {
            unsigned int timestamp = esp_log_timestamp();
            ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",
                       timestamp, HEAP_INIT_LOG_TAG);
        }
    } else {
        if (HEAP_LOG_LEVEL >= 3U) {
            unsigned int timestamp = esp_log_timestamp();
            ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",
                       timestamp, HEAP_INIT_LOG_TAG);
        }
    }
    if (available_region_count == 0) __assert_func(NULL, 0, NULL, NULL);
    unsigned int descriptor_count = 0;
    for (unsigned int record_index = 0; record_index < available_region_count; ++record_index) {
        SocMemoryRegion *region = &available_regions[record_index];
        HeapRegion *heap = &temporary_heaps[descriptor_count];
        int memory_type_index = region->type;
        if (memory_type_index == -1) {
            memset(heap, 0, 36);
            continue;
        }
        if (++descriptor_count > heap_count) __assert_func(NULL, 0, NULL, NULL);
        const SocMemoryType *memory_type = (const SocMemoryType *)(uintptr_t)(
            (uintptr_t)SOC_MEMORY_TYPES + ((unsigned int)memory_type_index << 4));
        memcpy(heap->caps, memory_type->caps, 12);
        unsigned int start = region->start;
        unsigned int size = region->size;
        heap->lock_owner = 0xb33fffffU;
        heap->end = (int)(start + size);
        heap->start = (int)start;
        heap->lock_count = 0;
        MultiHeap *registered_heap = NULL;
        if (region->startup_stack == 0) {
            if (size > 0x2000000U) __assert_func(NULL, 0, NULL, NULL);
            registered_heap = multi_heap_register((void *)start, size);
        }
        heap->heap = registered_heap;
        unsigned int log_level = HEAP_LOG_LEVEL;
        heap->next = NULL;
        if (log_level >= 3U) {
            unsigned int timestamp = esp_log_timestamp();
            const char *name = ((const volatile SocMemoryType *)memory_type)->name;
            unsigned int logged_size = ((const volatile SocMemoryRegion *)region)->size;
            unsigned int logged_start = ((const volatile SocMemoryRegion *)region)->start;
            ets_printf("I (%lu) %s: At %08X len %08X (%d KiB): %s\n",
                       timestamp, HEAP_INIT_LOG_TAG,
                       logged_start, logged_size, logged_size >> 10, name);
        }
    }
    if (descriptor_count != heap_count) __assert_func(NULL, 0, NULL, NULL);
    if (HEAP_REGISTRATION_HEAD != NULL) __assert_func(NULL, 0, NULL, NULL);
    if (heap_count == 0) __assert_func(NULL, 0, NULL, NULL);
    HeapRegion *permanent_heaps = NULL;
    for (unsigned int record_index = 0; record_index < heap_count; ++record_index) {
        if (heap_caps_match(&temporary_heaps[record_index], 0x804U)) {
            permanent_heaps = multi_heap_malloc(temporary_heaps[record_index].heap, descriptor_byte_count);
            if (permanent_heaps != NULL) break;
        }
    }
    if (permanent_heaps == NULL) __assert_func(NULL, 0, NULL, NULL);
    memcpy(permanent_heaps, temporary_heaps, descriptor_byte_count);
    for (unsigned int record_index = 0; record_index < heap_count; ++record_index) {
        HeapRegion *heap = &permanent_heaps[record_index];
        if (heap->heap != NULL) multi_heap_set_lock(heap->heap, &heap->lock_owner);
        if (record_index == 0) {
            HeapRegion *old_head = HEAP_REGISTRATION_HEAD;
            ((volatile HeapRegion *)heap)->next = old_head;
            HEAP_REGISTRATION_HEAD = heap;
        } else {
            volatile HeapRegion *previous = &permanent_heaps[record_index - 1U];
            HeapRegion *old_next = previous->next;
            previous->next = heap;
            ((volatile HeapRegion *)heap)->next = old_next;
        }
    }
}

/* Native entry: 0x42003f1c. */
/* Original function-byte SHA-256:
 * 6c90666a2d4d126dca5b67e25edb30e34244c6f685524d2034890fc22c5f9ca9. */
/* Startup-table hook: initialize all capability heaps, then return 0.
 * No parameters, extra hardware work or error conversion; fatal assertions
 * in heap_caps_init prevent this return. */
int heap_startup_init(void)
{
    heap_caps_init();
    return 0;
}
