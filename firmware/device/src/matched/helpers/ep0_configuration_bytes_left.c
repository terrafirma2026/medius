/* Native 0x403a4844; 39 bytes; SHA-256 f747e376a0599570aaf17f0f68a893281b1e02ac3d97607225616030305096e7. */
#include "device.h"

uint32_t ep0_configuration_bytes_left(unsigned unused, uint32_t address) {
    (void)unused;
    uint32_t start = configuration_start_3fcb84d4;
    if (address < start) return 0;
    unsigned length = configuration_limit_3fcd1afc;
    unsigned available = configuration_length_3fcd1afe;
    if (available < length) length = available;
    uint32_t offset = address-start;
    if (offset >= length) return 0;
    return length-offset;
}
