/* Medius v3.6.2 device. Encoders for variable-length table responses.
 * All output arrays are caller-owned. The control dispatcher trims the two
 * indexed results to 512 bytes after a full record has been serialized. */
#include "control.h"

extern void input_state_lock(void);
extern void input_state_unlock(void);

typedef struct {
    uint16_t id;
    uint8_t input_class, direction, size, pattern[16], mask[16], action;
    uint16_t offset, replacement_size, replacement_start;
    uint32_t hits;
} RewriteRule;
typedef struct {
    uint8_t kind, index, subindex, unused;
    uint16_t offset, size, start;
} Patch;
_Static_assert(sizeof(RewriteRule) == 48 && offsetof(RewriteRule, hits) == 44,
               "rewrite table");
_Static_assert(sizeof(Patch) == 10, "patch table");
#define RULES           ((const RewriteRule *)0x3fccce50)
#define RULE_COUNT      CELL(uint8_t, 0x3fccdc52)
#define REPLACEMENTS    ((const uint8_t *)0x3fccd450)
#define PATCHES         ((const Patch *)0x3fccbfac)
#define PATCH_COUNT     CELL(uint8_t, 0x3fccc44e)
#define PATCH_DATA      ((const uint8_t *)0x3fccc04c)
#define APPLIED_PATCHES ((const Patch *)0x3fccbb04)
#define APPLIED_COUNT   CELL(uint8_t, 0x3fccbfa6)
#define APPLIED_DATA    ((const uint8_t *)0x3fccbba4)

/* Native entry: 0x4204c5e0. Body: 189 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 2dc0e6c04c389a21f0b630173c8f4297c04191e4bf5c666a3a82b5e2333d7565.
 * Selector 12 encoder starts with 12 and reads the rewrite table. */
uint32_t rewrite_summary_encode(uint8_t *out)
{
    input_state_lock();
    out[0] = 12;
    out[1] = CELL(uint8_t, 0x3fccdc54);
    out[2] = CELL(uint8_t, 0x3fccdc53);
    out[3] = 0;
    unsigned pos = 4;
    for (unsigned i = 0; i < RULE_COUNT && i < 32; ++i) {
        if (out[3] >= 32)
            continue;
        const RewriteRule *rule = &RULES[i];
        uint8_t *p = out + pos;
        p[0] = rule->input_class;
        put_u16(p + 1, rule->id);
        p[3] = rule->direction;
        p[4] = rule->action;
        p[5] = rule->size;
        put_u16(p + 6, rule->offset);
        put_u16(p + 8, rule->replacement_size);
        put_u16(p + 10, rule->hits < 65535 ? (uint16_t)rule->hits : UINT16_MAX);
        ++out[3];
        pos += 12;
    }
    input_state_unlock();
    return pos;
}

/* Native entry: 0x4204c6a0. Body: 239 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 04bae1b6c41c96f3390a07ab8791b022058a4742dd246379d3a59271f6198bad.
 * Selector 13 takes destination, capacity 0x834, index. Entry count at 0x3fccdc52, limit 32. */
uint32_t rewrite_rule_encode(uint8_t *out, uint32_t capacity, uint8_t index)
{
    unsigned pos = 0;
    input_state_lock();
    if (index < RULE_COUNT && index < 32) {
        const RewriteRule *rule = &RULES[index];
        unsigned size = rule->size;
        if (size <= 16) {
            unsigned start = rule->replacement_start, bytes = rule->replacement_size;
            if (start + bytes <= 2048 && 11 + 2 * size + bytes <= (uint16_t)capacity) {
                out[0] = 13;
                out[1] = index;
                out[2] = rule->input_class;
                put_u16(out + 3, rule->id);
                out[5] = rule->direction;
                out[6] = 1;
                out[7] = rule->action;
                put_u16(out + 8, rule->offset);
                out[10] = (uint8_t)size;
                pos = 11;
                if (size) {
                    memcpy(out + pos, rule->pattern, size);
                    memcpy(out + pos + size, rule->mask, size);
                    pos += 2 * size;
                }
                if (bytes) {
                    memcpy(out + pos, REPLACEMENTS + start, bytes);
                    pos += bytes;
                }
            }
        }
    }
    input_state_unlock();
    return pos;
}

/* Native entry: 0x4203e114. Body: 139 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 58799f363169799d513b09819c36a83653a5174103382a690a4f45f613af85b5.
 * Compares the two sets of 10-byte patch records, parameters and corresponding content under selector 14. */
int descriptor_patch_sets_equal(void)
{
    unsigned n = PATCH_COUNT;
    if (APPLIED_COUNT != n)
        return 0;
    for (unsigned i = 0; i < n && i < 16; ++i) {
        const Patch *a = &PATCHES[i], *b = &APPLIED_PATCHES[i];
        if (a->kind != b->kind || a->index != b->index || a->subindex != b->subindex ||
            a->offset != b->offset || a->size != b->size ||
            a->start + a->size > 1024 || b->start + b->size > 1024 ||
            memcmp(PATCH_DATA + a->start, APPLIED_DATA + b->start, b->size))
            return 0;
    }
    return 1;
}

