#include <stdint.h>
#include <string.h>

extern int usb_device_is_configured(unsigned);
extern int64_t esp_timer_get_time(void);
extern int sub_40377698(unsigned);
extern void app_403a18a4_send_in_place(uint8_t, const void *, uint16_t, uint8_t, uint32_t, uint8_t, uint8_t);
extern int sub_4037d96c(unsigned, const uint8_t *, unsigned, unsigned, unsigned, uint8_t,
                        uint8_t *, void *, uint8_t, uint8_t, uint8_t *, uint8_t, int);
extern uint8_t *sub_403a423c(unsigned, const uint8_t *, unsigned);
extern void sub_4203b8a8(unsigned, const uint8_t *, unsigned, uint8_t);
extern void app_4203b820_clear_active_record(unsigned);
extern void sub_42012838(uint8_t, const uint8_t *, uint16_t, uint8_t);
extern int sub_4038802c(const void *, unsigned);
extern void sub_4203bc44(unsigned, unsigned, const void *, unsigned, unsigned);
extern void sub_403a3e00(unsigned);

static int accept_report(const uint8_t *row, unsigned slot, const uint8_t *layout,
                         const uint8_t *data, unsigned size)
{
    if (!row[4] || *(const unsigned *)row != slot)
        return 0;
    if (layout) {
        if (!layout[0] || *(const uint16_t *)(layout + 2) != size)
            return 0;
        ++layout;
    } else {
        if (*(const uint16_t *)(row + 6) != size || !*(const uint8_t *const *)(row + 8))
            return 0;
        layout = *(const uint8_t *const *)(row + 8) + 4;
    }
    return !*layout || (size && data[0] == *layout);
}

static void remember_report(unsigned slot, const uint8_t *data, unsigned size, uint8_t tag)
{
    const uint8_t *row = (const uint8_t *)0x3fcb7668;
    const uint8_t *layout = (const uint8_t *)0x3fccf808 + slot * 304;
    unsigned channel;
    if (accept_report(row, slot, 0, data, size)) {
        channel = 0;
    } else {
        uint8_t *custom = sub_403a423c(slot, data, size);
        if (custom) {
            memcpy(custom + 0x388, data, size);
            custom = sub_403a423c(slot, data, size);
            if (custom) {
                custom[0x40b] = tag;
                custom[0x40c] = 0;
            } else {
                sub_4203b8a8(slot, data, size, tag);
            }
            return;
        }
        if (accept_report(row + 1136, slot, layout + 218, data, size))
            channel = 1;
        else if (accept_report(row + 2272, slot, layout + 286, data, size))
            channel = 2;
        else {
            sub_4203b8a8(slot, data, size, tag);
            return;
        }
    }
    memcpy((uint8_t *)0x3fcb7a90 + 1136 * channel, data, size);
    app_4203b820_clear_active_record(channel);
    if (tag)
        *(uint8_t *)0x3fccaa41 |= 1u << channel;
}

/* 0x42043cf8. Route IN and OUT transfers, including a terminating
 * zero-length packet for exact multiples of the bulk packet size. */
void sub_42043cf8(unsigned ep, unsigned direction, const uint8_t *data,
                  unsigned length, uint8_t tag, int token)
{
    if (!*(volatile uint8_t *)0x3fcc9a58 || !usb_device_is_configured(0) ||
        (uint8_t)(direction - 1) >= 2)
        return;
    uint32_t stamp = esp_timer_get_time();
    ep &= 15;
    const uint8_t *pipes = (const uint8_t *)0x3fcd0040;
    if (direction == 1) {
        unsigned address = ep | 128;
        int i = 0;
        int count = *(int *)0x3fcd0ce4;
        while (i < count && i < 6 && ((uint8_t *)0x3fcd0cba)[i] != address)
            ++i;
        if (i < count && i < 6) {
            unsigned max = ((uint16_t *)0x3fcd0cae)[i];
            if (length > 64 || (max && length > max))
                return;
            sub_4037d96c(i, data, length, 1, 0, 0, 0, 0, 0, 0, (uint8_t *)0x3fcc92f8, 0, token);
            remember_report(i, data, length, tag);
        } else {
            unsigned n = sub_40377698(address);
            if (n >= 12)
                return;
            const uint8_t *pipe = pipes + 10 * n;
            unsigned max = *(const uint16_t *)(pipe + 2);
            if (!max)
                max = 64;
            if (pipe[1] == 2) {
                for (unsigned pos = 0; pos < length; pos += max) {
                    unsigned chunk = length - pos < max ? length - pos : max;
                    app_403a18a4_send_in_place(address, data + pos, chunk, 1, stamp, 1, chunk < max);
                }
                if (!(length % max))
                    app_403a18a4_send_in_place(address, data, 0, 1, stamp, 1, 1);
                return;
            }
            if (length > max)
                return;
            app_403a18a4_send_in_place(address, data, length, 0, stamp, 1, 0);
        }
        sub_42012838(address, data, length, tag);
    } else if (ep && *(void **)0x3fcd0ad8) {
        int n = sub_4038802c(pipes, ep);
        int present = n >= 0 && n < 12;
        unsigned max = present ? *(const uint16_t *)(pipes + 10 * n + 2) : 0;
        for (int i = 0; i < 6 && i < *(int *)0x3fcd0ba0; ++i) {
            if (((uint8_t *)0x3fcd0bb0)[i] == ep) {
                unsigned limit = ((uint16_t *)0x3fcd0ba4)[i];
                if (limit)
                    max = limit;
                present = 1;
            }
        }
        if (!present)
            return;
        if (!max || max > 64)
            max = 64;
        if (n >= 0 && n < 12 && pipes[10 * n + 1] == 2) {
            for (unsigned pos = 0; pos < length; pos += max)
                sub_4203bc44(ep, 2, data + pos, length - pos < max ? length - pos : max, stamp);
            if (!(length % max))
                sub_4203bc44(ep, 2, data, 0, stamp);
        } else {
            if (length > max)
                return;
            sub_4203bc44(ep, 3, data, length, stamp);
        }
        sub_403a3e00(ep);
    }
}
