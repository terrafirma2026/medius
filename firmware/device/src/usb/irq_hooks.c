/* Medius device v3.6.2. Application callbacks called by the DWC2 ISR. */
#include "dwc2.h"
#define control_lock ((void *)0x3fcb7590U)
#define control_slot(n) USB_U8(0x3fcc8c58U + (n)*152U)
#define prior_in_irq USB_U8(0x3fcd1b09U)
#define in_data_stage USB_U8(0x3fcd1b0aU)
extern void ep0_reset_cycle_accounting(void);
extern uint64_t ep0_sample_time(void);
extern u32 clone_endpoint_in_control_list(u32 number);
extern void usbd_event_ep_in_complete_handler(u8, u8, u32);
extern void usbd_event_ep_out_complete_handler(u8, u8, u32);
extern void ep0_finish_stage_timing(void);              /* 0x40380a48 */
extern void ep0_account_in_complete(u8, u8, u32);       /* 0x403832b8 */
extern void control_in_complete(u8, u8, u32);           /* 0x4037a644 */
extern void control_out_complete(u8, u8, u32);          /* 0x4037a7b0 */
extern u32 usb_intercept_out_completion(u8, u32);       /* 0x403a1d28 */
extern void control_begin_request(u32, const volatile u8 *, int); /* 0x4037acd8 */
extern void iso_in_advance(volatile u8 *, int);          /* 0x403a1b74 */

/* Native entry: 0x40383744. */
/* SHA-256 [0x40383744, 0x40383752): a3ad45e5f3a1f659d2b1b5be78eae9599f77554cca1eae5a81cf4f6e04afc796 */
void ep0_record_previous_in_irq(u8 value)
{
    shared_set(prior_in_irq, value);
}

/* Native entry: 0x4037cb0c. */
/* SHA-256 [0x4037cb0c, 0x4037cb79): 350d10035d97f86b472c8cc71a6ee7607771de279a45fa02419715f5006acf73 */
/* At RX SETUP, snapshot whether the previous IN interrupt was already
 * pending, before clearing the new write indicator and the NAK mask. */
void ep0_before_rx_setup(u8 bus)
{
    (void)bus;
    u32 completed = read_reg(0x60080908U) & 1;
    u8 busy = shared_get(USB_U8(0x3fcd01f7U));
    if (completed || busy) ep0_reset_cycle_accounting();
    shared_set(USB_U8(0x3fcd01f7U), 1);
    shared_set(USB_U8(0x3fcd01f6U), 0);
    if (shared_get(USB_U8(0x3fcd01f5U))) {
        shared_set(USB_U8(0x3fcd01f5U), 0);
        drop_bits(0x60080810U, 0x2000);
    }
    ep0_record_previous_in_irq(completed);
}

/* Native entry: 0x4038365c. */
/* SHA-256 [0x4038365c, 0x403836fd): 2792d6e7724939214775848a54ae746b53063d733a0a9c703840aa6ebaca57db */
void ep0_sample_out_done(void)
{
    u8 in_data = shared_get(in_data_stage);
    u32 cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles));
    fence();
    *USB_U32(0x3fcd1b18U) = cycles;
    /* The endpoint interrupt samples the clock inline in this build. */
    extern uint64_t esp_timer_get_time(void);
    uint64_t now;
    unsigned cpu = 0;
    u8 live = shared_get(USB_U8(0x3fcd1c58U));
    if (live) __asm__ volatile ("rsr.prid %0" : "=a"(cpu));
    if (live && ((cpu >> 13) & 1) == *USB_U32(0x3fcb84e4U)) {
        __asm__ volatile ("rsr.ccount %0" : "=a"(cycles));
        u32 elapsed = cycles - *USB_U32(0x3fcd1c60U);
        u32 scale = *USB_U32(0x3fcd1c5cU);
        u32 low = *USB_U32(0x3fcd1c68U);
        u32 high = *USB_U32(0x3fcd1c6cU);
        now = (((uint64_t)high << 32) | low) + (((uint64_t)elapsed * scale) >> 32);
    } else {
        now = esp_timer_get_time();
    }
    fence();
    *USB_U32(0x3fcd1b10U) = now;
    fence();
    *USB_U32(0x3fcd1b14U) = now >> 32;
    shared_set(USB_U8(0x3fcd1b0bU), 1);
    if (in_data) ep0_finish_stage_timing();
}

/* Native entry: 0x4037cb00. */
/* SHA-256 [0x4037cb00, 0x4037cb0b): 6479ec6caf025ad3517b03eca5aaa103244ef64ee93d3583ea7d8e4619ac1f1c */
void ep0_rx_out_done(u8 bus)
{
    (void)bus;
    ep0_reset_cycle_accounting();
    ep0_sample_out_done();
}

/* Native entry: 0x4037cb7c. */
/* SHA-256 [0x4037cb7c, 0x4037cb9c): 6c47dc70b2f9d1c9d0d98ce1539519aa1c3947346e6e50371fcfefb705ee8f41 */
u32 ep0_new_in_has_completed(void)
{
    return shared_get(USB_U8(0x3fcd01f6U)) && !(read_reg(0x60080900U) & EP_ENABLE);
}

