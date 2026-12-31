#pragma once
#include <stdint.h>
#include <stdbool.h>
extern void *native_400011f4(void *,const void *,unsigned);
extern void *native_400011e8(void *,int,unsigned);
struct controller { uint8_t bytes[0xca8]; };
extern struct controller *active_controller_3fcd3bcc;

extern void native_4038b9d8(void*);
struct controller_pending { uint8_t pad0[0x2d8]; uint64_t one,two,three; uint8_t pad2f0[446]; uint8_t pending; };

extern void native_42019d38(void*,void*);
