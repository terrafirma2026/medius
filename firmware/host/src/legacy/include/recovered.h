#pragma once
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char byte;
typedef unsigned char uchar;
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef void code(void);
static __inline__ __attribute__((always_inline)) void memw(void) {
    __asm__ volatile ("memw" : : : "memory");
}

#include "types.h"

/* Keep the reviewed spelling and the native identity of a string literal. */
#define REVIEWED_STRING(address, text) (*(char (*)[sizeof(text)])(uintptr_t)(address))
