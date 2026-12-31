#pragma once
#include "device_state.h"
#include <stdbool.h>

struct endpoint_record { uint8_t reserved0[4]; uint8_t field4; uint8_t reserved5[214]; uint8_t field219; uint8_t reserved220[67]; uint8_t field287; uint8_t tail[16]; };
extern struct endpoint_record endpoint_records_3fccf808[6];

extern uint16_t endpoint_interval_3fcd0cae[6];
extern uint16_t endpoint_limit_3fcd0ca2[6];

struct endpoint_search_record { uint8_t endpoint; uint8_t reserved[31]; };
extern struct endpoint_search_record endpoint_search_3fcd0768[12];

extern int endpoint_count_3fcd0ce4;
extern uint8_t endpoint_values_3fcd0cba[6];


extern uint32_t statistics_tx_3fcd356c;
extern uint32_t statistics_rx_3fcd3568;

extern uint16_t device_descriptor_length_3fcd1968;
extern uint8_t device_descriptor_3fcbd0e0[];

extern uint8_t endpoint_lookup_3fcd0cc0[6];


struct profile_list { uint8_t count; uint8_t pad; uint16_t first[8]; uint16_t second[8]; };
extern struct profile_list profile_list_3fcd3af8;



struct feature_state { uint8_t reserved0[12]; uint8_t status_mode; uint8_t reserved13[29]; uint8_t reply_mode; uint8_t reserved43[19]; uint8_t remote_mode; uint8_t pad; uint16_t fixed_status; };
extern struct feature_state feature_state_3fcd0cfc;


struct response_state { uint8_t bytes[36]; uint16_t flags; };
