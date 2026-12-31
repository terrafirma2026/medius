#pragma once
#include "device_state.h"
#include "device_calls.h"
#include <stdbool.h>
#include <stdatomic.h>
extern _Atomic uint32_t atomic_flag_3fcd01f0;

extern volatile uint32_t configured_delay_3fccacd8;
extern volatile uint8_t delay_enabled_3fcb765c;
extern volatile uint8_t options_3fccf500;

struct linked_context { uint8_t pad[0xc90]; uint32_t first; uint32_t second; uint8_t padc98[9]; uint8_t valid; };
extern struct linked_context *linked_context_3fcd3bcc;

extern uint8_t state_busy_3fccaa09;
extern void *state_object_3fccaa14;
extern volatile uint32_t state_count_3fcd0290;
extern volatile uint32_t state_limit_3fcd0294;

extern volatile bool pending_a_3fccdc8a;
extern volatile bool pending_b_3fccdc8c;
extern volatile bool pending_c_3fccdc84;
extern volatile bool pending_d_3fccad04;
extern volatile bool pending_e_3fccace5;
extern volatile bool pending_f_3fcd0b66;

extern const char default_product_3c0512c1[];
extern const char cloned_product_3fcd19ea[];

struct report_fields { volatile uint32_t first; volatile uint32_t second; uint8_t pad8[52]; uint8_t endpoint; uint8_t pad61[5]; uint8_t disabled; uint8_t pad67[11]; volatile uint8_t flag78; volatile uint8_t flag79; uint8_t tail80[976]; };
extern struct report_fields report_fields_3fcd1c90[6];


struct state_bits { uint8_t pad0[0x170]; uint32_t a,b,c,d,e,f; };
extern struct state_bits state_bits_3fccc478;

struct bit_record { uint8_t flag; uint8_t pad[1135]; };
extern struct bit_record bit_records_3fcb7ad2[];
extern uint8_t record_mask_3fccaa41;
