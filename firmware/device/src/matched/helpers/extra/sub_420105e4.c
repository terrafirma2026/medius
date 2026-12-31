/* Native 0x420105e4; 58 bytes; SHA-256 d73bc472663b9b260573b029c2f61f43d2fd0577f113a721b66a36e261647a3d. */
#include "controllers0.h"

void sub_420105e4(struct control_state *state,uint64_t mask) {
    state->present |= mask & ~(state->removed | state->blocked);
    native_420286d8(state);
}
