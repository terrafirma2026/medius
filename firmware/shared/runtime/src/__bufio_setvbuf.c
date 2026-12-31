/* Native v3.6.2 source identity:
 * host: 0x420267a4, 56 bytes, SHA-256 e597a18dc49e527da194ba8a280b5b6bc69caeb85e29bfd456e964dee3e32512
 * device: 0x42029304, 56 bytes, SHA-256 e597a18dc49e527da194ba8a280b5b6bc69caeb85e29bfd456e964dee3e32512
 */
#include "runtime.h"
int __bufio_setvbuf(RuntimeFile *f, char *buf, int mode, size_t size) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    if (bf->size != -1) return 0;
    bf->bflags &= ~2;
    switch (mode) {
    case 2: /* Unbuffered, using the native internal storage location. */
        buf = (char *)&bf->buf;
        size = 1;
        break;
    case 1: /* Line buffered. */
        bf->bflags |= 2;
        break;
    case 0: /* Fully buffered. */
        break;
    default:
        return -1;
    }
    bf->buf = buf;
    bf->size = size;
    return 0;
}
