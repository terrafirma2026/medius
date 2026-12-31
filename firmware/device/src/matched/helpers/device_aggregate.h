#pragma once
#include "device_state.h"
#include "device_calls.h"
#include <stdbool.h>
struct fields64 { uint8_t pad[0x170]; uint64_t first,second,third; };
extern struct fields64 fields64_3fccc478;

struct byte_summary { uint32_t first,second; uint16_t short_value; uint8_t byte_value; };
struct summary_input { uint8_t pad[24]; uint32_t first,second; uint16_t short_value; uint8_t byte_value; };


struct flag_summary { uint32_t first,second; uint8_t one,two; };
struct flag_input { uint8_t pad[24]; uint32_t first,second; uint8_t one,two; };

struct triple { uint32_t words[3]; };

struct ring_state { uint32_t pad; uint32_t capacity; uint32_t write,read; uint32_t current; };
extern struct ring_state ring_state_3fcd3e38;
struct ring_summary { uint32_t current,available; };


extern uint8_t speed_pending_3fccff39;
extern volatile uint16_t report_interval_3fccacd6;
extern uint8_t requested_speed_3fcd0208;


extern uint32_t descriptor_current_3fcb84cc;
extern uint32_t descriptor_start_3fcb84d4;
extern uint16_t descriptor_size_3fcd1afe;
extern uint16_t descriptor_cap_3fcd1966;
