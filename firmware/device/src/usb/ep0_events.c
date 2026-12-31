/* Medius device v3.6.2. EP0 submission, immediate service, and task service. */
#include "medius_usb.h"

/* 0x40395b5c / 0x40395ba4 take address, increment and memory order.
 * Both return the previous word. The callers here discard it. */
extern u32 usb_fetch_add32(volatile u32 *, u32, int);
extern u32 usb_fetch_sub32(volatile u32 *, u32, int);

static inline int post_event(u32 bus, u32 event)
{
    usb_fetch_add32(&pending_events[bus], 1, 5);
    int status = usb_osal_mq_send(usb_core(bus)->queue, event);
    if (status < 0) usb_fetch_sub32(&pending_events[bus], 1, 5);
    return status;
}

/* Native entry: 0x403911f8. */
/* SHA-256 [0x403911f8, 0x4039120d): 1f9cbe0e5ccc3812d7abdaf0c3ab87e070644bc16bf09e028571400bc8fe7cf2 */
void ep0_mark_handler_consumed(u8 bus)
{
    if (bus == 0) shared_set(handler_consumed, 1);
}

/* Native entry: 0x40391210. */
/* SHA-256 [0x40391210, 0x40391225): 17fa06e1207415506efa4aae17e9974e19bda27da1e7545ad84133692ca195ac */
void ep0_mark_setup_consumed(u8 bus)
{
    if (bus == 0) shared_set(setup_consumed, 1);
}

/* Native entry: 0x40391228. */
/* SHA-256 [0x40391228, 0x4039123d): 0e2085e298ec58e5bd9de991a2e6d63e283cc4fe078d9cfd605f4560e011329c */
void ep0_mark_length_override(u8 bus)
{
    if (bus == 0) shared_set(length_override, 1);
}

/* Native entry: 0x4039125c. */
/* SHA-256 [0x4039125c, 0x40391272): edebdda134c6f317e95f0a62f99e97a5fbd6407f27bdacd171ad4ca4ed53781b */
u8 usbd_ep0_sync_active(u8 bus)
{
    return shared_get(&sync_active[bus]);
}

/* Native entry: 0x4038531c. */
/* SHA-256 [0x4038531c, 0x40385396): ef756f790c1ddebb80b2363ae9222080b9432979d3737096caf2cc561e6ba5ea */
/* The interrupt path asks this only after observing both queue and worker
 * idle. SET_ADDRESS must have bmRequestType == 0 and no data. The other
 * eligible operations are standard IN, selected by bRequest and recipient. */
u32 ep0_can_handle_inline(u8 bus, const volatile u8 *setup)
{
    if (shared_get(live_route)) return 0;
    u8 type = setup[0];
    if (type == 0)
        return setup[1] == USB_SET_ADDRESS && setup[6] == 0 && setup[7] == 0;
    if ((type >> 5) != 4) return 0;
    u8 request = setup[1];
    if (request != USB_GET_DESCRIPTOR)
        return request == USB_GET_STATUS || request == USB_GET_CONFIGURATION ||
               request == USB_GET_INTERFACE;
    u8 recipient = type & 31;
    if (!recipient) return 1;
    if (recipient != 1 || (u8)(setup[3] - 0x21) > 1) return 0;
    return usb_device_is_configured(bus);
}

/* Native entry: 0x40390d14. */
/* SHA-256 [0x40390d14, 0x4039114d): 82b9630b603f15246adc74b6ed771547bf2e95df2a21e890ac7a0483dee29611 */
/* Shared by the idle fast path and event zero. The caller owns the eight
 * setup bytes until this invocation finishes. The dispatch callback may
 * return a borrowed descriptor pointer or supply an independent length. */
