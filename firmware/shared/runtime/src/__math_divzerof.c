/* Native v3.6.2 source identity:
 * host: 0x42025ec4, 29 bytes, SHA-256 cbcda7be66026370d46eec2f361ec3c3cf07a67f020d34541e1cae073ad8efc0
 */
#include "runtime.h"
extern float __divsf3(float, float);
float __math_divzerof(uint32_t sign) {
    return __divsf3(sign ? -1.0f : 1.0f, 0.0f);
}
