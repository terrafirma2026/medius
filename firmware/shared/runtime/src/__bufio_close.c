/* Native v3.6.2 source identity:
 * host: 0x42024008, 60 bytes, SHA-256 758c1c80b5cac972be677c4d48c992eeb4a9460e5cc2e3afae6cbe417ef47fea
 * device: 0x42026474, 60 bytes, SHA-256 f599f825d3a4479365d65b3d7a4ab28f32cd220cdf2b843484ab453e06539730
 */
#include "runtime.h"

int __bufio_close(RuntimeFile *f) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    int result = __bufio_flush_locked(f);
    if (bf->bflags & 1) free(bf->buf);
    if (bf->bflags & 4) {
        result = 0;
        if (bf->close) result = bf->close(bf->fd);
        free(f);
    }
    return result;
}
