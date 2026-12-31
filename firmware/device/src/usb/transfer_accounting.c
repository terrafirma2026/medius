/* USB transfer accounting and queue reset. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb84a8)
#define SLOT_LOCK ((void *)0x3fcb8490)
#define TRANSFERS ((uint8_t (*)[32])0x3fcd0768)
#define REPORTS ((uint8_t (*)[76])0x3fcd02a0)
#define COUNT (*(uint8_t *)0x3fcd029c)
#define DROPPED (*(volatile uint32_t *)0x3fcd0760)
#define RESET_GATE (*(void **)0x3fcd028c)
#define GENERATION (*(volatile uint32_t *)0x3fcd0294)
#define STOPPING (*(volatile uint8_t *)0x3fcd01f4)
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int xQueueSemaphoreTake(void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, unsigned);
extern void device_service_reset_generation(unsigned);
extern unsigned leaf_40388124_select_count(const uint8_t *);
extern uint8_t *sub_40377270(unsigned);
extern void sub_403a13e0(void);
extern void sub_403a3e00(unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void vTaskGenericNotifyGiveFromISR(void *, unsigned, int *);
extern int xTaskGenericNotify(void *, unsigned, unsigned, unsigned, unsigned *);

/* 0x403a3c90. Return a transfer credit and lift backpressure below the limit. */
void sub_403a3c90(unsigned endpoint)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    uint8_t *entry = sub_40377270(endpoint);
    if (entry) {
        if (entry[11])
            --entry[11];
        ++entry[7];
        if (entry[13] && (uint8_t)(entry[6] - entry[7]) < leaf_40388124_select_count(entry + 6))
            entry[13] = 0;
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
}

/* 0x403a3ce4. Fold outstanding acknowledgements into the completion count. */
void sub_403a3ce4(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    for (unsigned i = 0; i < 12; ++i) {
        uint8_t *entry = TRANSFERS[i];
        if (!entry[0])
            continue;
        entry[7] += entry[8] - entry[9];
        entry[9] = entry[8];
        if (entry[12]) {
            entry[12] = 2;
            entry[16] = 0;
        }
        entry[17] = 0;
        entry[13] = (uint8_t)(entry[6] - entry[7]) >= 2;
        entry[14] = entry[15] = entry[11] = entry[4] = 0;
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
}

/* 0x403a3fc4. Compact outstanding reports, rebuilding the per-endpoint counts. */
void sub_403a3fc4(int drop_all)
{
    for (unsigned i = 0; i < 12; ++i)
        TRANSFERS[i][5] = 0;
    unsigned count = COUNT, kept = 0;
    for (unsigned i = 0; i < count; ++i) {
        uint8_t *report = REPORTS[i];
        uint8_t *entry = drop_all ? 0 : sub_40377270(report[8]);
        if (!entry) {
            if (!report[11])
                ++DROPPED;
            continue;
        }
        ++entry[5];
        if (kept != i)
            memcpy(REPORTS[kept], report, 76);
        ++kept;
    }
    COUNT = kept;
}

/* 0x403a3650. Reset the report queue before the slot table. */
void sub_403a3650(void)
{
    sub_403a3ce4();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    sub_403a3fc4(1);
    vPortExitCritical(LOCK);
    xPortEnterCriticalTimeout(SLOT_LOCK, UINT32_MAX);
    *(volatile uint8_t *)0x3fcc93b2 = 1;
    sub_403a13e0();
    *(volatile uint32_t *)0x3fcd020c = 0;
    vPortExitCritical(SLOT_LOCK);
}

/* 0x403a414c. Wait in short intervals so a reset can interrupt the wait. */
int sub_403a414c(void)
{
    while (xQueueSemaphoreTake(RESET_GATE, 10) != 1) {
        if (STOPPING)
            return 0;
    }
    if (!STOPPING)
        return 1;
    xQueueGenericSend(RESET_GATE, 0, 0, 0);
    return 0;
}

/* 0x403a369c. Keep the gate only when the reset generation still matches. */
int sub_403a369c(unsigned expected)
{
    device_service_reset_generation(expected);
    if (!RESET_GATE)
        return GENERATION == expected;
    if (!sub_403a414c())
        return 0;
    if (GENERATION == expected)
        return 1;
    xQueueGenericSend(RESET_GATE, 0, 0, 0);
    return 0;
}

/* 0x403a2cf0. Reset all input slots and all configured OUT endpoints. */
void sub_403a2cf0(void)
{
    for (int i = 0; i < *(int *)0x3fcd0ba0 && i < 6; ++i)
        sub_403a3e00(((uint8_t *)0x3fcd0bb0)[i]);
    for (int i = 0; i < *(int *)0x3fcd00b8 && i < 12; ++i) {
        unsigned endpoint = ((uint8_t *)0x3fcd0040)[10 * i];
        if (!(endpoint & 128))
            sub_403a3e00(endpoint);
    }
}

/* 0x403a3374. Signal the input worker in task or interrupt context. */
void sub_403a3374(void)
{
    struct { int wake; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    int interrupt = xPortInIsrContext();
    void *worker = *(void **)0x3fcc9a70;
    if (interrupt) {
        frame.wake = 0;
        vTaskGenericNotifyGiveFromISR(worker, 0, &frame.wake);
    } else {
        xTaskGenericNotify(worker, 0, 0, 2, 0);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x403a423c. Match a report by handle, size and optional report identifier. */
uint8_t *sub_403a423c(unsigned handle, const uint8_t *payload, unsigned size)
{
    int count = *(int *)0x3fccdc9c;
    for (int i = 0; i < count && i < 6; ++i) {
        uint8_t *item = (uint8_t *)0x3fccdca0 + i * 0x410;
        if (*(uint32_t *)item != handle || *(uint16_t *)(item + 4) != size)
            continue;
        unsigned id = (*(uint8_t **)(item + 8))[4];
        if (!id || (size && payload[0] == id))
            return item;
    }
    return 0;
}

/* 0x403a4524. Copy non-sentinel entries with their associated 16-bit values. */
void sub_403a4524(uint8_t *out, const uint8_t *in, unsigned sentinel)
{
    memset(out + 1, sentinel, 40);
    for (unsigned i = 0; i < in[0] && i < 40 && out[0] < 40; ++i) {
        if (in[i + 1] == sentinel)
            continue;
        unsigned index = out[0];
        out[index + 1] = in[i + 1];
        out[0] = index + 1;
        ((uint16_t *)(out + 42))[index] = ((const uint16_t *)(in + 42))[i];
    }
}
