/* Native 0x4202e3f0; 62 bytes; SHA-256 7a7a3240718c6089e1d76083d0a6b2e2638e5cb9fb4fe8d3e048140abd6b2bc3. */
#include "host_wrappers.h"

unsigned vendor_claim_arm(struct claim_state *state) {
    native_4038a25c();
    native_4038a298(vendor_lock_3fca60d8,~0u);
    unsigned result=(uint8_t)(state->armed ^ 1);
    if(result) state->armed=1;
    native_4038a25c();
    native_4038a3a8(vendor_lock_3fca60d8);
    return result;
}
