#include <stdint.h>

/* Each descriptor is prefixed by its four-byte little-endian length,
 * including a length of one for the two scalar fields. */
static uint64_t mix(uint64_t hash, unsigned byte)
{
    return (hash ^ (uint8_t)byte) * UINT64_C(0x100000001b3);
}

static uint64_t descriptor(uint64_t hash, uintptr_t size_at, uintptr_t data_at)
{
    unsigned length = *(const uint16_t *)size_at;
    const uint8_t *data = (const uint8_t *)data_at;
    for (unsigned shift = 0; shift < 32; shift += 8)
        hash = mix(hash, length >> shift);
    for (unsigned i = 0; i < length; ++i)
        hash = mix(hash, data[i]);
    return hash;
}

static uint64_t scalar(uint64_t hash, uintptr_t address)
{
    hash = mix(hash, 1);
    for (unsigned i = 0; i < 3; ++i)
        hash = mix(hash, 0);
    return mix(hash, *(const uint8_t *)address);
}

/* 0x420359a0. FNV-1a over the captured USB descriptors,
 * selected configuration and associated report and string records. */
uint64_t capture_descriptor_signature(void)
{
    uint64_t hash = UINT64_C(0xcbf29ce484222325);
    hash = descriptor(hash, 0x3fcb9360, 0x3fcb9364);
    hash = scalar(hash, 0x3fcb4b44);
    hash = descriptor(hash, 0x3fcb8b5c, 0x3fcb8b60);
    hash = descriptor(hash, 0x3fcb8b5a, 0x3fcaa4fc);
    hash = scalar(hash, 0x3fcb8b57);
    hash = descriptor(hash, 0x3fcb8b50, 0x500000cc);
    hash = descriptor(hash, 0x3fcb4b4c, 0x3fcb8ad0);
    hash = descriptor(hash, 0x3fcb4b4a, 0x3fcb8a50);
    hash = descriptor(hash, 0x3fcb4b48, 0x3fcb89d0);
    hash = descriptor(hash, 0x3fcb83cc, 0x3fcb83d0);
    hash = descriptor(hash, 0x3fcb4b46, 0x3fca9bfc);
    return descriptor(hash, 0x3fcb7fb8, 0x3fcb7fbc);
}
