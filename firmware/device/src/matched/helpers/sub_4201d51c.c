/* Native 0x4201d51c; 42 bytes; SHA-256 1f205859e0c9393db351af3accc1375cf0b4ad6a369e3fdee51717ed2591b0d2. */
#include "device_wrappers.h"

unsigned sub_4201d51c(void) {
    native_4039702c(writer_lock_3fcb85c8,~0u);
    unsigned result=0;
    if(!writer_taken_3fcd6604) { writer_taken_3fcd6604=1;result=1; }
    native_40397118(writer_lock_3fcb85c8);
    return result;
}
