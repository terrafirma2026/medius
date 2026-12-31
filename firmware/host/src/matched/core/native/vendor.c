/* Host motion state and guarded USB interface rebuild. */
#include <stdint.h>
typedef uint8_t u8;

extern int vendor_take_relay(uint32_t);
extern void vendor_log(const char *, ...);
extern void vendor_release_interface_streams(u8);
extern int vendor_initialize_interface(u8 *, u8, u8, int, void *, void *);
extern void vendor_discard_saved_endpoint_state(u8);
extern void vendor_give_relay(void);

/* 0x40392548 */
u8 motion_input_program_ready(void)
{
    if (*(volatile u8 *)0x3fcc42ce && *(volatile u8 *)0x3fcc42cd)
        return *(volatile u8 *)0x3fcc5648;
    return 0;
}

/* 0x4200c444 */
void vendor_rebuild_hid_remainder(u8 *port, u8 interface, u8 alternate, void *in, void *out)
{
    if (!vendor_take_relay(600)) {
        vendor_log("intf %u alt %u: relay busy, endpoints not re-claimed", interface, alternate);
        return;
    }
    vendor_release_interface_streams(interface);
    if (*port)
        vendor_initialize_interface(port, interface, alternate, 1, in, out);
    vendor_discard_saved_endpoint_state(interface);
    vendor_give_relay();
}
