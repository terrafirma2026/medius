/* Native v3.6.2 source identity:
 * host: 0x42023f30, 108 bytes, SHA-256 ad22b54f346a96d7d9526d5c59ac374faf886b5fc53e881ac8cc04e40bfb5680
 * device: 0x4202639c, 108 bytes, SHA-256 d5c59da78e958e81abef2ab640a1bcfc2673b53053542989cb2ac74f8f8a5c18
 */
#include "runtime.h"
int __bufio_get(RuntimeFile *f) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    _Bool flushed = 0;
    for (;;) {
        if (__bufio_setdir_locked(f, 1) == -1) return -1;
        if (bf->off < bf->len) break;

        /* Flush an available stdout before a blocking stdin refill. */
        if (!flushed && &runtime_stdin && &runtime_stdout && f == runtime_stdin) {
            fflush(runtime_stdout);
            flushed = 1;
            continue;
        }
        int result = __bufio_fill_locked(f);
        if (result) return result;
        break;
    }
    return (unsigned char)bf->buf[bf->off++];
}
