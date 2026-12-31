/* Native 0x4200c620; 50 bytes; SHA-256 61ad198a859c55fcfa9d15e05d68ef5f0c0cbffee2be6844d5909ed932f3766b. */
#include "host_more.h"

unsigned vendor_first_active(void) {
    uint32_t mask=active_mask_3fcbb9f4;
    for (unsigned i=0;i<12;++i) {
        if (mask & (1u<<i)) {
            unsigned value=active_vendors_3fcbb9f8[i].active;
            if(value) return value;
        }
    }
    return 0;
}
