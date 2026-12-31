/* Native 0x4200dc70; 37 bytes; SHA-256 684dba66ee278160ef07720db33763f87daa1133a5e58162eebc1db295030472. */
#include "device_calls.h"

unsigned link_51_has_pending(void) {
    native_4039702c(link_lock_3fcb84dc,~0u);
    unsigned result=link_pending_3fcd1ba4.pending!=0;
    native_40397118(link_lock_3fcb84dc);
    return result;
}
