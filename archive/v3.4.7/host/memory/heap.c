/* Medius v3.4.7 host — memory/heap.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x40376144. */
/* Original function-byte SHA-256:
 * 9aac8b5da850e7de20da396a310149053da639719257854e87f2d3aa2db3ae38. */
/*
 * size: Requested allocation bytes reported to the failure hook.
 * caps: Requested capability mask reported to the hook.
 * function_name: Allocator name pointer passed unchanged to the hook.
 * Returns: Nothing.
 * Requirements/effects: Snapshots the hook once and calls it synchronously when present. This build does not
 *   abort here, validate the callback/name or provide recovery. Hook runs in the caller allocation
 *   context.
 */
void heap_caps_alloc_failed(unsigned int size, unsigned int caps, const char *function_name)

{
    HeapAllocationFailureCallback callback = HEAP_ALLOCATION_FAILURE_CALLBACK;
    if (callback != NULL)
        callback(size, caps, function_name);
}

/* Native entry: 0x4037615c. */
/* Original function-byte SHA-256:
 * a9d00edaaefa4a659bc5e7bdc88fe7b60d88a2e27f827191e23ca83a730c5804. */
/*
 * size: Requested payload bytes; zero-size failure does not notify.
 * caps: Required capability mask.
 * Returns: Allocated payload pointer or NULL.
 * Requirements/effects: Delegates to heap_caps_malloc_base and invokes the failure hook only for
 *   NULL with nonzero size. No zero-fill or capability relaxation.
 */
void * heap_caps_malloc(uint size,uint caps)

{
  void *allocation;

  allocation = heap_caps_malloc_base(size,caps);
  if ((allocation == (void *)0x0) && (size != 0)) {
    heap_caps_alloc_failed(size,caps,"heap_caps_malloc");
  }
  return allocation;
}

/* Native entry: 0x4037617c. */
/* Original function-byte SHA-256:
 * 5d996c8341a215c1322c6e3c789c22e614065ab695592f6ffba3b0ea3c5513dd. */
/*
 * size: Requested payload bytes.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Snapshots the threshold once. UINT32_MAX selects DEFAULT|INTERNAL (0x1800) directly. Otherwise
 *   requests DEFAULT|SPIRAM (0x1400) above the threshold or0x1800 below/equal, then retries
 *   DEFAULT (0x1000) only after a nonzero-size failure. The failure hook reports the final policy
 *   mask. Does not zero-fill.
 */
void * heap_caps_malloc_default(uint size)

{
  void *allocation;

  unsigned int internal_allocation_threshold = HEAP_INTERNAL_ALLOCATION_THRESHOLD;
  if (internal_allocation_threshold == 0xffffffffU) {
    allocation = heap_caps_malloc_base(size,0x1800);
    if ((allocation == (void *)0x0) && (size != 0)) {
      heap_caps_alloc_failed(size,0x1800,"heap_caps_malloc");
    }
  }
  else {
    if (internal_allocation_threshold < size) {
      allocation = heap_caps_malloc_base(size,0x1400);
    }
    else {
      allocation = heap_caps_malloc_base(size,0x1800);
    }
    if (((allocation == (void *)0x0) && (size != 0)) &&
       (allocation = heap_caps_malloc_base(size,0x1000), allocation == (void *)0x0)) {
      heap_caps_alloc_failed(size,0x1000,"heap_caps_malloc_default");
    }
  }
  return allocation;
}

/* Native entry: 0x403761ec. */
/* Original function-byte SHA-256:
 * 64c93c994f6d87ea7adb84fe93819202963aff234531de0d7ae312575d756016. */
/*
 * buffer: Owned allocation or NULL.
 * size: New payload bytes; zero frees an existing allocation through the base helper.
 * Returns: Replacement pointer, or NULL on failure/zero-size release.
 * Requirements/effects: Snapshots the threshold once, using the same policy and fallback masks as
 *   default malloc. A nonzero-size failure preserves the old allocation; reports only after the
 *   final failed attempt. Does not zero newly added bytes.
 */
void * heap_caps_realloc_default(void *buffer,uint size)

{
  void *replacement;

  unsigned int internal_allocation_threshold = HEAP_INTERNAL_ALLOCATION_THRESHOLD;
  if (internal_allocation_threshold == 0xffffffffU) {
    replacement = heap_caps_realloc_base(buffer,size,0x1800);
    if ((replacement == (void *)0x0) && (size != 0)) {
      heap_caps_alloc_failed(size,0x1800,"heap_caps_realloc");
    }
  }
  else {
    if (internal_allocation_threshold < size) {
      replacement = heap_caps_realloc_base(buffer,size,0x1400);
    }
    else {
      replacement = heap_caps_realloc_base(buffer,size,0x1800);
    }
    if (((replacement == (void *)0x0) && (size != 0)) &&
       (replacement = heap_caps_realloc_base(buffer,size,0x1000), replacement == (void *)0x0)) {
      heap_caps_alloc_failed(size,0x1000,"heap_caps_realloc_default");
    }
  }
  return replacement;
}

