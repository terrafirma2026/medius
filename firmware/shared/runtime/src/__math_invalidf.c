/* Native v3.6.2 source identity:
 * host: 0x42025ee4, 44 bytes, SHA-256 8642919d79446eee13a06709135a95fe1607c62dde303c9d4b3112dbade642ce
 */
#include "runtime.h"
extern int __isnanf(float);
float __math_invalidf(float x) {
    return __isnanf(x) ? x + x : 0.0f / 0.0f;
}
