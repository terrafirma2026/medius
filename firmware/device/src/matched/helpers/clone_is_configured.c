/* Native 0x42049164; 29 bytes; SHA-256 16cac5ec40d430c95b73b89c8447c6cecb5a6f3c04351be53a8b9a339f0a0520. */
#include "device_calls.h"

unsigned clone_is_configured(void) {
    unsigned enabled=clone_active_3fcc9a58;
    if (!enabled) return enabled;
    return native_40391150(0);
}
