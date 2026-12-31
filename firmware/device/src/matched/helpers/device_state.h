#pragma once
#include <stdint.h>

extern int8_t slot_map_3fcb84f8[6];
struct report_context { uint8_t bytes[1056]; };
extern struct report_context report_contexts_3fcd1c90[6];




extern uint8_t endpoint_pending_3fcc9488[16];
extern uint8_t endpoint_deferred_3fcc9518[16];



extern uint32_t configuration_start_3fcb84d4;
extern uint16_t configuration_length_3fcd1afe;


struct transfer_status { uint8_t reserved[148]; int32_t count; uint8_t reserved152; uint8_t flag; };
extern struct transfer_status transfer_status_3fcd0040;


struct timed_state { uint8_t valid; uint8_t previous; uint8_t reserved[2]; uint8_t ready; uint8_t timed; uint8_t gap[108]; uint8_t phase; uint8_t pad; int16_t index; };
extern struct timed_state timed_state_3fcd1bd8;
extern uint16_t timed_count_3fcd1b80;



struct item_list { uint8_t items[120]; int count; };




extern uint16_t configuration_limit_3fcd1afc;


extern uint8_t profile_dirty_3fcd3b2c;
extern uint8_t profile_count_3fcd3af8;


struct counter_state { uint8_t valid; uint8_t pad[3]; uint32_t previous; uint32_t wraps; };
extern struct counter_state observed_counter_3fcc8788;


extern uint8_t requested_speed_3fcd0208;


struct descriptor_builder { uint8_t bytes[30]; uint8_t count; };
