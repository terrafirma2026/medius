/* Native 0x42010da4; 51 bytes; SHA-256 af6d3aaf86e898803ecc058a3111a3c16c4a0742eecb88daa47cb5c7c40a8c5f. */
#include "controller_state.h"

void sub_42010da4(void) {
    struct controller *controller=active_controller_3fcd3bcc;
    uint8_t *tail=controller->bytes+0xa00;
    native_400011f4(tail+160,tail+88,72);
    tail=controller->bytes+0xc00;
    tail[3]=255;
    *(uint16_t*)(tail+6)=0;
    *(uint32_t*)(tail+8)=0;
    *(uint32_t*)(tail+12)=0xff00;
}
