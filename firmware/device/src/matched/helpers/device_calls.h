#pragma once
#include "device_state.h"
#include <stdbool.h>
extern void native_4039702c(void *,unsigned);
extern void native_40397118(void *);
extern void native_40378374(void);
extern void native_40378344(void);
extern uint8_t update_lock_3fcb8590[];
extern uint8_t reclone_request_3fcd56cc;

extern uint8_t snapshot_lock_3fcb8490[];
extern uint16_t snapshot_auxiliary_3fcd1c8c;

extern uint16_t change_epoch_3fccdc60;

struct capability_state { uint8_t pad[0x158]; uint64_t capabilities; };
extern struct capability_state capability_state_3fccc478;

extern volatile uint32_t activity_count_3fcd6530;
extern volatile uint8_t activity_flag_3fcd652d;

extern volatile uint8_t ep0_sync_3fcd66c0[256];

extern volatile uint8_t clone_active_3fcc9a58;
extern uint8_t clone_count_3fcb84d0;

extern unsigned native_40391150(unsigned);

struct observed_setup { uint8_t pad[5]; volatile uint8_t active; uint8_t pad6[107]; uint8_t complete; };
extern struct observed_setup observed_setup_3fcc8c58;

extern uint8_t link_lock_3fcb84dc[];
struct link_pending { uint8_t pad[4]; uint16_t pending; };
extern struct link_pending link_pending_3fcd1ba4;

struct queue_group { uint8_t pad[8]; void *queue; };
extern struct queue_group queue_group_3fcd62bc;
extern unsigned native_40397a1c(void *);

extern void *notify_task_3fcd028c;
extern void native_40397458(void*,unsigned,unsigned,unsigned);
