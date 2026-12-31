/* Device descriptor handlers. Length tests precede the first byte read. */
#include <stdint.h>

extern void dispatch_frame(const void *, unsigned, const uint8_t *, uint16_t, uint16_t, void *);
extern const uint8_t frame_type_2[];
extern const uint8_t frame_type_5[];

/* 0x42018cb8 */
void handle_frame_type_2(uint32_t unused, const uint8_t *data, uint16_t length,
                         uint16_t index, void *context)
{
    (void)unused;
    if (length < 5 || data[0] != 2) return;
    dispatch_frame(frame_type_2, 5, data, length, index, context);
}

/* 0x42018ce0 */
void handle_frame_type_5(uint32_t unused, const uint8_t *data, uint16_t length,
                         uint16_t index, void *context)
{
    (void)unused;
    if (length < 6 || data[0] != 5) return;
    dispatch_frame(frame_type_5, 1, data, length, index, context);
}
