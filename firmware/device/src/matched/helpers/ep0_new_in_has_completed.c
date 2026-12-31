/* Native 0x4037cb7c; 32 bytes; SHA-256 6c47dc70b2f9d1c9d0d98ce1539519aa1c3947346e6e50371fcfefb705ee8f41. */
#include "device_more.h"

unsigned ep0_new_in_has_completed(void) {
    unsigned result=remote_pending_3fcd01f6;
    if(result) return (int32_t)*(volatile uint32_t*)0x60080900u >= 0;
    return result;
}
