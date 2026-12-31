/* Native v3.6.2 source identity:
 * host: 0x42024044, 60 bytes, SHA-256 49788c967c6b5697b655ba90cb03a034326fc365d768dee46c0bcfc62fe1b47a
 * device: 0x420264b0, 60 bytes, SHA-256 a9f35097ebf8532a884cbe33b05a8e5359ad7243a819ee1a24ec47494747dfed
 */
#include "runtime.h"
static inline __attribute__((always_inline)) void file_lock(RuntimeFile *f) { if (!f->lock) __flockfile_init(f);
    if (f->lock != (void *)1) __retarget_lock_acquire_recursive(f->lock); }
static inline __attribute__((always_inline)) void file_unlock(RuntimeFile *f) { if (f->lock != (void *)1) __retarget_lock_release_recursive(f->lock); }
int fflush(RuntimeFile *f) {
    int result = 0;
    file_lock(f);
    if (f->flush) result = f->flush(f);
    file_unlock(f);
    return result;
}
