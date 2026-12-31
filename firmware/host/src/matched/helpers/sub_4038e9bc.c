/* Native 0x4038e9bc; 50 bytes; SHA-256 7ed3808e58594d43ac847639b113dd07cf943d6ee4c1aa9d41d0f23af962946f. */
#include "host.h"

void sub_4038e9bc(uint8_t slot, uint8_t endpoint) {
    struct vendor_slot *state = vendor_slots_3fcbca94[slot];
    if (state && state->endpoint == endpoint && state->active) state->armed = 1;
}
