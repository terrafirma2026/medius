/* Native 0x4203b9d0; 48 bytes; SHA-256 f5a519e0861e4503d925177f3a89a1d9bbb2f041a13c50f0ab04bbcf8a96fde9. */
#include "device_more.h"

unsigned sub_4203b9d0(unsigned mask) {
    native_4039702c(status_lock_3fcb757c,~0u);
    unsigned previous=status_mask_3fcc87a0;
    status_mask_3fcc87a0=previous ^ (previous & mask);
    native_40397118(status_lock_3fcb757c);
    return (previous & mask)!=0;
}
