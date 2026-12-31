#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4038fb60(unsigned);
extern unsigned uxQueueMessagesWaitingFromISR(void *);
extern uint8_t host_phase_gate_open(void);
extern int sub_40377928(unsigned, uint32_t, unsigned, unsigned, const void *, unsigned, int *);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int xQueueGenericSendFromISR(void *, const void *, int *, int);
extern void _frxt_setup_switch(void);

typedef struct {
    uint8_t endpoint, slot, sequence, flags;
    uint32_t stamp;
    uint16_t bytes, status;
    uint8_t reserved, payload[64];
} InputEvent;
_Static_assert(sizeof(InputEvent) == 80, "input event queue width");
#define WORD(a) (*(volatile unsigned *)(a))
#define HALF(a) (*(volatile uint16_t *)(a))

/* 0x40391b48. Publish the latest input snapshot. In the interrupt
 * path try direct delivery only if it cannot overtake a queued packet. */
int sub_40391b48(const uint8_t *stream, const uint8_t *input, uint16_t bytes, uint8_t status,
                 uint8_t sequence, uint8_t flags, unsigned stamp, uint8_t isr)
{
    volatile unsigned saved = WORD(0x3fcb3174);
    InputEvent event;
    event.slot = stream[27];
    event.sequence = sequence;
    event.flags = flags;
    event.stamp = stamp;
    if (bytes) {
        unsigned last = WORD(0x3fcb4960);
        WORD(0x3fcb4960) = stamp;
        if (stamp - last < WORD(0x3fca60a8))
            WORD(0x3fca60a8) = stamp - last;
        unsigned count = (uint16_t)(HALF(0x3fcb4950) + 1);
        HALF(0x3fcb4950) = count;
        if (count > 255) {
            WORD(0x3fcb495c) = WORD(0x3fca60a8);
            WORD(0x3fca60a8) = UINT32_MAX;
            HALF(0x3fcb4950) = 0;
        }
    }
    event.endpoint = stream[30];
    event.bytes = bytes < 64 ? bytes : 64;
    event.status = status;
    memcpy(event.payload, input, event.bytes);
    if (event.bytes) {
        unsigned match = HALF(0x3fcb4958);
        if (match && event.endpoint == (uint8_t)match &&
            (!(match >> 8) || event.payload[0] == (match >> 8)))
            WORD(0x3fcb4954) = event.stamp;
        memcpy((uint8_t *)0x3fcb938c + stream[27]*64, event.payload, event.bytes);
        ((volatile uint16_t *)0x3fcb9380)[stream[27]] = event.bytes;
    }
    int wake = 0, sent = 0;
    void **queue = (void **)0x3fcbb8f0;
    if (isr) {
        if (!*(volatile uint8_t *)0x3fcbb8ea && !sub_4038fb60(event.endpoint) &&
            !uxQueueMessagesWaitingFromISR(*queue)) {
            int8_t code = (host_phase_gate_open() << 3) | (status << 1);
            sent = sub_40377928(event.endpoint, stamp, code, sequence,
                                 event.payload, event.bytes, &wake);
        }
        if (!sent)
            sent = xQueueGenericSendFromISR(*queue, &event, &wake, 0) == 1;
    } else {
        sent = xQueueGenericSend(*queue, &event, 0, 0) == 1;
    }
    if (wake)
        _frxt_setup_switch();
    if (saved != WORD(0x3fcb3174))
        __stack_chk_fail();
    return sent;
}
