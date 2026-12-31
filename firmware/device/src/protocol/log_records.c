/* Forward log records and manage the circular replay window. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define LOCK ((void *)0x3fcb8568)
#define BYTE(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile uint32_t *)(a))
#define DATA (*(uint8_t *volatile *)0x3fcd3e38)
#define SIZE WORD(0x3fcd3e3c)
#define HEAD WORD(0x3fcd3e40)
#define END WORD(0x3fcd3e4c)
#define CURSOR WORD(0x3fcd3e08)
#define OFFSET WORD(0x3fcd3e0c)
#define START WORD(0x3fcd3e1c)
#define FIRST WORD(0x3fcd3e20)
#define REPLAY BYTE(0x3fcd3e12)
#define PENDING BYTE(0x3fcd3e25)
extern int control_send_frame(unsigned, unsigned, const void *, unsigned);
extern uint64_t sub_420385ec(void);
extern unsigned control_received_frame_count(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int xQueueGenericSend(void *, const void *, unsigned, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x420383c0. Preserve the original color prefix when forwarding a log line. */
void sub_420383c0(const char *text, int length)
{
    struct { uint8_t spare[3], severity; char line[160]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    const char *label = text;
    if (*text == 27) {
        label = strchr(text, 'm');
        if (label)
            ++label;
    }
    unsigned level = 2;
    if (label) {
        switch (*label) {
        case 'V': level = 4; break;
        case 'D': level = 3; break;
        case 'W': level = 1; break;
        case 'E': level = 0; break;
        }
    }
    frame.severity = level;
    if (length >= 0) {
        if (length > 160)
            length = 160;
        memcpy(frame.line, text, length);
        control_send_frame(8, 0, &frame.severity, length + 1);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x420387ec. Skip overwritten records and read one length-prefixed message. */
unsigned sub_420387ec(uint8_t *out, unsigned *dropped)
{
    unsigned oldest = sub_420385ec();
    unsigned cursor = CURSOR;
    if ((int32_t)(cursor - oldest) < 0) {
        *dropped += WORD(0x3fcd3e48) - cursor;
        uint64_t start = sub_420385ec();
        CURSOR = start;
        OFFSET = start >> 32;
    }
    if (CURSOR == END)
        return 0;
    uint8_t *base = DATA;
    unsigned offset = OFFSET;
    unsigned length = base[offset];
    unsigned capacity = SIZE;
    unsigned pos = (offset + 1) % capacity;
    unsigned first = capacity - pos;
    if (first > length)
        first = length;
    memcpy(out, base + pos, first);
    memcpy(out + first, DATA, length - first);
    OFFSET = (OFFSET + 1 + length) % SIZE;
    ++CURSOR;
    return length;
}

/* 0x4203886c. Snapshot a stable replay interval and publish it last. */
void sub_4203886c(void)
{
    BYTE(0x3fcd3e10) = 0;
    PENDING = 0;
    unsigned missed = 0;
    if (BYTE(0x3fcd3e24)) {
        unsigned oldest = sub_420385ec();
        missed = (int32_t)(START - oldest) < 0 || !SIZE;
    }
    BYTE(0x3fcd3e11) = missed;
    CURSOR = START;
    OFFSET = FIRST;
    WORD(0x3fcd3e00) = END;
    WORD(0x3fcd3e04) = HEAD;
    REPLAY = 1;
}

/* 0x420388d0. Mark the recording start or request a deferred replay. */
void sub_420388d0(unsigned finish, unsigned track_loss)
{
    struct { uint8_t spare[3], event; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    unsigned notify = PENDING;
    if (!(uint8_t)finish) {
        if (!notify) {
            if (control_received_frame_count() == WORD(0x3fcd3e30)) {
                START = WORD(0x3fcd3e28);
                FIRST = WORD(0x3fcd3e2c);
            } else {
                unsigned pos = HEAD;
                START = END;
                FIRST = pos;
            }
        }
        BYTE(0x3fcd3e24) = track_loss;
        WORD(0x3fcd3e18) = HEAD;
        WORD(0x3fcd3e14) = END;
        PENDING = 1;
        BYTE(0x3fcd3e34) = 1;
        notify = 0;
    } else if (notify) {
        if (REPLAY) {
            BYTE(0x3fcd3e10) = 1;
            notify = 0;
        } else {
            sub_4203886c();
        }
    }
    vPortExitCritical(LOCK);
    frame.event = 3;
    if (notify) {
        void *queue = *(void **)0x3fcd3e68;
        if (queue)
            xQueueGenericSend(queue, &frame.event, 0, 0);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
extern int64_t esp_timer_get_time(void);
extern unsigned control_tx_budget_bytes(void);
extern void vTaskDelay(unsigned);
extern void device_format_log(unsigned, const char *, const char *);
extern int snprintf(char *, unsigned, const char *, ...);

/* 0x420389a4. Bound the replay pass to 50 ms including link backpressure. */
void device_forward_log(void)
{
    struct { char warning[48]; uint8_t message[255]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 50000);
    while (REPLAY) {
        if (control_tx_budget_bytes() <= 0x351) {
            if (esp_timer_get_time() >= deadline)
                break;
            vTaskDelay(1);
            continue;
        }
        unsigned lost = 0;
        xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        unsigned banner = BYTE(0x3fcd3e11);
        BYTE(0x3fcd3e11) = 0;
        uint64_t oldest = sub_420385ec();
        unsigned checkpoint = WORD(0x3fcd3e14);
        unsigned cursor = CURSOR;
        if ((int32_t)(cursor - checkpoint) < 0 && (int32_t)(cursor - (unsigned)oldest) < 0) {
            if ((int32_t)((unsigned)oldest - checkpoint) < 0) {
                lost = (unsigned)oldest - cursor;
                CURSOR = oldest;
                OFFSET = oldest >> 32;
                cursor = oldest;
            } else {
                lost = checkpoint - cursor;
                CURSOR = cursor = checkpoint;
                OFFSET = WORD(0x3fcd3e18);
            }
        }
        if ((int32_t)(cursor - checkpoint) >= 0 &&
            (int32_t)(cursor - WORD(0x3fcd3e00)) < 0) {
            CURSOR = WORD(0x3fcd3e00);
            OFFSET = WORD(0x3fcd3e04);
        }
        unsigned length = sub_420387ec(frame.message, &lost);
        if (!length) {
            if (BYTE(0x3fcd3e10))
                sub_4203886c();
            else
                REPLAY = 0;
        }
        vPortExitCritical(LOCK);
        if (banner) {
            device_format_log('I', (const char *)0x3fcc622e, (const char *)0x3fcd3cc0);
            if (BYTE(0x3fcd3c1c))
                device_format_log('I', (const char *)0x3fcc626e, (const char *)0x3fcd3c1c);
        }
        if (lost) {
            snprintf(frame.warning, 48, (const char *)0x3c053340, lost);
            device_format_log('W', (const char *)0x3c053353, frame.warning);
        }
        if (length)
            sub_420383c0((const char *)frame.message, length);
        if (esp_timer_get_time() >= deadline)
            break;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
