/* Decode partial button reports and commit the selected subset back into the buffer. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define MASK(n) (*(uint64_t *)(state + (n)))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void rom_memcpy(void *, const void *, unsigned);
extern void rom_memset(void *, int, unsigned);
extern unsigned sub_420286a0(void *, unsigned);
extern uint64_t sub_42013834(const void *, unsigned);
extern int sub_42013878(const void *, unsigned, const uint8_t *, unsigned, uint64_t *, uint64_t *);
extern void sub_42013930(const void *, unsigned, uint8_t *, unsigned, uint64_t, uint64_t);
extern void native_420286d8(void *);
typedef struct {
    uint8_t *data;
    uint16_t bytes, offset;
    uint8_t interface, id, grouped, reserved;
} Change;

static unsigned build_report(const Change *change, uint8_t *report)
{
    rom_memset(report + 1, 0, 63);
    report[0] = change->id;
    unsigned end = change->offset + change->bytes;
    if (end > 64)
        end = 64;
    rom_memcpy(report + change->offset, change->data, end - change->offset);
    return end;
}

/* 0x4200fdb4. Exclude the fields decoded entirely from the synthetic prefix. */
uint64_t sub_4200fdb4(void *layout, const Change *change, uint64_t *pressed)
{
    struct { uint64_t valid, prefix, ignored; uint8_t report[64]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    frame.valid = frame.prefix = 0;
    *pressed = 0;
    if (change->bytes && change->offset < 64) {
        if (change->grouped) {
            frame.valid = sub_42013834(layout, change->interface) & 62;
            *pressed = (change->data[0] << 1) & frame.valid;
        } else {
            unsigned size = build_report(change, frame.report);
            sub_42013878(layout, change->interface, frame.report, size, &frame.valid, pressed);
            if (change->offset)
                sub_42013878(layout, change->interface, frame.report, change->offset,
                               &frame.prefix, &frame.ignored);
            *pressed &= ~frame.prefix;
            frame.valid &= ~frame.prefix;
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return frame.valid;
}

/* 0x4201035c. Match a report ID and consume any previous request for its continuation. */
int sub_4201035c(uint8_t *state, uint8_t id, uint8_t *data, uint16_t size, Change *out)
{
    struct { uint64_t pressed; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    int result = 0;
    for (unsigned i = 0; id && i < state[0x150]; ++i) {
        uint8_t *slot = state + 0x132 + 5 * i;
        if (slot[1] != id)
            continue;
        unsigned pending = slot[4];
        unsigned interface = slot[0];
        unsigned mask = sub_420286a0(state, interface);
        int grouped = mask && state[4 * __builtin_ctz(mask) + 3];
        slot[4] = 0;
        *out = (Change){ data, size, 0, interface, size && grouped ? data[0] : 0,
                         size == 1 && grouped, 0 };
        if (!pending && sub_4200fdb4(state, out, &frame.pressed)) {
            result = 1;
        } else {
            slot[4] = slot[3] && size >= slot[2];
        }
        break;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x42010638. Apply overrides unless the report is being observed only. */
void sub_42010638(uint8_t *state, const Change *change, uint64_t requested, uint8_t observe)
{
    struct { uint64_t pressed; uint8_t report[64]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    uint64_t valid = sub_4200fdb4(state, change, &frame.pressed);
    if (!observe) {
        if ((frame.pressed ^ requested) & valid) {
            if (change->grouped) {
                change->data[0] = (change->data[0] & ~(valid >> 1)) | ((requested & valid) >> 1);
            } else {
                unsigned size = build_report(change, frame.report);
                sub_42013930(state, change->interface, frame.report, size, valid, requested);
                rom_memcpy(change->data, frame.report + change->offset, size - change->offset);
            }
        }
        frame.pressed = requested & valid;
    }
    MASK(0x1c8) = (MASK(0x1c8) & ~valid) | frame.pressed;
    MASK(0x1d0) |= valid;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4201081c. Select all enabled buttons or a single bit and apply the two direction masks. */
int sub_4201081c(uint8_t *state, uint16_t id, uint8_t direction, int16_t percent)
{
    uint64_t selection = MASK(0x158);
    if (id != 65535)
        selection = id < 64 ? selection & (UINT64_C(1) << id) : 0;
    if (direction > 2 || (uint16_t)percent > 255 || !selection)
        return 0;
    uint64_t first = direction == 2 ? 0 : selection;
    uint64_t second = direction == 1 ? 0 : selection;
    MASK(0x190) &= ~first;
    MASK(0x198) &= ~second;
    if (percent <= 99) {
        MASK(0x188) &= ~first | MASK(0x178);
        MASK(0x178) |= first;
        MASK(0x180) |= second;
    } else {
        MASK(0x178) &= ~first;
        MASK(0x180) &= ~second;
    }
    native_420286d8(state);
    return 1;
}
