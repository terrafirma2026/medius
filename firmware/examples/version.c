/* Copy into device/overrides/ to change the version query in a local build.
 * Delete the copy to restore the original version response. */
#include <stdint.h>

uint16_t query_copy_version_text(uint8_t *output, uint16_t capacity)
{
    static const char label[] = "Medius-Edit";
    uint16_t n = 0;
    while (n < capacity && n < 32 && label[n]) {
        output[n] = (uint8_t)label[n];
        ++n;
    }
    return n;
}
