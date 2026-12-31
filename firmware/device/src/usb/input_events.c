/* Device reports, endpoint bookkeeping and control queue completion. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb8490)
#define CONTROL_LOCK ((void *)0x3fcb849c)
#define BYTE(addr) (*(volatile uint8_t *)(addr))
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void vPortYieldFromISR(void);
extern int64_t esp_timer_get_time(void);
extern int find_report_by_id(unsigned);
extern int sub_403771fc(unsigned);
extern void sub_40377614(int, unsigned);
extern void sub_40377fb0(unsigned, const uint8_t *, unsigned, unsigned);
extern void ep0_advance_generation(void);
extern void ep0_kick_deferred_setup(void);
extern void vTaskGenericNotifyGiveFromISR(void *, unsigned, int *);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x403775a8. Include aliases that resolve to the same report or pipe. */
int device_endpoint_marked(unsigned endpoint)
{
    const uint8_t *marks = (const uint8_t *)0x3fcc92fa;
    if (marks[endpoint & 15])
        return 1;
    int report = find_report_by_id(endpoint);
    int slot = report == -1 ? sub_403771fc(endpoint) : -1;
    for (unsigned ep = 1; ep < 16; ++ep) {
        if (!marks[ep])
            continue;
        if (report != -1 && ((volatile int8_t *)0x3fcb84b4)[ep] == report)
            return 1;
        if (slot != -1 && ((int8_t *)0x3fcb84e8)[ep] == slot)
            return 1;
    }
    return 0;
}

/* 0x4037798c. Check the packet header before consulting the live bus state. */
int device_report_admissible(const uint8_t *header, unsigned length)
{
    if (length < 6 || (header[5] & 4))
        return 0;
    return !BYTE(0x3fcd01f4) && BYTE(0x3fcc9a58) && !BYTE(0x3fcc9a61) &&
           !BYTE(0x3fcd027a) && !BYTE(0x3fcd00e5) && !(BYTE(0x3fcd00e3) & 1);
}

/* 0x40377f68. Wait at most one millisecond for outstanding endpoint work. */
void device_wait_for_idle(void)
{
    int64_t start = esp_timer_get_time();
    while (BYTE(0x3fcd00e2) || BYTE(0x3fcd00e1)) {
        if ((int64_t)((uint64_t)esp_timer_get_time() - start) >= 1000)
            return;
    }
}

/* 0x4037828c. Dispatch a report or refresh endpoint status and timing. */
void device_note_endpoint_event(unsigned kind, unsigned sequence,
                                const uint8_t *data, unsigned length)
{
    kind = (uint8_t)kind;
    length = (uint16_t)length;
    if (length < (kind == 16 ? 6U : 8U))
        return;
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    if (kind == 16) {
        sub_40377fb0((uint8_t)sequence, data, length, 1);
    } else {
        unsigned ep = data[0] & 15;
        int slot = sub_403771fc(data[0]);
        unsigned value = data[5];
        ((uint8_t *)0x3fcc953a)[ep] = value;
        *(uint16_t *)0x3fcc9538 |= 1U << ep;
        if (slot != -1)
            sub_40377614(slot, value);
        uint8_t *counter = (uint8_t *)0x3fcc9518 + ep;
        if (*counter != 255)
            ++*counter;
        ((int64_t *)0x3fcc9498)[ep] = esp_timer_get_time();
    }
    vPortExitCritical(LOCK);
}

typedef struct {
    uint8_t *data;
    uint16_t stride, capacity, write, used;
} ReportRing;

/* 0x403784a8. Report overflow only if overwrite was requested and used. */
int device_push_report(ReportRing *ring, const void *data, unsigned length,
                       int overwrite, uint8_t *lost)
{
    if (!ring->data || length > ring->stride)
        return 0;
    if (ring->used == ring->capacity) {
        if (!overwrite)
            return 0;
        --ring->used;
        if (lost)
            *lost = 1;
    }
    unsigned index = ring->write;
    memcpy(ring->data + index * ring->stride, data, length);
    ring->write = (index + 1) % ring->capacity;
    ++ring->used;
    return 1;
}

/* 0x4037947c. Ignore stale completions and wake deferred SETUP once drained. */
void device_finish_control_event(int retain_head, unsigned generation)
{
    int drained = 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(CONTROL_LOCK, UINT32_MAX);
    if (BYTE(0x3fcd0238) && *(volatile uint32_t *)0x3fcd0294 == generation) {
        if (!retain_head)
            BYTE(0x3fcd0239) = (BYTE(0x3fcd0239) + 1) & 7;
        unsigned count = (uint8_t)(BYTE(0x3fcd0238) - 1);
        BYTE(0x3fcd0238) = count;
        drained = !count;
    }
    xPortInIsrContext();
    vPortExitCritical(CONTROL_LOCK);
    ep0_advance_generation();
    if (drained)
        ep0_kick_deferred_setup();
}

/* 0x40386e64. Signal the receive worker, yielding only for a higher priority task. */
void device_signal_receiver_from_isr(void)
{
    struct { int wake; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    void *worker = *(void **)0x3fcd62b8;
    BYTE(0x3fcd5a7c) = 1;
    if (worker) {
        frame.wake = 0;
        vTaskGenericNotifyGiveFromISR(worker, 0, &frame.wake);
        if (frame.wake)
            vPortYieldFromISR();
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
