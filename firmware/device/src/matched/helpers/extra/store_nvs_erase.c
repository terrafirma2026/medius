/* Native 0x4200e77c; 57 bytes; SHA-256 cab22d7484b25d8ebe8b937dc6979ef83b1efd677026f4e9584f33fffbc82476. */
#include "profiles.h"

unsigned store_nvs_erase(void) {
    unsigned ready=store_ready_3fcd3b2c;
    if(!ready) return ready;
    native_4200df48();
    int error=native_42008e68();
    native_4200df5c();
    native_4039de48(2,storage_tag_3c053102,storage_erase_log_3c053261,native_4039df60(),storage_tag_3c053102,error);
    return error==0;
}