/* Native entry: 0x40376260. */
/* Original function-byte SHA-256:
 * 23dc3b22bab843d4ccda3855ebc890d516c5f77c5d2c063bbb2ddd2e783cc8c2. */
/*
 * buffer: Owned allocation or NULL.
 * size: New payload bytes; zero-size release returns NULL.
 * caps: Required capabilities for the replacement.
 * Returns: Replacement pointer or NULL.
 * Requirements/effects: Invokes the base realloc and reports NULL only when size is nonzero.
 *   Nonzero-size failure preserves the old allocation.
 */
void * heap_caps_realloc(void *buffer,uint size,uint caps)

{
  void *replacement;

  replacement = heap_caps_realloc_base(buffer,size,caps);
  if ((replacement == (void *)0x0) && (size != 0)) {
    heap_caps_alloc_failed(size,caps,"heap_caps_realloc");
  }
  return replacement;
}

/* Native entry: 0x40376280. */
/* Original function-byte SHA-256:
 * d883350b82591bdc7f87f0e08f6a31602a9ed2a58274fe1a7aadc5d7f23b5133. */
/*
 * count: Number of elements.
 * size: Bytes per element.
 * caps: Required allocation capabilities.
 * Returns: Zero-filled allocation pointer or NULL.
 * Requirements/effects: Base helper rejects32-bit multiplication overflow. This wrapper reports
 *   failure when element size is nonzero, even if count is0; hook size is the low32-bit product on
 *   overflow.
 */
void * heap_caps_calloc(uint count,uint size,uint caps)

{
  void *allocation;

  allocation = heap_caps_calloc_base(count,size,caps);
  if ((allocation == (void *)0x0) && (size != 0)) {
    heap_caps_alloc_failed(count * size,caps,"heap_caps_calloc");
  }
  return allocation;
}

/* Native entry: 0x403762a4. */
/* Original function-byte SHA-256:
 * 97a969d68224c4b21f4cba600a9c5696c2bee927ab0166d172db57267447c860. */
/*
 * buffer: Live capability allocation payload, or NULL.
 * Returns: Nothing.
 * Requirements/effects: NULL is ignored. For executable aliases in the compiled IRAM range, reads
 *   the original DRAM allocation pointer from the preceding word. Finds a registered containing
 *   heap, asserts if absent, then frees through multi_heap_free. Does not wipe bytes or clear the
 *   caller pointer.
 */
void heap_caps_free(void *buffer)
{
    if (buffer == NULL)
        return;
    if ((uintptr_t)buffer - 0x40378000U <= 0x67fffU)
        buffer = *(void *volatile *)((uintptr_t)buffer - 4U);

    const volatile HeapRegion *region = REGISTERED_HEAPS;
    MultiHeap *owner_heap;
    for (;;) {
        if (region == NULL)
            __assert_func(NULL, 0, NULL, NULL);
        owner_heap = region->heap;
        if (owner_heap != NULL && region->start <= (int)(uintptr_t)buffer &&
            (int)(uintptr_t)buffer < region->end)
            break;
        region = region->next;
    }
    multi_heap_free(owner_heap, buffer);
}

/* Native entry: 0x403762ec. */
/* Original function-byte SHA-256:
 * 3328215e71b2ea3d0a183666a00848ccb84b5bccc8dee4237e2a664687ffd7a8. */
/*
 * alignment: Requested alignment, adjusted for hardware. Values at most4 use ordinary allocation;
 *   larger alignments are checked by the lower aligned allocator.
 * size: Requested bytes, adjusted before the zero/32MiB bound check.
 * caps: Required heap capabilities, adjusted by the hardware-policy helper.
 * Returns: Allocation pointer or NULL. Executable alias allocations return one word past a header
 *   holding the DRAM allocation address.
 * Requirements/effects: Searches registered heaps across three capability priorities, requiring
 *   one matching bit at that priority and all requested bits across the heap capability union.
 *   EXEC rejects8BIT/DMA and adds32BIT;32BIT rounds size to4. Alias conversion allocates an
 *   extra4-byte header and checks native address ranges/alignment. Larger requested alignment
 *   applies before this header adjustment; do not infer extra alignment of the returned alias.
 *   Does not call failure hooks or zero-fill.
 */
