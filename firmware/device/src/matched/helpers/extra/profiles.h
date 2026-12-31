#pragma once
#include <stdint.h>
#include <stdbool.h>
struct profile_list { uint8_t count; uint8_t pad; uint16_t vendors[8],products[8]; };
extern struct profile_list profiles_3fcd3af8;

extern uint8_t store_ready_3fcd3b2c;
extern void native_4200df48(void);
extern int native_42008e68(void);
extern void native_4200df5c(void);
extern unsigned native_4039df60(void);
extern void native_4039de48(unsigned,const char*,const char*,...);
extern const char storage_tag_3c053102[];
extern const char storage_erase_log_3c053261[];

extern const char persistence_tag_3c0522b9[];
extern const char persistence_log_3c052339[];

extern unsigned displayed_value_3fcb85d0;
extern uint8_t display_inverted_3fcb85d4;
extern void native_4201ea38(unsigned,unsigned,unsigned);
extern void native_4201e5e4(unsigned,unsigned);

extern uint32_t nvs_open_42008658(const char*,unsigned,uint32_t*);
