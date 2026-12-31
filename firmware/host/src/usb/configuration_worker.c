#include <stdint.h>
extern int xQueueSemaphoreTake(void *, unsigned);
extern uint64_t esp_timer_get_time(void);
extern void sub_42031308(void);
extern void out_pause_discard(void);
extern void host_pause_iso(uint8_t);
extern int usbh_request_configuration(void *, const uint8_t *, uint16_t, uint8_t, unsigned);
extern void host_usb_log(const char *, ...);
extern void vTaskDelay(unsigned);
extern void host_block_frame_interval_updates(void);
extern int usbh_deinitialize(uint8_t);
extern int usbh_initialize(uint8_t, uint32_t, void (*)(uint8_t, uint8_t, uint8_t, uint8_t, uint8_t));
extern void usb_host_event_callback(uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
extern void app_420336f8_sub_420336f8(void);
#define FLAG(a) (*(volatile uint8_t *)(a))

static const uint8_t *select_descriptor(unsigned index, unsigned *size)
{
    if (!index) {
        *size = *(uint16_t *)0x3fcb8b5c;
        return *size ? (const uint8_t *)0x3fcb8b60 : 0;
    }
    unsigned available = *(uint16_t *)0x3fcb8b5a;
    const uint8_t *pool = (const uint8_t *)0x3fcaa4fc;
    unsigned offset = 0;
    for (unsigned i = 1; offset + 4 <= available; ++i) {
        unsigned length = pool[offset + 2] | pool[offset + 3] << 8;
        if (length < 4 || offset + length > available)
            break;
        if (index == i) {
            *size = length;
            return pool + offset;
        }
        offset += length;
    }
    return 0;
}

/* 0x4203983c. Process configuration requests from the
 * semaphore. Restart the bus when a live configuration cannot be applied. */
void host_walk_configurations(void *argument)
{
    for (;;) {
        if (xQueueSemaphoreTake(*(void **)0x3fcbb880, UINT32_MAX) != 1)
            continue;
        if (FLAG(0x3fcbb876) && !FLAG(0x3fcbb868)) {
            uint8_t *port = *(uint8_t *volatile *)0x3fcb4b38;
            unsigned count = *(uint8_t *)0x3fcb8b58;
            unsigned index = FLAG(0x3fcbb88d);
            unsigned size;
            const uint8_t *bytes = index < count ? select_descriptor(index, &size) : 0;
            if (bytes && port && port[0]) {
                FLAG(0x3fcb49a2) = 1;
                FLAG(0x3fcb49a1) = 0;
                sub_42031308();
                out_pause_discard();
                host_pause_iso(1);
                FLAG(0x3fcbb878) = 1;
                int status = usbh_request_configuration(port, bytes, size, 1, 4000);
                FLAG(0x3fcbb878) = 0;
                if (status >= 0 || !port[0])
                    continue;
                host_usb_log((const char *)0x3c042a80, index, status);
                if (!port[0])
                    continue;
            }
        }
        FLAG(0x3fcbb868) = 1;
        uint64_t deadline = esp_timer_get_time() + 600000;
        while (FLAG(0x3fcb4b34) && (int64_t)esp_timer_get_time() < (int64_t)deadline)
            vTaskDelay(1);
        if (!FLAG(0x3fcbb876) && !FLAG(0x3fcb4991))
            FLAG(0x3fcbb88c) = 1;
        FLAG(0x3fcb4991) = 0;
        host_usb_log((const char *)0x3c042abc, FLAG(0x3fcbb88d));
        host_block_frame_interval_updates();
        usbh_deinitialize(0);
        vTaskDelay(50);
        usbh_initialize(0, 0x60080000, usb_host_event_callback);
        app_420336f8_sub_420336f8();
        FLAG(0x3fcbb868) = 0;
    }
}

#define HALF(a) (*(uint16_t *)(a))
#define VH(a) (*(volatile uint16_t *)(a))
#define VW(a) (*(volatile unsigned *)(a))
#define WALK FLAG(0x3fcbb876)
#define VISITED FLAG(0x3fcbb874)
#define TARGET FLAG(0x3fcbb88d)
#define FINISHED FLAG(0x3fcbb869)
#define CURRENT (*(uint8_t *)0x3fcb8b57)
#define REPORT_BYTES HALF(0x3fcb8b50)
extern unsigned sub_42035d44(unsigned, unsigned);
extern void sub_42034d60(unsigned, unsigned);
extern void sub_42036914(void);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern void host_pipe_submit_event1(unsigned);

static int has_hid(const uint8_t *data, unsigned size)
{
    unsigned count = 0;
    for (unsigned pos = 0; pos + 1 < size; ) {
        unsigned bytes = data[pos];
        if (bytes < 2 || bytes + pos > size)
            break;
        if (data[pos + 1] == 4 && bytes >= 9 &&
            !data[pos + 3] && data[pos + 5] == 3)
            ++count;
        pos += bytes;
    }
    return count != 0;
}

/* 0x42039334. Save descriptors from at most eight
 * configurations. Schedule a final return to configuration zero. */
int host_collect_config_reports(void)
{
    unsigned count = *(uint8_t *)0x3fcb8b58;
    unsigned vendor = HALF(0x3fcbb87c), product = HALF(0x3fcbb87a);
    if (vendor != HALF(0x3fcb9866) || product != HALF(0x3fcb9864)) {
        HALF(0x3fcb9866) = vendor;
        HALF(0x3fcb9864) = product;
        HALF(0x3fca60c2) = 0;
        FINISHED = 0;
    }
    if (WALK && (vendor != VH(0x3fcbb872) || product != VH(0x3fcbb870))) {
        host_usb_log((const char *)0x3c042940, product, count, vendor);
        WALK = 0;
        TARGET = 0;
        return 0;
    }
    unsigned phase = WALK;
    if (!phase) {
        if (count < 2 || FINISHED)
            return 0;
        VH(0x3fcbb872) = vendor;
        VH(0x3fcbb870) = product;
        VISITED = 1u << (CURRENT & 7);
        sub_42035d44(CURRENT, REPORT_BYTES);
    } else if (phase == 1) {
        VISITED |= 1u << (FLAG(0x3fcbb875) & 7);
        if (!sub_42035d44(FLAG(0x3fcbb875), REPORT_BYTES))
            host_usb_log((const char *)0x3c042970, FLAG(0x3fcbb875));
    } else {
        goto complete;
    }
    for (unsigned i = 0; i < count && i < 8; ++i) {
        if (VISITED & (1u << i))
            continue;
        unsigned size;
        const uint8_t *descriptor = select_descriptor(i, &size);
        if (descriptor && has_hid(descriptor, size)) {
            WALK = 1;
            FLAG(0x3fcbb875) = i;
            host_usb_log((const char *)0x3c0429b8, i, count);
            TARGET = i;
            goto schedule;
        }
        VISITED |= 1u << i;
    }
    if (CURRENT) {
        WALK = 2;
        TARGET = 0;
        goto schedule;
    }
complete:
    WALK = 0;
    FINISHED = 1;
    return 0;
schedule:
    VW(0x3fcbb86c) = (int64_t)esp_timer_get_time() / 1000;
    void *queue = *(void **)0x3fcbb880;
    if (queue)
        xQueueGenericSend(queue, 0, 0, 0);
    return 1;
}

/* 0x4203963c. Reuse the saved configuration only
 * while both device identifiers agree and no reset has invalidated it. */
void host_bind_configuration_reports(void)
{
    if (!*(uint8_t *)0x3fcb937d || *(uint8_t *)0x3fcb937c)
        return;
    unsigned reset = FLAG(0x3fcbb88c);
    unsigned requested = FLAG(0x3fcbb877);
    unsigned pending = FLAG(0x3fcb4992);
    *(uint8_t *)0x3fcb937c = 1;
    if (pending || (FLAG(0x3fcb4995) && !reset && !WALK)) {
        FLAG(0x3fcb4992) = 1;
        return;
    }
    if (reset || requested) {
        unsigned vendor = HALF(0x3fcbb87c), product = HALF(0x3fcbb87a);
        unsigned old_vendor = HALF(0x3fcbb88a), old_product = HALF(0x3fcbb888);
        if (vendor == old_vendor && product == old_product && !FLAG(0x3fcb4990)) {
            FLAG(0x3fcbb88c) = 0;
            FLAG(0x3fcbb877) = 0;
            void **mutex = (void **)0x3fcbb8e4;
            xQueueSemaphoreTake(*mutex, UINT32_MAX);
            unsigned target = TARGET;
            if (REPORT_BYTES)
                sub_42034d60(target, REPORT_BYTES);
            sub_42035d44(TARGET, REPORT_BYTES);
            *(uint8_t *)0x3fcbb88e = 1;
            xQueueGenericSend(*mutex, 0, 0, 0);
            host_usb_log((const char *)0x3c042a34, TARGET, REPORT_BYTES);
            goto submit;
        }
        int defer = FLAG(0x3fcb4995);
        if (defer)
            FLAG(0x3fcb4992) = 1;
        host_usb_log((const char *)0x3c0429e0, old_vendor, old_product, vendor, product);
        FLAG(0x3fcbb88c) = 0;
        FLAG(0x3fcbb877) = 0;
        FLAG(0x3fcb4990) = 0;
        TARGET = 0;
        FINISHED = 0;
        HALF(0x3fca60c2) = 0;
        link_send_wait100(18, 0, 0, 0);
        if (defer)
            return;
    }
    if (host_collect_config_reports())
        return;
    sub_42036914();
submit:
    VW(0x3fcb4b3c) = VW(0x3fcb4b38);
    host_pipe_submit_event1(VW(0x3fcb4b38));
}
