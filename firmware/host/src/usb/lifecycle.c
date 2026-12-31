/* Medius host 3.6.2. Port events and application-side interface lifetime. */
#include "medius_host_usb.h"

extern void host_clear_application_state(void);                /* 0x420174fc */
extern int xTaskGenericNotify(void *, u32, u32, int, u32 *);   /* 0x4038997c */

#define ENUMERATION_MS USB_VAR(u32, 0x3fcb9860u)
#define RESTART_COUNT USB_VAR(u32, 0x3fcb985cu)
#define RESET_PENDING USB_VAR(u8, 0x3fcb980cu)
#define FRAME_MUTEX USB_VAR(void *, 0x3fcc36c0u)
#define MODE_TASK USB_VAR(void *, 0x3fcc0aa4u)
#define MODE_DONE USB_VAR(void *, 0x3fcc0aa0u)
#define OUT_MUTEX USB_VAR(void *, 0x3fcbe1a4u)

/* Native entry: 0x42026298. */
/* Native body 253 bytes, ranges in spans.json, SHA-256 f114196c769c6ed5e73b03db0e2d921e4695d8cf2864450aa091378e31d3f225 */
/* Probe the special vendor interface (ff/47/d0), number and alternate zero.
 * An interrupt OUT endpoint is required. IN is optional and capped at 64
 * bytes. A matching interface resets the pair before descriptor scanning. */
int host_find_vendor_47d0(HostHubPort *owner, HostEndpointPair *pair)
{
    for (u32 n = 0; n < 256; ++n) {
        volatile HostAlternate *alt = usb_find_alternate(owner, n, 0);
        if (!alt || alt->class_id != 0xff) continue;
        u8 subclass = alt->subclass;
        u8 protocol = alt->protocol;
        if (subclass == 0x5d && protocol == 1) continue;
        u8 number = alt->number;
        if (subclass != 0x47 || protocol != 0xd0 || number != 0) continue;
        pair->in = NULL;
        pair->out = NULL;
        u8 count = alt->endpoint_count;
        if (!count) continue;
        HostEndpoint *ep = alt->endpoints;
        for (u32 i = 0; i < count; ++i, ++ep) {
            if ((ep->attributes & 3) != 3) continue;
            if (!(ep->address & 0x80)) pair->out = ep;
            else if ((usb_le16(ep->max_packet) & 0x7ff) <= 64) pair->in = ep;
        }
        if (pair->out) return 1;
    }
    return 0;
}

/* Native entry: 0x4200e094. */
/* Native body 50 bytes, ranges in spans.json, SHA-256 36dee5e9ae210692f36cf6d41b75052b4f42803f8d47c89fe776466b53a22847 */
int host_has_vendor_47d0(HostHubPort *port)
{
    HostEndpointPair pair;
    return host_find_vendor_47d0(port, &pair);
}

/* Native entry: 0x4203d614. */
/* Native body 104 bytes, ranges in spans.json, SHA-256 baba5e5e022439f4cc5f72abdca08a11164b3f91be03aebd7428b1ea5afa7996 */
/* A recent mode-2 transition plus a matching interface selects mode 3.
 * Recheck the mode after the isochronous planner. A zero return skips the
 * usual SET_CONFIGURATION transaction during enumeration. */
int host_prepare_enumeration(HostHubPort *port)
{
    usb_fence();
    int recent = 0;
    if (CAPTURE_MODE == 2) {
        int64_t now = esp_timer_get_time();
        usb_fence();
        u32 started = USB_VAR(u32, 0x3fcb4998u);
        recent = (u32)(now / 1000) - started < 10000u;
    }
    u32 mode = (u32)host_has_vendor_47d0(port);
    if (recent && mode) mode = 3;
    USB_PUBLISH(CAPTURE_MODE, mode);
    host_allocate_iso_packet_memory(port);
    usb_fence();
    return CAPTURE_MODE != 3;
}

static int retain_configuration(void)
{
    return usb_sample_byte(&CONFIG_SWITCH) || usb_sample_byte(&PRECAPTURE) ||
           usb_sample_byte(&USB_VAR(u8, 0x3fcbb876u));
}

/* Native entry: 0x4203c980. */
/* Native body 219 bytes, ranges in spans.json, SHA-256 f8f1a071f80fb4f0965e06806c0246a4141fa5cf2c5dbd2b17fb91ee4d4aef32 */
/* Track enumeration on event 3. Event 5 starts capture for non-hubs. The
 * removal match uses the captured parent hub and port, ignoring the bus and
 * interface arguments. Event 4 can also clear the configuration override. */
