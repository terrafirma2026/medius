#pragma once
#include <stdint.h>
#include <stdbool.h>
extern void *native_400011f4(void *,const void *,unsigned);
struct ring_buffer { uint8_t *storage; uint8_t *scratch; uint32_t capacity,read,peek,write; uint8_t status; };


extern void native_4200f20c(struct ring_buffer *,unsigned);
extern int native_4200f244(void *,unsigned,unsigned);

struct mapping_entry { uint8_t prefix[6]; uint8_t bit; uint8_t tail[5]; };
struct profile_mapping { struct mapping_entry entries[32]; uint8_t count; uint8_t pad[3]; uint32_t mask; };

struct controller_operations { uint8_t reserved[52]; uint32_t valid; };
struct controller { struct controller_operations *operations; uint8_t kind; uint8_t input_endpoint; uint8_t output_endpoint; uint8_t pad7; uint8_t enabled; uint8_t pad9; uint8_t ready; };
extern struct controller *active_controller_3fcd3bcc;
extern int native_42011110(void *,unsigned,unsigned,unsigned);


extern void native_40388e64(void);
extern void native_42017274(void *,unsigned);

struct control_state { uint8_t pad[0x170]; uint64_t present,removed,blocked; };
extern void native_420286d8(void *);

extern uint64_t native_420137bc(void *,unsigned);
struct controller_map { uint8_t pad[0x130]; uint8_t count; };
