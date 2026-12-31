/* Native 0x4200c408; 36 bytes; SHA-256 1d77f16a1adef5698ea4ef51129d759cc7949b6d56cb60d1eb7a42baf55a832e. */
#include "host_calls.h"

int vendor_claim_interface(void *context, uint8_t interface) {
    interface_claim_3fcbb8f4[interface]=0;
    return native_4200bfb4(context,interface,0,0,0,0);
}
