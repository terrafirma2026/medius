/* Endpoint registration and standard control request replies. */
#include <stdint.h>
#define HALF(p, n) (*(uint16_t *)((p) + (n)))
extern int sub_4038802c(uint8_t *, unsigned);
extern int sub_4204db88(uint8_t *, unsigned, unsigned);
extern unsigned ep0_effective_recipient(void *, const uint8_t *);
extern int usb_query_runtime_state(unsigned, unsigned);
extern unsigned ep0_filter_device_status(void *, unsigned);

/* 0x4203cec4. Record up to six control and twelve bulk or interrupt endpoints. */
void sub_4203cec4(uint8_t *ctx, unsigned address, unsigned attributes, unsigned size)
{
    unsigned id = address & 127;
    if (!id)
        return;
    unsigned kind = attributes & 3;
    if (kind == 1) {
        HALF(ctx, 154 + 2 * ((address >> 7) & 1)) |= 1u << (address & 15);
        return;
    }
    if (size > 64)
        size = 64;
    if (kind == 0) {
        int count = *(int *)(ctx + 148);
        for (int i = 0; i < count; ++i)
            if (ctx[124 + i] == id)
                return;
        if (sub_4204db88(ctx, address, 0) || count == 6) {
            ctx[158] = 1;
            return;
        }
        ctx[124 + count] = id;
        HALF(ctx, 130 + count * 2) = size;
        ctx[142 + count] = ctx[152];
        *(int *)(ctx + 148) = count + 1;
        return;
    }
    if (kind == 2)
        ctx[153] = 1;
    if (sub_4038802c(ctx, address) != -1) {
        ctx[158] = 1;
        return;
    }
    int count = *(int *)(ctx + 120);
    if (count >= 12 || sub_4204db88(ctx, address, kind)) {
        ctx[158] = 1;
        return;
    }
    unsigned ordinal = 0;
    for (int i = 0; i < count; ++i) {
        const uint8_t *entry = ctx + 10 * i;
        if (entry[7] == ctx[152] && (entry[0] & 128) && (address >> 7) && entry[1] == kind)
            ++ordinal;
    }
    uint8_t *entry = ctx + 10 * count;
    entry[0] = address;
    entry[1] = kind;
    HALF(entry, 2) = size;
    HALF(entry, 4) = 0;
    entry[7] = ctx[152];
    entry[8] = ordinal;
    entry[9] = 0;
    *(int *)(ctx + 120) = count + 1;
}

/* 0x42046c04. Service GET_INTERFACE, GET_CONFIGURATION and GET_STATUS. */
int sub_42046c04(void *device, const uint8_t *setup, uint8_t **data, unsigned *length)
{
    unsigned recipient = ep0_effective_recipient(device, setup);
    unsigned selector, index = setup[4];
    if (setup[1] == 10 && recipient == 1) {
        selector = 0;
    } else if (setup[1] == 8 && recipient == 0) {
        selector = 2;
        index = 0;
    } else if (setup[1] == 0 && recipient == 0) {
        selector = 3;
        index = 0;
    } else if (setup[1] == 0 && recipient == 2) {
        selector = 4;
    } else {
        return 0;
    }
    int value = usb_query_runtime_state(selector, index);
    if (value < 0)
        return 0;
    if (setup[1]) {
        (*data)[0] = value;
        *length = 1;
    } else {
        unsigned status = 0;
        if (recipient) {
            status = (uint8_t)value;
        } else {
            if (*(uint16_t *)0x3fcd1966 >= 8)
                status = ((*(uint8_t **)0x3fcb84cc)[7] >> 6) & 1;
            status = ep0_filter_device_status(device, status | (value ? 2 : 0));
        }
        (*data)[0] = status;
        (*data)[1] = status >> 8;
        *length = 2;
    }
    return 1;
}
