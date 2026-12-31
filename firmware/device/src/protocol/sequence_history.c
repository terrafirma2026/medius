#include <stdint.h>
typedef struct { uint8_t source, mapped, generate; } Sequence;
typedef struct { uint8_t kind, source, mapped, generated; } History;
typedef struct {
    Sequence other, common, by_kind[4];
    History log[16];
    uint8_t next, changed, reserved[232], independent;
} SequenceTable;
_Static_assert(__builtin_offsetof(SequenceTable, independent) == 316, "sequence layout");

static unsigned successor(unsigned value)
{
    return value == 255 ? 1 : value + 1;
}

/* 0x420294f0. Replay the latest matching sequence when possible.
 * Infer per-kind versus shared numbering from consecutive real packets. */
unsigned sub_420294f0(SequenceTable *table, unsigned kind, unsigned source, unsigned generated)
{
    unsigned id;
    switch (kind) {
    case 2: id = 0; break;
    case 3: id = 1; break;
    case 4: id = 2; break;
    case 7: id = 3; break;
    default:
        if (generated || table->other.generate) {
            table->other.mapped = successor(table->other.mapped);
            table->other.generate = 1;
            if (generated)
                table->changed = 1;
        } else {
            table->other.mapped = source;
        }
        return table->other.mapped;
    }
    Sequence *local = table->by_kind + id;
    if (!generated) {
        for (unsigned i = 1; i <= 16; ++i) {
            History *entry = table->log + ((table->next - i) & 15);
            if (entry->kind == kind && !entry->generated && entry->source == source)
                return entry->mapped;
        }
        if (local->source != source) {
            unsigned local_next = source == successor(local->source);
            unsigned common_next = source == successor(table->common.source);
            if (local_next != common_next)
                table->independent = local_next;
            local->source = table->common.source = source;
        }
    }
    Sequence *selected = table->independent ? local : &table->common;
    unsigned mapped = source;
    if (generated || selected->generate) {
        mapped = successor(selected->mapped);
        selected->generate = 1;
        if (generated)
            table->changed = 1;
    }
    local->mapped = table->common.mapped = mapped;
    table->log[table->next] = (History){kind, source, mapped, generated};
    table->next = (table->next + 1) & 15;
    return mapped;
}

#include "../gamepad/drivers.h"
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void leaf_42028b7c_refresh_flags(uint8_t *);
extern void sub_420296ac(uint8_t *, unsigned);
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x42029bc0. Correct the first input timestamp pair, then renumber the entire packet chain. */
void sub_42029bc0(uint8_t *pad, uint8_t *data, uint16_t length, uint8_t generated, uint32_t now)
{
    volatile uint32_t saved = GUARD;
    gamepad_xbox_packet packet = {0};
    if (!sub_420293b8(data, length, 0, &packet))
        goto done;
    unsigned side = (packet.command_flags & 255) == 7;
    uint8_t *payload = data + packet.payload_offset;
    unsigned size = packet.payload_length;
    if (generated) {
        pad[160 + side] &= ~4u;
        sub_420296ac(pad + 40, side);
        memcpy(pad + 236, pad + 40, 120);
    }
    pad[160 + side] = 0;
    if (side) {
        if (pad[159] >= 2)
            pad[159] = 0;
    } else {
        if (size >= 22 && pad[358]) {
            uint32_t *last = (uint32_t *)(pad + 128);
            for (unsigned i = 0; i < 2; ++i) {
                uint8_t *p = payload + size - 8 + i * 4;
                if (generated) {
                    uint32_t stamp = last[i + 2] + now;
                    if (!pad[124] || (int32_t)(stamp - last[i]) <= 0)
                        stamp = last[i] + 4000;
                    memcpy(p, &stamp, 4);
                }
                uint32_t stamp;
                memcpy(&stamp, p, 4);
                last[i] = stamp;
                last[i + 2] = stamp - now;
            }
            pad[124] = 1;
        }
        if (size >= 14) {
            memcpy(pad + 144, payload, 14);
            unsigned extra = 0;
            if (pad[359] >= 2) {
                if (size == 29)
                    extra = payload[28];
                else if (size == 34 || size == 47)
                    extra = payload[14];
                else if (size == 46 && pad[359] == 2)
                    extra = payload[18];
            }
            pad[158] = extra;
        }
        pad[159] = generated ? pad[230] : 0;
    }
    for (unsigned pos = 0; sub_420293b8(data, length, pos, &packet); pos = packet.next_offset) {
        unsigned kind = packet.command_flags & 255;
        if (packet.command_flags & 0x700)
            continue;
        if ((kind >= 2 && kind <= 4) || kind == 7 ||
            (kind == 32 && !(packet.command_flags & 0x8000))) {
            uint8_t *seq = data + packet.header_offset + 2;
            *seq = sub_420294f0((SequenceTable *)(pad + 40), kind, *seq, generated);
        }
    }
    leaf_42028b7c_refresh_flags(pad);
done:
    if (saved != GUARD)
        __stack_chk_fail();
}
