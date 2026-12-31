/* Native 0x40382c08; 46 bytes; SHA-256 360fa0eed6579ad24b186ca5ab3404d072c66eb6315b91817d9c2e809bc3d993. */
#include "predicates0.h"

uint8_t ep0_has_previous_transfer(void) {
    if (!timed_state_3fcd1bd8.valid || !timed_state_3fcd1bd8.ready) return 0;
    int index = timed_state_3fcd1bd8.index;
    if (index < 0 || index >= timed_count_3fcd1b80) return 0;
    return timed_state_3fcd1bd8.previous ^ 1;
}
