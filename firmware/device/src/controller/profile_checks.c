#include <stdint.h>
extern int sub_420131c0(void *);
extern const uint8_t *sub_4203bf60(const uint8_t *, const uint8_t *, uint8_t *);
extern unsigned leaf_4204da10_map_value(unsigned);
extern void sub_4203c300(unsigned, unsigned, unsigned);
extern int sub_42037470(void *, unsigned, unsigned, int);
extern int sub_42036afc(void *, unsigned, unsigned, int);

/* 0x42040458. Match the current endpoint against all three command lists. */
int sub_42040458(const uint8_t *profile)
{
    uint16_t current[3];
    if (*profile || !sub_420131c0(current))
        return 0;
    if (profile[68])
        return 1;
    for (unsigned i = 0; i < profile[16] && i < 8; ++i) {
        unsigned kind = profile[18 + 6 * i];
        if (kind == 12 || kind == 15)
            return 1;
    }
    const uint8_t *list = *(const uint8_t *const *)(profile + 84);
    if (list) {
        const uint8_t *end = list + *(const uint16_t *)(profile + 94);
        uint8_t item[8];
        for (unsigned i = 0; i < profile[69]; ++i) {
            list = sub_4203bf60(list, end, item);
            if (!list)
                break;
            if (item[0] == 16)
                return 1;
        }
    }
    if (!*(const uint8_t *)0x3fccff39)
        return 0;
    list = *(const uint8_t *const *)(profile + 72);
    if (!list)
        return 0;
    unsigned remaining = *(const uint16_t *)(profile + 88);
    for (unsigned i = 0; i < profile[66]; ++i) {
        if (remaining < 4)
            return 0;
        unsigned length = list[2] | list[3] << 8;
        if (length + 4 > remaining)
            return 0;
        if (list[1] == 1 && ((list[0] & 15) | 128) == ((uint8_t *)current)[2])
            return 1;
        remaining -= length + 4;
        list += length + 4;
    }
    return 0;
}

/* 0x4203c348. Change only the mapped directions for registered inputs. */
unsigned sub_4203c348(unsigned kind, unsigned key, unsigned direction, unsigned value)
{
    unsigned lanes = leaf_4204da10_map_value(direction);
    if (kind == 2) {
        for (unsigned i = 0; i < 8; ++i) {
            if (!key || ((uint16_t *)0x3fcca674)[i] != key)
                continue;
            for (unsigned j = 0; j < 2; ++j) {
                uint8_t *p = (uint8_t *)0x3fcca62d + j;
                if (lanes & (1u << j))
                    *p = (*p & ~(1u << i)) | (value << i);
            }
            sub_42036afc((void *)0x3fcb7f50, key, 0, 0);
        }
    } else if (!kind) {
        if (key < 16 && (*(uint16_t *)0x3fcca6a4 & (1u << key))) {
            for (unsigned j = 0; j < 2; ++j) {
                uint16_t *p = (uint16_t *)0x3fcca670 + j;
                if (lanes & (1u << j))
                    *p = (*p & ~(1u << key)) | (value << key);
            }
            sub_4203c300(key, 0, 0);
        }
    } else if (key <= 255 && (((uint8_t *)0x3fcca684)[key / 8] & (1u << (key & 7)))) {
        unsigned bit = key & 7;
        for (unsigned j = 0; j < 2; ++j) {
            uint8_t *p = (uint8_t *)0x3fcca62f + 32 * j + key / 8;
            if (lanes & (1u << j))
                *p = (*p & ~(1u << bit)) | (value << bit);
        }
        sub_42037470((void *)0x3fcb7ae0, key, 0, 0);
    }
    return lanes;
}
