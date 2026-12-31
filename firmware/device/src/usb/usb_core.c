/* Medius device v3.6.2. Registration, completion callbacks and bus events. */
#include "medius_usb.h"

/* Native entry: 0x40391150. */
/* SHA-256 [0x40391150, 0x40391170): 6b2c10050c41f5494e9f0330c28f6283072c0a75a9d7c9257c6643b9c29afaa2 */
u32 usb_device_is_configured(u8 bus)
{
    return usb_core(bus)->configuration != 0;
}

/* Native entry: 0x40391170. */
/* SHA-256 [0x40391170, 0x403911f6): 569f1dc4e81e649320d6d5542d4a0ed60e397d145068eb8ae436a1ceff6dfffb */
/* A NULL descriptor broadcasts to all classes. A non-NULL one selects by
 * bInterfaceNumber. Re-read the count after each callback. */
void usbd_class_event_notify(u32 bus, u32 event, const u8 *descriptor)
{
    volatile UsbCore *c = usb_core(bus);
    UsbInterface *volatile *entry = usb_interfaces(bus);
    for (u8 i = 0; i < c->interface_count; ++i, ++entry) {
        const volatile UsbInterface *it = *entry;
        if (!it) continue;
        UsbNotify notify = it->notify;
        if (!notify) continue;
        if (descriptor && ((const volatile u8 *)descriptor)[2] != it->number) continue;
        notify(bus, event, descriptor);
    }
}

/* Native entry: 0x40391240. */
/* SHA-256 [0x40391240, 0x4039125b): 05af350fb765c0ffdc4cdd45d01fa47634aa9685bd054c92edddb321c6efb355 */
void usbd_set_cached_address(u8 bus, u8 address)
{
    usb_core(bus)->address = address;
}

/* Native entry: 0x40391460. */
/* SHA-256 [0x40391460, 0x40391492): b53deb3a1a769d9384ad5d569ed763bcad82c38bd2df6373eeb857c80e43289e */
/* v3.6.2 checks bits 4..6 before indexing either 16-slot table. The caller
 * selects the direction by which completion entry it invokes. */
void usbd_event_ep_in_complete_handler(u8 bus, u8 ep, u32 count)
{
    if (ep & 0x70) return;
    UsbComplete fn = usb_core(bus)->in[ep & 127].complete;
    if (fn) fn(bus, ep, count);
}

/* Native entry: 0x40391494. */
/* SHA-256 [0x40391494, 0x403914c6): a58f0ce1399c271c70637cf90e68614f803352ef7ac956c18684de9911e7c12a */
void usbd_event_ep_out_complete_handler(u8 bus, u8 ep, u32 count)
{
    if (ep & 0x70) return;
    UsbComplete fn = usb_core(bus)->out[ep & 127].complete;
    if (fn) fn(bus, ep, count);
}

/* Native entry: 0x403914c8. */
/* SHA-256 [0x403914c8, 0x403914e3): 25a0c01711df2f542a49ddf4b7db42edd4a53e8ac494c8e152d9c4a05adec118 */
u8 usbd_get_ep0_next_state(u8 bus)
{
    return usb_core(bus)->stage;
}

/* Native entry: 0x403914e4. */
/* SHA-256 [0x403914e4, 0x40391533): 2316213ce782d652f01b8ac98c0d0e3aa5990758537b87eb88a2e644512df208 */
u8 usbd_get_ep_mult(u8 bus, u8 ep)
{
    if (ep & 0x70) return 0;
    return usb_slot(usb_core(bus), ep)->multiplier;
}

/* Native entry: 0x40391534. */
/* SHA-256 [0x40391534, 0x40391649): 1a5fb760a03fc4c59a95abdfa09cf0b8d27d77eb19888c4e968b11644d5f9fc8 */
/* Store packet size and the raw two-bit multiplier before calling DWC2.
 * A nonzero control pipe opens its opposite direction first. On failure
 * neither the metadata nor the first successful open is rolled back. */