/* Native entry: 0x4204c93c. Body: 179 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 1e4f59ec61712c7c79d75bec0fd3da35a70f747bb9684ee13a7edbf913688e6f.
 * Selector 14 encoder starts with 14 and reads the patch table. */
uint32_t patches_encode(uint8_t *out)
{
    input_state_lock();
    unsigned extra = CELL(uint8_t, 0x3fccbb02);
    unsigned flags = APPLIED_COUNT != 0;
    if (!descriptor_patch_sets_equal())
        flags |= 2;
    flags |= (extra << 2) | (CELL(uint8_t, 0x3fccc450) << 3);
    out[0] = 14;
    out[1] = (uint8_t)flags;
    out[2] = 0;
    unsigned pos = 3;
    for (unsigned i = 0; i < PATCH_COUNT && i < 16; ++i) {
        if (out[2] >= 16)
            continue;
        const Patch *item = &PATCHES[i];
        uint8_t *p = out + pos;
        p[0] = item->kind;
        p[1] = item->index;
        p[2] = item->subindex;
        put_u16(p + 3, item->offset);
        put_u16(p + 5, item->size);
        ++out[2];
        pos += 7;
    }
    input_state_unlock();
    return pos;
}

/* Native entry: 0x4204c9f0. Body: 139 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 09eb283450a11cee29e997a80b8fa3d081178232637c34bd2ad2ce1612df782a.
 * Selector 15 takes destination, capacity 0x410, index. Entry count at 0x3fccc44e, limit 16. */
uint32_t patch_entry_encode(uint8_t *out, uint32_t capacity, uint8_t index)
{
    unsigned pos = 0;
    input_state_lock();
    if (index < PATCH_COUNT && index < 16) {
        const Patch *item = &PATCHES[index];
        unsigned start = item->start, bytes = item->size;
        if (start + bytes <= 1024 && 7 + bytes <= (uint16_t)capacity) {
            out[0] = 15;
            out[1] = index;
            out[2] = item->kind;
            out[3] = item->index;
            out[4] = item->subindex;
            put_u16(out + 5, item->offset);
            if (bytes)
                memcpy(out + 7, PATCH_DATA + start, bytes);
            pos = 7 + bytes;
        }
    }
    input_state_unlock();
    return pos;
}

/* Native entry: 0x42037d60. Body: 186 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 1f388d3efcdfba4729d31fa34fc9a5dbff5a1b4c0677c9cf1603c8e807a1ba5f.
 * Shared transform bank at 0x3fccc660, called by selector 16 wrapper at 0x4204c810. */
uint32_t transform_records_encode(const uint8_t *table, uint8_t *out)
{
    out[1] = table[0x601];
    out[0] = 16;
    out[2] = 0;
    unsigned pos = 3;
    for (unsigned i = 0; i < table[0x600]; ++i) {
        if (out[2] >= 32)
            continue;
        const uint8_t *row = table + 48 * i;
        uint8_t *p = out + pos;
        p[0] = row[0];
        p[1] = row[1];
        put_u16(p + 2, wire_u16(row + 4));
        p[4] = row[2];
        put_u16(p + 5, wire_u16(row + 6));
        put_u32(p + 7, wire_u32(row + 8));
        put_u32(p + 11, wire_u32(row + 12));
        ++out[2];
        pos += 15;
    }
    return pos;
}

/* Native entry: 0x4204c810. Body: 30 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 5ed871eda8ec75be70e31f7242cf8bb1a232bb4aa7f45da730dd264cec5d0940.
 * Selector 16 passes 0x3fccc660 to the transform serializer under the input lock. */
uint32_t transforms_encode(uint8_t *out)
{
    input_state_lock();
    uint32_t n = transform_records_encode((const uint8_t *)0x3fccc660, out);
    input_state_unlock();
    return n;
}

/* Native entry: 0x420284d8. Body: 133 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 93555c685f3f65a94d54307f4bd067adbc6ac90b43184976f2e346009306cd07.
 * Sets selector 17 and count, then packs up to 32 records from a 12-byte stride into 10 bytes each. */
uint32_t clip_trigger_records_encode(const uint8_t *bank, uint8_t *out)
{
    out[0] = 17;
    out[1] = 0;
    unsigned pos = 2;
    for (unsigned i = 0; i < bank[384] && i < 32; ++i) {
        if (out[1] >= 32)
            continue;
        const uint8_t *row = bank + 12 * i;
        uint8_t *p = out + pos;
        p[0] = row[6];
        put_u16(p + 1, wire_u16(row + 4));
        p[3] = row[7];
        p[4] = row[8];
        p[5] = row[9];
        put_u32(p + 6, wire_u32(row));
        ++out[1];
        pos += 10;
    }
    return pos;
}

/* Native entry: 0x4204be80. Body: 30 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 336187d902bde1c9db9ae224f566c4eacc85ec480a958c9467373f842f81806f.
 * Selector 17 passes the trigger bank at 0x3fcca840 to 0x420284d8 under the input lock. */
uint32_t clip_triggers_encode(uint8_t *out)
{
    input_state_lock();
    uint32_t n = clip_trigger_records_encode((const uint8_t *)0x3fcca840, out);
    input_state_unlock();
    return n;
}
