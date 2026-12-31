#pragma once
#include "host_state.h"
#include "host_calls.h"
#include <stdbool.h>
extern unsigned native_40383a80(void);
extern void native_40383a94(unsigned);
struct hubport_state { uint8_t opaque[844]; };
extern struct hubport_state hubport_states_3fcb4200[];
extern void *native_4200a668(void *,unsigned,unsigned);

struct active_vendor { uint8_t pad[6]; volatile uint8_t active; uint8_t tail[145]; };
extern struct active_vendor active_vendors_3fcbb9f8[12];
extern uint32_t active_mask_3fcbb9f4;

extern uint8_t vendor_lock_3fca60d8[];
struct saved_endpoint { uint8_t endpoint; uint8_t pad[3]; uint8_t valid; uint8_t tail[123]; };
extern struct saved_endpoint saved_endpoints_3fcbc376[15];

extern void *frame_timer_3fcc36c0;
extern void *native_40387b74(unsigned);

extern void native_42034790(unsigned,unsigned,unsigned,int,unsigned);
struct power_request { uint8_t pad; uint8_t enabled; };
extern struct power_request power_request_3fcb4974;



struct motion_context { uint32_t valid; uint8_t pad[2564]; uint16_t mode; };
extern int native_4201aaac(void *,uint64_t);
