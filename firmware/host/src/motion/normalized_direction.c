#include <stdint.h>
static inline __attribute__((always_inline)) int16_t component(int32_t value, uint32_t length)
{
    uint64_t product = (uint64_t)(value < 0 ? 0u - (uint32_t)value : (uint32_t)value) * 32767;
    uint64_t q = product / length;
    uint64_t twice = 2 * (product % length);
    if (twice > length || (twice == length && (q & 1)))
        ++q;
    if (q > 32767)
        q = 32767;
    return value < 0 ? -(int)q : (int)q;
}

/* 0x4037c744. Integer square root followed by Q15 normalization with ties to even. */
void sub_4037c744(int32_t x, int32_t y, int16_t *direction, uint32_t *magnitude)
{
    uint64_t remainder = (uint64_t)((int64_t)x * x) + (uint64_t)((int64_t)y * y);
    uint64_t bit = 1ULL << 62, root = 0;
    while (bit > remainder)
        bit >>= 2;
    while (bit) {
        uint64_t trial = root + bit;
        root >>= 1;
        if (remainder >= trial) {
            remainder -= trial;
            root += bit;
        }
        bit >>= 2;
    }
    *magnitude = root;
    direction[0] = root ? component(x, root) : 0;
    direction[1] = root ? component(y, root) : 0;
}