void *heap_caps_aligned_alloc_base(uint alignment, uint size, uint caps)
{
    unsigned int adjusted_alignment = alignment;
    unsigned int adjusted_size = size;
    unsigned int adjusted_caps = caps;
    esp_heap_adjust_alignment_to_hw(&adjusted_alignment, &adjusted_size, &adjusted_caps);
    if (adjusted_size - 1U > 0x1ffffffU)
        return NULL;
    if ((adjusted_caps & 1U) != 0) {
        if ((adjusted_caps & 0x0cU) != 0)
            return NULL;
        adjusted_caps |= 2U;
    }
    if ((adjusted_caps & 2U) != 0)
        adjusted_size = (adjusted_size + 3U) & 0xfffffffcU;

    for (unsigned int priority = 0; priority < 3U; ++priority) {
        for (const volatile HeapRegion *region = REGISTERED_HEAPS;
             region != NULL; region = region->next) {
            MultiHeap *heap = region->heap;
            if (heap == NULL || (region->caps[priority] & adjusted_caps) == 0)
                continue;
            unsigned int middle_caps = region->caps[1];
            unsigned int first_caps = region->caps[0];
            unsigned int last_caps = region->caps[2];
            if ((~(middle_caps | first_caps | last_caps) & adjusted_caps) != 0)
                continue;

            bool needs_executable_alias = false;
            if ((adjusted_caps & 1U) != 0)
                needs_executable_alias = (unsigned int)region->start - 0x3fc88000U <= 0x67fffU;
            unsigned int allocation_size = adjusted_size + (needs_executable_alias ? 4U : 0U);
            void *allocation;
            if (adjusted_alignment < 5U)
                allocation = multi_heap_malloc(heap, allocation_size);
            else
                allocation = multi_heap_aligned_alloc_offs(heap, allocation_size, adjusted_alignment, 0);
            if (allocation == NULL)
                continue;
            if (!needs_executable_alias)
                return allocation;

            unsigned int dram_address = (uintptr_t)allocation;
            unsigned int allocation_end = dram_address + adjusted_size + 4U;
            bool start_in_dram = dram_address - 0x3fc88000U <= 0x67fffU;
            bool start_in_rtc = dram_address - 0x600fe000U <= 0x1fffU;
            if (!start_in_dram && !start_in_rtc)
                __assert_func(NULL, 0, NULL, NULL);
            bool end_in_dram = allocation_end + 0xc0377ffcU <= 0x67fffU;
            bool end_in_rtc = allocation_end + 0x9ff01ffcU <= 0x1fffU;
            if ((!end_in_dram && !end_in_rtc) || ((dram_address | allocation_end) & 3U) != 0)
                __assert_func(NULL, 0, NULL, NULL);
            unsigned int header_address = dram_address;
            if (!start_in_rtc)
                header_address += 0x6f0000U;
            *(volatile unsigned int *)(uintptr_t)header_address = dram_address;
            return (void *)(uintptr_t)(header_address + 4U);
        }
    }
    return NULL;
}

/* Native entry: 0x40376408. */
/* Original function-byte SHA-256:
 * 75b683b35a7bf2d9d02fc09188ad9f9f638e949646421af40acba2d6b0fd60ea. */
/*
 * size: Requested payload bytes.
 * caps: Required capability mask.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Forwards to the capability allocator with alignment4. Does not invoke the
 *   allocation-failure hook itself.
 */
void * heap_caps_malloc_base(uint size,uint caps)

{
  void *allocation;

  allocation = heap_caps_aligned_alloc_base(4,size,caps);
  return allocation;
}

/* Native entry: 0x40376418. */
/* Original function-byte SHA-256:
 * 9d04a3cae553a9d90591d779be7689bb27d9d4bbb158dbbfabb251c3df2ba88f. */
/*
 * buffer: Owned capability allocation or NULL.
 * size: Requested bytes before hardware adjustment; adjusted zero frees an existing allocation.
 * caps: Required capabilities for the replacement.
 * Returns: Replacement pointer, or NULL for zero-size release, oversize rejection or allocation
 *   failure.
 * Requirements/effects: Finds and validates the original heap, recovering executable-alias header
 *   pointers. Direct realloc is attempted only for non-aliased memory with compatible capabilities
 *   and alignment at most4. Otherwise allocates, copies min(old usable size,new adjusted size),
 *   and frees the old block only after success. Invalid original metadata/owner or zero old usable
 *   size on a successful replacement asserts. Nonzero-size failure preserves the old block; no
 *   failure hook is called here.
 */
void *heap_caps_realloc_base(void *buffer, uint size, uint caps)
{
    unsigned int adjusted_size = size;
    unsigned int adjusted_caps = caps;
    unsigned int adjusted_alignment = 4;
    esp_heap_adjust_alignment_to_hw(&adjusted_alignment, &adjusted_size, &adjusted_caps);
    if (buffer == NULL)
        return heap_caps_aligned_alloc_base(adjusted_alignment, adjusted_size, adjusted_caps);
    if (adjusted_size == 0) {
        heap_caps_free(buffer);
        return NULL;
    }
    if (adjusted_size > 0x02000000U)
        return NULL;

    const volatile HeapRegion *region = REGISTERED_HEAPS;
    bool is_executable_alias = (uintptr_t)buffer - 0x40378000U <= 0x67fffU;
    void *owner_payload = buffer;
    if (is_executable_alias)
        owner_payload = *(void *volatile *)((uintptr_t)buffer - 4U);
    MultiHeap *owner_heap;
    for (;;) {
        if (region == NULL)
            __assert_func(NULL, 0, NULL, NULL);
        owner_heap = region->heap;
        if (owner_heap != NULL && region->start <= (int)(uintptr_t)owner_payload &&
            (int)(uintptr_t)owner_payload < region->end)
            break;
        region = region->next;
    }
    unsigned int middle_caps = region->caps[1];
    unsigned int first_caps = region->caps[0];
    unsigned int last_caps = region->caps[2];
    bool capabilities_match = (~(middle_caps | first_caps | last_caps) & adjusted_caps) == 0;
    if (capabilities_match && !is_executable_alias && adjusted_alignment < 5U) {
        void *resized = multi_heap_realloc(owner_heap, buffer, adjusted_size);
        if (resized != NULL)
            return resized;
    }

    void *replacement = heap_caps_aligned_alloc_base(adjusted_alignment, adjusted_size, adjusted_caps);
    if (replacement == NULL)
        return NULL;
    MultiHeap *capacity_heap = region->heap;
    /* The non-aliased native path reloads this word a second time. */
    if (!is_executable_alias)
        capacity_heap = region->heap;
    unsigned int old_payload_size = multi_heap_get_allocated_size(capacity_heap, owner_payload);
    if (old_payload_size == 0)
        __assert_func(NULL, 0, NULL, NULL);
    unsigned int copy_size = old_payload_size < adjusted_size ? old_payload_size : adjusted_size;
    memcpy(replacement, buffer, copy_size);
    heap_caps_free(buffer);
    return replacement;
}

