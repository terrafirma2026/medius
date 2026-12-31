/* Descriptor patch and payload storage. */
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#define CELL(type, a) (*(volatile type *)(uintptr_t)(a))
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
#define RULES           ((RewriteRule *)0x3fccce50)
#define RULE_COUNT      CELL(uint8_t, 0x3fccdc52)
#define REPLACEMENTS    ((uint8_t *)0x3fccd450)
#define PATCHES         ((Patch *)0x3fccbfac)
#define PATCH_COUNT     CELL(uint8_t, 0x3fccc44e)
#define PATCH_DATA      ((uint8_t *)0x3fccc04c)
#define APPLIED_PATCHES ((const Patch *)0x3fccbb04)
#define APPLIED_COUNT   CELL(uint8_t, 0x3fccbfa6)
#define APPLIED_DATA    ((const uint8_t *)0x3fccbba4)


#define EVENT_COUNT CELL(uint8_t, 0x3fcca828)
#define EVENTS ((uint8_t *)0x3fcca6a8)

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int sub_40379dc8(unsigned, unsigned, unsigned, const uint8_t *, unsigned);
extern RewriteRule *sub_40379e88(unsigned, unsigned, unsigned, const uint8_t *, unsigned);
extern int sub_40379dec(const RewriteRule *, uint8_t *, uint16_t *);
extern int esp_timer_start_once(void *, uint64_t);

/* 0x4203c808. Queue an action and wake the timer even for a suppressed duplicate. */
void sub_4203c808(int action)
{
    if (action < 0)
        return;
    unsigned count = CELL(uint8_t, 0x3fccaa38);
    uint8_t *queue = (uint8_t *)0x3fccaa39;
    if (!count || queue[count - 1] != action || action == 5) {
        if (count == 8) {
            memmove(queue, queue + 1, 7);
            count = 7;
        }
        CELL(uint8_t, 0x3fccaa38) = count + 1;
        queue[count] = action;
    }
    void *timer = *(void **)0x3fccaa2c;
    if (timer)
        esp_timer_start_once(timer, 1);
}

/* 0x4203e1e4. Invalid spans keep their existing metadata. */
void sub_4203e1e4(void)
{
    uint8_t copy[1024];
    unsigned used = 0;
    for (unsigned i = 0; i < PATCH_COUNT && i < 16; ++i) {
        Patch *p = &PATCHES[i];
        if (!p->size)
            p->start = 0;
        else if (p->start + p->size <= sizeof copy && used + p->size <= sizeof copy) {
            memcpy(copy + used, PATCH_DATA + p->start, p->size);
            p->start = used;
            used += p->size;
        }
    }
    if (used)
        memcpy(PATCH_DATA, copy, used);
    CELL(uint16_t, 0x3fccc44c) = used;
}

static void remove_row(uint8_t *base, unsigned size, unsigned index,
                       volatile uint8_t *length, unsigned count)
{
    for (unsigned i = index; i + 1 < count; ++i)
        memcpy(base + i * size, base + (i + 1) * size, size);
    *length = count - 1;
    memset(base + (count - 1) * size, 0, size);
}

/* 0x4203e278. */
void sub_4203e278(unsigned index)
{
    unsigned count = PATCH_COUNT;
    if (count <= 16 && index < count) {
        remove_row((uint8_t *)PATCHES, sizeof(Patch), index, &PATCH_COUNT, count);
        sub_4203e1e4();
    }
}

/* 0x4203e7a0. */
void sub_4203e7a0(void)
{
    CELL(uint8_t, 0x3fcca829) = 0;
    unsigned count = EVENT_COUNT;
    CELL(uint16_t, 0x3fcca82a) = 0;
    unsigned bytes = 0, edges = 0;
    for (unsigned i = 0; i < count && i < 8; ++i) {
        edges += !!(EVENTS[48 * i + 7] & 4);
        bytes += EVENTS[48 * i + 4];
    }
    if (count)
        CELL(uint16_t, 0x3fcca82a) = bytes;
    if (edges)
        CELL(uint8_t, 0x3fcca829) = edges;
}

/* 0x4203e800. */
void sub_4203e800(unsigned index)
{
    unsigned count = EVENT_COUNT;
    if (count <= 8 && index < count) {
        remove_row(EVENTS, 48, index, &EVENT_COUNT, count);
        sub_4203e7a0();
    }
}

/* 0x4203e864. Return a temporary packet only if the rewrite changed its content. */
int sub_4203e864(unsigned kind, unsigned endpoint, unsigned side, const uint8_t *src,
                  unsigned length, uint8_t *work, const uint8_t **out, uint16_t *size, uint8_t *flags)
{
    *out = src;
    *size = length;
    *flags = 0;
    if (!(RULE_COUNT | EVENT_COUNT))
        return 0;
    input_state_lock();
    int result = sub_40379dc8(kind, endpoint & 15, side, src, length);
    if (!result) {
        RewriteRule *rule = sub_40379e88(kind, endpoint & 15, side, src, length);
        if (rule && rule->action) {
            uint16_t n = length < 64 ? length : 64;
            memcpy(work, src, n);
            if (sub_40379dec(rule, work, &n) == 1) {
                *flags = 128;
                result = 1;
            } else if (n != length || memcmp(work, src, n)) {
                *out = work;
                *size = n;
                *flags = 128;
            }
        }
    }
    input_state_unlock();
    return result;
}

/* 0x4203e95c. Compact only complete replacement spans that fit in the store. */
void sub_4203e95c(void)
{
    uint8_t copy[2048];
    unsigned used = 0;
    for (unsigned i = 0; i < RULE_COUNT && i < 32; ++i) {
        RewriteRule *r = &RULES[i];
        unsigned n = r->replacement_size;
        if (!n)
            r->replacement_start = 0;
        else if (r->replacement_start + n <= sizeof copy && used + n <= sizeof copy) {
            memcpy(copy + used, REPLACEMENTS + r->replacement_start, n);
            r->replacement_start = used;
            used += n;
        }
    }
    if (used)
        memcpy(REPLACEMENTS, copy, used);
    CELL(uint16_t, 0x3fccdc50) = used;
}

/* 0x4203ea04. */
void sub_4203ea04(unsigned index)
{
    unsigned count = RULE_COUNT;
    if (count <= 32 && index < count) {
        remove_row((uint8_t *)RULES, sizeof(RewriteRule), index, &RULE_COUNT, count);
        sub_4203e95c();
    }
}

/* 0x4203efdc. Applied descriptor patches use the saved copy of the table. */
void sub_4203efdc(unsigned kind, unsigned index, unsigned subindex, uint8_t *data, unsigned size)
{
    for (unsigned i = 0; i < APPLIED_COUNT && i < 16; ++i) {
        const Patch *p = &APPLIED_PATCHES[i];
        if (p->kind != kind)
            continue;
        if (kind != 0 && kind != 4 && (p->index != index || (kind != 1 && p->subindex != subindex)))
            continue;
        if (p->offset + p->size <= size && p->start + p->size <= 1024)
            memcpy(data + p->offset, APPLIED_DATA + p->start, p->size);
    }
}
