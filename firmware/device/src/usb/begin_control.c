/* Setup interrupt. A local response or a direct link send may precede the
 * queued event. Both paths use the generation assigned under the slot lock. */
#include <stdint.h>
#include <string.h>
#define BYTE(p) (*(volatile uint8_t *)(p))
#define HALF(p) (*(uint16_t *)(p))
#define WORD(p) (*(volatile unsigned *)(p))
#define LOCK ((void *)0x3fcb7590)
#define BUFFER(ep) (((uint8_t **)0x3fcb7598)[ep])
#define GUARD WORD(0x3fcc68c8)
#define MAPPINGS (BYTE(0x3fccdc52) | BYTE(0x3fcca828))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void sub_40378c64(unsigned), sub_4037aabc(int);
extern int usb_device_read(uint8_t, uint8_t, uint8_t *, uint32_t);
extern unsigned dwc2_test_endpoint_mask(uint8_t, uint8_t), sub_40378318(void);
extern int leaf_4038813c_check_pair_fields(const void *), leaf_403881b0_free_slots(void *);
extern int sub_40379ce4(const void *, uint32_t), sub_403791f8(void);
extern unsigned sub_40378ad8(uint8_t *);
extern void *xQueueGetMutexHolderFromISR(void *);
extern int link_try_direct_frame(uint8_t, const void *, uint16_t);
extern int device_queue_slot_event(const uint8_t *, int);
extern void sub_4037a5e4(unsigned, unsigned, unsigned, int);

static inline __attribute__((always_inline)) unsigned local_reply(uint8_t *s,
                                            const uint8_t *request, uint8_t *event)
{
    if (!s[20] || !HALF(s + 18) || !leaf_4038813c_check_pair_fields(request) ||
        MAPPINGS || BYTE(0x3fcd01f4) || sub_40378318()) return 255;
    int value = sub_40379ce4(request, WORD(s + 24));
    if (value == 256) {
        HALF(s + 54) = HALF(s + 102) = 0x101;
        s[113] = 1;
        event[4] |= 96;
    } else {
        unsigned maximum = HALF(s + 2);
        if (value == -1 || !maximum || maximum > 64 || leaf_403881b0_free_slots(s) < 1)
            return 255;
        unsigned pos = (s[92] + s[93]) % 13;
        HALF(s + 54) = 0x101;
        HALF(s + 102) = 1;
        s[113] = 1;
        BUFFER(0)[pos * maximum] = value;
        s[66 + pos] = s[79 + pos] = 1;
        ++s[93];
        event[4] |= 64;
        event[8] = value;
    }
    return sub_40378ad8(s);
}

static inline __attribute__((always_inline)) int needs_worker(const uint8_t *p)
{
    if (leaf_4038813c_check_pair_fields(p)) return 1;
    if (p[0] == 161 && p[1] == 1 && p[3] == 1 && p[4] == BYTE(0x3fcb8556) &&
        !p[5] && BYTE(0x3fcb854e)) return 1;
    if (p[0] == 33 && p[1] == 9 && (p[3] == 2 || p[3] == 3) &&
        p[4] == BYTE(0x3fcb8556) && !p[5] && BYTE(0x3fcb8557)) return 1;
    if (BYTE(0x3fccc474) && p[0] == 33 && p[1] == 9 && p[3] == 2 && !p[5])
        return (WORD(0x3fccc454 + (p[4] >> 5) * 4) >> (p[4] & 31)) & 1;
    return 0;
}

