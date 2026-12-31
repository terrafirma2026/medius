#include <stdint.h>
#include <string.h>
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int usb_device_is_configured(unsigned);
extern int sub_40377b20(unsigned, unsigned);
extern int report_find_idle_slot(unsigned);
extern uint8_t *report_slot_context(unsigned);
extern int sub_40377444(int64_t);
#define FLAG(a) (*(volatile uint8_t *)(a))
#define HALF(p, n) (*(uint16_t *)((p) + (n)))

/* 0x40377bcc. Reject busy endpoints and apply the optional payload byte filter. */
int sub_40377bcc(const uint8_t *frame, unsigned size)
{
    if (size < 6 || (frame[5] & 5) || FLAG(0x3fcd01f4) || !FLAG(0x3fcc9a58) ||
        FLAG(0x3fcc9a61) || FLAG(0x3fcd027a) || FLAG(0x3fcd00e5) ||
        FLAG(0x3fcd00e3) || FLAG(0x3fcc9398) || *(uint8_t *)0x3fccdc52 ||
        *(uint8_t *)0x3fcca828 || !usb_device_is_configured(0))
        return 0;
    volatile uint8_t *filter = (volatile uint8_t *)0x3fcb854c;
    if (*(volatile uint16_t *)filter & (1u << (frame[0] & 15))) {
        if (filter[2])
            return 0;
        if (filter[3] == 1 && (uint16_t)(size - 6)) {
            unsigned offset = filter[4];
            if (offset >= (uint16_t)(size - 6))
                return 0;
            unsigned byte = frame[6 + offset];
            if (byte != *(volatile uint16_t *)(filter + 6) &&
                byte != *(volatile uint16_t *)(filter + 8))
                return 0;
        }
    }
    int ready = sub_40377b20(frame[0], 0);
    return ready ? ready : report_find_idle_slot(frame[0]) != -1;
}

/* 0x40377df0. Capture up to six slot summaries under the report lock. */
unsigned sub_40377df0(uint8_t *out, uint8_t *status, uint8_t *active, int64_t now)
{
    void *lock = (void *)0x3fcb8490;
    xPortEnterCriticalTimeout(lock, ~0u);
    uint8_t *global = (uint8_t *)0x3fcc9558;
    memcpy(status, global, 32);
    *active = global[24] && sub_40377444(now) && !(FLAG(0x3fcc9a61) & 1);
    int channels = *(int *)0x3fcd0ce4;
    unsigned count = 0;
    for (int i = 0; i < 12 && count < 6; ++i) {
        uint8_t *slot;
        if (i < 6) {
            if (i >= channels)
                continue;
            slot = report_slot_context(i);
            if (!slot)
                continue;
            if (slot[83])
                slot[0x418] = 0;
        } else {
            slot = (uint8_t *)0x3fcd03d0 + i * 0x420;
            if (!slot[60] || slot[66])
                continue;
        }
        uint8_t *row = out + 40 * count++;
        memset(row, 0, 40);
        for (unsigned k = 0; k < 4; ++k)
            ((unsigned *)row)[k] = ((unsigned *)slot)[2 + k];
        *(unsigned *)(row + 16) = *(unsigned *)(slot + 32);
        *(unsigned *)(row + 20) = *(unsigned *)(slot + 44);
        HALF(row, 24) = i < 6 ? HALF(slot, 0x398) : 0;
        HALF(row, 26) = i < 6 ? HALF(slot, 0x39a) : 0;
        HALF(row, 28) = HALF(slot, 84);
        HALF(row, 30) = HALF(slot, 58);
        HALF(row, 32) = i < 6 ? ((uint16_t *)0x3fcd0cae)[i] : HALF(slot, 56);
        row[34] = i < 6 ? ((uint8_t *)0x3fcd0cba)[i] : slot[60];
        row[35] = i < 6 ? i : 255;
        row[36] = slot[83];
        row[37] = i < 6 ? slot[0x3a0] : 0;
    }
    vPortExitCritical(lock);
    return count;
}
