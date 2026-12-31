/* Isochronous endpoint queues. */
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t endpoint, started, reserved[2];
    uint8_t *buffer, *packets;
    uint16_t packet_size;
    uint8_t capacity, head, count, delay, misses, reserved19;
} IsoInput;
typedef struct {
    uint8_t endpoint, reserved[3];
    uint8_t *buffer;
} IsoOutput;
_Static_assert(sizeof(IsoInput) == 20 && sizeof(IsoOutput) == 8, "iso endpoint tables");
#define LOCK ((void *)0x3fcb8500)
#define STORAGE (*(void **)0x3fcd3574)
#define OUTPUT_COUNT (*(uint8_t *)0x3fcd3578)
#define INPUT_COUNT (*(uint8_t *)0x3fcd3579)
#define OUTPUTS ((IsoOutput *)0x3fcd357c)
#define INPUTS ((IsoInput *)0x3fcd35ac)
extern void heap_caps_free(void *);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void dwc2_arm_iso_out_frame(uint8_t, uint8_t, uint8_t *, int);
extern int dwc2_check_iso_in_frame(uint8_t, uint8_t, int);
extern void dwc2_send_iso_in_frame(uint8_t, uint8_t, const uint8_t *, uint16_t);
extern unsigned dwc2_is_iso_endpoint(uint8_t, uint8_t);

/* 0x403a1b74. Start with two frames of buffering and track missed frames. */
void sub_403a1b74(IsoInput *in, int frame)
{
    int ready = dwc2_check_iso_in_frame(0, in->endpoint, frame);
    if (ready < 0) {
        in->started = 0;
        return;
    }
    if (!in->started) {
        in->started = 1;
        in->head = in->count = in->misses = 0;
        in->delay = 2;
    }
    if (!in->count) {
        if (frame >= 0 && ready && in->misses < 2 && ++in->misses == 2)
            in->delay = 2;
        return;
    }
    in->misses = 0;
    if (in->delay) {
        if (in->count == 1 && (frame < 0 || --in->delay))
            return;
        in->delay = 0;
    }
    if (!ready)
        return;
    unsigned stride = ((in->packet_size + 3U) & ~3U) + 4;
    const uint8_t *packet = in->packets + in->head * stride;
    unsigned length = packet[0] | ((unsigned)packet[1] << 8);
    memcpy(in->buffer, packet + 4, length);
    in->head = (in->head + 1) % in->capacity;
    --in->count;
    dwc2_send_iso_in_frame(0, in->endpoint, in->buffer, length);
}

/* 0x403a1c54. Arm OUT endpoints before servicing the locked IN table. */
void sub_403a1c54(unsigned frame)
{
    if (!STORAGE)
        return;
    frame = (uint16_t)frame;
    for (unsigned i = 0; i < OUTPUT_COUNT; ++i)
        dwc2_arm_iso_out_frame(0, OUTPUTS[i].endpoint, OUTPUTS[i].buffer, frame);
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    for (unsigned i = 0; i < INPUT_COUNT; ++i)
        sub_403a1b74(&INPUTS[i], frame);
    vPortExitCritical(LOCK);
}

/* 0x403a1cc0. Check for a configured isochronous endpoint in either direction. */
int sub_403a1cc0(void)
{
    for (unsigned i = 0; i < OUTPUT_COUNT; ++i)
        if (dwc2_is_iso_endpoint(0, OUTPUTS[i].endpoint))
            return 1;
    for (unsigned i = 0; i < INPUT_COUNT; ++i)
        if (dwc2_is_iso_endpoint(0, INPUTS[i].endpoint))
            return 1;
    return 0;
}

/* 0x4203a824. Detach the buffer under lock and release it after resetting defaults. */
void device_release_iso_storage(void)
{
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    void *old = STORAGE;
    STORAGE = 0;
    OUTPUT_COUNT = 0;
    *(uint32_t *)0x3fcd3570 = 0;
    INPUT_COUNT = 0;
    memset(INPUTS, 0, 40);
    *(uint32_t *)0x3fcd3564 = 0;
    vPortExitCritical(LOCK);
    uint8_t *config = (uint8_t *)0x3fcb8508;
    for (unsigned i = 0; i < 14; ++i)
        ((uint32_t *)config)[i] = 0;
    *(uint16_t *)(config + 28) = 88;
    config[37] = 4;
    config[53] = 1;
    heap_caps_free(old);
}
