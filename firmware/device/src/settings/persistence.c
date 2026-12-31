/* Ordinary settings dirty-mask and patch serialization APIs. The native selector
 * bits and persistent key names are preserved exactly, without renaming unknown
 * profile fields. Calls into SDK storage are declared in config.h. */
#include "config.h"

/* Native entry: 0x4203b9d0. Native bytes: 48.
 * SHA-256: f5a519e0861e4503d925177f3a89a1d9bbb2f041a13c50f0ab04bbcf8a96fde9. */
bool sub_4203b9d0(uint32_t mask)
{
    xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb757c), UINT32_MAX);
    uint32_t pending = CFG_CELL(uint32_t, 0x3fcc87a0);
    CFG_CELL(uint32_t, 0x3fcc87a0) &= ~mask;
    vPortExitCritical(CFG_PTR(void, 0x3fcb757c));
    return (pending & mask) != 0;
}

/* Native entry: 0x4203bb00. Native bytes: 57.
 * SHA-256: 7b41bfdf57957c0bb2a72840bc62e305c4bef77dea4a213cd8b3bebc00f4cece. */
void sub_4203bb00(uint32_t mask)
{
    uint32_t now = (uint32_t)esp_timer_get_time();
    xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb757c), UINT32_MAX);
    if (!CFG_CELL(uint32_t, 0x3fcc87a0))
        CFG_CELL(uint32_t, 0x3fcc879c) = now;
    CFG_CELL(uint32_t, 0x3fcc87a0) |= mask;
    CFG_CELL(uint32_t, 0x3fcc8798) = now;
    vPortExitCritical(CFG_PTR(void, 0x3fcb757c));
}

/* Native entry: 0x4203de20. Native bytes: 276.
 * SHA-256: 1529e2eb1a278de398d0f5bd9d00318c474f207150b02bebff704324f965c755. */
uint32_t sub_4203de20(void)
{
    input_state_lock();
    uint16_t vendor = CFG_SHARED(uint16_t, 0x3fccdc96);
    uint16_t product = CFG_SHARED(uint16_t, 0x3fccdc94);
    uint8_t count = CFG_CELL(uint8_t, 0x3fccc44e);
    uint8_t *output = CFG_PTR(uint8_t, 0x3fcc716b);
    uint16_t length = 0;
    bool valid = (uint8_t)(count - 1) < 16;
    if (valid) {
        output[0] = count;
        length = 1;
        for (uint8_t index = 0; index < CFG_CELL(uint8_t, 0x3fccc44e); ++index) {
            const uint8_t *entry = CFG_PTR(uint8_t, 0x3fccbfac) + index * 10;
            uint16_t value = *(const uint16_t *)(entry + 4);
            uint16_t data_size = *(const uint16_t *)(entry + 6);
            uint16_t data_offset = *(const uint16_t *)(entry + 8);
            if ((uint32_t)data_size + length + 7 > 0x471 ||
                (uint32_t)data_size + data_offset > 0x400) {
                valid = false;
                break;
            }
            output[length] = entry[0];
            output[(uint16_t)(length + 1)] = entry[1];
            output[(uint16_t)(length + 2)] = entry[2];
            output[(uint16_t)(length + 3)] = (uint8_t)value;
            output[(uint16_t)(length + 4)] = (uint8_t)(value >> 8);
            output[(uint16_t)(length + 5)] = (uint8_t)data_size;
            output[(uint16_t)(length + 6)] = (uint8_t)(data_size >> 8);
            memcpy(output + length + 7, CFG_PTR(uint8_t, 0x3fccc04c) + data_offset, data_size);
            length = (uint16_t)(length + 7 + data_size);
        }
    }
    input_state_unlock();
    if (!valid)
        length = 0;
    return store_persist_patches(vendor, product, length ? output : NULL, length);
}

/* Native entry: 0x4203df34. Native bytes: 380.
 * SHA-256: f8a6d84df5b0d60cfac8fe08ee64bc6d052a903bb9c22a7df991278d931396c2. */
uint32_t sub_4203df34(uint32_t selector)
{
    switch (selector) {
    case 1:
        return store_persist_flag("imperf", CFG_CELL(uint8_t, 0x3fccff39));
    case 2:
        return store_persist_u16("o7", (CFG_SHARED(uint32_t, 0x3fccbafc) / 1000) & 0xffff);
    case 4:
        if (!store_persist_u16("ob", (CFG_SHARED(uint32_t, 0x3fcb7660) / 1000) & 0xffff))
            return 0;
        return store_persist_u16("oc", CFG_SHARED(uint8_t, 0x3fccbaf8));
    case 8:
        if (!store_persist_u16("od", CFG_SHARED(uint16_t, 0x3fccacd6)))
            return 0;
        if (!store_persist_u16("o8", CFG_SHARED(uint8_t, 0x3fccace4)))
            return 0;
        return store_persist_u16("o9", CFG_SHARED(uint16_t, 0x3fccace0)) & 1;
    case 0x10:
        if (!store_persist_u16("or", CFG_SHARED(uint8_t, 0x3fcb765c)))
            return 0;
        return store_persist_u16("os", CFG_SHARED(uint8_t, 0x3fccace3));
    case 0x20:
        return store_persist_u16("ot", CFG_CELL(uint16_t, 0x3fcb765e));
    case 0x40:
        return store_persist_u16("ou", CFG_CELL(uint8_t, 0x3fcb765d));
    case 0x80: {
        char label[33];
        xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb7654), UINT32_MAX);
        memcpy(label, CFG_PTR(char, 0x3fccacb1), sizeof label);
        vPortExitCritical(CFG_PTR(void, 0x3fcb7654));
        return store_persist_string("oa", label);
    }
    case 0x100:
        return sub_4203de20();
    default:
        return 1;
    }
}

/* Native entry: 0x4203e0c0. Native bytes: 81.
 * SHA-256: 560cc0dc105cc8410bd382bdaeaa4d6c3d85acc018402765130156a302d96b2b. */
void sub_4203e0c0(void)
{
    if (xQueueSemaphoreTake(CFG_CELL(void *, 0x3fcc8794), 3000) != 1)
        return;
    for (unsigned pass = 0; pass != 3; ++pass) {
        if (!CFG_CELL(uint32_t, 0x3fcc87a0))
            break;
        uint32_t mask = 1;
        for (unsigned bit = 0; bit != 9; ++bit, mask *= 2) {
            if (sub_4203b9d0(mask))
                sub_4203df34(mask);
        }
    }
    xQueueGenericSend(CFG_CELL(void *, 0x3fcc8794), NULL, 0, 0);
}
