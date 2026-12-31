/* Native v3.6.2 source identity:
 * host: 0x42023e1c, 68 bytes, SHA-256 c06067be22757159a2ad92b4276c7dd39c5e73c56f2d31ba4f80749e8ab2abc3
 * device: 0x42026288, 68 bytes, SHA-256 fb649e5372c212bd0029819632970a476e1bc8369bdd8d9bde7c90ec80bbfa16
 */
#include "runtime.h"
#include <sys/stat.h>
int __bufio_buffer_allocate_locked(RuntimeBufio *bf) {
    if (bf->size == -1) {
        struct stat st;
        if (fstat(bf->fd, &st) == 0 && st.st_blksize > 0)
            bf->size = st.st_blksize;
        else
            bf->size = 128;
    }
    bf->buf = calloc(1, bf->size);
    if (!bf->buf) return -1;
    bf->bflags |= 1;
    return 0;
}
