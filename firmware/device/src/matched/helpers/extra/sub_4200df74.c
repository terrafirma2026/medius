/* Native 0x4200df74; 50 bytes; SHA-256 f8ed99af3186ced5a41f8f83142d4f5a2eddd61dcbced00399f39d44cb3c7ebd. */
#include "profiles.h"

void sub_4200df74(uint32_t index) {
    if(index==UINT32_MAX) return;
    uint16_t *cursor=(uint16_t*)&profiles_3fcd3af8+(uint16_t)index;
    if((int32_t)index<profiles_3fcd3af8.count) {
        while((int32_t)++index<profiles_3fcd3af8.count) {
            cursor[1]=cursor[2];
            cursor[9]=cursor[10];
            ++cursor;
        }
        --profiles_3fcd3af8.count;
    }
}
