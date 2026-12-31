#include <stdint.h>
#include <string.h>
typedef struct {
    uint8_t *bytes;
    uint16_t capacity, used;
} DescriptorCache;

static unsigned little16(const uint8_t *p)
{
    return p[0] | p[1] << 8;
}

static unsigned record_size(const DescriptorCache *cache, unsigned at)
{
    if (at + 4 > cache->used)
        return 0;
    unsigned bytes = 4 + little16(cache->bytes + at + 2);
    return at + bytes <= cache->used ? bytes : 0;
}

static void erase_record(DescriptorCache *cache, unsigned at, unsigned bytes)
{
    memmove(cache->bytes + at, cache->bytes + at + bytes, cache->used - at - bytes);
    cache->used -= bytes;
}

static int append_report(DescriptorCache *cache, unsigned config, uint8_t interface,
                         const uint8_t *data, unsigned length)
{
    unsigned bytes = length + 4;
    if (bytes > cache->capacity)
        return 0;
    unsigned reclaim = 0;
    for (unsigned at = 0, n; (n = record_size(cache, at)); at += n) {
        const uint8_t *entry = cache->bytes + at;
        if (entry[0] == 255 || entry[0] != config || entry[1] == interface)
            reclaim += n;
    }
    if (cache->used + bytes - reclaim > cache->capacity)
        return 0;
    for (unsigned at = 0, n; (n = record_size(cache, at)); at += n) {
        const uint8_t *entry = cache->bytes + at;
        if (entry[0] == config && entry[1] == interface) {
            erase_record(cache, at, n);
            break;
        }
    }
    for (unsigned at = 0, n; (n = record_size(cache, at)); at += n) {
        if (cache->bytes[at] == 255) {
            erase_record(cache, at, n);
            break;
        }
    }
    while (cache->used + bytes > cache->capacity) {
        unsigned at = 0, n;
        while ((n = record_size(cache, at))) {
            unsigned owner = cache->bytes[at];
            if (owner != config && owner != 255)
                break;
            at += n;
        }
        if (!n)
            return 0;
        erase_record(cache, at, n);
    }
    uint8_t *entry = cache->bytes + cache->used;
    entry[0] = 255;
    entry[1] = interface;
    entry[2] = length;
    entry[3] = length >> 8;
    cache->used += bytes;
    memcpy(entry + 4, data, length);
    if (entry + 4 >= cache->bytes + 4 && entry + 4 <= cache->bytes + cache->used)
        entry[0] = config;
    return 1;
}

/* 0x42035d44. Validate the complete source list before invalidating
 * cached reports. Preserve entries successfully appended before a later
 * capacity failure, and report whether every record was stored. */
unsigned sub_42035d44(unsigned config, unsigned bytes)
{
    if (config == 255 || !bytes)
        return 0;
    const uint8_t *input = (const uint8_t *)0x500000cc;
    unsigned count = input[0], pos = 1;
    for (unsigned i = 0; i < count; ++i) {
        if (pos + 3 > bytes)
            return 0;
        pos += 3 + little16(input + pos + 1);
        if (pos > bytes)
            return 0;
    }
    DescriptorCache *cache = (DescriptorCache *)0x3fca60bc;
    for (unsigned at = 0; at + 4 <= cache->used; ) {
        unsigned n = record_size(cache, at);
        if (!n) {
            cache->used = at;
            break;
        }
        if (cache->bytes[at] == config)
            erase_record(cache, at, n);
        else
            at += n;
    }
    int complete = 1;
    pos = 1;
    for (unsigned i = 0; i < count; ++i) {
        unsigned length = little16(input + pos + 1);
        if (!append_report(cache, config, input[pos], input + pos + 3, length))
            complete = 0;
        pos += 3 + length;
    }
    return complete;
}
