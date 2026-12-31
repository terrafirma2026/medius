#include <stdint.h>

typedef struct {
    void *owner, *stream;
    uint32_t reserved;
} Binding;
extern void sub_42030804(void *);
extern void out_unregister(void *, unsigned);
extern void pick_interrupt_endpoints(void *, unsigned, unsigned, uint8_t **, uint8_t **);
extern void vendor_rebuild_hid_remainder(uint8_t *, uint8_t, uint8_t, void *, void *);
extern void out_register(void *, void *);
extern void leaf_4203197c_publish_and_clear(void *, void *);
extern void *hid_initialize_endpoint(void *, uint16_t);
extern void host_configure_stream(void *, void *, uint16_t);
extern void module_420307cc_apply_hid_enable(void *, uint8_t);

/* 0x42039b9c. Move a HID interface to a listed alternate setting.
 * Recheck the port after rebuilding descriptors, before attaching the stream. */
void sub_42039b9c(uint8_t *port, uint8_t *owner, unsigned alternate, int enable)
{
    unsigned number = owner[151];
    uint8_t *volatile *table = (uint8_t *volatile *)(port + 40);
    uint8_t *interfaces = *table;
    unsigned count = *(volatile uint16_t *)(port + 44);
    if (!interfaces || interfaces != *table || number >= count)
        return;
    uint8_t *interface = interfaces + 32 * number;
    uint8_t *settings = *(uint8_t **)(interface + 24);
    unsigned index = 0;
    while (index < interface[28] && settings[16*index + 3] != alternate)
        ++index;
    if (index == interface[28])
        return;
    volatile uint8_t *paused = (volatile uint8_t *)0x3fcb980c;
    uint8_t *active = (uint8_t *)0x3fcb937d;
    if (*paused || !*active || !port[0])
        return;
    int *used = (int *)0x3fcb9810;
    Binding *bindings = (Binding *)0x3fcb9814;
    void *stream = 0;
    for (int i = 0; i < *used; ++i) {
        if (bindings[i].owner == owner) {
            stream = bindings[i].stream;
            if (stream)
                sub_42030804(stream);
            break;
        }
    }
    uint8_t **in = (uint8_t **)(owner + 4);
    uint8_t **out = (uint8_t **)(owner + 8);
    if (*in && *out)
        out_unregister(port, (*out)[2]);
    pick_interrupt_endpoints(port, number, alternate, in, out);
    owner[28] = owner[96] = 0;
    ((uint8_t *)0x3fcb970c)[number] = alternate;
    vendor_rebuild_hid_remainder(port, number, alternate, *in, *in ? *out : 0);
    if (*paused || !*active || !port[0])
        return;
    if (*in && *out)
        out_register(port, *out);
    uint8_t *ep = *in;
    unsigned packet = ep ? (ep[4] | ep[5] << 8) & 2047 : 0;
    if (!packet || packet > 64) {
        if (stream)
            leaf_4203197c_publish_and_clear(stream, ep);
        return;
    }
    uint16_t report_size = ((uint16_t *)0x3fcb950c)[number];
    if (stream)
        host_configure_stream(stream, ep, report_size);
    else if (*used >= 6 || !(stream = hid_initialize_endpoint(owner, report_size)))
        return;
    module_420307cc_apply_hid_enable(stream, enable ? *(volatile uint8_t *)0x3fcb49a2 ^ 1 : 0);
}
