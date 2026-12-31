#include <stdint.h>
#include <string.h>
#include <stdlib.h>

typedef struct { int32_t scale, range; int16_t bias; uint16_t reserved; } Axis;
extern void __stack_chk_fail(void) __attribute__((noreturn));

static int signed_sample(const uint8_t *bytes)
{
    return (int16_t)(bytes[0] | ((unsigned)bytes[1] << 8));
}

/* 0x42019448. Validate all six motion axes before committing calibration.
 * Type four stores the angular limits relative to the bias. Other layouts
 * carry signed endpoint pairs with a direction-dependent reference. */
void load_motion_calibration(uint8_t *device, const uint8_t *packet, uint16_t size)
{
    volatile uint32_t guard = *(volatile uint32_t *)0x3fcc68c8;
    Axis result[6] = {0};
    if (size < 35 || packet[0] != (device[16] == 4 ? 2 : 5))
        goto done;
    int reference = signed_sample(packet + 19) + signed_sample(packet + 21);
    for (unsigned i = 0; i < 3; ++i) {
        int bias = signed_sample(packet + 1 + 2*i);
        int a = signed_sample(packet + 7 + 4*i);
        int b = signed_sample(packet + 9 + 4*i);
        int range = __builtin_abs(a - b);
        int speed = reference;
        if (device[16] == 4)
            range = __builtin_abs(a - bias) + __builtin_abs(b - bias);
        else if (a < b)
            speed = -speed;
        if (!range || range > speed * 32 || 3 * range < speed * 32 || __builtin_abs(bias) > 1024)
            goto done;
        result[i] = (Axis){speed * 1000, range, bias, 0};
        int high = signed_sample(packet + 23 + 4*i);
        int low = signed_sample(packet + 25 + 4*i);
        range = high - low;
        if (range > 32767 || 3 * range <= 32767)
            goto done;
        bias = high - range / 2;
        if (__builtin_abs(bias) > 1024)
            goto done;
        result[i + 3] = (Axis){2000000, range, bias, 0};
    }
    memcpy(device + 40, result, sizeof result);
done:
    if (guard != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
