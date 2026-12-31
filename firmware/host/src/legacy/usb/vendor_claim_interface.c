/* Medius v3.6.2 host | vendor_claim_interface
 * Native entry: 0x4200c408. Function-byte SHA-256:
 * 1d77f16a1adef5698ea4ef51129d759cc7949b6d56cb60d1eb7a42baf55a832e
 * Reviewed source: v3.4.7 host/usb/vendor.c, 0x42030044.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 00585d94a74ba3edbf65859fc7982bf6bced6662052a28a288b45fd834e9dd34. */
/* Clear the selected-alternate byte at low8(interface_number), then delegate
 * initialize_interface(hubport, index, 0, 0, NULL, NULL). Return its signed
 * result unchanged. The selection write happens before delegated validation
 * and is not rolled back on failure. No local pointer/interface-count check. */
int vendor_claim_interface(HostHubPort *hubport, unsigned char interface_number)
{
    unsigned int index = interface_number & 255U;
    VENDOR_SELECTED_ALTERNATES[index] = 0;
    return vendor_initialize_interface(hubport, index, 0, 0, NULL, NULL);
}