void usb_host_event_callback(u8 bus, u8 hub, u8 port_number, u8 interface_id, u8 event)
{
    (void)interface_id;
    switch (event) {
    case 3: {
        u32 started = (u32)(esp_timer_get_time() / 1000);
        USB_PUBLISH(ENUMERATION_MS, started ? started : 1);
        break;
    }
    case 5: {
        USB_PUBLISH(ENUMERATION_MS, 0);
        RESTART_COUNT = 0;
        HostHubPort *port = usbh_find_hubport(bus, hub, port_number);
        if (port && port->device[4] != 9 && !DESCRIPTORS_READY)
            capture_descriptors_and_probe_controls(port);
        break;
    }
    case 11: {
        usb_fence();
        volatile HostHubPort *port = CAPTURED_PORT;
        if (!port) break;
        volatile HostHub *parent = port->parent;
        if (parent && parent->index == hub && port->number == port_number)
            host_teardown_interfaces();
        break;
    }
    case 4:
        USB_PUBLISH(ENUMERATION_MS, 0);
        if (!retain_configuration()) USB_PUBLISH(USB_VAR(u8, 0x3fcbb88du), 0);
        break;
    default:
        break;
    }
}

/* Native entry: 0x4203ca60. */
/* Native body 50 bytes, ranges in spans.json, SHA-256 2b7cf58d5c8ffeb81f540c2b282f631c5275e1873b263eded052591ad3e6564a */
/* Preserve XOR rather than normalizing the inhibit byte. */
u8 host_forwarding_indicator(void)
{
    if (HID_COUNT < 1 && !vendor_first_active()) return 0;
    if (host_get_stream_retry()) return 0;
    return usb_sample_byte(&USB_VAR(u8, 0x3fcbb8eau)) ^ 1u;
}

/* Native entry: 0x4203457c. */
/* Native body 78 bytes, ranges in spans.json, SHA-256 d0c69c4bdf25802f9cbcdf1d6535d715213f7a4ca1cd2022ba4712e9c2fdc943 */
/* On unblock, refresh an existing reference time. The optional semaphore
 * is sampled separately for take and give. */
void host_set_frame_clock_blocked(u8 blocked)
{
    void *lock = FRAME_MUTEX;
    if (lock) xQueueSemaphoreTake(lock, UINT32_MAX);
    USB_PUBLISH(USB_VAR(u8, 0x3fcc353cu), blocked);
    if (!blocked) {
        volatile UsbTime *reference = (volatile UsbTime *)0x3fcc3558u;
        u32 low = reference->low;
        int high = reference->high;
        if (low || high) {
            uint64_t time = (uint64_t)esp_timer_get_time();
            reference->low = (u32)time;
            reference->high = (int)(time >> 32);
        }
    }
    lock = FRAME_MUTEX;
    if (lock) xQueueGenericSend(lock, NULL, 0, 0);
}

/* Native entry: 0x4202dddc. */
/* Native body 139 bytes, ranges in spans.json, SHA-256 3ff8e491dc3ca17f9eb490188c8d1ed7c19f1172027c109818bbd1f3e57ed2cf */
/* Command byte 2, notification bit 8 and a 100-tick completion wait.
 * The return statuses of these four RTOS operations are discarded. */
void host_stop_mode_worker(void)
{
    u32 record[23] = {2};
    if (!MODE_TASK) return;
    xQueueSemaphoreTake(MODE_DONE, 0);
    xQueueGenericSend(USB_VAR(void *, 0x3fcc0aa8u), record, UINT32_MAX, 0);
    xTaskGenericNotify(MODE_TASK, 0, 0x100, 1, NULL);
    xQueueSemaphoreTake(MODE_DONE, 100);
}

/* Native entry: 0x4200dcc4. */
/* Native body 119 bytes, ranges in spans.json, SHA-256 df1c5a7194ab8f4c4310bff8cdd527e100fa9d71dea67db1f83560e1513abd0d */
/* Each outbound slot is 816 bytes. Clear toggle and halted state while
 * serialized, then release the worker after removing the pause. */
void out_reset_toggles_resume(void)
{
    void *mutex = OUT_MUTEX;
    if (!mutex) return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    xPortEnterCriticalTimeout((void *)0x3fca60e0u, -1);
    for (u32 i = 0; i < 12; ++i) {
        volatile OutRelay *record = &((OutRelay *)0x3fcbe1a8u)[i];
        record->urb.toggle = 0;
        record->halted = 0;
    }
    USB_PUBLISH(USB_VAR(u8, 0x3fcbdf2du), 0);
    vPortExitCritical((void *)0x3fca60e0u);
    xQueueGenericSend(OUT_MUTEX, NULL, 0, 0);
    xQueueGenericSend(USB_VAR(void *, 0x3fcbe1a0u), NULL, 0, 0);
}

