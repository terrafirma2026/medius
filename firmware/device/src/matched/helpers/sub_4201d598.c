/* Native 0x4201d598; 34 bytes; SHA-256 18652d2624f9ac9a968d11777e70aec60ad8bab24bad186373d2f062c91111bb. */
#include "device_wrappers.h"

int sub_4201d598(unsigned unused,const void *data,uint16_t length) {
    (void)unused;
    if(flash_active_3fcd6670) return native_4201f138(flash_handle_3fcd667c,data,length);
    return -1000;
}
