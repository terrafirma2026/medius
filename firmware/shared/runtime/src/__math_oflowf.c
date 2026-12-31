/* Native v3.6.2 source identity:
 * host: 0x42025ea4, 31 bytes, SHA-256 168365176546f3f81f9d4b06fb5d46184ccf462ceb9e474c11b90a74e883d336
 */
#include "runtime.h"
#include <float.h>
float __math_oflowf(uint32_t sign) {
    float y = sign ? -FLT_MAX : FLT_MAX;
    return y * FLT_MAX;
}
