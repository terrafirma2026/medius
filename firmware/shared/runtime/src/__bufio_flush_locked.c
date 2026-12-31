/* Native v3.6.2 source identity:
 * host: 0x42026738, 107 bytes, SHA-256 321866281f8972a3add2d98d6cb7755875367e00efc36e3254dec1b49cacac75
 * device: 0x42029298, 107 bytes, SHA-256 321866281f8972a3add2d98d6cb7755875367e00efc36e3254dec1b49cacac75
 */
#include "runtime.h"
int __bufio_flush_locked(RuntimeFile *f) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    switch (bf->dir) {
    case 2: { /* Writing: drain pending bytes, including partial writes. */
        char *buf = bf->buf;
        while (bf->len) {
            long count = bf->write(bf->fd, buf, bf->len);
            if (count <= 0) {
                bf->len = 0;
                return -1;
            }
            bf->pos += count;
            buf += count;
            bf->len -= count;
        }
        break;
    }
    case 1: { /* Reading: restore the descriptor to the consumed position. */
        long backup = bf->len - bf->off;
        if (backup) {
            bf->pos -= backup;
            if (bf->seek) bf->seek(bf->fd, bf->pos, 0);
        }
        bf->len = 0;
        bf->off = 0;
        break;
    }
    default:
        break;
    }
    return 0;
}
