/* Native 0x420465c8; 33 bytes; SHA-256 63cf7897335321ad1ef5cc7dc81d9cc4f8aaeb16730716e84adac1895dd5069a. */
#include "device_calls.h"

void clear_snapshot_auxiliary_state(void) {
    native_4039702c(snapshot_lock_3fcb8490,~0u);
    snapshot_auxiliary_3fcd1c8c=0;
    native_40397118(snapshot_lock_3fcb8490);
}
