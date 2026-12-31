/* Native 0x420336f8; 59 bytes; SHA-256 2b385f8f13fb689af83d34f5e1677913ef182dcca35b6247b666c2caa7608cf1. */
#include "host_more.h"

void sub_420336f8(void) {
    if(!frame_timer_3fcc36c0) frame_timer_3fcc36c0=native_40387b74(1);
    native_4038a298(frame_lock_3fca6128,~0u);
    if((int32_t)frame_blocks_3fca6124>0) --frame_blocks_3fca6124;
    native_4038a3a8(frame_lock_3fca6128);
}
