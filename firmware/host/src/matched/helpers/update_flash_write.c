/* Native 0x4201b90c; 34 bytes; SHA-256 86162f441f3385a92095ef9807436447b0638758b85c65598fdfe03af97aefff. */
#include "host_calls.h"

int update_flash_write(unsigned unused, const void *data, uint16_t length) {
    (void)unused;
    if (update_active_3fcd5cf4) return native_4201d8b0(update_handle_3fcd5d00,data,length);
    return -1000;
}
