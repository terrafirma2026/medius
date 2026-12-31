#pragma once
#include "host_state.h"
#include <stddef.h>
#include <stdbool.h>
extern uint32_t out_enabled_3fcbe1a4;
extern void native_4200cc28(unsigned, unsigned, const void *, uint16_t);

extern uint32_t out_task_3fcbe1a0;
extern volatile uint8_t out_paused_3fcbdf2d;
extern void native_40387a54(uint32_t,unsigned,unsigned,unsigned);

extern uint8_t interface_claim_3fcbb8f4[256];
extern int native_4200bfb4(void *,unsigned,unsigned,unsigned,unsigned,unsigned);

extern uint8_t update_active_3fcd5cf4;
extern uint32_t update_handle_3fcd5d00;
extern int native_4201d8b0(uint32_t,const void*,unsigned);

struct iso_queue_state { uint8_t reserved[12]; void *queue; };
extern struct iso_queue_state iso_queue_state_3fcd5940;
extern void *native_40387998(unsigned,unsigned);

extern uint8_t frame_lock_3fca6128[];
extern uint32_t frame_blocks_3fca6124;
extern void native_4038a298(void *,unsigned);
extern void native_4038a3a8(void *);

struct attached_endpoint { uint8_t reserved[43]; volatile uint8_t active; };
struct attached_state { uint8_t reserved[96]; uint8_t flag; };
struct attachment { struct attached_state *state; struct attached_endpoint *endpoint; unsigned reserved; };
extern struct attachment attached_3fcb9814[6];
