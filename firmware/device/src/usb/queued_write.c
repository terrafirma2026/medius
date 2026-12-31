#include <stdint.h>
#include <string.h>
extern int64_t esp_timer_get_time(void);
extern int usb_device_write(unsigned, unsigned, const void *, unsigned);
extern int usb_device_set_stall(unsigned, unsigned);

/* 0x403a16d4. A failed submission leaves the packet at the queue head. */
void sub_403a16d4(unsigned ep)
{
    uint8_t *ctx = (uint8_t *)0x3fcd1c90 + 1056 * ep;
    volatile uint8_t *flags = ctx;
    if (flags[78] || flags[76] || flags[80])
        return;
    int64_t *deadline = (int64_t *)(ctx + 24);
    if (*deadline) {
        if (esp_timer_get_time() < *deadline)
            return;
        *deadline = 0;
    }
    if (flags[0x269]) {
        unsigned index = flags[0x268] & 7;
        uint8_t *entry = ctx + 88 + 66 * index;
        unsigned size = entry[64] < 64 ? entry[64] : 64;
        uint8_t *packet = (uint8_t *)0x3fcbd0f4 + 64 * ep;
        memcpy(packet, entry, size);
        ctx[68] = size;
        ctx[74] = entry[65];
        flags[76] = 1;
        *(volatile int64_t *)ctx = esp_timer_get_time();
        ctx[81] = 0;
        if (usb_device_write(0, ctx[60], packet, size) < 0) {
            flags[76] = 0;
            return;
        }
        flags[0x268] = (index + 1) & 7;
        --flags[0x269];
    } else if (flags[79]) {
        flags[79] = 0;
        flags[78] = 1;
        usb_device_set_stall(0, ctx[60]);
    }
}
