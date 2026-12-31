/* Medius v3.4.7 host — memory/allocation.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x4037d1ac. */
/* Original function-byte SHA-256:
 * b6f179e3a5a7806fe8adab372a0dc2fdd56f543232975bc71d2050fabe772f73. */
/*
 * unused_context: Unused OS context; not dereferenced.
 * buffer: Buffer accepted by the compatible free implementation; NULL follows that allocator
 *   contract.
 * Returns: Nothing.
 * Requirements/effects: Forwards ownership release to free. Does not clear the caller pointer or
 *   report status.
 */
void release_buffer_malloc(void *unused_context, void *buffer)
{
    (void)unused_context;
    free(buffer);
}

/* Native entry: 0x4037d1b8. */
/* Original function-byte SHA-256:
 * e5edde917db40631ad32eef7bed252d032031c68b648f21e024ae7ed51721086. */
/* Try up to five temporary allocations with INTERNAL | 8BIT capabilities.
 * Ignore unused_context. Query the largest block each time. When that result
 * is <= the current requested_size, query again and use the second result,
 * without a second clamp. It can differ from the first query or original size.
 * Round the current size upward to four bytes with native 32-bit wrapping;
 * failed attempts reuse that rounded size on the next iteration.
 *
 * Return the first nonnull allocation and store its chosen size as one word
 * through actual_size_out. After five failures, store zero and return null.
 * The output pointer is required and unchecked. There is no size-query/allocation
 * lock, zero-size/rounding-overflow guard or local errno write. Release a
 * successful buffer through the paired callback.
 */
void *get_buffer_malloc(void *unused_context, unsigned int requested_size,
                        unsigned int *actual_size_out)
{
    (void)unused_context;
    for (unsigned int attempts_left = 5; attempts_left != 0; --attempts_left) {
        unsigned int largest_free_block_bytes = heap_caps_get_largest_free_block(0x804U);
        if (largest_free_block_bytes <= requested_size)
            requested_size = heap_caps_get_largest_free_block(0x804U);
        requested_size = (requested_size + 3U) & 0xfffffffcU;
        void *buffer = heap_caps_malloc(requested_size, 0x804U);
        if (buffer != NULL) {
            *(volatile unsigned int *)actual_size_out = requested_size;
            return buffer;
        }
    }
    *(volatile unsigned int *)actual_size_out = 0;
    return NULL;
}

/* Native entry: 0x4038b1a0. */
/* Original function-byte SHA-256:
 * 12337ff5c2b237f2cd6100b99843f359e158bb0bfdb946fcfb895ed5f3ce2f3e. */
/*
 * size: Requested payload bytes under the ESP default heap capability policy.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Delegates to heap_caps_malloc_default. Does not zero memory or explicitly
 *   write errno in this wrapper.
 */
void *malloc(size_t size)
{
    return heap_caps_malloc_default(size);
}

/* Native entry: 0x4038b1ac. */
/* Original function-byte SHA-256:
 * f5e534092cbc82fb1cb7021ce0bc14ca69fa413779d9053a8666b51d58731862. */
/*
 * count: Element count.
 * size: Element size in bytes.
 * Returns: Zero-filled allocation pointer or NULL.
 * Requirements/effects: Calls __getreent, rejects a count*size product with nonzero upper32 bits,
 *   allocates the low32-bit product under default capability policy and zeroes it through bzero.
 *   Does not explicitly set errno on the overflow path.
 */
void *calloc(size_t count, size_t size)
{
    (void)__getreent();
    unsigned long long product = (unsigned long long)count * size;
    if ((product >> 32) != 0)
        return NULL;
    unsigned int allocation_bytes = (unsigned int)product;
    void *allocation = heap_caps_malloc_default(allocation_bytes);
    if (allocation != NULL)
        bzero(allocation, allocation_bytes);
    return allocation;
}

/* Native entry: 0x4038b1d4. */
/* Original function-byte SHA-256:
 * aaae912e1bc95d2019f4b54229a7a6b45d495fc204e836545d0be61d014d632b. */
/*
 * buffer: Owned ESP capability allocation or NULL.
 * Returns: Nothing.
 * Requirements/effects: Delegates to heap_caps_free. Does not erase memory, clear the caller
 *   pointer or validate a stale/double-free pointer here.
 */
void free(void *buffer)
{
    heap_caps_free(buffer);
}

/* Native entry: 0x4038b1e0. */
/* Original function-byte SHA-256:
 * 778633f11eb2a590f1e998007dce6632f13c4af78ca42b5baae2057dc6cbebef. */
/*
 * reent: Unused reentrancy context in this ESP allocator wrapper.
 * size: Requested payload bytes.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Uses the ESP default capability allocator; does not maintain separate
 *   context heap state or explicitly write context errno.
 */
void *_malloc_r(struct _reent *reent, size_t size)
{
    (void)reent;
    return heap_caps_malloc_default(size);
}

/* Native entry: 0x4038b1ec. */
/* Original function-byte SHA-256:
 * e70ad89684641df58e656dabced67f81779ce561db70302fdd3fc4980eeba389. */
/*
 * reent: Unused context in this wrapper.
 * buffer: Owned capability allocation or NULL.
 * Returns: Nothing.
 * Requirements/effects: Forwards to heap_caps_free; no separate per-context allocation state or
 *   payload wipe.
 */
void _free_r(struct _reent *reent, void *buffer)
{
    (void)reent;
    heap_caps_free(buffer);
}

/* Native entry: 0x4038b1f8. */
/* Original function-byte SHA-256:
 * 54def1b603cf26f709cc630b0f52297094de3f5ad15dfd186910f686a9caba4a. */
/*
 * reent: Unused context in this wrapper.
 * buffer: Owned allocation or NULL.
 * size: New payload bytes; zero releases an existing allocation.
 * Returns: Replacement pointer or NULL.
 * Requirements/effects: Uses heap_caps_realloc_default. Nonzero-size allocation failure leaves the
 *   original allocation owned by the caller; no explicit errno write here.
 */
void *_realloc_r(struct _reent *reent, void *buffer, size_t size)
{
    (void)reent;
    return heap_caps_realloc_default(buffer, size);
}

/* Native entry: 0x4038b20c. */
/* Original function-byte SHA-256:
 * 9d30e7743456a5e35fe57c2dd7dbfa5f326004c045a319671802f20623dabf3e. */
/*
 * reent: Unused context in this ESP wrapper.
 * count: Element count.
 * size: Element size in bytes.
 * Returns: Zero-filled allocation pointer or NULL.
 * Requirements/effects: Rejects32-bit multiplication overflow before allocation, then zeroes a
 *   successful count*size allocation through bzero. No explicit context errno write.
 */
void *_calloc_r(struct _reent *reent, size_t count, size_t size)
{
    (void)reent;
    unsigned long long product = (unsigned long long)count * size;
    if ((product >> 32) != 0)
        return NULL;
    unsigned int allocation_bytes = (unsigned int)product;
    void *allocation = heap_caps_malloc_default(allocation_bytes);
    if (allocation != NULL)
        bzero(allocation, allocation_bytes);
    return allocation;
}

