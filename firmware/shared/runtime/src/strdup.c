/* Native v3.6.2 source identity:
 * host: 0x42023df0, 42 bytes, SHA-256 af6efa05340d463ba73f4fceedd5da396e6c55a8efc1eb0dacc96c5fcdc7df05
 * device: 0x4202625c, 42 bytes, SHA-256 d672bac1fa33edec6505c5ea4c1486e2bcfe4f9fb28267cf76d6757ad631afc7
 */
#include "runtime.h"

char *strdup(const char *s) {
    size_t size = strlen(s) + 1;
    char *copy = malloc(size);
    if (copy) memcpy(copy, s, size);
    return copy;
}
