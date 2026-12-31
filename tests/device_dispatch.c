/* Linux host test. Simulated memory and callbacks only. */
#define _GNU_SOURCE
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include <sys/mman.h>
#include "../firmware/device/src/hid/group_state.c"
#include "../firmware/device/src/hid/state_query.c"
#include "../firmware/device/src/hid/dispatch.c"
#include "../firmware/device/src/hid/item_lookup.c"
#include "../firmware/device/src/usb/ep0_pending.c"

struct ep0_transfer_words ep0_transfer_state;
static unsigned calls;
static uint32_t args[4], response;

void sub_4038c8d0(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    ++calls;
    args[0] = a;
    args[1] = b;
    args[2] = c;
    args[3] = d;
}

int sub_403a430c(uint32_t a, uint32_t b, uint32_t c)
{
    ++calls;
    assert(a == UINT32_MAX && b == 0 && c == 0x80000000u);
    return -37;
}

uint32_t get_42012ca0(void)
{
    ++calls;
    return response;
}

static void test_dispatch(void)
{
    for (unsigned i = 0; i < 32; ++i) {
        uint32_t value = UINT32_C(1) << i;
        const uint32_t config[] = {value, ~value, 0, UINT32_MAX};
        calls = 0;
        forward_config_value(config, value + 1);
        assert(calls == 1 && args[0] == value && args[1] == value + 1);
        assert(args[2] == 0 && args[3] == UINT32_MAX);
    }
    for (unsigned a = 0; a <= 255; ++a) {
        for (unsigned b = 0; b <= 255; ++b) {
            *(uint8_t *)0x3fccc658 = a;
            *(uint8_t *)0x3fcccc60 = b;
            calls = 0;
            int result = dispatch_if_enabled(UINT32_MAX, 0, 0x80000000u);
            assert(result == ((a || b) ? -37 : 0));
            assert(calls == (unsigned)(a || b));

            *(uint8_t *)0x3fcc930b = a;
            *(uint8_t *)0x3fcc90a1 = b;
            for (unsigned low = 0; low < 2; ++low) {
                response = UINT32_MAX - low;
                calls = 0;
                assert(device_override_or_state() == (unsigned)(a || (b && !low)));
                assert(calls == (unsigned)(!a && b));
            }
        }
    }
}

static void test_groups(void)
{
    uint32_t *state = (uint32_t *)0x3fcb7670;
    for (unsigned mask = 0; mask < 1024; ++mask) {
        for (unsigned i = 0; i < 8; ++i)
            state[i + 1] = (mask >> i & 1) ? 0x80000000u : 0;
        *(uint8_t *)0x3fcb7728 = (mask & 256) ? 255 : 0;
        *(uint32_t *)0x3fccbafc = (mask & 512) ? 0x10000 : 0;
        bool expected = (mask & 0xf0) || (!(mask & 512) && (mask & 0x10f));
        assert(device_group_active() == expected);
    }
}

static void test_lookup(void)
{
    struct device_items items;
    memset(&items, 0xff, sizeof items);
    for (unsigned i = 0; i < 12; ++i)
        items.list[i].key = i == 10 ? 0 : i * 23;
    for (items.count = -1; items.count <= 12; ++items.count) {
        for (unsigned key = 0; key <= 256; ++key) {
            int expected = -1;
            for (int i = items.count - 1; i >= 0; --i)
                if (items.list[i].key == key)
                    expected = i;
            assert(find_device_item(&items, key) == expected);
        }
        assert(find_device_item(&items, UINT32_MAX) == -1);
    }
}

static void test_pending(void)
{
    /* Capture the exact bus write. RAM does not simulate the peripheral's
     * write-one-to-clear side effect. */
    volatile uint32_t *pending = (volatile uint32_t *)0x60080b08;
    for (unsigned bits = 0; bits <= UINT16_MAX; ++bits) {
        uint32_t incoming = 0xffff0000u | bits;
        *pending = incoming;
        memset(&ep0_transfer_state, 0xa5, sizeof ep0_transfer_state);
        bool ack = (bits & (1u << 4)) || (bits & (1u << 13));
        assert(ep0_acknowledge_out() == ack);
        assert(*pending == (ack ? 0x2010 : incoming));
        assert(ep0_transfer_state.reserved[25] == 0xa5a5a5a5);
        assert(ep0_transfer_state.first == (ack ? 0 : 0xa5a5a5a5));
        assert(ep0_transfer_state.second == (ack ? 0 : 0xa5a5a5a5));
    }
}

int main(void)
{
    int options = MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE;
    void *ram = (void *)0x3fcb0000, *usb = (void *)0x60080000;
    assert(mmap(ram, 131072, PROT_READ | PROT_WRITE, options, -1, 0) == ram);
    assert(mmap(usb, 65536, PROT_READ | PROT_WRITE, options, -1, 0) == usb);
    test_dispatch();
    test_groups();
    test_lookup();
    test_pending();
    puts("PASS 32 value forwards, 65536 dispatch pairs, 131072 gated queries, "
         "1024 group states, 3612 item lookups and 65536 interrupt masks");
    return 0;
}
