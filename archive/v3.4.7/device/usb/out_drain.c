/* Medius v3.4.7 device — alternate-setting report/capture support. */
#include "../include/types.h"

/* Native entry: 0x40392564. */
/* Original function-byte SHA-256:
 * 304827d0623df102497078aa1e7f6ff6cb0c049faadb12a8fe56a4d67fc57c4f. */
/* Drain pending OUT work for every published HID interrupt-OUT endpoint, then every served
 * binding whose address has bit 7 clear. Preserve table order and duplicates;
 * EP0 is not excluded. Reload each signed WORD count after every iteration,
 * including callbacks, rather than snapshotting or clamping it. The served
 * address is read once for both direction test and call. No local lock, table
 * validation, completion wait or aggregate result is supplied.
 */
void out_drain_all_served_endpoints(void)
{
    int endpoint_index = 0;
    while (endpoint_index < RAW_HID_OUT_ENDPOINT_COUNT) {
        unsigned int endpoint_address = RAW_HID_OUT_ENDPOINT_ADDRESSES[endpoint_index];
        ++endpoint_index;
        out_drain_pending(endpoint_address);
    }
    endpoint_index = 0;
    while (endpoint_index < CREDIT_BINDINGS.count) {
        unsigned int endpoint_address = CREDIT_BINDING_RECORDS[endpoint_index].endpoint;
        if ((endpoint_address & 0x80U) == 0)
            out_drain_pending(endpoint_address);
        ++endpoint_index;
    }
}