/* Native entry: 0x42039104. */
/* Native body 557 bytes, ranges in spans.json, SHA-256 a6e159306ed3b0a3ff3c7bc4d0b7e2d8064d402a86659e8a65304d7741b8580c */
/* Application teardown can be reached through either a class disconnect or
 * event 11. The pre-capture path keeps the control owner. Normal detach waits
 * up to 600 ms for outstanding control work before resetting power state. */
void host_teardown_interfaces(void)
{
    u8 ready = DESCRIPTORS_READY;
    USB_PUBLISH(USB_VAR(u8, 0x3fcb4995u), 0);
    if (!ready && !HID_COUNT) return;
    USB_PUBLISH(RESET_PENDING, 1);
    usb_fence();
    if (CAPTURE_MODE != 2) USB_PUBLISH(CAPTURE_MODE, 0);
    USB_PUBLISH(USB_VAR(u8, 0x3fcb49a1u), 0);
    host_clear_application_state();
    esp_timer_stop(USB_VAR(void *, 0x3fcb9378u));
    xQueueSemaphoreTake(HID_BLOB_LOCK, UINT32_MAX);
    void *lock = HID_BLOB_LOCK;
    USB_VAR(u8, 0x3fcbb88eu) = 0;
    xQueueGenericSend(lock, NULL, 0, 0);
    hid_release_all_streams();
    HID_COUNT = 0;
    for (u32 i = 0; i < 6; ++i) {
        HID_BINDINGS[i].hid = NULL;
        HID_BINDINGS[i].stream = NULL;
    }
    memset((void *)ACTIVE_ALTERNATES, 0, 256);
    DESCRIPTORS_READY = 0;
    usb_fence();
    HostHubPort *port = CAPTURED_PORT;
    if (port) out_unregister(port, 0);
    if (usb_sample_byte(&PRECAPTURE)) {
        USB_PUBLISH(CAPTURED_PORT, NULL);
        vendor_release_hid_remainders();
        USB_PUBLISH(RESET_PENDING, 0);
        vendor_reset_selection_state();
        out_reset_toggles_resume();
        return;
    }

    host_stop_mode_worker();
    USB_PUBLISH(USB_VAR(HostHubPort *, 0x3fcb4b3cu), NULL);
    USB_PUBLISH(CAPTURED_PORT, NULL);
    vendor_release_hid_remainders();
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 600000u);
    while (usb_sample_byte(&USB_VAR(u8, 0x3fcb4b34u)) && esp_timer_get_time() < deadline)
        vTaskDelay(1);
    if (port) out_unregister(port, 0);
    host_release_periodic_channels(-1);
    USB_PUBLISH(RESET_PENDING, 0);
    USB_PUBLISH(USB_VAR(u8, 0x3fcb49a2u), 0);
    USB_PUBLISH(USB_VAR(u8, 0x3fcb4996u), 0);
    USB_PUBLISH(USB_VAR(u8, 0x3fcb4971u), 0);
    volatile u8 *power = (volatile u8 *)0x3fcb4974u;
    u8 state = power[0];
    USB_PUBLISH(USB_VAR(u8, 0x3fcb4970u), 0);
    if (state) {
        dwc2_host_resume_control(0, 0);
        host_set_frame_clock_blocked(0);
    }
    power[0] = 0;
    power[3] = 0;
    power[4] = 0;
    USB_VAR(u32, 0x3fcb4964u) = 0;
    vendor_reset_selection_state();
    out_reset_toggles_resume();
    if (retain_configuration()) {
        host_usb_log("stack restart of our own (%s); no detach sent",
                     usb_sample_byte(&CONFIG_SWITCH) ? "configuration switch" : "pre-capture");
        return;
    }
    USB_PUBLISH(USB_VAR(u8, 0x3fcbb869u), 0);
    USB_VAR(u32, 0x3fcb4988u) = 0;
    USB_VAR(u32, 0x3fcb498cu) = 0;
    USB_PUBLISH(USB_VAR(u8, 0x3fcb4990u), 0);
    USB_PUBLISH(REUSE_CAPTURE, 0);
    link_send_wait100(0x12, 0, NULL, 0);
    host_usb_log("detached");
}

