/* Native 0x4037f850; 19 bytes; SHA-256 566b7e5272a3e31ef74167f6a38fccf2adde18670d0e4d3833095d150ef6aa69. */
#include "device.h"

unsigned sub_4037f850(void) {
    unsigned flag = transfer_status_3fcd0040.flag;
    if (flag) return flag;
    return transfer_status_3fcd0040.count > 0;
}
