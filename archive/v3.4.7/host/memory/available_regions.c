/* Medius v3.4.7 host — available SoC memory after reservations. */
#include "../include/types.h"

/* Native entry: 0x42003f44. */
/* Original function-byte SHA-256:
 * 67a94524b802dccaeafb093be294d53c24ed020d8438b9190f00d7ee9a3071cb. */
/*
 * Build available heap ranges from this image's immutable 20-byte SoC records.
 * Copy the complete records, including alias address, startup-stack BYTE and
 * padding. Add the live ROM DRAM reservation [layout->start, 0x3fcf0000) to
 * the linker reservations and sort the eight-byte ranges by signed start.
 * Round each current reservation out to four-byte boundaries; endpoint
 * addition wraps. Assert signed start <= end and strictly increasing starts.
 * The next start is checked BEFORE that next record is rounded. A signed
 * overlap logs when enabled, then aborts even when logging is disabled.
 *
 * Subtract reservations using signed address comparisons. A fully covered
 * input is dropped; an overlap trims the start/end; a hole emits the prefix
 * and updates the mutable input's size THEN start so the suffix is processed
 * again. Preserve the other 12 bytes without recomputing the IRAM alias.
 * Keep pieces larger than 16 bytes (unsigned test on ordinary exits, signed
 * test on the split-prefix exit). Output copies are exactly 20 bytes.
 * Return the number written. The caller supplies sufficient output capacity;
 * no NULL/capacity check, allocation, lock or hardware MEMW occurs here.
 *
 * output: writable, word-aligned array with room for every resulting record;
 * size it with soc_get_available_memory_region_max_count() before calling.
 * Returns the number of complete 20-byte records copied to that array.
 */
size_t soc_get_available_memory_regions(SocMemoryRegion *output)
{
    unsigned int input_region_count = SOC_MEMORY_REGION_COUNT;
    SocMemoryRegion input_regions[input_region_count];
    memcpy(input_regions, SOC_MEMORY_REGIONS, input_region_count * 20U);
    enum { linked_reservation_count = (RESERVED_MEMORY_END - RESERVED_MEMORY_START) / 8U };
    ReservedMemoryRegion reservations[linked_reservation_count + 1U];
    reservations[0].start = (uintptr_t)HEAP_ROM_LAYOUT->dram0_rtos_reserved_start;
    reservations[0].end = 0x3fcf0000U;
    memcpy(reservations + 1, (const void *)RESERVED_MEMORY_START, linked_reservation_count * 8U);
    qsort(reservations, linked_reservation_count + 1U, 8, heap_compare_reserved_regions);
    for (unsigned int reservation_index = 0; reservation_index <= linked_reservation_count; ++reservation_index) {
        unsigned int region_start = reservations[reservation_index].start & 0xfffffffcU;
        unsigned int region_end = (reservations[reservation_index].end + 3U) & 0xfffffffcU;
        reservations[reservation_index].start = region_start;
        reservations[reservation_index].end = region_end;
        if ((int)region_start > (int)region_end) __assert_func(NULL, 0, NULL, NULL);
        if (reservation_index < linked_reservation_count) {
            unsigned int next_start = reservations[reservation_index + 1U].start;
            if ((int)next_start <= (int)region_start) __assert_func(NULL, 0, NULL, NULL);
            if ((int)next_start < (int)region_end) {
                if (HEAP_LOG_LEVEL != 0) {
                    unsigned int timestamp = esp_log_timestamp();
                    const volatile ReservedMemoryRegion *region_copy = &reservations[reservation_index];
                    unsigned int next_end = region_copy[1].end;
                    unsigned int next = region_copy[1].start;
                    unsigned int current_end = region_copy[0].end;
                    unsigned int current_start = region_copy[0].start;
                    ets_printf("E (%lu) %s: SOC_RESERVE_MEMORY_REGION region range 0x%08x - 0x%08x overlaps with 0x%08x - 0x%08x\n",
                               timestamp, MEMORY_LAYOUT_LOG_TAG,
                               current_start, current_end, next, next_end);
                }
                abort();
            }
        }
    }
    SocMemoryRegion *next_output = output;
    unsigned int input_region_index = 0;
    while (input_region_index != input_region_count) {
        SocMemoryRegion region_copy;
        memcpy(&region_copy, &input_regions[input_region_index], 20);
        unsigned int original_region_start = input_regions[input_region_index].start;
        unsigned int original_region_size = input_regions[input_region_index].size;
        unsigned int region_start = original_region_start;
        unsigned int region_size = original_region_size;
        unsigned int region_end = region_start + region_size;
        bool emit_region = true;
        bool advance_input = true;
        bool is_split_prefix = false;
        for (unsigned int reservation_index = 0; reservation_index <= linked_reservation_count; ++reservation_index) {
            unsigned int reserved_end = reservations[reservation_index].end;
            if ((int)reserved_end <= (int)region_start) continue;
            unsigned int reserved_start = reservations[reservation_index].start;
            if ((int)reserved_start >= (int)region_end) break;
            if ((int)reserved_start > (int)region_start) {
                region_size = reserved_start - region_start;
                if ((int)reserved_end < (int)region_end) {
                    input_regions[input_region_index].size = original_region_size - (reserved_end - original_region_start);
                    input_regions[input_region_index].start = reserved_end;
                    advance_input = false;
                    is_split_prefix = true;
                    break;
                }
                region_end = reserved_start;
            } else {
                if ((int)reserved_end >= (int)region_end) {
                    emit_region = false;
                    break;
                }
                region_start = reserved_end;
                region_size = region_end - region_start;
            }
        }
        if (emit_region && (is_split_prefix ? (int)region_size > 16 : region_size > 16U)) {
            region_copy.start = region_start;
            region_copy.size = region_size;
            memcpy(next_output, &region_copy, 20);
            ++next_output;
        }
        if (advance_input) ++input_region_index;
    }
    return (size_t)(next_output - output);
}
