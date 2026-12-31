#include <stdint.h>
#include <stdbool.h>

typedef void (*Callback)(unsigned, unsigned, unsigned);
typedef struct { uint8_t address; Callback handler; } Endpoint;
extern void sub_403a168c(unsigned, unsigned, unsigned);
extern void sub_42043a94(void *, uint8_t, uintptr_t);
extern void sub_42043a34(unsigned, unsigned, unsigned);
extern void sub_4037a7b0(unsigned, unsigned, unsigned);
extern void sub_4037a644(unsigned, unsigned, unsigned);
extern void usbd_add_endpoint(uint8_t, const volatile Endpoint *);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_40378ca0(uint8_t *, uint8_t *, unsigned);
extern int device_queue_slot_event(const uint8_t *, int);
extern bool leaf_40388164_bit_in_set(const uint32_t *, unsigned);
extern void *heap_caps_malloc(unsigned, unsigned);
extern unsigned esp_log_timestamp(void);
extern void esp_log(unsigned, const char *, const char *, ...);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define LOCK ((void *)0x3fcb7590)
#define TAG ((const char *)0x3c0522b9)
#define SLOT(n) ((uint8_t *)0x3fcc8c58 + 152 * (n))

static void register_endpoint(Endpoint *ep, unsigned id, Callback callback)
{
    ep->address = id;
    ep->handler = callback;
    usbd_add_endpoint(0, ep);
}

static unsigned packet_size(unsigned n)
{
    return n > 64 ? 64 : n ? n : 8;
}

/* 0x4204099c. Cancel stale slots, then register both directions of each pipe. */
void device_configure_control_relay(const uint32_t *changed)
{
    volatile uint32_t saved = GUARD;
    for (int i = 0; i < *(int *)0x3fcd0ce4 && i < 6; ++i) {
        unsigned address = ((uint8_t *)0x3fcd0cba)[i];
        if (address)
            register_endpoint((Endpoint *)0x3fcd0bb8 + i, address, sub_403a168c);
    }
    for (int i = 0; i < *(int *)0x3fcd0ba0 && i < 6; ++i)
        register_endpoint((Endpoint *)0x3fcd0b6c + i, ((uint8_t *)0x3fcd0bb0)[i], (Callback)sub_42043a94);
    uint8_t *cfg = (uint8_t *)0x3fcd0040;
    for (int i = 0; i < *(int *)(cfg + 120) && i < 12; ++i) {
        unsigned address = cfg[10 * i];
        register_endpoint((Endpoint *)0x3fccff40 + i, address, address & 128 ? sub_403a168c : sub_42043a34);
    }
    *(uint16_t *)(SLOT(0) + 2) = packet_size(*(uint8_t *)0x3fcd1964);
    void **buffers = (void **)0x3fcb7598;
    uint16_t *sizes = (uint16_t *)(cfg + 130);
    for (unsigned ep = 1; ep <= 6; ++ep) {
        if (!buffers[ep])
            continue;
        uint8_t *slot = SLOT(ep);
        int i = 0;
        while (i < *(int *)(cfg + 148) && ep != cfg[124 + i])
            ++i;
        if (i < *(int *)(cfg + 148) && i < 6 && changed &&
            *(uint16_t *)(slot + 2) == packet_size(sizes[i]) &&
            !leaf_40388164_bit_in_set(changed, slot[4]) &&
            !leaf_40388164_bit_in_set(changed, cfg[142 + i]))
            continue;
        uint8_t event[70];
        xPortEnterCriticalTimeout(LOCK, ~0u);
        int queued = sub_40378ca0(slot, event, 1);
        vPortExitCritical(LOCK);
        if (queued)
            device_queue_slot_event(event, 0);
    }
    for (int i = 0; i < *(int *)(cfg + 148) && i < 6; ++i) {
        unsigned ep = cfg[124 + i];
        if (ep >= 7)
            continue;
        if (!buffers[ep]) {
            buffers[ep] = heap_caps_malloc(0x42c, 0x804);
            if (!buffers[ep]) {
                esp_log(1, TAG, (const char *)0x3c052399, esp_log_timestamp(), TAG, ep);
                continue;
            }
        }
        xPortEnterCriticalTimeout(LOCK, ~0u);
        *(uint16_t *)(SLOT(ep) + 2) = packet_size(sizes[i]);
        SLOT(ep)[4] = cfg[142 + i];
        vPortExitCritical(LOCK);
        Endpoint *pair = (Endpoint *)0x3fcc99e8 + 2 * i;
        register_endpoint(pair, ep, sub_4037a7b0);
        register_endpoint(pair + 1, ep | 128, sub_4037a644);
        unsigned stamp = esp_log_timestamp();
        esp_log(3, TAG, (const char *)0x3c0523e3, stamp, TAG, cfg[124 + i], sizes[i]);
    }
    if (saved != GUARD)
        __stack_chk_fail();
}
