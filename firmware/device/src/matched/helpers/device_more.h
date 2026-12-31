#pragma once
#include "device_state.h"
#include "device_calls.h"
#include <stdbool.h>
extern volatile uint8_t alternate_count_3fcc9594;
struct alternate_choice { uint8_t interface; uint8_t alternate; };
extern struct alternate_choice alternate_choices_3fcc9595[];

extern volatile uint8_t remote_pending_3fcd01f6;

extern uint16_t configuration_size_3fcd1966;
extern const uint8_t *configuration_3fcb84cc;

extern unsigned native_403a3450(unsigned);

extern volatile uint8_t device_disabled_3fcc8892;
extern volatile uint8_t device_ready_3fcc8880;
extern unsigned native_4203ba4c(void);

extern volatile uint32_t wake_counter_3fcc9a5c;
extern unsigned native_4203008c(unsigned);
extern void native_4202fe40(void);

extern void native_40396ff0(void);
extern void native_40385398(void);
extern uint8_t ep0_lock_3fcb849c[];
extern volatile uint8_t ep0_override_3fcd0238;

struct endpoint_cache { uint32_t state; uint8_t endpoint; uint8_t pad[3]; };
extern struct endpoint_cache endpoint_cache_3fcd0adc[16];
extern uint8_t cache_lock_3fcb84c4[];

extern unsigned native_403779f8(unsigned,unsigned);

extern volatile uint8_t route_default_3fcd35e2;
extern volatile uint8_t route_override_3fcd35e1;
extern unsigned native_40385450(void);
extern unsigned native_4039125c(unsigned);

extern unsigned native_403772c8(unsigned);
extern void native_403773c0(unsigned);
struct route_limit { uint8_t pad[6]; uint16_t low; uint8_t pad8[2]; uint16_t high; };
extern struct route_limit route_limits_3fcb7608[4];

extern uint8_t status_lock_3fcb757c[];
extern uint32_t status_mask_3fcc87a0;

extern uint8_t activity_lock_3fcb84a8[];
extern volatile uint32_t pending_activity_3fcd0234;

extern uint16_t spread_value_3fcb765e;
extern volatile uint8_t spread_mode_3fccf500;
extern volatile uint32_t spread_override_3fcc92e0;
extern uint32_t native_4037ac84(void);
