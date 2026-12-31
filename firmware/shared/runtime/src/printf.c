/* Native v3.6.2 source identity:
 * host: 0x420240d0, 46 bytes, SHA-256 2303a5cf672083283be665125659b45d591166f8cd3004e27ec478000354e8b1
 * device: 0x4202653c, 46 bytes, SHA-256 5dfaff18d0becdc8a17e98b2b5e1a5de6625dfa3ce2935f6a77ee8418160fb05
 */
#include "runtime.h"

int printf(const char *format, ...) {
    va_list args;
    va_start(args, format);
    int result = vfprintf(runtime_stdout, format, args);
    va_end(args);
    return result;
}
