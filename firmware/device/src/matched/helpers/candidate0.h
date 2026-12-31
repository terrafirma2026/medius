#pragma once
#include <stdint.h>
#include <stdbool.h>
struct summary { uint32_t first,second; uint16_t short_value; uint8_t byte_value; uint8_t pad; uint32_t zero; };
struct input { uint8_t pad[24]; uint32_t first,second; uint16_t short_value; uint8_t byte_value; };







struct list { uint8_t entries[120];int count; };
