#pragma once
#include "host_state.h"
#include <stdbool.h>
struct vendor_record { uint32_t status; uint8_t pad4[20]; uint16_t rank; uint8_t pad26[4]; uint8_t endpoint; uint8_t pad31[11]; uint8_t enabled; volatile uint8_t active; uint8_t pad44[3]; volatile uint8_t pending; volatile uint8_t armed; uint8_t pad49[12]; volatile uint8_t busy; uint8_t pad62[2]; volatile uint8_t field64; uint8_t tail65[135]; };
extern struct vendor_record vendors_3fcbd370[15];


extern volatile uint32_t pending_out_3fcc0a84;
struct out_record { uint8_t field0; uint8_t field1; uint8_t pad2[62]; uint8_t field64; uint8_t tail65[103]; };
extern struct out_record out_records_3fcc2ad0[7];

struct enumeration_identity { uint8_t pad[15]; uint8_t vendor_low; uint32_t packed; };
extern volatile uint8_t enumeration_choice_3fcbb88d;
extern uint16_t enumeration_vendor_3fcbb87c;
extern uint16_t enumeration_product_3fcbb87a;
