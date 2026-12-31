/* Native 0x4201acc8; 38 bytes; SHA-256 7855eb7fc3871a4c32310fb2202f211f48f61ec88dca9c040589bf0e5bc31e6f. */
#include "controller_state.h"

void sub_4201acc8(uint8_t *controller) {
    uint8_t *base=controller+40;
    native_400011e8(base+0x10a,0,2);
    native_400011e8(base+0x10c,0,2);
}
