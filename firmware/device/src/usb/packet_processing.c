/* Deferred endpoint reads, packet substitution and comparison. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb84a8)
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define BYTE(a) (*(volatile uint8_t *)(a))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t *sub_40377270(unsigned);
extern int endpoint_enabled(unsigned);
extern void dwc2_update_idle_out_mps(unsigned, unsigned, unsigned);
extern int usb_device_read(unsigned, unsigned, void *, unsigned);
extern int sub_40379dc8(unsigned, unsigned, unsigned, const void *, unsigned);
extern uint8_t *sub_40379e88(unsigned, unsigned, unsigned, const void *, unsigned);
extern int sub_40379dec(void *, void *, uint16_t *);
extern void leaf_403881cc_clear_bits(void *, unsigned, unsigned, unsigned);
extern void sub_403a2f54(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned,
                        unsigned, void *, void *);

/* 0x4203bc44. Publish one of sixteen deferred transfers, counting drops after unlock. */
void sub_4203bc44(unsigned ep, unsigned type, const void *data, unsigned size, unsigned tag)
{
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    uint8_t *endpoint = sub_40377270(ep);
    int submitted = 0;
    if (endpoint) {
        unsigned index = BYTE(0x3fcd029c);
        if (size <= 64 && index < 16) {
            BYTE(0x3fcd029c) = index + 1;
            uint8_t *entry = (uint8_t *)0x3fcd02a0 + 76 * index;
            *(unsigned *)entry = tag;
            entry[8] = ep;
            unsigned generation = *(volatile unsigned *)0x3fcd0294;
            entry[9] = type;
            *(unsigned *)(entry + 4) = generation;
            entry[10] = size;
            entry[11] = 0;
            if (size)
                memcpy(entry + 12, data, size);
            ++endpoint[5];
            submitted = 1;
        }
    }
    vPortExitCritical(LOCK);
    if (!submitted)
        ++*(volatile unsigned *)0x3fcd0760;
}

/* 0x403a3d60. Rearm an idle OUT endpoint using its negotiated maximum packet size. */
void sub_403a3d60(unsigned address)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    uint8_t *ep = sub_40377270(address);
    if (ep && !ep[4] && !ep[13] && !ep[5] && !endpoint_enabled(address) && !(address & 8)) {
        unsigned size = *(uint16_t *)(ep + 2);
        unsigned number = address & 15;
        if (size && size < 64 && BYTE(0x3fcd0208) != 1 &&
            !(*(volatile uint16_t *)0x3fcd0b6a & (1u << number)))
            size = 64;
        dwc2_update_idle_out_mps(0, number, size);
        void *buffer = (uint8_t *)0x3fcbb6c8 + 64 * number;
        ep[4] = usb_device_read(0, address, buffer, size && size < 64 ? size : 64) >= 0;
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
}

/* 0x403a36e8. The caller keeps the original buffer unless a rule changed the report. */
int sub_403a36e8(unsigned slot, const void *data, unsigned size, void *scratch,
                 const void **packet, uint16_t *length)
{
    struct { uint16_t spare, count; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    *packet = data;
    *length = size;
    int consumed = 0;
    if (slot < 6) {
        volatile uint8_t *ep = (volatile uint8_t *)0x3fcd0cba + slot;
        if (sub_40379dc8(9, *ep & 15, 1, data, size)) {
            consumed = 1;
        } else if (BYTE(0x3fccdc52)) {
            uint8_t *rule = sub_40379e88(9, *ep & 15, 1, data, size);
            if (rule && rule[37]) {
                frame.count = size < 64 ? size : 64;
                memcpy(scratch, data, frame.count);
                if (sub_40379dec(rule, scratch, &frame.count) == 1) {
                    consumed = 1;
                } else if (frame.count != size || memcmp(scratch, data, frame.count)) {
                    *packet = scratch;
                    *length = frame.count;
                }
            }
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return consumed;
}

/* 0x403a6c64. Clear up to twelve descriptor-defined bit ranges. */
void sub_403a6c64(const uint8_t *layout, void *data, unsigned bytes)
{
    for (unsigned i = 0; i < layout[5] && i < 12; ++i) {
        const uint8_t *field = layout + 8 + i * 12;
        leaf_403881cc_clear_bits(data, bytes, *(const uint16_t *)field, field[2]);
    }
}

/* 0x403a4188. Mask descriptor fields and optional byte offsets on private copies. */
int sub_403a4188(const uint8_t *state, const void *a, const void *b, unsigned size)
{
    struct { uint8_t left[64], right[64]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (size > 64)
        size = 64;
    memcpy(frame.left, a, size);
    memcpy(frame.right, b, size);
    const uint8_t *layout = *(const uint8_t *const *)state;
    if (layout) {
        sub_403a6c64(layout, frame.left, size);
        sub_403a6c64(layout, frame.right, size);
        for (unsigned i = 0; i < 2 && i < layout[216]; ++i) {
            unsigned pos = *(const uint16_t *)(layout + 204 + i * 6);
            if (!(state[200 + i] & 128) && pos < size) {
                frame.right[pos] = 0;
                frame.left[pos] = 0;
            }
        }
    }
    int different = memcmp(frame.left, frame.right, size) != 0;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return different;
}

/* 0x403a2f0c. Provide 188-byte and 192-byte work areas for operation eight. */
void sub_403a2f0c(unsigned source, unsigned length, unsigned target, unsigned capacity,
                  unsigned options, unsigned context)
{
    struct { unsigned first[47], second[48]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    sub_403a2f54(8, source, length, target, capacity, options, context, frame.first, frame.second);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
