/* Native v3.6.2 source identity:
 * host: 0x42024e50, 26 bytes, SHA-256 4d7fa7e78dad681fe22af9798b1dda9d89389dca310de0e8c89522fd67cfb528
 * device: 0x420272bc, 26 bytes, SHA-256 3a77e3a72151da3405fb04434e05c4838a2f5cf002c115b4252a61cd58456ff9
 */
#include "runtime.h"

int vprintf(const char *format, va_list args) {
    return vfprintf(runtime_stdout, format, args);
}