u32 usbd_open_descriptor_endpoint(u32 bus, const volatile u8 *descriptor)
{
    u8 ep = descriptor[2];
    if (ep & 0x70) return 0;
    u32 high = descriptor[5];
    u32 packet = (high << 8) | descriptor[4];
    u16 size = packet & 0x7ff;
    u8 multiplier = (packet >> 11) & 3;
    volatile UsbEndpointSlot *slot = usb_slot(usb_core(bus), ep);
    slot->max_packet = size;
    slot->multiplier = multiplier;
    if ((ep & 127) && (descriptor[3] & 3) == 0) {
        u8 opposite[7];
        memcpy(opposite, (const void *)descriptor, sizeof opposite);
        opposite[2] = ep ^ 0x80;
        slot = usb_slot(usb_core(bus), opposite[2]);
        slot->max_packet = size;
        slot->multiplier = multiplier;
        if (usbd_ep_open((u8)bus, opposite)) return 0;
    }
    return usbd_ep_open((u8)bus, descriptor) == 0;
}

/* Native entry: 0x4202fe40. */
/* SHA-256 [0x4202fe40, 0x4202fe69): 8ece922d96b56ec5a1b4b72fb43d65e56bff336c9c3585b7bfe3acaf5342c5bf */
void usbd_event_resume_handler(u8 bus)
{
    volatile UsbCore *c = usb_core(bus);
    UsbEvent event = c->event;
    c->suspended = 0;
    event(bus, 6);
}

/* Native entry: 0x4202fe6c. */
/* SHA-256 [0x4202fe6c, 0x4202fe9f): 2047d82eba6106a226a81c0b28fe89194adc6ec71ce53251399382a9029901ad */
void usbd_event_suspend_handler(u8 bus)
{
    volatile UsbCore *c = usb_core(bus);
    if (!c->address) return;
    UsbEvent event = c->event;
    c->suspended = 1;
    event(bus, 5);
}

/* Native entry: 0x4202fea0. */
/* SHA-256 [0x4202fea0, 0x4202ff9a): 1ed30b937a9968c377574ef7aef39118920317e2c7ea5c6f16387b867c86de4f */
/* The reset code ends before the aligned ENTRY at 0x4202ff9c. A fatal
 * compiler helper call at 0x4202ff97 confused automatic boundary recovery. */
void usbd_reset_event(u8 bus)
{
    usbd_set_address(bus, 0);
    volatile UsbCore *c = usb_core(bus);
    c->configuration_and_address = 0;
    memset((void *)c->alternate, 0, 256);
    u8 wake = ep0_default_wakeup_enabled(bus);
    const volatile UsbDescriptors *table = c->descriptors;
    c->speed = 0;
    c->stage = EP0_IDLE;
    UsbDescriptor device = table->device;
    c->wake_enabled = wake;
    if (!device) for (;;) {}
    u8 size = device(0)[7];
    if (size != 8 && size != 16 && size != 32) size = 64;
    u8 ep0[7] = {7, 5, 0x80, 0, size, 0, 0};
    usbd_ep_open(bus, ep0);
    ep0[2] = 0;
    usbd_ep_open(bus, ep0);
    usbd_class_event_notify(bus, 1, NULL);
    c->event(bus, 1);
}

/* Native entry: 0x4202ff9c. */
/* SHA-256 [0x4202ff9c, 0x4202fff2): a30b850549c333aec1dfb87e6c2ee2fa5f53383c3d62bb02d06be0e94f9c48f0 */
/* Independent ENTRY and call at 0x42048c1e. Restores both endpoint-zero
 * handlers after clearing the full bus record, including the class list. */
void usbd_desc_register(u8 bus, const UsbDescriptors *descriptors)
{
    volatile UsbCore *c = usb_core(bus);
    memset((void *)c, 0, sizeof(*c));
    c->descriptors = descriptors;
    c->in[0].address = 0x80;
    c->in[0].complete = usbd_event_ep0_in_complete_handler;
    c->interface_count = 0;
    c->out[0].address = 0;
    c->out[0].complete = usbd_event_ep0_out_complete_handler;
}

/* Native entry: 0x4202fff4. */
/* SHA-256 [0x4202fff4, 0x42030029): 4eea072f88ae58fe40fea69f5bb21060b6b8864f56e685aab5288a1fb47ab0b1 */
void usbd_add_interface(u8 bus, UsbInterface *it)
{
    volatile UsbCore *c = usb_core(bus);
    u8 index = c->interface_count;
    ((volatile UsbInterface *)it)->number = index;
    usb_interfaces(bus)[index] = it;
    c->interface_count = (u8)(index + 1);
}