static inline __attribute__((always_inline)) int direct_setup(uint8_t *s, uint8_t *packet)
{
    if (!BYTE(0x3fcc9a58) || BYTE(0x3fcd01f4) || BYTE(0x3fcc9a49) ||
        BYTE(0x3fcc9084) || !WORD(0x3fcc8c54) || WORD(0x3fcc9080) || s[7] ||
        MAPPINGS || (!s[0] && needs_worker(s + 9)) || sub_403791f8()) return 0;
    unsigned sent = WORD(0x3fcd0ad4);
    unsigned received = WORD(0x3fcd0ad0);
    __asm__ volatile ("memw" ::: "memory");
    if (sent != received) return 0;
    unsigned generation = WORD(0x3fcd0290);
    if (generation != WORD(0x3fcd0294) || WORD(0x3fcd0294) != WORD(s + 24)) return 0;
    void *mutex = *(void **)0x3fcd028c;
    if (mutex && xQueueGetMutexHolderFromISR(mutex)) return 0;
    memset(packet + 2, 0, 8);
    packet[0] = s[0];
    packet[1] = BYTE(s + 6);
    memcpy(packet + 2, s + 9, 8);
    if (!link_try_direct_frame(69, packet, 10)) return 0;
    unsigned current = BYTE(s + 6);
    s[7] = 1;
    s[8] = current;
    return 1;
}

/* 0x4037acd8. */
void sub_4037acd8(unsigned index, const uint8_t *request, unsigned source)
{
    struct { uint8_t event[70], packet[10]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (index >= 7) goto done;
    uint8_t *s = (uint8_t *)0x3fcc8c58 + 152 * index;
    uint8_t *event = frame.event;
    memset(event, 0, 70);
    event[1] = index;
    xPortEnterCriticalTimeout(LOCK, -1);
    unsigned active = BYTE(s + 5), old = BYTE(s + 6);
    event[7] = active ? 2 : s[121];
    if (index && (s[94] || (BYTE(s + 5) == 2 && (!s[20] || !HALF(s + 18)) &&
                            (WORD(0x60080900 + 32 * index) >> 31))))
        sub_40378c64(index);
    memcpy(s + 9, request, 8);
    HALF(s + 18) = request[6] | (request[7] << 8);
    s[20] = request[0] >> 7;
    BYTE(s + 6) = old + 1;
    BYTE(s + 5) = 1;
    WORD(s + 24) = WORD(0x3fcd0294);
    uint64_t now = esp_timer_get_time();
    WORD(s + 32) = now;
    s[46] = 255;
    s[102] = s[45] = 0;
    HALF(s + 54) = 0;
    s[101] = source;
    s[96] = s[100] = s[99] = s[112] = s[104] = 0;
    WORD(s + 36) = now >> 32;
    BYTE(s + 44) = 1;
    WORD(s + 92) = 0;
    HALF(s + 106) = 0;
    WORD(s + 108) = 0;
    if (!s[20] && HALF(s + 18)) {
        WORD(0x60080908 + 32 * index) = 1u << 13;
        unsigned ep = s[0], length = HALF(s + 18);
        s[111] = 1;
        if (length > HALF(s + 2)) length = HALF(s + 2);
        usb_device_read(0, ep, BUFFER(ep) + 832, length < 64 ? length : 64);
    }
    int arm_status = HALF(s + 18) && s[20] && (!index || !dwc2_test_endpoint_mask(0, index));
    s[113] = 0;
    if ((request[0] >> 5) == 1 && (request[1] == 10 || request[1] == 11))
        __atomic_fetch_add((unsigned *)0x3fcc95bc, 1, __ATOMIC_RELAXED);
    unsigned retry = 0, credit = 255;
    if (!index) {
        retry = BYTE(0x3fcc8881);
        if (retry) BYTE(0x3fcc8881) = 0;
        credit = local_reply(s, request, event);
    }
    event[2] = BYTE(s + 6);
    event[6] = old;
    if (!s[113] && !retry && direct_setup(s, frame.packet)) event[4] = 1;
    if (arm_status) {
        s[111] = 1;
        usb_device_read(0, index, BUFFER(index) + 832, 0);
    }
    vPortExitCritical(LOCK);
    if (retry) sub_4037aabc(1);
    device_queue_slot_event(event, 1);
    if (credit != 255) sub_4037a5e4(index, event[2], credit, 1);
done:
    if (frame.cookie != GUARD) __stack_chk_fail();
}
