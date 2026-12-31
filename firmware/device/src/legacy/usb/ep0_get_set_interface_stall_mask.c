/* Medius v3.6.2 device | ep0_get_set_interface_stall_mask
 * Native entry: 0x403a51dc. Function-byte SHA-256:
 * 6fb4849cdec6959c432a4bc7ab900bb8ba10d84567711aa2be80393de3d6e24b
 * v3.6.2 moves the three 16-bit masks by +4 bytes within the policy table.
 * Reviewed source: v3.4.7 device/usb/ep0_policy_state.c, 0x40396a9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ce8a3d01b09dfbdf2060f27747cecd80f9e4db859da107f629d01702ba23fee5. */
/* Return the raw SET_INTERFACE stall mask with a single unsigned HALFWORD
 * load. No MEMW, normalization, mask evaluation, lock or state update; the
 * standard classifier evaluates the selected bits using the request index. */
unsigned short ep0_get_set_interface_stall_mask(void)
{
    return EP0_POLICY_MASKS->set_interface_stall_mask;
}
