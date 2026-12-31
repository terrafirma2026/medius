#pragma once
#include <stdint.h>
struct summary { uint32_t first,second; uint16_t short_value; uint8_t byte_value; uint8_t pad; };
struct input { uint8_t pad[24]; uint32_t first,second; uint16_t short_value; uint8_t byte_value; };
struct fields { uint8_t pad[0x170]; uint64_t first,second,third; };
extern struct fields fields_3fccc478;
