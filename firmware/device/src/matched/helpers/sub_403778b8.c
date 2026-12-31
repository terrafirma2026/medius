/* Native 0x403778b8; 38 bytes; SHA-256 c71eab181581a47ec8b76463f57529146985117e44fed4a09405c9a0db6aef2f. */
#include "device.h"

uint32_t sub_403778b8(uint32_t address, uint32_t count) {
    uint32_t offset = address - configuration_start_3fcb84d4;
    uint32_t length = configuration_length_3fcd1afe;
    if (offset >= length) return 0;
    length -= offset;
    if (length < count) count = (uint16_t)length;
    return count;
}
