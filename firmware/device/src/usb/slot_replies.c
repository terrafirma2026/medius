#include <stdint.h>
#include <string.h>
#define SLOT(index) ((uint8_t *)0x3fcc8c58 + (index) * 152)
#define BUFFER(index) (((uint8_t **)0x3fcb7598)[index])
#define LOCK ((void *)0x3fcb7590)
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define V8(p) (*(volatile uint8_t *)(p))
#define H16(p) (*(uint16_t *)(p))

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int leaf_403881b0_free_slots(const uint8_t *);
extern void sub_403785c0(uint8_t *, const void *, unsigned);
extern unsigned sub_40378ad8(uint8_t *);
extern void sub_4037a5e4(unsigned, unsigned, unsigned, int);
extern int device_queue_slot_event(const uint8_t *, int);
extern uint64_t esp_timer_get_time(void);
extern int sub_420475c0(uint8_t *);
extern void sub_4037aabc(int);

/* 0x4037f938. Accept the expected sequence only once. Special
 * request modes deliver their payload in an event instead of the packet ring. */
void device_receive_slot_49(const uint8_t *packet, uint16_t length)
{
    volatile uint32_t saved = GUARD;
    if (length < 4 || length > 68 || packet[0] > 6)
        goto done;
    unsigned index = packet[0];
    unsigned size = length - 4;
    uint8_t event[70];
    memset(event + 5, 0, 65);
    event[0] = 5;
    event[1] = index;
    event[2] = packet[1];
    event[3] = size;
    event[4] = packet[3];
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    uint8_t *slot = SLOT(index);
    unsigned status = 255;
    int post = 0;
    if (V8(slot + 5) == 1 && V8(slot + 6) == packet[1] && slot[100] == packet[2]) {
        unsigned width = H16(slot + 2);
        if (width <= 64 && size <= width) {
            ++slot[100];
            if (slot[46] == 7 || slot[46] == 8 || slot[46] == 254) {
                post = 1;
                memcpy(event + 6, packet + 4, size);
            } else if (leaf_403881b0_free_slots(slot) > 0) {
                unsigned pos = (slot[92] + slot[93]) % 13;
                memcpy(BUFFER(slot[0]) + pos * width, packet + 4, size);
                slot[66 + pos] = size;
                slot[79 + pos] = packet[3] & 1;
                ++slot[93];
                sub_403785c0(slot, packet + 4, size);
                status = sub_40378ad8(slot);
            }
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    if (post)
        device_queue_slot_event(event, !!xPortInIsrContext());
    sub_4037a5e4(packet[0], packet[1], status, !!xPortInIsrContext());
done:
    if (saved != GUARD)
        __stack_chk_fail();
}

/* 0x4037fb90. Record the final response, then publish the slot
 * event and any setup-state change after leaving the port critical section. */
void device_receive_slot_4b(const uint8_t *packet, uint16_t length)
{
    volatile uint32_t saved = GUARD;
    if (length < 4 || packet[0] > 6)
        goto done;
    unsigned index = packet[0];
    uint8_t setup[8];
    uint32_t stamp = 0;
    unsigned status = 255;
    int wake = 0, snapshot = 0, post = 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    uint8_t *slot = SLOT(index);
    if (slot[7] && slot[8] == packet[1])
        slot[7] = 0;
    if (V8(slot + 5) == 1 && V8(slot + 6) == packet[1] && !slot[54]) {
        slot[102] = 1;
        slot[103] = packet[2];
        slot[104] = length > 68 ? 64 : length - 4;
        if (length != 4)
            memcpy(BUFFER(slot[0]) + 0x340, packet + 4, slot[104]);
        if (!(slot[101] & 128) && !slot[103] && !slot[0] && slot[46] == 255) {
            memcpy(setup, slot + 9, sizeof setup);
            stamp = *(uint32_t *)(slot + 24);
            ++V8(0x3fcc8880);
            *(uint64_t *)0x3fcc8878 = esp_timer_get_time();
            snapshot = 1;
        } else {
            if (slot[46] == 8 && !slot[103]) {
                unsigned requested = H16(slot + 18);
                unsigned available = H16(slot + 50);
                slot[54] = 1;
                slot[120] = 128;
                slot[55] = !slot[20] || !requested;
                H16(slot + 56) = 0;
                H16(slot + 58) = available < requested ? available : requested;
                post = (slot[20] & 1) && requested;
            } else if (slot[103]) {
                wake = sub_420475c0(slot);
                if (wake)
                    V8(0x3fcc8881) = 1;
            }
            if (!post)
                status = sub_40378ad8(slot);
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    if (post || snapshot) {
        uint8_t event[70];
        memset(event + 1, 0, 69);
        event[0] = 6 + snapshot;
        event[1] = packet[0];
        event[2] = packet[1];
        if (snapshot) {
            memcpy(event + 6, setup, 8);
            memcpy(event + 14, &stamp, 4);
        }
        device_queue_slot_event(event, !!xPortInIsrContext());
    }
    sub_4037a5e4(packet[0], packet[1], status, !!xPortInIsrContext());
    if (wake)
        sub_4037aabc(!!xPortInIsrContext());
done:
    if (saved != GUARD)
        __stack_chk_fail();
}
