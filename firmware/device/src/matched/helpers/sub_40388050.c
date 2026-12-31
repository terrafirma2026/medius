/* Native 0x40388050; 28 bytes; SHA-256 ed46d8d5fbbaeaf03c7acd43637b1ea4c47d2a527a97110bb0b981065e174307. */
#include "predicates1.h"

_Bool sub_40388050(unsigned a, unsigned b, unsigned c) {
    if (c && c < a) return 1;
    return a != 0 && (b & 1);
}
