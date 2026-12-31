/* Medius K4 v3.6.2 device controller state checks.
 * The first argument points at the field block at offset 0x370 of the pad.
 * Offsets here are relative to that block, not the enclosing controller. */
#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint16_t x, y;
    uint32_t reserved;
} axis_pair;

typedef struct {
    uint8_t prefix[12];
    uint16_t clear;
    uint8_t reserved14[2];
    uint32_t pending[12];
    uint8_t reserved64[0x114 - 64];
    uint8_t active;
    uint8_t reserved277[0x248 - 0x115];
    axis_pair axes[8];
    uint32_t changes;
    uint8_t reserved652[12];
    uint32_t queued[4];
    uint8_t reserved680[24];
    uint32_t select[4];
    uint8_t reserved720[56];
    uint32_t mask[2];
    uint32_t fields[16][2];
    uint16_t disabled;
    uint8_t reserved914[12];
    uint16_t current;
    uint8_t reserved928[0x4ae - 0x3a0];
    uint8_t end, position;
} controller_fields;

_Static_assert(offsetof(controller_fields, axes) == 0x248, "controller axes");
_Static_assert(offsetof(controller_fields, queued) == 0x298, "pending events");
_Static_assert(offsetof(controller_fields, select) == 0x2c0, "selection");
_Static_assert(offsetof(controller_fields, mask) == 0x308, "mask");
_Static_assert(offsetof(controller_fields, disabled) == 0x390, "disabled axes");
_Static_assert(offsetof(controller_fields, current) == 0x39e, "current fields");
_Static_assert(offsetof(controller_fields, end) == 0x4ae, "queue bounds");

/* Native entry: 0x42028a04. 64 bytes.
 * SHA-256 ca4aad28cad526023dc54c3ab2e9fedbe9aaf4fe493895596f6d3e99d666e3d8 */
void controller_read_pair(const volatile controller_fields *s, unsigned index,
                          volatile uint16_t *output)
{
    unsigned bit = (index + 4u) & 31u;
    output[0] = (s->disabled >> bit) & 1u ? 0 : s->axes[index].x;
    output[1] = (s->disabled >> bit) & 1u ? 0 : s->axes[index].y;
    if ((s->clear >> bit) & 1u) {
        output[1] = 0;
        output[0] = 0;
    }
}

/* Native entry: 0x42028a44. 83 bytes.
 * SHA-256 82aa20cfd2c7260bed5f43577624fff7cc1ace448f4b51606a807a481d73b3be */
int controller_has_pending(const volatile controller_fields *s)
{
    uint32_t first = s->queued[0];
    if (first | s->queued[1])
        return 1;
    uint32_t second = s->queued[2];
    if (second | s->queued[3])
        return 1;
    uint8_t end = s->end;
    if (s->position < end || s->active)
        return 1;
    for (unsigned i = 0; i < 12; ++i)
        if (s->pending[i])
            return 1;
    return s->current != 0;
}

/* Native entry: 0x42028a98. 86 bytes.
 * SHA-256 bdced7c9f4a185a3f7edef5c7c087387016e9c1aff7017108151533fa6154382 */
int controller_has_selection(const volatile controller_fields *s)
{
    uint32_t first = s->select[0];
    if (first | s->select[1])
        return 1;
    uint32_t second = s->select[2];
    if (second | s->select[3])
        return 1;
    if (s->disabled)
        return 1;
    uint32_t mask = s->mask[0];
    if (mask | s->mask[1])
        return 1;
    for (unsigned i = 0; i < 16; ++i)
        if (s->fields[i][0] || s->fields[i][1])
            return 1;
    return s->changes != 0;
}

