/* Native v3.6.2 source identity:
 * host: 0x420257e0, 44 bytes, SHA-256 785c8f3f27d2bbb72dbb6f336a2da54d498cc2acbb1c25fa108ab86ce12c2495
 * device: 0x42027c4c, 44 bytes, SHA-256 75ee59cd6d80baf0b28c79f07b8e3aba142a43aac2b8692cfc9e471c42f03334
 */
#include "runtime.h"

uint64_t __shiftright128(uint64_t low, uint64_t high, unsigned int distance) {
    return (high << (64 - distance)) | (low >> distance);
}
