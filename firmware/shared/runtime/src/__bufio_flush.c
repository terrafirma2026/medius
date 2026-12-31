/* Native v3.6.2 source identity:
 * host: 0x42023ea0, 16 bytes, SHA-256 ffb9529408fbacd676178b35535b588e98ba5f4d0b98260c1064a1e716d66307
 * device: 0x4202630c, 16 bytes, SHA-256 9f00a61ab30522448fde65b5a5f77a0a8ded51efe272d6c790be618cc71b15dd
 */
#include "runtime.h"

int __bufio_flush(RuntimeFile *f) { return __bufio_flush_locked(f); }