void usbd_ep0_begin_setup(u32 bus, UsbSetupPacket *packet)
{
    const volatile UsbSetupPacket *s = packet;
    u32 requested = s->length;
    shared_set(&status_prearmed[bus], 0);
    if (requested > 2048 && !(s->request_type & 0x80)) {
        usb_device_set_stall(bus, 0x80);
        return;
    }

    volatile UsbCore *c = usb_core(bus);
    volatile UsbCore *table = usb_core((u16)bus);
    u8 *reply = (u8 *)table->buffer;
    c->cursor = reply;
    c->remaining = requested;
    c->response_length = requested;
    c->send_zlp = 0;
    if (requested <= 2048 && requested && !(s->request_type & 0x80)) {
        c->stage = EP0_OUT_DATA;
        usb_device_read(bus, 0, reply, requested);
        return;
    }

    shared_set(&handler_consumed[bus], 0);
    shared_set(&setup_consumed[bus], 0);
    shared_set(&length_override[bus], 0);
    if (!usbd_setup_request_handler(bus, packet, &reply, (u32 *)&table->response_length)) {
        u8 consumed = shared_get(&handler_consumed[bus]);
        c->stage = EP0_IDLE;
        if (consumed) shared_set(&handler_consumed[bus], 0);
        else {
            usb_device_set_stall(bus, 0);
            usb_device_set_stall(bus, 0x80);
        }
        return;
    }
    if (shared_get(&setup_consumed[bus])) {
        shared_set(&setup_consumed[bus], 0);
        c->stage = EP0_IDLE;
        return;
    }

    u8 override = shared_get(&length_override[bus]);
    u32 count = c->response_length;
    if (!override) {
        u16 maximum = s->length;
        if (count > maximum) count = maximum;
    }
    c->remaining = count;
    if (count > 2048) {
        c->stage = EP0_IDLE;
        usb_device_set_stall(bus, 0x80);
        return;
    }
    u8 *buffer = c->cursor;
    if (buffer != reply) {
        /* The original uses an inline forward copy. The buffers are
         * disjoint. Keep the IRAM path independent of library calls. */
#ifdef MEDIUS_IRAM_INLINE
        for (u32 i = 0; i < count; ++i)
            ((volatile u8 *)buffer)[i] = reply[i];
#else
        memcpy(buffer, reply, count);
#endif
        count = c->remaining;
    }
    if (count || (s->length && (s->request_type & 0x80))) {
        c->stage = EP0_IN_DATA;
        shared_set(&status_prearmed[bus], 1);
        usb_device_read(bus, 0, NULL, 0);
    } else {
        c->stage = EP0_IN_STATUS;
    }
    u32 remaining = c->remaining;
    usb_device_write(bus, 0x80, c->cursor, remaining);

    /* Re-read after scheduling. The terminal packet test uses the original
     * response length, even if the transfer length was clipped to wLength. */
    const volatile UsbDescriptors *descriptors = c->descriptors;
    u8 speed = c->speed;
    const volatile u8 *device = descriptors->device(speed);
    u32 packet_size = device ? device[7] : 0;
    if (!packet_size) packet_size = 64;
    u32 supplied = c->response_length;
    if (supplied && supplied < s->length && supplied % packet_size == 0)
        c->send_zlp = 1;
}

/* Native entry: 0x40391274. */
/* SHA-256 [0x40391274, 0x40391309): 4a49c37416780c101ec63331a16fc5ba4e3c3955ef4ad0023970b84c30dabd11 */
/* IN finishes in stages 1 and 3 only. A prearmed OUT status transfer must
 * not be submitted a second time. A required ZLP precedes that transition. */
void usbd_event_ep0_in_complete_handler(u8 bus, u8 ep, u32 count)
{
    (void)ep;
    volatile UsbCore *c = usb_core(bus);
    u8 stage = c->stage;
    if (stage != EP0_IN_DATA && stage != EP0_IN_STATUS) return;
    u32 left = c->remaining;
    u8 *cursor = c->cursor;
    if (count > left) count = left;
    cursor += count;
    left -= count;
    c->cursor = cursor;
    c->remaining = left;
    if (left) {
        usb_device_write(bus, 0x80, cursor, left);
    } else if (c->send_zlp) {
        c->send_zlp = 0;
        usb_device_write(bus, 0x80, NULL, 0);
    } else if (c->setup.length && (c->setup.request_type & 0x80)) {
        u8 armed = shared_get(&status_prearmed[bus]);
        c->stage = EP0_OUT_STATUS;
        if (!armed) usb_device_read(bus, 0, NULL, 0);
    } else if (stage == EP0_IN_STATUS) {
        c->stage = EP0_IDLE;
    }
}

/* Native entry: 0x4039130c. */
/* SHA-256 [0x4039130c, 0x403913cb): 0b1723e43f813fc73a00ffdc4a7643da01082c5b10539f870de09b08f9356cb1 */
/* A zero-byte OUT while IN data is pending is an early status. Cancel IN
 * and its optional ZLP before publishing the idle state. */
void usbd_event_ep0_out_complete_handler(u8 bus, u8 ep, u32 count)
{
    (void)ep;
    volatile UsbCore *c = usb_core(bus);
    if (count == 0) {
        if (c->stage == EP0_IN_DATA) {
            dwc2_abort_ep0_in(bus);
            c->remaining = 0;
            c->send_zlp = 0;
        }
        shared_set(&status_prearmed[bus], 0);
        c->stage = EP0_IDLE;
        return;
    }
    u32 left = c->remaining;
    u8 *cursor = c->cursor;
    if (count > left) count = left;
    cursor += count;
    left -= count;
    c->cursor = cursor;
    c->remaining = left;
    if (left) usb_device_read(bus, 0, cursor, left);
    else (void)post_event(bus, EVENT_OUT_DONE);
}

/* Native entry: 0x403913cc. */
/* SHA-256 [0x403913cc, 0x4039145e): 97015c701451e16d5425bcca52a9c7396d840d1afe0b17cfc573010842a98e62 */
/* Even the queued path overwrites the live setup slot before the idle test.
 * Event zero carries a number. There is no per-event payload allocation. */
void usbd_event_ep0_setup_complete_handler(u8 bus, const u8 *setup)
{
    UsbSetupPacket *live = (UsbSetupPacket *)&usb_core(bus)->setup;
    memcpy(live, setup, 8);
    fence();
    u32 pending = __atomic_load_n(&pending_events[bus], __ATOMIC_SEQ_CST);
    if (!pending) {
        fence();
        u8 busy = __atomic_load_n(&worker_busy[bus], __ATOMIC_SEQ_CST);
        if (!busy && ep0_can_handle_inline(bus, setup)) {
            usbd_ep0_begin_setup(bus, live);
            return;
        }
    }
    (void)post_event(bus, EVENT_SETUP);
}

