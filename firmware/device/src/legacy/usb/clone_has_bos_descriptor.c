/* Medius v3.6.2 device | clone_has_bos_descriptor
 * Native entry: 0x403a6b88. Function-byte SHA-256:
 * ffdab556416d665fefcedbc90ba4c06381e0b125618cbbf06fe0a662368a041a
 * Reviewed source: v3.4.7 device/usb/ep0_policy_state.c, 0x40399cfc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2a876c6cb8e89d1080d0a272829f9f0ffff86dc9c457abe0caf139c14c5e212b. */
/* Load the BOS-presence WORD once and return exactly whether it is nonzero.
 * No descriptor dereference, size/content validation, MEMW or state update. */
bool clone_has_bos_descriptor(void)
{
    return QUERY_BOS_PRESENT != 0;
}
