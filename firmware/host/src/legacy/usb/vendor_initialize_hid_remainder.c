/* Medius v3.6.2 host | vendor_initialize_hid_remainder
 * Native entry: 0x4200c42c. Function-byte SHA-256:
 * d0bc559908fa5938882ac5f4c10d7f69d80debdce66a6fcaafd941b19482a9b6
 * Reviewed source: v3.4.7 host/usb/vendor.c, 0x42030420.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 40c893863fcb26b23aa899266030f2da26818731fa313f93b02ac17b4c126927. */
/* Initialize the vendor remainder of a HID interface. Narrow index to low8,
 * then call initialize_interface(port,index,0,1,exclude_in,exclude_out) once.
 * Forward every pointer unchanged, including NULL, and ignore the signed result.
 * No local state write, validation, alternate selection reset or rollback. */
void vendor_initialize_hid_remainder(HostHubPort *port,
    unsigned int interface_index, unsigned char *exclude_in, unsigned char *exclude_out)
{
    vendor_initialize_interface(port, interface_index & 255U, 0, 1, exclude_in, exclude_out);
}
