/* Native v3.6.2 source identity:
 * host: 0x42024080, 36 bytes, SHA-256 03ee12856940517992ac0f903880ff3b640432a3d72d0a3b698c1afe3b679b43
 * device: 0x420264ec, 36 bytes, SHA-256 d77f2bfce4672d3e8016e4fad69381246799f982f299aa357c6f3a6e336cbba4
 */
#include "runtime.h"

void __flockfile_init(RuntimeFile *f) {
    __retarget_lock_acquire_recursive(&runtime_stdio_init_lock);
    if (!f->lock) __retarget_lock_init_recursive(&f->lock);
    __retarget_lock_release_recursive(&runtime_stdio_init_lock);
}
