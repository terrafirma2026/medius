#include <stdint.h>
#include <string.h>

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_42041ec8(unsigned);
extern int link_send_wait100(unsigned, unsigned, const void *, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern int xTaskGenericNotify(void *, unsigned, uint32_t, unsigned, uint32_t *);
extern void __stack_chk_fail(void) __attribute__((noreturn));

typedef struct {
    uint16_t size;
    uint8_t packet[454];
} Reply;
_Static_assert(sizeof(Reply) == 456, "reply ring stride");

/* 0x42047074. The first six bytes are the fragment header.
 * Replies with bit seven set use a rolling 16-bit offset and continuation ACK.
 * The other direction has a two-entry queue protected by the port lock. */
void control_transfer_receive_reply(uint8_t channel, const uint8_t *data, uint16_t size)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    if (size < 6 || size > 454)
        goto done;
    if (channel & 128) {
        uint16_t low = data[4] | ((uint16_t)data[5] << 8);
        input_state_lock();
        if (*(uint8_t *)0x3fccaa09 && *(uint8_t *)0x3fcb7650 == channel) {
            uint8_t *out = *(uint8_t **)0x3fccaa10;
            if (out) {
                unsigned *position = (unsigned *)0x3fccaa0c;
                unsigned start = (*position & 0xffff0000u) | low;
                if (start < *position)
                    start += 0x10000;
                unsigned payload = size - 6;
                if (start < 172) {
                    unsigned available = 172 - start;
                    memcpy(out + start, data + 6, payload < available ? payload : available);
                }
                *position = start + payload;
                if (data[3] & 1) {
                    sub_42041ec8(data[1]);
                } else {
                    uint16_t next = ++*(uint16_t *)0x3fccaa0a;
                    uint8_t ack[3] = {data[0], next, next >> 8};
                    input_state_unlock();
                    link_send_wait100(51, channel, ack, sizeof ack);
                    goto done;
                }
            }
        }
        input_state_unlock();
    } else {
        void *lock = (void *)0x3fcb7600;
        uint8_t *queued = (uint8_t *)0x3fcc962f;
        int wake = 0;
        xPortEnterCriticalTimeout(lock, 0xffffffffu);
        if (*(uint8_t *)0x3fcc99da && *(uint8_t *)0x3fcc99d9 == channel &&
            *queued < 2 && !*(uint8_t *)0x3fcc962e) {
            unsigned index = (*queued + *(uint8_t *)0x3fcc9630) & 1;
            Reply *slot = (Reply *)0x3fcc9632 + index;
            memcpy(slot->packet, data, size);
            slot->size = size;
            if (!*queued)
                *(int64_t *)0x3fcc9620 = esp_timer_get_time();
            ++*queued;
            wake = 1;
        }
        vPortExitCritical(lock);
        if (wake) {
            void *task = *(void **)0x3fcc9a70;
            if (task)
                xTaskGenericNotify(task, 0, 0, 2, NULL);
        }
    }
done:
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
