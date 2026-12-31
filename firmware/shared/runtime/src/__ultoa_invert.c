/* Native v3.6.2 source identity:
 * host: 0x42024164, 97 bytes, SHA-256 1d2070fd560f465881252c2063bd272abd429b1202082960fa72de9f3822eae3
 * device: 0x420265d0, 97 bytes, SHA-256 05244fd3d61256265ae02dee75a9984a8d9cd31cad8558be3f2930b2352ef12b
 */
#include "runtime.h"

char *__ultoa_invert(uint64_t value, char *str, int base) {
    char hex = 55 - base;
    base &= 31;
    do {
        char digit = value % base;
        value /= base;
        if (digit > 9) digit += hex;
        *str++ = digit + '0';
    } while (value);
    return str;
}
