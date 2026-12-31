/* Gate report delivery on the current endpoint map and slot state. */
#include <stdint.h>
#define LOCK ((void *)0x3fcb8490)
#define ENABLED (*(volatile uint8_t *)0x3fcc9a58)
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int usb_device_is_configured(unsigned);
extern unsigned report_resolve_endpoint(unsigned);
extern volatile uint8_t *report_slot_context(unsigned);
extern int sub_4203dbf8(unsigned, unsigned);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_403771fc(unsigned);
extern int sub_40377698(unsigned);
extern void sub_403a1840(unsigned);
extern int sub_4203e864(unsigned, unsigned, unsigned, const uint8_t *, unsigned,
                        void *, void **, uint16_t *, uint8_t *);
extern void send_in_place(unsigned, void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern int64_t esp_timer_get_time(void);
extern void sub_4037c468(unsigned, unsigned);
extern void rom_memcpy(void *, const void *, unsigned);
extern void sub_403a1b74(uint8_t *, int);

/* 0x40377b20. Resolve ordinary, isochronous and remapped IN endpoint availability. */
int sub_40377b20(unsigned address, unsigned special)
{
    unsigned id = address & 15;
    int iso = (address & 128) && (*(uint16_t *)0x3fcd1c8c & (1u << id));
    if (!iso) {
        if (sub_40377698(address) != -1)
            return 1;
        if (special || !(address & 128) || (((uint8_t *)0x3fcb84e8)[id] & 128))
            return 0;
    } else if (special) {
        return 0;
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int slot = sub_403771fc(address);
    int found = slot != -1;
    if (found && !iso) {
        unsigned other = ((uint8_t *)0x3fcd1c90)[1056 * slot + 60];
        found = other != address && (other & 15);
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    return found;
}

/* 0x42043c0c. Dispatch tagged notifications or filter a timestamped report. */
void device_receive_in_report(const uint8_t *packet, uint16_t length)
{
    struct {
        uint8_t pad, flags;
        uint16_t size;
        void *data;
        uint8_t buffer[64];
        volatile unsigned cookie;
    } frame;
    frame.cookie = GUARD;
    if (length >= 8 && ENABLED && usb_device_is_configured(0) &&
        sub_40377b20(packet[0], (packet[7] >> 1) & 1)) {
        unsigned flags = packet[7];
        unsigned bytes = length - 8;
        if (flags & 2) {
            if (!bytes || sub_4203dbf8(packet[0], packet[8]))
                sub_403a1840(packet[0]);
        } else {
            unsigned stamp = packet[1] | (packet[2] << 8) | (packet[3] << 16) |
                             ((unsigned)packet[4] << 24);
            if (!sub_4203e864(7, packet[0], 1, packet + 8, bytes, frame.buffer,
                               &frame.data, &frame.size, &frame.flags))
                send_in_place(packet[0], frame.data, frame.size, 1, stamp, 0, (flags & 1) | frame.flags);
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x42043b10. Queue at most 64 bytes after the tag in the first matching slot. */
void link_report_deliver_flag4(uint8_t address, const uint8_t *data, uint16_t size)
{
    if (!ENABLED || !usb_device_is_configured(0))
        return;
    unsigned endpoint = report_resolve_endpoint(address);
    if (size && !sub_4203dbf8(endpoint, data[0]))
        return;
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int count = *(int *)0x3fcd0ce4;
    for (int i = 0; i < 6 && i < count; ++i) {
        if (((uint8_t *)0x3fcd0cba)[i] != endpoint)
            continue;
        volatile uint8_t *slot = report_slot_context(i);
        if (slot && !slot[78] && !slot[80] && !slot[79]) {
            unsigned bytes = size > 1 ? size - 1 : 0;
            if (bytes > 64)
                bytes = 64;
            if (bytes)
                rom_memcpy((uint8_t *)0x3fcd093e + i * 64, data + 1, bytes);
            ((uint8_t *)0x3fcd0938)[i] = bytes;
            ((int64_t *)0x3fcd0908)[i] = esp_timer_get_time();
            slot[79] = 1;
            sub_4037c468(i, 0);
        }
        break;
    }
    vPortExitCritical(LOCK);
}

/* 0x4203a9c0. A full ring drops one oldest item before insertion. */
void device_receive_tagged_57(uint8_t address, const void *data, uint16_t size)
{
    void *lock = (void *)0x3fcb8500;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, ~0u);
    for (unsigned i = 0; i < *(uint8_t *)0x3fcd3579; ++i) {
        uint8_t *ring = (uint8_t *)0x3fcd35ac + 20 * i;
        if (ring[0] != address || !ring[1])
            continue;
        unsigned capacity = ring[14];
        if (ring[16] == capacity) {
            ring[15] = (ring[15] + 1) % capacity;
            --ring[16];
            ++*(unsigned *)0x3fcd356c;
        }
        unsigned max = *(uint16_t *)(ring + 12);
        unsigned index = (ring[15] + ring[16]) % capacity;
        uint8_t *record = *(uint8_t **)(ring + 8) + index * (((max + 3) & ~3u) + 4);
        unsigned bytes = size < max ? size : max;
        record[0] = bytes;
        record[1] = bytes >> 8;
        rom_memcpy(record + 4, data, bytes);
        ++ring[16];
        sub_403a1b74(ring, -1);
    }
    xPortInIsrContext();
    vPortExitCritical(lock);
}