/* Native entry: 0x40376540. */
/* Original function-byte SHA-256:
 * ad03f3f72cd1e911baf1f2db1127ed593a2ccc9b5933d8f2c31ce432ac2f6e40. */
/*
 * count: Element count used in a64-bit product.
 * size: Bytes per element.
 * caps: Required allocation capability mask.
 * Returns: Zero-filled allocation pointer or NULL.
 * Requirements/effects: Rejects any product with a nonzero upper32 bits before allocation. On
 *   success zeroes exactly count*size bytes. Does not invoke the failure hook.
 */
void * heap_caps_calloc_base(uint count,uint size,uint caps)

{
  void *output;

  if ((int)((ulonglong)count * (ulonglong)size >> 0x20) == 0) {
    output = heap_caps_malloc_base(count * size,caps);
    if (output != (void *)0x0) {
      memset(output,0,count * size);
    }
  }
  else {
    output = (void *)0x0;
  }
  return output;
}

/* Native entry: 0x4037c3c8. */
/* Original function-byte SHA-256:
 * 872a112bea62dc291e63032bf6b4e585786f740cc6ef994648fb1db3fb71a7eb. */
/*
 * alignment: Required writable in/out alignment word.
 * size: Required writable in/out byte size.
 * caps: Required writable in/out capability mask.
 * Returns: Nothing; modifies outputs only on relevant hardware capabilities, or marks invalid
 *   capabilities on cache-query failure.
 * Requirements/effects: For mask0x1e0008, obtains cache alignment, takes the larger
 *   requested/cache value and enforces16-byte alignment for SIMD or encrypted DMA. Normalizes
 *   descriptor capabilities to DMA, rounds size using power-of-two alignment arithmetic, clears
 *   cache-only flags and removes DMA when selecting SPIRAM. No general input power-of-two or
 *   overflow check is supplied; caller provides valid initial words. Cache failure sets INVALID
 *   bit31 and leaves size/alignment unchanged.
 */
void esp_heap_adjust_alignment_to_hw(uint *alignment,uint *size,uint *caps)

{
  int cache_alignment_status;
  uint flash_encryption_enabled;
  uint requested_size;
  uint required_alignment;
  uint adjusted_caps;
  uint cache_alignment;

  adjusted_caps = *(volatile uint *)caps;
  if ((adjusted_caps & 0x1e0008) != 0) {
    requested_size = *(volatile uint *)size;
    required_alignment = *(volatile uint *)alignment;
    cache_alignment = 0;
    cache_alignment_status = esp_cache_get_alignment(adjusted_caps,&cache_alignment);
    if (cache_alignment_status == 0) {
      required_alignment = required_alignment < cache_alignment ? cache_alignment : required_alignment;
      if ((adjusted_caps >> 0x14 & 1) != 0) {
        required_alignment = required_alignment < 16U ? 16U : required_alignment;
      }
      if ((adjusted_caps & 8) != 0) {
        flash_encryption_enabled = efuse_hal_flash_encryption_enabled();
        if (flash_encryption_enabled != 0) {
          required_alignment = required_alignment < 16U ? 16U : required_alignment;
        }
      }
      if ((adjusted_caps >> 0x11 & 3) != 0) {
        adjusted_caps = adjusted_caps & 0xfff9ffff | 8;
      }
      *(volatile uint *)size = -required_alignment & (requested_size - 1) + required_alignment;
      if ((adjusted_caps >> 10 & 1) != 0) {
        adjusted_caps = adjusted_caps & 0xfffffff7;
      }
      *(volatile uint *)alignment = required_alignment;
      *(volatile uint *)caps = adjusted_caps & 0xfff7ffff;
    }
    else {
      *(volatile uint *)caps = *(volatile uint *)caps | 0x80000000;
    }
  }
  return;
}