/* Native entry: 0x4203002c. */
/* SHA-256 [0x4203002c, 0x42030089): 11d4ddc80a54093c63d942d0799b74755763a0082597ce3c93c324649650950b */
void usbd_add_endpoint(u8 bus, const volatile UsbEndpoint *endpoint)
{
    u8 ep = endpoint->address;
    if (ep & 0x70) return;
    UsbComplete fn = endpoint->complete;
    volatile UsbEndpointSlot *slot = usb_slot(usb_core(bus), ep);
    slot->address = ep;
    slot->complete = fn;
}

/* Native entry: 0x4203008c. */
/* SHA-256 [0x4203008c, 0x420300c9): 35ae9e716d01163b9e4b8cc33e7562adcddef28fa05b41b42efe37cc25d87290 */
int usbd_send_remote_wakeup(u8 bus)
{
    volatile UsbCore *c = usb_core(bus);
    if (!c->wake_supported || !c->wake_enabled || !c->suspended) return -1;
    return usbd_set_remote_wakeup(bus);
}

/* Native entry: 0x420301e0. */
/* SHA-256 [0x420301e0, 0x420302be): 7cd0a7b85a39ccaa12e05a4c94f6a09d3bd3eb8eed055fbd840c4ab7913d95ba */
/* The application supplies only bus zero. The persistent semaphore is
 * created lazily. The queue and thread are per initialization. Error -3
 * from the controller specifically calls for worker and queue cleanup. */
int usbd_initialize(u8 bus, void *registers, UsbEvent event)
{
    if (bus != 0) for (;;) {}
    USB_PTR(0x3fcd66e0U)[1] = registers;
    void *queue = usb_osal_mq_create(4);
    volatile UsbCore *c = usb_core(0);
    void *signal = sync_signal[0];
    c->queue = queue;
    if (!signal) {
        sync_signal[0] = usb_osal_sem_create(0);
        queue = c->queue;
    }
    shared_set(sync_late, 0);
    shared_set(sync_active, 0);
    if (!queue) {
        c->task = NULL;
        return -1;
    }
    void *task = usb_osal_thread_create_with_reserved_ep0(
        (const char *)0x3c056fccU, 6144, 4, usbd_ep0_thread, NULL); /* "usbd_ep0" */
    c->task = task;
    if (!task) {
        usb_osal_mq_delete(c->queue);
        c->queue = NULL;
        return -1;
    }
    u8 count = c->interface_count;
    c->event = event;
    if (count) {
        u8 i = 0;
        do {
            const volatile UsbInterface *it = c->interfaces[i++];
            if (it) {
                UsbNotify notify = it->notify;
                if (notify) notify(0, 11, NULL);
            }
        } while (i < c->interface_count);
        event = c->event;
    }
    event(0, 11);
    int result = usb_dc_init(0);
    if (result == -3) {
        usb_osal_thread_delete_with_reserved_ep0(c->task);
        usb_osal_mq_delete(c->queue);
        c->task = NULL;
        c->queue = NULL;
    }
    return result;
}

/* Native entry: 0x420302c0. */
/* SHA-256 [0x420302c0, 0x420302df): 4fc1b1485c9d919148354b3a5284fbd9a93da9abd324217bd9f8cce994e872a5 */
u32 usbd_ep0_task_exists(u8 bus)
{
    return usb_core(bus)->task != NULL;
}

/* Native entry: 0x420302e0. */
/* SHA-256 [0x420302e0, 0x42030341): ec952794f0408d1f61496221faa5550595999742bf6b78b826383d94f0a7d6f6 */
/* Native deinitialization invokes deletion and callbacks but leaves the
 * stored handles unchanged. Registration clears the core on the next pass. */
int usbd_deinitialize(u8 bus)
{
    if (bus != 0) for (;;) {}
    usb_dc_deinit(bus);
    volatile UsbCore *c = usb_core(0);
    void *task = c->task;
    if (task) usb_osal_thread_delete_with_reserved_ep0(task);
    void *queue = c->queue;
    if (queue) usb_osal_mq_delete(queue);
    c->event(0, 12);
    usbd_class_event_notify(0, 12, NULL);
    return 0;
}
