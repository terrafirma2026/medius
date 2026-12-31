#pragma once
#include "device_state.h"
#include "device_calls.h"
#include <stdbool.h>
extern uint8_t update_sequence_3fcd56af;

extern uint8_t update_pending_3fcd56cd;
extern void native_42015794(unsigned);

extern uint8_t writer_lock_3fcb85c8[];
extern uint8_t writer_taken_3fcd6604;

extern uint8_t flash_active_3fcd6670;
extern uint32_t flash_handle_3fcd667c;
extern int native_4201f138(uint32_t,const void*,unsigned);

extern uint32_t displayed_value_3fcb85d0;
extern uint8_t display_inverted_3fcb85d4;
extern void native_4201ea38(unsigned,unsigned,unsigned);
extern void native_4201e5e4(unsigned,unsigned);

struct allocation_state { void *pointer; unsigned size; };
extern struct allocation_state allocation_state_3fcd0cf4;
extern uint32_t allocation_count_3fcd0cf0;
extern void native_42004fbc(void *);

extern unsigned native_4203b658(unsigned,int);
extern void native_4203d090(unsigned,unsigned);

extern uint8_t mode_status_3fccac68;
extern volatile uint8_t mode_pending_3fccac69;
struct mode_state { uint8_t pad[8]; uint32_t previous,current; uint16_t remaining; };
extern struct mode_state mode_state_3fccaa18;
extern void native_4203e51c(void);
extern void native_4203e638(void);

extern int report_map_count_3fcd0ba0;
extern uint8_t report_map_3fcd0bb0[6];
extern void native_4204389c(unsigned,void*,unsigned,unsigned);

extern void *native_400011e8(void *,int,unsigned);
