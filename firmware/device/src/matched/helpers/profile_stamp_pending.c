/* Native 0x4200e5cc; 24 bytes; SHA-256 1c0151b2dbfb6fa1b1c1b67084bc0200f41a9552abd5da9baeef28adcfcb2e6a. */
#include "device.h"

unsigned profile_stamp_pending(void) {
    if (!profile_dirty_3fcd3b2c) return 0;
    return profile_count_3fcd3af8 ? 1 : 0;
}
