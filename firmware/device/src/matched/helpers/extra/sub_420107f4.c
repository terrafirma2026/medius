/* Native 0x420107f4; 38 bytes; SHA-256 fc7a7c967cac0a274d6e2f7f7378b14bc6c90de52ae9a1c442fb856b5f21f1c2. */
#include "controller_state.h"

void sub_420107f4(struct controller *controller) {
    uint8_t *base=controller->bytes+0x100;
    native_400011e8(base+184,0,16);
    native_400011e8(base+168,0,16);
}
