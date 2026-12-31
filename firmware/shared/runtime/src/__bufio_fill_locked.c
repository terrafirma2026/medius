/* Native v3.6.2 source identity:
 * host: 0x42023e60, 64 bytes, SHA-256 88e1dc191e0dae8db22fde5ef9e9ca089711e566562ffc345a162e48eac8e825
 * device: 0x420262cc, 64 bytes, SHA-256 88e1dc191e0dae8db22fde5ef9e9ca089711e566562ffc345a162e48eac8e825
 */
#include "runtime.h"
int __bufio_fill_locked(RuntimeFile *f) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    if (!bf->buf && __bufio_buffer_allocate_locked(bf) != 0) return -1;

    bf->off = 0;
    int count = bf->read(bf->fd, bf->buf, bf->size);
    if (count <= 0) {
        bf->len = 0;
        if (count == 0) return -2;
        return -1;
    }
    bf->len = count;
    bf->pos += count;
    return 0;
}
