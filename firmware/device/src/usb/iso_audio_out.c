#include <stdint.h>
#include <string.h>
typedef struct {
    uint8_t endpoint;
    uint8_t reserved[3];
    uint8_t *buffer;
} AudioPipe;
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned dwc2_is_iso_endpoint(uint8_t, uint8_t);
extern int dwc2_arm_iso_out_frame(uint8_t, uint8_t, void *, int);
extern int link_send_from_isr(void *, uint8_t, uint8_t, const void *, uint16_t, int *);
extern void _frxt_setup_switch(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);

/* 0x403a1d28. Apply independent positive/negative gains to the last
 * two samples in each eight-byte frame. Peak magnitudes precede gain. */
unsigned sub_403a1d28(uint8_t endpoint, unsigned bytes)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    AudioPipe *pipes = (AudioPipe *)0x3fcd357c;
    unsigned handled = 0;
    for (unsigned i = 0; i < *(uint8_t *)0x3fcd3578; ++i) {
        if (pipes[i].endpoint != endpoint)
            continue;
        handled = dwc2_is_iso_endpoint(0, endpoint);
        if (!handled)
            continue;
        uint8_t *buffer = pipes[i].buffer;
        uint16_t peak[4] = {0};
        for (unsigned ch = 0; ch < 2; ++ch) {
            unsigned config = ((volatile unsigned *)0x3fcd355c)[ch];
            if (!(config >> 31))
                goto transmit;
            int gain[2] = {(int)(config & 1023) - 512,
                           (int)((config >> 16) & 1023) - 512};
            for (unsigned j = 0; j < (uint16_t)(bytes >> 3); ++j) {
                int16_t *sample = (int16_t *)(buffer + 8*j + 4 + 2*ch);
                int input = *sample;
                unsigned negative = input < 0;
                unsigned magnitude = negative ? -input : input;
                unsigned bin = 2*ch + negative;
                if (peak[bin] < magnitude)
                    peak[bin] = magnitude;
                if (gain[0] == 100 && gain[1] == 100)
                    continue;
                int product = gain[negative] * input;
                int out = (product + (product < 0 ? -50 : 50)) / 100;
                *sample = out < INT16_MIN ? INT16_MIN : out > INT16_MAX ? INT16_MAX : out;
            }
        }
        void *lock = (void *)0x3fcb8500;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        uint16_t *maxima = (uint16_t *)0x3fcd3554;
        for (unsigned j = 0; j < 4; ++j)
            if (maxima[j] < peak[j])
                maxima[j] = peak[j];
        *(uint8_t *)0x3fcd3550 = 1;
        vPortExitCritical(lock);
        buffer = pipes[i].buffer;
transmit:
        ;
        uint8_t **scratch = (uint8_t **)0x3fcd3564;
        int wake = 0;
        (*scratch)[522] = endpoint;
        unsigned remaining = (uint16_t)bytes, sequence = 0;
        do {
            unsigned count = remaining < 200 ? remaining : 200;
            remaining -= count;
            (*scratch)[523] = sequence++ | (remaining ? 0 : 128);
            memcpy(*scratch + 524, buffer, count);
            if (!link_send_from_isr(*scratch, 88, 0, *scratch + 522, count + 2, &wake)) {
                ++*(unsigned *)0x3fcd3568;
                break;
            }
            buffer += count;
        } while (remaining);
        if (wake)
            _frxt_setup_switch();
        dwc2_arm_iso_out_frame(0, endpoint, pipes[i].buffer, -1);
        break;
    }
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return handled;
}
