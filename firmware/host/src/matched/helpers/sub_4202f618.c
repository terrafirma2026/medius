/* Native 0x4202f618; 75 bytes; SHA-256 72eba1e48c7f287d0b52447fee0efb626e11617cccc85c47cb3b0de82b31a555. */
#include "host_memory.h"

unsigned sub_4202f618(void) {
    for(unsigned i=0;i<15;++i) {
        struct vendor_record *record=&vendors_3fcbd370[i];
        if(!record->enabled || !record->active) continue;
        unsigned value=record->busy;
        if(value) return value;
        value=record->pending;
        if(value) return value;
    }
    return 0;
}
