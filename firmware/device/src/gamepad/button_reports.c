/* Convert between the canonical 64-button mask and HID wire layouts. */
#include <stdint.h>
#include <string.h>
#include <stddef.h>

typedef struct {
    uint16_t bits;
    uint8_t interface, id;
} Report;
typedef struct {
    uint16_t offset;
    uint8_t report, button;
} Field;
typedef struct {
    Report reports[12];
    Field fields[64];
    uint8_t report_count, field_count;
} Layout;
_Static_assert(offsetof(Layout, report_count) == 304, "button table layout");

extern uint64_t __ashldi3(uint64_t, unsigned);
extern uint64_t __lshrdi3(uint64_t, unsigned);

/* 0x420137bc. Return all buttons described by one report. */
uint64_t sub_420137bc(const Layout *layout, unsigned index)
{
    uint64_t buttons = 0;
    for (unsigned i = 0; i < layout->field_count && i < 64; ++i) {
        const Field *field = &layout->fields[i];
        if (field->report == (uint8_t)index)
            buttons |= __ashldi3(1, field->button);
    }
    return buttons;
}

/* 0x42013800. Union the report masks for the whole device. */
uint64_t sub_42013800(const Layout *layout)
{
    uint64_t buttons = 0;
    for (unsigned i = 0; i < layout->report_count && i < 12; ++i)
        buttons |= sub_420137bc(layout, i);
    return buttons;
}

/* 0x42013834. Restrict the union to a single interface. */
uint64_t sub_42013834(const Layout *layout, unsigned interface)
{
    uint64_t buttons = 0;
    for (unsigned i = 0; i < layout->report_count && i < 12; ++i)
        if (layout->reports[i].interface == (uint8_t)interface)
            buttons |= sub_420137bc(layout, i);
    return buttons;
}

/* 0x42013878. Collect valid and asserted buttons separately. */
int sub_42013878(const Layout *layout, unsigned interface, const uint8_t *data,
                 unsigned length, uint64_t *valid, uint64_t *pressed)
{
    *pressed = 0;
    *valid = 0;
    for (unsigned i = 0; i < layout->field_count && i < 64; ++i) {
        const Field *field = &layout->fields[i];
        if (field->report >= 12 || field->offset >= (uint16_t)length * 8U)
            continue;
        const Report *report = &layout->reports[field->report];
        if (report->interface != (uint8_t)interface || (report->id && data[0] != report->id))
            continue;
        uint64_t mask = __ashldi3(1, field->button);
        *valid |= mask;
        if (data[field->offset / 8] & (1U << (field->offset & 7)))
            *pressed |= mask;
    }
    return *valid != 0;
}

/* 0x42013930. Preserve fields outside the update mask. */
void sub_42013930(const Layout *layout, unsigned interface, uint8_t *data,
                  unsigned length, uint64_t update, uint64_t pressed)
{
    for (unsigned i = 0; i < layout->field_count && i < 64; ++i) {
        const Field *field = &layout->fields[i];
        if (!(__lshrdi3(update, field->button) & 1) || field->report >= 12)
            continue;
        const Report *report = &layout->reports[field->report];
        if (report->interface != (uint8_t)interface || field->offset >= (uint16_t)length * 8U ||
            (report->id && data[0] != report->id))
            continue;
        uint8_t *byte = data + field->offset / 8;
        unsigned mask = 1U << (field->offset & 7);
        if (__lshrdi3(pressed, field->button) & 1)
            *byte |= mask;
        else
            *byte &= ~mask;
    }
}

/* 0x420139e4. Construct a report including its optional ID. */
unsigned sub_420139e4(const Layout *layout, unsigned index, uint64_t pressed,
                      uint8_t *data, unsigned capacity)
{
    index = (uint8_t)index;
    if (index >= layout->report_count || index >= 12 || !sub_420137bc(layout, index))
        return 0;
    const Report *report = &layout->reports[index];
    unsigned bytes = (report->bits + 7U) / 8;
    if (report->bits == 0xffff || bytes > (uint16_t)capacity)
        return 0;
    memset(data, 0, bytes);
    if (report->id)
        data[0] = report->id;
    sub_42013930(layout, report->interface, data, bytes, UINT64_MAX, pressed);
    return bytes;
}
