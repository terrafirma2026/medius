#include <stdint.h>
#include <string.h>
typedef struct { uint8_t count, origin[41]; uint16_t keys[40]; } List;
extern int sub_40377408(const List *, const List *);
extern int sub_4038817c(const List *, unsigned);
extern int64_t esp_timer_get_time(void);
extern int sub_403a31b8(uint8_t *, unsigned, const List *, unsigned, unsigned, unsigned);
extern int sub_4204a0dc(unsigned, unsigned, unsigned);
extern void sub_4203d494(unsigned, unsigned, unsigned);

/* 0x403a43b0. Publish a packet and reconcile keys held across two successive lists. */
void sub_403a43b0(unsigned channel, const List *incoming, const List *held,
                  unsigned stamp, uint8_t *packets, int *count)
{
    List *previous = (List *)0x3fcca350 + channel;
    int additions = sub_40377408(incoming, previous);
    if (additions || sub_40377408(previous, incoming)) {
        if (channel == 1)
            *(volatile int64_t *)0x3fccace8 = esp_timer_get_time();
        if (*count < 2 && sub_403a31b8(packets + 136 * *count, channel, incoming,
                                       2 - additions, 0, stamp))
            ++*count;
    }
    memcpy(previous, incoming, sizeof *incoming);
    List *old = previous + 3;
    if ((sub_40377408(held, old) || sub_40377408(old, held)) &&
        ((*(unsigned *)0x3fcca9c4 & (1u << (channel & 31))) || *(uint8_t *)0x3fcca62c)) {
        for (unsigned i = 0; i < held->count && i < 40; ++i) {
            unsigned key = held->keys[i];
            if (!sub_4038817c(old, key) && sub_4204a0dc(channel, key, 1))
                sub_4203d494(channel, held->keys[i], 1);
        }
        for (unsigned i = 0; i < old->count && i < 40; ++i) {
            unsigned key = old->keys[i];
            if (!sub_4038817c(held, key)) {
                sub_4204a0dc(channel, key, 0);
                sub_4203d494(channel, old->keys[i], 0);
            }
        }
    }
    memcpy(old, held, sizeof *held);
}