/* Native entry: 0x40385ed8. */
/* Original function-byte SHA-256:
 * aa40e8abd579f79ad52a128fa2755fd6ee2e6ee038b3bb187e5c63beac3085bc. */
/*
 * heap: Live heap descriptor and allocator metadata used to construct the coarse address interval.
 * block: Candidate header view; only payload address=block+8 is checked.
 * Returns: Nothing on admission; aborts outside the computed interval.
 * Requirements/effects: Upper bound uses pool_start+pool_size and can extend metadata_size beyond
 *   registered end. Does not establish allocation ownership, header integrity, alignment or whole-
 *   block bounds.
 */
void multi_heap_assert_valid_block(const MultiHeap *heap,const TlsfBlock *block)

{
  uint pool_start;
  uint payload;

  pool_start = (uint)tlsf_get_pool(heap->heap_data);
  payload = (uint)block + 8U;
  /* pool_start skips metadata, but pool_size still includes those bytes. */
  if ((payload < pool_start) || (pool_start + heap->pool_size <= payload)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

/* Native entry: 0x40385ef4. */
/* Original function-byte SHA-256:
 * a334f8be712415718c9b83b907959b61adfc39bdfbc82fc01d018b9fa3c5ac43. */
/*
 * heap: Heap context; NULL is rejected.
 * size: Nonzero requested payload bytes.
 * alignment: Nonzero power-of-two alignment; rejected otherwise.
 * offset: Offset passed to TLSF alignment placement.
 * Returns: Aligned payload pointer or NULL.
 * Requirements/effects: Uses heap lock when present. On success deducts TLSF block size plus
 *   allocation overhead and updates the minimum-free watermark. Does not report failure through
 *   the capability hook or zero-fill.
 */
void *multi_heap_aligned_alloc_offs(MultiHeap *heap, uint size, uint alignment, uint offset)
{
    if (heap == NULL || size == 0 || alignment == 0 || ((alignment - 1U) & alignment) != 0)
        return NULL;
    volatile MultiHeap *state = heap;
    void *entry_lock = state->lock;
    if (entry_lock != NULL) {
        (void)xPortInIsrContext();
        (void)xPortEnterCriticalTimeout(entry_lock, -1);
    }
    void *allocation = tlsf_memalign_offs(state->heap_data, alignment, size, offset);
    if (allocation != NULL) {
        unsigned int payload_size = tlsf_block_size(allocation);
        state->free_bytes = state->free_bytes - payload_size;
        unsigned int overhead = tlsf_alloc_overhead();
        unsigned int current_free = state->free_bytes;
        unsigned int previous_minimum = state->minimum_free_bytes;
        unsigned int remaining_free = current_free - overhead;
        state->free_bytes = remaining_free;
        if (remaining_free < previous_minimum)
            state->minimum_free_bytes = remaining_free;
    }
    void *exit_lock = state->lock;
    if (exit_lock != NULL) {
        (void)xPortInIsrContext();
        vPortExitCritical(exit_lock);
    }
    return allocation;
}

/* Native entry: 0x40385f6c. */
/* Original function-byte SHA-256:
 * 7dfc0ad19e5a2bd77a52b999a6b3821fabdaad9727f742fd573f1af956b17b34. */
/*
 * heap: Owning heap context; NULL makes this wrapper a no-op.
 * buffer: Live payload from this heap, or NULL for a no-op.
 * Returns: Nothing.
 * Requirements/effects: Checks the allocator header address before acquiring the optional lock.
 *   Restores block size plus overhead to free-byte accounting, then calls TLSF free. Coarse
 *   address validation is not proof against double free or corrupted metadata.
 */
void multi_heap_free(MultiHeap *heap, void *buffer)
{
    if (heap == NULL || buffer == NULL)
        return;
    multi_heap_assert_valid_block(heap, (const TlsfBlock *)((uintptr_t)buffer - 8U));
    volatile MultiHeap *state = heap;
    void *entry_lock = state->lock;
    if (entry_lock != NULL) {
        (void)xPortInIsrContext();
        (void)xPortEnterCriticalTimeout(entry_lock, -1);
    }
    unsigned int payload_size = tlsf_block_size(buffer);
    state->free_bytes = state->free_bytes + payload_size;
    unsigned int overhead = tlsf_alloc_overhead();
    unsigned int remaining_free = state->free_bytes + overhead;
    void *control = state->heap_data;
    state->free_bytes = remaining_free;
    tlsf_free(control, buffer);
    void *exit_lock = state->lock;
    if (exit_lock != NULL) {
        (void)xPortInIsrContext();
        vPortExitCritical(exit_lock);
    }
}

/* Native entry: 0x40385fc4. */
/* Original function-byte SHA-256:
 * 26e2bbfe92c8140036e467671a787a0f088d880cd83e22ba731bc6b22318ae70. */
/*
 * unused_heap: Unused by this linked wrapper.
 * buffer: Valid TLSF allocation payload pointer; no NULL guard is supplied here.
 * Returns: TLSF usable payload block size.
 * Requirements/effects: Reads metadata through tlsf_block_size without locking or validating
 *   ownership. The actual allocation must remain live.
 */
uint multi_heap_get_allocated_size(MultiHeap *unused_heap, void *buffer)
{
    (void)unused_heap;
    return tlsf_block_size(buffer);
}

/* Native entry: 0x40385fd0. */
/* Original function-byte SHA-256:
 * c9958766825b4926f917ab29000b5df5609ab51eaaf09709e0553ec49fb7222d. */
/*
 * heap: Heap context; NULL returns NULL.
 * size: Requested nonzero payload bytes; zero returns NULL.
 * Returns: TLSF allocation pointer or NULL.
 * Requirements/effects: Acquires optional heap lock, allocates, deducts actual block size and
 *   allocator overhead and lowers minimum-free watermark when needed. Does not zero-fill.
 */
void *multi_heap_malloc(MultiHeap *heap, uint size)
{
    if (heap == NULL || size == 0)
        return NULL;
    volatile MultiHeap *state = heap;
    void *entry_lock = state->lock;
    if (entry_lock != NULL) {
        (void)xPortInIsrContext();
        (void)xPortEnterCriticalTimeout(entry_lock, -1);
    }
    void *allocation = tlsf_malloc(state->heap_data, size);
    if (allocation != NULL) {
        unsigned int payload_size = tlsf_block_size(allocation);
        state->free_bytes = state->free_bytes - payload_size;
        unsigned int overhead = tlsf_alloc_overhead();
        unsigned int current_free = state->free_bytes;
        unsigned int previous_minimum = state->minimum_free_bytes;
        unsigned int remaining_free = current_free - overhead;
        state->free_bytes = remaining_free;
        if (remaining_free < previous_minimum)
            state->minimum_free_bytes = remaining_free;
    }
    void *exit_lock = state->lock;
    if (exit_lock != NULL) {
        (void)xPortInIsrContext();
        vPortExitCritical(exit_lock);
    }
    return allocation;
}

/* Native entry: 0x40386034. */
/* Original function-byte SHA-256:
 * dff211df43b976dd4142cb00d177766371d232e5bafbd92516f201209ec4037c. */
/*
 * heap: Non-NULL owning heap; NULL asserts.
 * buffer: Live payload from this heap or NULL to allocate.
 * size: New payload size forwarded to TLSF; zero reaches its free-and-NULL behavior.
 * Returns: Replacement pointer or NULL.
 * Requirements/effects: For a non-NULL buffer validates its header and holds the optional heap
 *   lock around TLSF realloc. On non-NULL success adjusts free bytes by old minus new block size
 *   and updates the watermark; it does not add allocator overhead again. On a NULL TLSF result no
 *   accounting update occurs, including the zero-size release path in this linked implementation.
 */
void *multi_heap_realloc(MultiHeap *heap, void *buffer, uint size)
{
    if (heap == NULL)
        __assert_func(NULL, 0, NULL, NULL);
    if (buffer == NULL)
        return multi_heap_malloc(heap, size);
    multi_heap_assert_valid_block(heap, (const TlsfBlock *)((uintptr_t)buffer - 8U));
    volatile MultiHeap *state = heap;
    void *entry_lock = state->lock;
    if (entry_lock != NULL) {
        (void)xPortInIsrContext();
        (void)xPortEnterCriticalTimeout(entry_lock, -1);
    }
    unsigned int old_payload_size = tlsf_block_size(buffer);
    void *replacement = tlsf_realloc(state->heap_data, buffer, size);
    if (replacement != NULL) {
        state->free_bytes = state->free_bytes + old_payload_size;
        unsigned int new_payload_size = tlsf_block_size(replacement);
        unsigned int current_free = state->free_bytes;
        unsigned int previous_minimum = state->minimum_free_bytes;
        unsigned int remaining_free = current_free - new_payload_size;
        state->free_bytes = remaining_free;
        if (remaining_free < previous_minimum)
            state->minimum_free_bytes = remaining_free;
    }
    void *exit_lock = state->lock;
    if (exit_lock != NULL) {
        (void)xPortInIsrContext();
        vPortExitCritical(exit_lock);
    }
    return replacement;
}

/* Native entry: 0x403860b0. */
/* Original function-byte SHA-256:
 * 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3. */
/*
 * heap: Writable initialized heap descriptor.
 * lock: Optional initialized portMUX spinlock pointer, or NULL to disable wrapper locking.
 * Returns: Nothing.
 * Requirements/effects: Stores the pointer only. Does not create, initialize, acquire or free a
 *   lock, validate either pointer or synchronize replacement with active heap operations.
 */
void multi_heap_set_lock(MultiHeap *heap,void *lock)

{
  heap->lock = lock;
  return;
}

/* Native entry: 0x42003c04. */
/* Original function-byte SHA-256:
 * fdc8789f9a43d554e7e39acb020f04a7856c7a73e755e3b8ae118396b454d469. */
/*
 * information: Required writable28-byte MultiHeapInfo output, cleared before aggregation.
 * capabilities: Capability bits that each included registered region must collectively supply
 *   through its three capability words.
 * Returns: Nothing; outputs summed counters and the maximum largest-free-block value.
 * Requirements/effects: Registered region/heap objects must be live. Per-heap snapshots do not
 *   provide a single globally atomic snapshot; no per-owner adjustment is compiled here.
 */
void heap_caps_get_info(MultiHeapInfo *information, uint capabilities)
{
    memset(information, 0, 28);
    volatile MultiHeapInfo *output = information;
    for (const volatile HeapRegion *region = REGISTERED_HEAPS;
         region != NULL; region = region->next) {
        MultiHeap *heap = region->heap;
        if (heap == NULL)
            continue;
        unsigned int first_caps = region->caps[0];
        unsigned int middle_caps = region->caps[1];
        unsigned int last_caps = region->caps[2];
        if ((~(first_caps | middle_caps | last_caps) & capabilities) != 0)
            continue;
        MultiHeapInfo snapshot;
        multi_heap_get_info(heap, &snapshot);
        const volatile MultiHeapInfo *source = &snapshot;
        unsigned int total_free = output->total_free_bytes + source->total_free_bytes;
        unsigned int total_allocated = output->total_allocated_bytes + source->total_allocated_bytes;
        unsigned int previous_largest = output->largest_free_block;
        unsigned int snapshot_largest = source->largest_free_block;
        unsigned int largest = previous_largest < snapshot_largest ? snapshot_largest : previous_largest;
        unsigned int minimum_free = output->minimum_free_bytes + source->minimum_free_bytes;
        unsigned int allocated_blocks = output->allocated_blocks + source->allocated_blocks;
        unsigned int free_blocks = output->free_blocks + source->free_blocks;
        unsigned int total_blocks = output->total_blocks + source->total_blocks;
        output->total_free_bytes = total_free;
        output->total_allocated_bytes = total_allocated;
        output->largest_free_block = largest;
        output->minimum_free_bytes = minimum_free;
        output->allocated_blocks = allocated_blocks;
        output->free_blocks = free_blocks;
        output->total_blocks = total_blocks;
    }
}

/* Native entry: 0x42003c78. */
/* Original function-byte SHA-256:
 * 2a962b8d6d77fadb6707710ad516aa6f294f023bc289b9523d82a83989e17e03. */
/*
 * capabilities: Capability mask forwarded to the aggregate heap-statistics query.
 * Returns: Largest reported free payload block from the28-byte statistics snapshot.
 * Requirements/effects: Reports current availability, not a reservation; another task may allocate
 *   before a later allocation attempt.
 */
uint heap_caps_get_largest_free_block(uint capabilities)

{
  MultiHeapInfo snapshot;

  heap_caps_get_info(&snapshot,capabilities);
  return snapshot.largest_free_block;
}

/* Native entry: 0x42003c8c. */
/* Original function-byte SHA-256:
 * e5256b39c0b629568c66602ab2a4fd25128fc5de1bc59e4dc608489bcb9f9050. */
/*
 * Returns: No value. An oversized missing region calls the nonreturning silent assertion helper.
 * Requirements/effects: Called during startup after the other core has left its startup stack.
 *   Reads the registered-region list head once, then walks the next links. A region with a non-
 *   NULL heap is skipped without checking its address range. For each NULL heap, snapshots start
 *   and end, subtracts them as unsigned 32-bit values, and asserts if the result exceeds
 *   0x02000000 bytes (32 MiB). Zero and the exact limit are passed through; there is no separate
 *   end-before-start check, so address wrap follows the native arithmetic. Calls
 *   multi_heap_register(start, bytes), restoring both arguments omitted from the raw decompile.
 *   Publishes the returned pointer into the region before calling multi_heap_set_lock with the
 *   embedded 8-byte portMUX at offset 0x14. A NULL result remains published as NULL and does not
 *   stop later regions; it can be retried on another invocation. The next link is loaded after the
 *   delegated calls, and partial registrations remain if a later region asserts. Does not
 *   initialize the mux, free prior registrations, lock the whole list, or detect cycles. The
 *   caller supplies live, writable, acyclic descriptors and safe ownership of the candidate
 *   memory. No concurrent lifetime guarantee is supplied here.
 */
void heap_caps_enable_nonos_stack_heaps(void)
{
    for (HeapRegion *region = REGISTERED_HEAPS;
         region != 0; region = region->next) {
        if (region->heap != 0)
            continue;

        /* Match the native 32-bit subtraction without signed-overflow UB. */
        unsigned int start = (unsigned int)region->start;
        unsigned int bytes = (unsigned int)region->end - start;
        if (bytes > 0x02000000U)
            __assert_func(0, 0, 0, 0);

        MultiHeap *heap = multi_heap_register((void *)start, bytes);
        region->heap = heap;
        if (heap != 0)
            multi_heap_set_lock(heap, &region->lock_owner);
    }
}

/* Native entry: 0x42023ed0. */
/* Original function-byte SHA-256:
 * c99ac31a703a17ab1a47c21d91aad7394395e76bd806748ada1b8606df694966. */
/*
 * start: Writable supplied region beginning with an in-place20-byte heap descriptor; NULL asserts.
 * bytes: Total supplied region bytes including descriptor; values below20 returnNULL.
 * Returns: Heap descriptor at start on successful TLSF creation; otherwiseNULL.
 * Requirements/effects: Caller owns live writable storage. Reserves descriptor and in-place TLSF;
 *   a failed attempt can still write heap_data/constructor metadata. Does not install a spinlock
 *   or allocate a separate descriptor.
 */
MultiHeap * multi_heap_register(void *start,uint bytes)

{
  TlsfControl *control;
  uint metadata_size;
  volatile MultiHeap *heap = (MultiHeap *)start;
  uint pool_bytes;

  if (start == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_func((char *)0x0,0,(char *)0x0,(char *)0x0);
  }
  if (0x13 < bytes) {
    pool_bytes = bytes - 0x14;
    control = tlsf_create_with_pool((void *)((unsigned char *)start + 20U),pool_bytes,0);
    heap->heap_data = control;
    if (control != (TlsfControl *)0x0) {
      heap->lock = (void *)0;
      metadata_size = tlsf_size(control);
      heap->free_bytes = pool_bytes - metadata_size;
      heap->pool_size = pool_bytes;
      heap->minimum_free_bytes = pool_bytes - metadata_size;
      return (MultiHeap *)heap;
    }
  }
  return (MultiHeap *)0x0;
}

/* Native entry: 0x42023f1c. */
/* Original function-byte SHA-256:
 * c9d059171639705853dc3af526e93e16167c9542ad66b4ef9ed3eefe8b13267d. */
/*
 * heap: Live20-byte heap descriptor or NULL; its optional lock and TLSF control are used when non-
 *   NULL.
 * information: Required writable28-byte statistics output, cleared even when heap is NULL.
 * Returns: Nothing.
 * Requirements/effects: Takes the optional heap spinlock, walks blocks, computes occupied
 *   bytes/accounting and rounds largest-free capacity through TLSF. Does not provide a cross-heap
 *   atomic snapshot.
 */
void multi_heap_get_info(MultiHeap *heap,MultiHeapInfo *information)

{
  uint allocation_overhead;
  uint largest_allocable;
  uint metadata_size;
  uint allocated_blocks;
  void *heap_lock;
  void *pool;
  uint pool_size;
  uint free_bytes;
  TlsfControl *control;
  uint minimum_free_bytes;

  memset(information,0,0x1c);
  if (heap != (MultiHeap *)0x0) {
    heap_lock = heap->lock;
    if (heap_lock != (void *)0x0) {
      xPortInIsrContext();
      xPortEnterCriticalTimeout(heap_lock,0xffffffff);
    }
    pool = tlsf_get_pool(heap->heap_data);
    tlsf_walk_pool(pool,multi_heap_get_info_tlsf,information);
    allocated_blocks = information->allocated_blocks;
    allocation_overhead = tlsf_alloc_overhead();
    pool_size = heap->pool_size;
    metadata_size = tlsf_size(heap->heap_data);
    free_bytes = heap->free_bytes;
    minimum_free_bytes = heap->minimum_free_bytes;
    control = heap->heap_data;
    information->total_allocated_bytes = ((pool_size - free_bytes) - metadata_size) - allocated_blocks * allocation_overhead;
    information->minimum_free_bytes = minimum_free_bytes;
    information->total_free_bytes = free_bytes;
    largest_allocable = tlsf_fit_size(control,information->largest_free_block);
    heap_lock = heap->lock;
    information->largest_free_block = largest_allocable;
    if (heap_lock != (void *)0x0) {
      xPortInIsrContext();
      vPortExitCritical(heap_lock);
    }
  }
  return;
}

/* Native entry: 0x42023f9c. */
/* Original function-byte SHA-256:
 * 453dedccc6f2f4f7d79840c4ad5b492da21abead5e45447e26f77d0ff319cf6d. */
/*
 * unused_payload: Block payload address passed by the walker; this callback does not dereference
 *   it.
 * size: Block payload capacity in bytes after removing header flags.
 * used: 0 for free, any nonzero value for allocated.
 * user: Required writable28-byte MultiHeapInfo accumulator.
 * Returns: true to continue the walk.
 * Requirements/effects: Updates allocated/free/total block counts and largest free payload. Does
 *   not add byte totals or acquire a lock itself; caller owns synchronization.
 */
bool multi_heap_get_info_tlsf(void *unused_payload, uint size, int used, void *user)
{
    (void)unused_payload;
    volatile MultiHeapInfo *information = user;
    if (used != 0) {
        information->allocated_blocks = information->allocated_blocks + 1U;
    } else {
        unsigned int free_blocks = information->free_blocks;
        unsigned int previous_largest = information->largest_free_block;
        information->free_blocks = free_blocks + 1U;
        if (previous_largest < size)
            information->largest_free_block = size;
    }
    information->total_blocks = information->total_blocks + 1U;
    return true;
}

