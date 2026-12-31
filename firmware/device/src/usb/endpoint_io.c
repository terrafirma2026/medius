/* Medius device v3.6.2. Application-level endpoint submission hooks. */
#include "ep0_policy.h"

extern int usb_intercept_write(u8, u8, const u8 *, u32); /* 0x40382e00 */
extern int usb_intercept_read(u8, u8, u8 *, u32);        /* 0x40383138 */
extern int usb_intercept_stall(u8, u8);                  /* 0x403831d8 */
extern void usb_finish_worker_status(void);              /* 0x4204302c */
extern int usbd_ep_start_write(u8, u8, const u8 *, u32); /* 0x4038f000 */
extern u32 ep0_worker_io_suppressed(void);               /* 0x4037ee60 */

/* Native entry: 0x403785fc. */
/* SHA-256 [0x403785fc, 0x40378695): 126811471d82d60101e2ccd46c910375b03046bd73f903f7adda45f2d4460f0a */
/* Misaligned writes publish the original arguments and increment the
 * diagnostic word, including on failure. Only those writes use the 2048
 * byte staging buffer. A null source is forwarded to the low-level driver. */
int usb_device_write_aligned(u32 bus, u32 ep, const u8 *data, u32 count)
{
    if (!(ep & 127) && shared_get(USB_U8(0x3fcc8c5dU)) && ep0_in_worker()) return 0;
    if ((uintptr_t)data & 3) {
        shared_set(USB_U8(0x3fcc9582U), (u8)ep);
        fence();
        *USB_U32(0x3fcc9588U) = (u32)(uintptr_t)data;
        fence();
        *USB_U32(0x3fcc9584U) = count;
        fence();
        u32 previous = *USB_U32(0x3fcc958cU);
        fence();
        *USB_U32(0x3fcc958cU) = previous + 1;
        if (!count) data = NULL;
        else {
            if (count > 2048) return -1;
            memcpy((void *)0x3fcbaec8U, data, count);
            data = (const u8 *)0x3fcbaec8U;
        }
    }
    if (ep == 0x80) shared_set(USB_U8(0x3fcd01f6U), 1);
    return usbd_ep_start_write(bus, ep, data, count);
}

/* Native entry: 0x4037cf48. */
/* SHA-256 [0x4037cf48, 0x4037cfaa): a0be71754ad3d8a51c5ffbe41e836f34bdf8d409edaa8cf0d9c539e9e43d62f3 */
/* The status completion hook uses its original eligibility sample and
 * a fresh pending byte, even when the application consumed the write. */
int usb_device_write(u8 bus, u8 ep, const u8 *data, u32 count)
{
    bool status = shared_get(USB_U8(0x3fcd00e4U)) && ep == 0x80 && !count && ep0_in_worker();
    int result = 0;
    if (!usb_intercept_write(bus, ep, data, count))
        result = usb_device_write_aligned(bus, ep, data, count);
    if (status && shared_get(USB_U8(0x3fcd00e4U))) usb_finish_worker_status();
    return result;
}

/* Native entry: 0x4037f6d4. */
/* SHA-256 [0x4037f6d4, 0x4037f71a): c58e8b9efa0b697c990f0a17a2c6edb849311bb070c9877df2da0326338f7711 */
int usb_device_read(u8 bus, u8 ep, u8 *data, u32 count)
{
    if (!(ep & 127) && shared_get(USB_U8(0x3fcc8c5dU)) && ep0_in_worker()) return 0;
    if (usb_intercept_read(bus, ep, data, count)) return 0;
    return usbd_ep_start_read(bus, ep, data, count);
}

/* Native entry: 0x403772a4. */
/* SHA-256 [0x403772a4, 0x403772c8): d3310f314297314dc11c9607ce8b28135b293b40b594aa5a3ca44597813ca3fd */
void ep0_reset_cycle_accounting(void)
{
    u32 cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles));
    fence();
    *USB_U32(0x3fcd01f8U) = cycles;
    fence();
    *USB_U16(0x3fcb849aU) = 0;
    shared_set(USB_U8(0x3fcd01f7U), 0);
}

/* Native entry: 0x4037caf8. */
/* SHA-256 [0x4037caf8, 0x4037cb00): cd661bddc080650c52f8d1743ac696b35b1c3bd782a6d246c172577e911e3cb6 */
void ep0_note_driver_stall(void)
{
    ep0_reset_cycle_accounting();
}

/* Native entry: 0x40385304. */
/* SHA-256 [0x40385304, 0x40385319): 2f5608f7b3b780032cc7a87d1213478f80742d6276d52f0546392ee2fd1cf683 */
int ep0_force_driver_stall(u8 bus, u8 ep)
{
    int result = usbd_ep_set_stall(bus, ep);
    ep0_note_driver_stall();
    return result;
}

/* Native entry: 0x403a2014. */
/* SHA-256 [0x403a2014, 0x403a2040): 5ecad46f70a195b9e06155c92d2acca725383063b512e56512253136b4c70376 */
int usb_device_clear_stall(u8 bus, u8 ep)
{
    if (ep & 127) ep0_advance_generation();
    return usbd_ep_clear_stall(bus, ep);
}

/* Native entry: 0x403a2040. */
/* SHA-256 [0x403a2040, 0x403a20b4): 145413fd5dbbcc7e473424adef8eeb1bd145f230b32e1830d6e47e3f905f0fdb */
/* Nonzero pipes advance the generation. On EP0, a suppressed worker
 * leaves the current stall byte unchanged. Other EP0 calls clear the
 * policy byte and record a timestamp only for a real controller stall. */
int usb_device_set_stall(u8 bus, u8 ep)
{
    if (ep & 127) {
        ep0_advance_generation();
        if (usb_intercept_stall(bus, ep)) return 0;
        return usbd_ep_set_stall(bus, ep);
    }
    if (ep0_worker_io_suppressed() && ep0_in_worker()) return 0;
    shared_set(previous_stall, 0);
    if (usb_intercept_stall(bus, ep)) return 0;
    int result = usbd_ep_set_stall(bus, ep);
    ep0_note_driver_stall();
    return result;
}
