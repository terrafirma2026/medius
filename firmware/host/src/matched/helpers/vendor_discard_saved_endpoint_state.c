/* Native 0x42030d3c; 59 bytes; SHA-256 8a979e3ad51e472a607108a69dd49ae92e88e961765f554ef4f90cec6125a255. */
#include "host_more.h"

void vendor_discard_saved_endpoint_state(uint8_t endpoint) {
    native_4038a298(vendor_lock_3fca60d8,~0u);
    for (unsigned i=0;i<15;++i)
        if(saved_endpoints_3fcbc376[i].valid && saved_endpoints_3fcbc376[i].endpoint==endpoint)
            saved_endpoints_3fcbc376[i].valid=0;
    native_4038a3a8(vendor_lock_3fca60d8);
}
