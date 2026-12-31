/* Each pending transfer holds at most 64 data bytes and twenty bytes of metadata. */
#include <stdint.h>
#include <string.h>
typedef struct {
    uint8_t data[64], size, kind, flags, attempts, mode, padding[3];
    unsigned stamp;
    uint8_t tagged, reserved;
    uint16_t token;
    unsigned generation;
} Pending;
typedef struct { Pending items[8]; uint8_t count; } ReportQueue;
_Static_assert(sizeof(Pending) == 84, "pending report stride");
extern int64_t esp_timer_get_time(void);
extern int usb_device_write(unsigned, unsigned, const void *, unsigned);

/* 0x40378500. Shift occupied entries up, preserving their metadata and order. */
int sub_40378500(ReportQueue *queue, unsigned pos, const void *data, unsigned bytes,
                  unsigned kind, unsigned flags, uint8_t mode, unsigned stamp,
                  uint8_t tagged, unsigned generation, int token)
{
    unsigned count = queue->count;
    if (pos > count || count >= 8)
        return 0;
    if (bytes > 64)
        bytes = 64;
    while (count > pos) {
        memcpy(queue->items + count, queue->items + count - 1, sizeof(Pending));
        --count;
    }
    Pending *entry = queue->items + pos;
    memcpy(entry->data, data, bytes);
    entry->attempts = 0;
    entry->mode = mode;
    entry->stamp = stamp;
    entry->size = bytes;
    entry->kind = kind;
    entry->flags = flags;
    entry->tagged = tagged;
    entry->generation = generation;
    entry->token = token < 0 ? 65535 : token;
    ++queue->count;
    return 1;
}

/* 0x403789d8. A deferred slot can transmit once its deadline has elapsed. */
int sub_403789d8(unsigned index, const Pending *entry)
{
    if (index >= 6)
        return 0;
    unsigned slot = ((uint8_t *)0x3fcb84f8)[index];
    if (slot >= 6)
        return 0;
    uint8_t *ctx = (uint8_t *)0x3fcd1c90 + 1056 * slot;
    volatile uint8_t *status = ctx;
    if (status[78] || status[80])
        return 0;
    int64_t *deadline = (int64_t *)(ctx + 24);
    if (*deadline) {
        int64_t now = esp_timer_get_time();
        if (now < *deadline)
            return 0;
        *deadline = 0;
    }
    uint8_t *buffer = (uint8_t *)0x3fcbd0f4 + slot * 64;
    unsigned length = entry->size;
    unsigned bytes = length < 64 ? length : 64;
    memcpy(buffer, entry->data, bytes);
    status[70] = entry->flags;
    ctx[69] = entry->kind;
    ctx[73] = entry->mode;
    *(unsigned *)(ctx + 52) = entry->stamp;
    ctx[68] = bytes;
    *(unsigned *)(ctx + 48) = entry->generation;
    ctx[71] = entry->tagged & (length != 0);
    ctx[72] = entry->tagged;
    *(volatile int64_t *)ctx = esp_timer_get_time();
    ctx[81] = 0;
    if (usb_device_write(0, ctx[60], buffer, bytes) >= 0)
        return 1;
    *(unsigned *)(ctx + 48) = 0;
    return 0;
}
