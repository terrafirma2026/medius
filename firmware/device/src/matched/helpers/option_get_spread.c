/* Native 0x42049a8c; 49 bytes; SHA-256 8206d3bd5d1739667a23ed283a759627f85823f005bd9ef739c1178fc6cbc5d2. */
#include "device_more.h"

void option_get_spread(uint16_t *value,uint32_t *spread) {
    if(value) *value=spread_value_3fcb765e;
    if(spread) *spread=(spread_mode_3fccf500 & 1)?spread_override_3fcc92e0:native_4037ac84();
}
