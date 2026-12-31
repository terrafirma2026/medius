/* HID command acknowledgements, report snapshots and descriptor-limit diagnostics. */
#include <stdint.h>
#define B(a) (*(volatile uint8_t *)(a))
#define H(a) (*(volatile uint16_t *)(a))
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define TAG ((const char *)0x3c0522b9)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned native_4039df60(void);
extern void native_4039de48(unsigned, const char *, const char *, ...);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void rom_memcpy(void *, const void *, unsigned);
extern void sub_403a6c64(uint8_t *, void *, unsigned);
extern void take_clone_mutex(void);
extern void sub_4204032c(void);
extern void sub_4037835c(void);

/* 0x420465ec. Clear matching tickets and wake a synchronous waiter once. */
void device_receive_hid_reply(const uint8_t *reply, uint16_t bytes)
{
    if (bytes < 2)
        return;
    unsigned sequence = reply[0], status = reply[1];
    void *lock = (void *)0x3fcb84c4;
    xPortEnterCriticalTimeout(lock, ~0u);
    unsigned matched = 0;
    uint8_t *tickets = (uint8_t *)0x3fcc95a6;
    for (unsigned i = 0; i < 4; ++i)
        if (tickets[i] && tickets[i + 5] == sequence) {
            matched = tickets[i];
            tickets[i] = 0;
        }
    vPortExitCritical(lock);
    if (matched == 1 && status) {
        ++*(volatile unsigned *)0x3fcc95b0;
        const char *reason = (const char *)(status == 253 ? 0x3c052956u : 0x3c05295eu);
        native_4039de48(2, TAG, (const char *)0x3c052992, native_4039df60(), TAG, sequence, reason);
    }
    lock = (void *)0x3fcb8490;
    xPortEnterCriticalTimeout(lock, ~0u);
    uint16_t *pending = (uint16_t *)0x3fcd1c8c;
    const uint8_t *sent = (const uint8_t *)0x3fcd08e8;
    for (unsigned i = 1; i < 16; ++i)
        if ((*pending & (1u << i)) && (uint8_t)(reply[0] - sent[i]) < 128)
            *pending &= ~(1u << i);
    vPortExitCritical(lock);
    if (B(0x3fcc92e6) && reply[0] == B(0x3fcc92e5)) {
        B(0x3fcc92e4) = reply[1];
        B(0x3fcc92e6) = 0;
        if (B(0x3fcc9a4b)) {
            void *queue = *(void **)0x3fcc9a4c;
            if (queue) {
                B(0x3fcc9a4b) = 0;
                xQueueGenericSend(queue, 0, 0, 0);
            }
        }
    }
}

/* 0x4204cbd8. Accept an omitted report ID and strip transient button bits. */
void device_receive_get_report_reply(uint8_t status, const uint8_t *data, uint16_t bytes)
{
    struct { uint8_t report[64]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (status) {
        if (status != 255) {
            B(0x3fccdc8b) = 1;
            H(0x3fccdc88) = H(0x3fccdc9a);
            H(0x3fccdc86) = H(0x3fccdc98);
            B(0x3fccdc8a) = 1;
        }
    } else if (*(uint8_t *)0x3fcb766c == 1 && data) {
        input_state_lock();
        uint8_t *ctx = (uint8_t *)0x3fcb7668;
        if (ctx[4] && !B(0x3fcb7a31)) {
            uint8_t *map = *(uint8_t **)(ctx + 8);
            unsigned length = *(uint16_t *)(ctx + 6);
            if (map && length >= 1 && length <= 64) {
                unsigned id = map[4];
                int prefix = id && bytes == length - 1;
                if (prefix || (bytes == length && (!id || data[0] == id))) {
                    if (prefix)
                        frame.report[0] = id;
                    rom_memcpy(frame.report + prefix, data, bytes);
                    sub_403a6c64(map, frame.report, length);
                    for (unsigned i = 0; i < map[202]; ++i) {
                        unsigned bit = (uint16_t)(*(uint16_t *)(map + 200) + i);
                        if (bit / 8 < length)
                            frame.report[bit / 8] &= ~(1u << (bit % 8));
                    }
                    rom_memcpy((void *)0x3fcb79f0, frame.report, length);
                    B(0x3fcb7a30) = 1;
                    B(0x3fcb7a31) = 1;
                }
            }
        }
        input_state_unlock();
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4204d948. Select the diagnostic for the rejected descriptor category. */
void device_receive_clone_limit(const uint8_t *data, uint16_t bytes)
{
    if (bytes < 7)
        return;
    take_clone_mutex();
    if (!B(0x3fcc9a58))
        sub_4204032c();
    sub_4037835c();
    unsigned limit = data[1] | (data[2] << 8);
    unsigned first = data[3] | (data[4] << 8);
    unsigned second = data[5] | (data[6] << 8);
    const char *format = (const char *)(data[0] == 1 ? 0x3c052f89u :
                         data[0] == 2 ? 0x3c052fe6u : data[0] == 4 ? 0x3c05303du : 0x3c0530aau);
    native_4039de48(1, TAG, format, native_4039df60(), TAG, first, second, limit);
}
