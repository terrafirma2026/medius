/* Native 0x40383508; 34 bytes; SHA-256 19c4db844f06a37cb1497134a7792e989b2f2016194a00a7b172fed787dd1c62. */
#include "predicates0.h"

uint8_t ep0_timed_status_ready(void) {
    if (!timed_state_3fcd1bd8.valid || !timed_state_3fcd1bd8.timed) return 0;
    return (uint8_t)(timed_state_3fcd1bd8.phase <= 1);
}
