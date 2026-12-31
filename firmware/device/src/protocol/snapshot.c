/* Medius v3.6.2 device. Reassembly of the numbered descriptor fields. */
#include "snapshot.h"

/* Native entry: 0x4201d000. Body: 48 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 26dc73b4e5c0fbdaab2031b867e9bfcc5ac99202c91b45a27493cb22007e1cf1.
 * Releases the 19 field pointers, clears 224 bytes and preserves the separately supplied buffer and capacity. */
void snapshot_reset(Snapshot *s)
{
    uint8_t *buffer = s->buffer;
    uint16_t capacity = s->capacity;
    for (unsigned i = 0; i < SNAP_FIELD_COUNT; ++i)
        heap_caps_free(s->field[i]);
    memset(s, 0, sizeof *s);
    s->buffer = buffer;
    s->capacity = capacity;
}

/* Native entry: 0x42028ff0. Body: 31 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 95cdacc4cdf63cc24f0c02dd8f45ed4ccbbdb453f3cbd46ba652494052460be0.
 * Replaces the buffer at +76 and clears the slot-17 lengths and presence flag. */
void snapshot_set_buffer(Snapshot *s, uint8_t *buffer, uint16_t capacity)
{
    s->buffer = buffer;
    s->capacity = buffer ? capacity : 0;
    s->present[SNAP_EXTERNAL] = 0;
    s->length[SNAP_EXTERNAL] = 0;
    s->total[SNAP_EXTERNAL] = 0;
    s->used[SNAP_EXTERNAL] = 0;
}

/* Native entry: 0x42029010. Body: 59 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * e6ca74a577a379f9b7c58fa82ef06ee8837366180dbfc5e2881969cac64d2f8f.
 * Bounds and presence check, optional length output and external buffer selection for id 17. */
uint8_t *snapshot_get_field(Snapshot *s, uint8_t id, uint16_t *length)
{
    if (id >= SNAP_FIELD_COUNT || !s->present[id]) {
        if (length)
            *length = 0;
        return NULL;
    }
    if (length)
        *length = s->length[id];
    return id == SNAP_EXTERNAL ? s->buffer : s->field[id];
}

/* Native entry: 0x42028fb4. Body: 60 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ff63c61669d036aafc725ba0de2ec836aa90947afd3a151dbc5d044fb59b5d74.
 * Requires fields 0 through 5 and exact received lengths for all present fields. */
void snapshot_check_complete(Snapshot *s)
{
    for (unsigned i = 0; i < SNAP_FIELD_COUNT; ++i) {
        if ((!s->present[i] && i < SNAP_END) ||
            (s->present[i] && s->used[i] != s->total[i])) {
            s->complete = 0;
            return;
        }
    }
    s->complete = 1;
}

/* Native entry: 0x4201d030. Body: 464 bytes in 2 range(s).
 * Original function-byte SHA-256:
 * fb656323cdac63319c1a7a9eefa3282d1248bf92db284e9404c60027b5e058d4.
 * Called for link type 0x11. Parses a seven-byte field header and checks sequence, offsets, totals and end marker. */
uint8_t snapshot_accept_fragment(Snapshot *s, uint8_t sequence,
                                 const uint8_t *p, uint16_t n)
{
    static const uint16_t limit[SNAP_FIELD_COUNT] = {
        18, 2048, 6144, 126, 126, 126, 0, 256, 0, 0,
        1, 6144, 1, 1536, 1039, 3, 512, 0, 512
    };
    if (n < 7)
        goto fail;
    uint16_t count = wire_u16(p + 5);
    if ((uint16_t)(count + 7) != n)
        goto fail;
    uint8_t id = p[0];
    uint16_t total = wire_u16(p + 1), offset = wire_u16(p + 3);
    if (!id && !offset) {
        snapshot_reset(s);
        s->active = 1;
        s->sequence = sequence;
    }
    if (s->failed)
        return 0;
    if (!s->active || sequence != s->sequence)
        goto retry;
    ++s->sequence;
    if (id == SNAP_END) {
        s->end = 1;
        snapshot_check_complete(s);
        return s->complete;
    }
    if (id >= SNAP_FIELD_COUNT || id == 8 || id == 9)
        return s->complete;
    if (id == SNAP_EXTERNAL) {
        if (!s->capacity || total > s->capacity)
            return s->complete;
    } else if (total > limit[id]) {
        goto fail;
    }
    if (offset + count > total || offset != s->used[id] ||
        (s->present[id] && s->total[id] != total))
        goto fail;

    uint8_t *dst = id == SNAP_EXTERNAL ? s->buffer : s->field[id];
    if (!dst) {
        dst = heap_caps_malloc(total + 1u, 0x404);
        if (!dst)
            dst = heap_caps_malloc(total + 1u, 0x804);
        s->field[id] = dst;
        if (!dst) {
            s->no_ram = 1;
            goto retry;
        }
        dst[total] = 0;
    }
    if (count)
        memcpy(dst + offset, p + 7, count);
    s->total[id] = total;
    s->length[id] = total;
    s->used[id] += count;
    s->present[id] = 1;
    if (s->end)
        snapshot_check_complete(s);
    else
        s->complete = 0;
    return s->complete;
retry:
    s->retry = 1;
fail:
    s->failed = 1;
    return 0;
}
