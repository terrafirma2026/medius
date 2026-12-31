#pragma once
#include "host_state.h"
#include "host_calls.h"
#include <stdbool.h>
extern void native_4038a25c(void);
extern uint8_t vendor_lock_3fca60d8[];
struct history_pair { uint32_t a,b; };
struct vendor_history { uint8_t pad[72]; uint8_t sequence; uint8_t pad73[47]; struct history_pair pairs[8]; };
extern uint32_t vendor_drops_3fcbc1e4;

extern uint8_t forwarding_lock_3fca6110[];
extern uint8_t forwarding_enabled_3fcc3440;
extern uint8_t forwarding_endpoint_3fcc34d0;

struct claim_state { uint8_t pad[44]; volatile uint8_t armed; volatile uint8_t retry; };

extern int native_4038eebc(void *);
extern volatile uint8_t vendor_retry_3fcbca8b;

extern volatile uint8_t mode_notify_enabled_3fcc0a89;
extern void *mode_task_3fcc0aa4;
extern void native_4038997c(void *,unsigned,unsigned,unsigned,unsigned);
extern void native_40389ad8(void *,unsigned,unsigned,unsigned,unsigned,void *);


extern uint8_t mode_lock_3fca6138[];
extern uint32_t mode_changes_3fcc3840;
extern uint8_t mode_value_3fcc383b;
extern void *mode_worker_3fcc3834;

extern uint8_t interval_lock_3fca6140[];
extern uint16_t interval_pair_3fca6148[2];
