/* Native v3.6.2 source identity:
 * host: 0x42024100, 98 bytes, SHA-256 f70a47e0f71529d7dc0cef165e5b62b6c67738962874568d066373a802b8df08
 * device: 0x4202656c, 98 bytes, SHA-256 a2c204f911fd3dafef6b1fe7686ec1b0d43f9e81bd0faa1d927fb54e80cc728e
 */
#include "runtime.h"
int snprintf(char *s, size_t n, const char *format, ...) {
    va_list args;
    RuntimeStringFile f = {
        .file = { .flags = 2, .put = __file_str_put, .lock = (void *)1 },
        .pos = s,
        .end = n > INT32_MAX ? NULL : (n ? s + n - 1 : s)
    };
    va_start(args, format);
    int result = vfprintf(&f.file, format, args);
    va_end(args);
    if (n) *f.pos = '\0';
    return result;
}
