/* Native v3.6.2 source identity:
 * host: 0x42023eb0, 31 bytes, SHA-256 17903e0d2664d29596156c17f8a43b026f57658eeb8df7db760b5bca7b2c5a08
 * device: 0x4202631c, 31 bytes, SHA-256 5aa45ea3bf319a234dac7dd34504ef1c75d13115bf3fe63bba367ade3710f636
 */
#include "runtime.h"

int __bufio_setdir_locked(RuntimeFile *f, uint8_t dir) {
    RuntimeBufio *bf = (RuntimeBufio *)f;
    int result = 0;
    if (bf->dir != dir) {
        result = __bufio_flush_locked(f);
        bf->dir = dir;
    }
    return result;
}