/* Native entry: 0x40383700. */
/* SHA-256 [0x40383700, 0x40383743): cd2b1cde06630f998f09cab70e8bfd6f970a2d4a38dca1da49dbfe6d3d6bf04d */
u32 ep0_accept_in_completion(void)
{
    if (shared_get(prior_in_irq)) {
        shared_set(prior_in_irq, 0);
        if (!ep0_new_in_has_completed()) return 0;
    }
    if (!shared_get(in_data_stage)) ep0_finish_stage_timing();
    return 1;
}

/* Native entry: 0x40383754. */
/* SHA-256 [0x40383754, 0x40383782): c7af4bb203628531d8cd25fb896d5d0d72b0268c4c806464e66f9563554d7913 */
u32 ep0_take_timed_status(u8 ep)
{
    if (ep != 0x80) return 0;
    void *lock = (void *)0x3fcb84dcU;
    (void)xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    u8 pending = *USB_U8(0x3fcd1c4bU);
    *USB_U8(0x3fcd1c4bU) = 0;
    (void)xPortInIsrContext();
    vPortExitCritical(lock);
    return pending;
}

/* Native entry: 0x4037f60c. */
/* SHA-256 [0x4037f60c, 0x4037f66e): 611258c603a5475fd5e662e2febf452a3a767e6dca41b23764913a4b39f1741a */
void usb_device_in_complete(u8 bus, u8 ep, u32 count)
{
    if (!(ep & 127)) {
        if (!ep0_accept_in_completion()) return;
        ep0_reset_cycle_accounting();
        if (shared_get(&control_slot(0)[5])) {
            if (control_slot(0)[113]) ep0_account_in_complete(bus, ep, count);
            control_in_complete(bus, ep, count);
            return;
        }
        if (ep0_take_timed_status(ep)) return;
        ep0_account_in_complete(bus, ep, count);
    }
    usbd_event_ep_in_complete_handler(bus, ep, count);
}

/* Native entry: 0x4037f670. */
/* SHA-256 [0x4037f670, 0x4037f6b2): 2d1ba58efb624d52fb4f25c019df4f0251493b5913eacb422457f3b61de1f975 */
void usb_device_out_complete(u8 bus, u8 ep, u32 count)
{
    if (!(ep & 127) && shared_get(&control_slot(0)[5]))
        control_out_complete(bus, ep, count);
    else if (!usb_intercept_out_completion(ep, count))
        usbd_event_ep_out_complete_handler(bus, ep, count);
}

/* Native entry: 0x4037f6b4. */
/* SHA-256 [0x4037f6b4, 0x4037f6d4): 970bd15c96b0a916191a046a041cd05b21462109ceb4fd5ea9ab9e34f880b066 */
u8 usb_device_ep0_stage(u8 bus)
{
    return shared_get(&control_slot(0)[5]) ? EP0_OUT_DATA : usbd_get_ep0_next_state(bus);
}

/* Native entry: 0x4037ecf8. */
/* SHA-256 [0x4037ecf8, 0x4037ed55): 9af8b5d3c032616c4ad1ef87ab05291ee64f93754053feefe8f87fff167d45e5 */
/* The branch at 0x4037ed34 reaches usb_device_read only when a10 is
 * zero. A10 stays zero as the first argument, independent of caller bus. */
void nonzero_control_arm_status(u8 bus, u8 n)
{
    (void)bus;
    if ((u8)(n - 1) >= 6) return;
    xPortEnterCriticalTimeout(control_lock, UINT32_MAX);
    volatile u8 *slot = control_slot(n);
    if (shared_get(&slot[5]) == 1 && slot[20] && *(volatile u16 *)&slot[18] && !slot[111]) {
        slot[111] = 1;
        usb_device_read(0, n, (u8 *)(uintptr_t)(USB_U32(0x3fcb7598U)[n] + 0x340), 0);
    }
    vPortExitCritical(control_lock);
}

/* Native entry: 0x4037ed58. */
/* SHA-256 [0x4037ed58, 0x4037edc9): 64942e6d24804e939fb2cbb6cdb8b5646572dc577e2db31f99413346883c5655 */
void nonzero_control_setup(u8 bus, u8 ep, const volatile u8 *packet)
{
    (void)bus;
    u8 n = ep & 15;
    if ((u8)(n - 1) >= 6 || !clone_endpoint_in_control_list(n)) return;
    xPortEnterCriticalTimeout(control_lock, UINT32_MAX);
    u32 ctl = 0x60080900U + n * 32;
    u32 old = read_reg(ctl);
    if (((old >> 18) & 3) == 2) write_reg(ctl, (old & 0x1fd3ffffU) | (1U << 29));
    vPortExitCritical(control_lock);
    usb_device_clear_stall(0, 0x80 | n);
    usb_device_clear_stall(0, n);
    control_begin_request(n, packet, -1);
}

/* Native entry: 0x403a1f9c. */
/* SHA-256 [0x403a1f9c, 0x403a1ff0): 628d56bf27fbbbf0bda8e5272f535eb2fc68ad387ae0b35f3ccdd045c5cbee19 */
void usb_iso_in_complete(u8 bus, u8 ep)
{
    (void)bus;
    void *lock = (void *)0x3fcb8500U;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    volatile u8 *entry = USB_U8(0x3fcd35acU);
    for (u8 i = 0; i < *USB_U8(0x3fcd3579U); ++i, entry += 20)
        if (*entry == ep) iso_in_advance(entry, -1);
    vPortExitCritical(lock);
}
