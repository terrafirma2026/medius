/* Native v3.6.2 source identity:
 * host: 0x420240a4, 41 bytes, SHA-256 ecd52ab0ee25af0db835472bdbe127f2027b82ebbea4a85f203d741924cccea3
 * device: 0x42026510, 41 bytes, SHA-256 ecd52ab0ee25af0db835472bdbe127f2027b82ebbea4a85f203d741924cccea3
 */
#include "runtime.h"

int fprintf(RuntimeFile *f, const char *format, ...) {
    va_list args;
    va_start(args, format);
    int result = vfprintf(f, format, args);
    va_end(args);
    return result;
}
