/* Native v3.6.2 source identity:
 * host: 0x42024e6c, 83 bytes, SHA-256 032a85a01a1f9707c6eb70f0bac8c32fcd7c625219c782ac6bd744601ebdbb1d
 * device: 0x420272d8, 83 bytes, SHA-256 d89a0832a07377697b613b7b3aff6696cf2f3c97268a5d3e002b9b18c78c4f6b
 */
#include "runtime.h"
int vsnprintf(char *s, size_t n, const char *format, va_list args) {
    RuntimeStringFile f = {
        .file = { .flags = 2, .put = __file_str_put, .lock = (void *)1 },
        .pos = s,
        .end = n > INT32_MAX ? NULL : (n ? s + n - 1 : s)
    };
    int result = vfprintf(&f.file, format, args);
    if (n) *f.pos = '\0';
    return result;
}
