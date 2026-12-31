#pragma once
#include <stdint.h>

extern uint32_t tx_total_3fcc07ec;
extern uint32_t rx_total_3fcc07e8;


struct vendor_slot { uint8_t reserved0[34]; uint8_t endpoint; uint8_t reserved35[13]; volatile uint8_t armed; uint8_t reserved49[12]; volatile uint8_t active; };
extern struct vendor_slot * volatile vendor_slots_3fcbca94[];


struct host_port { uint8_t reserved[8]; volatile uint32_t *registers; uint8_t tail[832]; };
extern struct host_port host_ports_3fcb41f0[];


extern volatile uint32_t tx_counts_3fcd5970[3];

extern volatile uint32_t completed_counts_3fcd5964[3];


extern volatile int16_t report_id_3fcb4958;
