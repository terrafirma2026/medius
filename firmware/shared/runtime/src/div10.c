/* Native v3.6.2 source identity:
 * host: 0x4202506c, 36 bytes, SHA-256 4d57db033f8a37e4673fcbe304b3bd32b9a822b4f07b2d854cf07b356ce2f369
 * device: 0x420274d8, 36 bytes, SHA-256 2f6337f82fba094a67b84da198b43cc859e9f59ede8884fde5e3ad7c2b6fe48f
 */
#include "runtime.h"

uint64_t div10(uint64_t value) {
    uint64_t high;
    __umul128(value, UINT64_C(0xcccccccccccccccd), &high);
    return high >> 3;
}
