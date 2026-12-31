#include <stdint.h>

static inline __attribute__((always_inline))
int16_t signed_field(const uint8_t *field, const uint8_t *data, unsigned size)
{
    unsigned bits = field[2];
    if (!field[3] || !bits)
        return 0;
    unsigned at = *(const uint16_t *)field;
    unsigned value = 0;
    for (unsigned i = 0; i < bits; ++i) {
        unsigned pos = (uint16_t)(at + i);
        if (pos / 8 >= size)
            break;
        if (data[pos / 8] & (1u << (pos % 8)))
            value |= 1u << (i & 31);
    }
    if (bits < 32 && (value & (1u << (bits - 1))))
        value |= UINT32_MAX << bits;
    int32_t delta = value;
    return delta < INT16_MIN ? INT16_MIN : delta > INT16_MAX ? INT16_MAX : delta;
}

/* 0x4039a28c. Decode buttons and four signed motion fields within the
 * smaller of the report size and the descriptor's declared size. */
void sub_4039a28c(void **context, const uint8_t *data, uint16_t bytes, uint16_t *buttons,
                  int16_t *x, int16_t *y, int16_t *wheel, int16_t *pan)
{
    const uint8_t *layout = *context;
    unsigned size = *(const uint16_t *)(layout + 2);
    if (bytes < size)
        size = bytes;
    unsigned result = 0;
    for (unsigned i = 0; i < layout[202] && i < 16; ++i) {
        unsigned pos = (uint16_t)(*(const uint16_t *)(layout + 200) + i);
        if (pos / 8 < size && (data[pos / 8] & (1u << (pos % 8))))
            result |= 1u << i;
    }
    *buttons = result;
    *x = signed_field(layout + 152, data, size);
    *y = signed_field(layout + 164, data, size);
    *wheel = signed_field(layout + 176, data, size);
    *pan = signed_field(layout + 188, data, size);
}