/* Native entry: 0x403921a8. */
/* SHA-256 [0x403921a8, 0x40392386): 5da6f2806ac07de45628d2b8b4e338dc983e784f1cbfb89ba2cbed75bd1a0110 */
/* The worker sets busy before decrementing pending, including for unknown
 * message IDs. Event 2 uses the core's own cursor slot. Event 3 dispatches a
 * separate zero-length packet with local output slots and signals completion
 * only after the application callback has run. */
void usbd_ep0_thread(void *arg)
{
    u8 bus = (u8)(uintptr_t)arg;
    volatile UsbCore *c = usb_core(bus);
    UsbSetupPacket *setup = (UsbSetupPacket *)&c->setup;
    for (;;) {
        u32 event;
        __atomic_store_n(&worker_busy[bus], 0, __ATOMIC_SEQ_CST);
        if (usb_osal_mq_recv(c->queue, &event, UINT32_MAX) < 0) continue;
        __atomic_store_n(&worker_busy[bus], 1, __ATOMIC_SEQ_CST);
        usb_fetch_sub32(&pending_events[bus], 1, 5);
        if (event == EVENT_SETUP) {
            usbd_ep0_begin_setup(bus, setup);
        } else if (event == EVENT_OUT_DONE) {
            shared_set(&handler_consumed[bus], 0);
            c->cursor = (u8 *)c->buffer;
            shared_set(&length_override[bus], 0);
            u32 accepted = usbd_setup_request_handler(bus, setup,
                                  (u8 **)&c->cursor, (u32 *)&c->response_length);
            if (shared_get(&handler_consumed[bus])) {
                shared_set(&handler_consumed[bus], 0);
                c->stage = EP0_IDLE;
            } else if (!accepted) {
                c->stage = EP0_IDLE;
                usb_device_set_stall(bus, 0x80);
            } else {
                u8 override = shared_get(&length_override[bus]);
                c->stage = EP0_IN_STATUS;
                u32 count = override ? c->response_length : 0;
                if (count) {
                    u8 *cursor = c->cursor;
                    shared_set(&length_override[bus], 0);
                    usb_device_write(bus, 0x80, cursor, count);
                } else usb_device_write(bus, 0x80, NULL, 0);
            }
        } else if (event == EVENT_SYNC_SETUP) {
            shared_set(&handler_consumed[bus], 0);
            shared_set(&setup_consumed[bus], 0);
            shared_set(&length_override[bus], 0);
            shared_set(&sync_active[bus], 1);
            u8 *data = (u8 *)c->buffer;
            u32 length = 0;
            u32 accepted = usbd_setup_request_handler(bus, &sync_copy[bus], &data, &length);
            shared_set(&sync_result[bus], (u8)accepted);
            shared_set(&sync_active[bus], 0);
            shared_set(&length_override[bus], 0);
            shared_set(&setup_consumed[bus], 0);
            shared_set(&handler_consumed[bus], 0);
            usb_finish_sync_setup(bus);
            usb_osal_sem_give(sync_signal[bus]);
        }
    }
}

/* Native entry: 0x420300cc. */
/* SHA-256 [0x420300cc, 0x42030126): 68af4a58e00acdedee466d9b388347e1c751f26b3d0cee5966ca14c599848788 */
/* On a prior timeout, another task can drain the outstanding completion.
 * The two samples of the late flag are independent in the image. */
u32 usbd_wait_late_sync_setup(u8 bus, u32 timeout)
{
    if (shared_get(&sync_late[bus]) && usb_osal_sem_take(sync_signal[bus], timeout) == 0)
        shared_set(&sync_late[bus], 0);
    return shared_get(&sync_late[bus]) ^ 1U;
}

/* Native entry: 0x42030128. */
/* SHA-256 [0x42030128, 0x420301e0): 19dfa9fcda306a842bdf7788c1a7373e2e60e8d814f5f1a4197225d27c2cd494 */
/* Drain any old signal, enqueue a private setup with wLength forced to zero,
 * then wait. A wait failure leaves the event in flight and records that its
 * eventual signal still needs to be consumed. */
u32 usbd_submit_sync_setup(u8 bus, const UsbSetupPacket *setup, u32 timeout)
{
    if (!sync_signal[bus] || !usb_core(bus)->queue) return 0;
    memcpy(&sync_copy[bus], setup, 8);
    sync_copy[bus].length = 0;
    (void)usb_osal_sem_take(sync_signal[bus], 0);
    shared_set(&sync_result[bus], 0);
    if (post_event(bus, EVENT_SYNC_SETUP) < 0) return 0;
    if (usb_osal_sem_take(sync_signal[bus], timeout) < 0) {
        shared_set(&sync_late[bus], 1);
        return 0;
    }
    return shared_get(&sync_result[bus]);
}
