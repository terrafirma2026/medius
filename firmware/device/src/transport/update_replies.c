#include <stdint.h>
extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t app_4201564c_fetch_next_update_sequence(void);
extern void sub_42015670(unsigned, unsigned, unsigned, uint32_t, unsigned);
extern void sub_42015830(void);
#define BYTE(a) (*(uint8_t *)(a))
#define HALF(a) (*(uint16_t *)(a))
#define WORD(a) (*(uint32_t *)(a))

/* 0x42015e08. Accept a peer status snapshot or match an
 * acknowledgement to the pending command and its saved sequence number. */
void update_receive_link_reply(uint8_t type, const uint8_t *data, uint16_t size)
{
    if (type == 46 && size >= 6) {
        BYTE(0x3fcd56a5) = data[0];
        BYTE(0x3fcd56a6) = data[1];
        BYTE(0x3fcd56a7) = data[2];
        BYTE(0x3fcb858a) = data[3];
        BYTE(0x3fcb8589) = data[4];
        BYTE(0x3fcd56c1) = data[5] != 0;
        ++HALF(0x3fcd56ac);
        BYTE(0x3fcd56aa) = 1;
        return;
    }
    if (type != 41 || size < 5)
        return;
    uint8_t status = data[0];
    unsigned value = data[1] | data[2] << 8 | data[3] << 16 | (unsigned)data[4] << 24;
    WORD(0x3fcd56b8) = esp_timer_get_time();
    void *lock = (void *)0x3fcb8590;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (BYTE(0x3fcd56c0) &&
        (int32_t)(esp_timer_get_time() - WORD(0x3fcd56bc)) > 500000)
        BYTE(0x3fcd56c0) = 0;
    unsigned remaining = BYTE(0x3fcd56c0);
    if (remaining)
        --BYTE(0x3fcd56c0);
    unsigned deferred = BYTE(0x3fcd56c9);
    if (deferred)
        BYTE(0x3fcd56c9) = 0;
    unsigned pending = HALF(0x3fcb858c);
    vPortExitCritical(lock);
    if (remaining)
        return;
    if (deferred) {
        if (status) {
            xPortEnterCriticalTimeout(lock, UINT32_MAX);
            BYTE(0x3fcd56c8) = status;
            WORD(0x3fcd56c4) = value;
            vPortExitCritical(lock);
        }
        return;
    }
    unsigned expected = pending >> 8;
    if (expected == 255)
        return;
    unsigned command = size > 5 && data[5] < 5 ? data[5] : expected;
    int matches = command == expected;
    if (status == 3)
        BYTE(0x3fcd56c1) = 1;
    if ((status > 2 && matches) || command == 2 || command == 3)
        BYTE(0x3fcd56cb) = 0;
    unsigned sequence = command == 1 ? app_4201564c_fetch_next_update_sequence() :
                        matches ? (uint8_t)pending : BYTE(0x3fcd56b0 + command);
    sub_42015670(command, 1, status, value, sequence);
    if (command == 3 && matches)
        HALF(0x3fcb858c) = 0xff00;
    if (status > 3 || command == 3)
        sub_42015830();
}
