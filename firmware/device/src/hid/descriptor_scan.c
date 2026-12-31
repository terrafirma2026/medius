#include <stdint.h>
#include <stddef.h>
#include <string.h>

#define CONFIG (*(const uint8_t **)0x3fcb84cc)
#define AVAILABLE (*(uint16_t *)0x3fcd1966)
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_403778b8(const void *, uint16_t);
extern void usb_reset_operation(unsigned, unsigned);
extern void sub_4203a3d4(void *, const void *, uint16_t);
extern unsigned leaf_4203ab38_workspace_size(const void *);
extern int sub_4038802c(const void *, unsigned);
extern int sub_4204db88(const void *, unsigned, unsigned);
extern void sub_4203cec4(void *, unsigned, unsigned, unsigned);
extern int ep0_resolve_setup_policy(const volatile uint8_t *, uint8_t *, uint8_t *, uint8_t *);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);

/* 0x4203a7c8. Both validation flags are required before sizing the workspace. */
unsigned descriptor_workspace_bytes(const void *data, uint16_t size)
{
    struct { uint8_t plan[56]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    sub_4203a3d4(frame.plan, data, size);
    unsigned bytes = 0;
    if (frame.plan[52] && frame.plan[53])
        bytes = leaf_4203ab38_workspace_size(frame.plan);
    if (frame.cookie != GUARD) __stack_chk_fail();
    return bytes;
}

/* 0x4203aae0. Consume and clear the pending eight-byte setup packet. */
unsigned take_setup_packet(void *out)
{
    void *lock = (void *)0x3fcb8500;
    void *packet = (void *)0x3fcd3554;
    uint8_t *pending = (uint8_t *)0x3fcd3550;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    unsigned ready = *pending;
    memcpy(out, packet, 8);
    memset(packet, 0, 8);
    *pending = 0;
    vPortExitCritical(lock);
    return ready;
}

/* 0x4203acc0. Resolve the policy without retaining auxiliary results. */
int setup_packet_policy(const uint8_t *setup)
{
    struct { uint8_t pad, suppress, seen, index; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    frame.index = setup[2];
    int policy = ep0_resolve_setup_policy(setup, &frame.suppress, &frame.index, &frame.seen);
    if (frame.cookie != GUARD) __stack_chk_fail();
    return policy;
}

/* 0x4203b354. Find a nonempty descriptor in the six-entry cache. */
const uint8_t *cached_descriptor(void *context, uint8_t id, uint16_t *size)
{
    (void)context;
    int count = *(int *)0x3fcd0ce4;
    const uint8_t *ids = (const uint8_t *)0x3fcd0cc0;
    const uint16_t *sizes = (const uint16_t *)0x3fcd0ccc;
    const uint16_t *offsets = (const uint16_t *)0x3fcd0cd8;
    for (int i = 0; i < count && i < 6; ++i) {
        if (ids[i] == id && sizes[i]) {
            *size = sizes[i];
            return (const uint8_t *)0x3fcbb8c8 + offsets[i];
        }
    }
    return NULL;
}

/* 0x4203b658. A negative alternate setting selects all settings.
 * The upper half of the result contains IN endpoints. */
uint32_t interface_endpoint_mask(unsigned interface_number, int alternate)
{
    const uint8_t *data = CONFIG;
    int extent = sub_403778b8(data, AVAILABLE);
    uint32_t mask = 0;
    int selected = 0;
    for (uint16_t pos = 0; pos + 1 < extent; ) {
        const uint8_t *desc = data + pos;
        int length = desc[0];
        if (length < 2 || pos + length > extent) break;
        if (desc[1] == 4 && length >= 9) {
            selected = desc[2] == interface_number && (alternate < 0 || desc[3] == alternate);
        } else if (desc[1] == 5 && length >= 7 && selected) {
            unsigned bit = (desc[2] & 15) | ((desc[2] & 128) >> 3);
            mask |= 1u << bit;
        }
        pos += length;
    }
    return mask;
}

/* 0x4203d124. Issue one reset per distinct address, skipping endpoint zero OUT. */
void reset_interface_endpoints(unsigned interface_number)
{
    uint32_t mask = interface_endpoint_mask(interface_number, -1);
    for (unsigned bit = 1; bit < 32; ++bit)
        if (mask & (1u << bit)) usb_reset_operation(8, (bit & 15) | ((bit & 16) << 3));
}

/* 0x4203cfc0. Repeated endpoints preserve the previous record marker. */
void capture_endpoint(uint8_t *record, unsigned address, unsigned attributes, unsigned size)
{
    unsigned type = attributes & 3;
    if (type >= 2 && sub_4038802c(record, address) != -1) return;
    int listed = (address & 127) && sub_4204db88(record, address, type);
    uint8_t marker = record[158];
    sub_4203cec4(record, address, attributes, size);
    if (listed) record[158] = marker;
}

/* 0x42046a30. Read bConfigurationValue only within the captured extent. */
unsigned captured_configuration_value(void)
{
    const uint8_t *data = CONFIG;
    uintptr_t offset = (uintptr_t)data - *(uintptr_t *)0x3fcb84d4;
    unsigned total = *(uint16_t *)0x3fcd1afe;
    if (offset >= total || total - offset < 6 || AVAILABLE < 6) return 0;
    return data[5];
}
