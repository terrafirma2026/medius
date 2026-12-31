/* Medius v3.4.7 device — auxiliary/vendor OUT completion. */

#include "../include/types.h"

/* Native entry: 0x4202c478. */
/* Original function-byte SHA-256:
 * e21224e3fac789ea6413011eca4e115fbe23b6b88e38aa2667e62222e3b3707b. */
/*
 * Registered vendor OUT completion: bus is ignored; endpoint is low8. Enter
 * credit lock forever, snapshot signed auxiliary count, scan eight-byte records
 * for first exact address match and cache transfer-type BYTE. Unlock BEFORE
 * enqueue(endpoint,actual,type,type==2?7:6). Missing/nonpositive count unlocks
 * without forwarding. No count cap, direction test, payload copy, generation
 * snapshot or status result here; shared completion helper bounds actual64.
 */
void vendor_device_out_complete(unsigned char unused_bus_index,
    unsigned char endpoint_address, unsigned int actual_length_bytes)
{
    (void)unused_bus_index;
    (void)xPortEnterCriticalTimeout(&CREDIT_LOCK,-1);
    int binding_count = CREDIT_BINDINGS.count;
    for (int binding_index = 0; binding_index < binding_count; ++binding_index) {
        const volatile CreditBinding *binding = (const volatile CreditBinding *)
            ((unsigned int)(uintptr_t)&CREDIT_BINDINGS + (unsigned int)binding_index * 8U);
        if (binding->endpoint != endpoint_address) continue;
        unsigned char transfer_type = binding->kind;
        vPortExitCritical(&CREDIT_LOCK);
        out_enqueue_completed_packet(endpoint_address,actual_length_bytes,transfer_type,transfer_type == 2 ? 7 : 6);
        return;
    }
    vPortExitCritical(&CREDIT_LOCK);
}
