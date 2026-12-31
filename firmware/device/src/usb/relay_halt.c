/* Relay SET_FEATURE and CLEAR_FEATURE for a non-control endpoint.
 * A synchronous control transfer may use the asynchronous event queue. */
#include <stdint.h>
#define B(a) (*(volatile uint8_t *)(a))
#define W(a) (*(volatile uint32_t *)(a))
#define QUIESCING B(0x3fcd01f4)
#define GENERATION W(0x3fcd0294)
#define DROPPED W(0x3fcd0760)
#define ACTIVE B(0x3fcc9a4a)
#define WAITING B(0x3fcc9a4b)
#define CANCELLED B(0x3fcd0209)
#define PENDING B(0x3fcc92e6)
#define STATUS B(0x3fcc92e4)
#define SEMAPHORE (*(void **)0x3fcc9a4c)
#define COUNTER ((void *)0x3fcd01f0)
#define TAG ((const char *)0x3c0522b9)
extern int usbd_ep0_sync_active(unsigned);
extern unsigned module_4203dd6c_record_power_event(unsigned);
extern void sub_40379c70(unsigned);
extern int64_t esp_timer_get_time(void);
extern unsigned usb_fetch_add32(void *, unsigned, unsigned);
extern unsigned usb_fetch_sub32(void *, unsigned, unsigned);
extern int device_enqueue_outbound(const void *, unsigned);
extern int xQueueSemaphoreTake(void *, unsigned);
extern void ep0_mark_handler_consumed(unsigned);
extern void ep0_clear_stall_and_consume(unsigned);
extern void usb_device_set_stall(unsigned, unsigned);
extern unsigned esp_log_timestamp(void);
extern void esp_log(unsigned, const char *, const char *, ...);

static void queue_halt(uint8_t address, uint8_t halt, uint32_t generation)
{
    uint8_t token = module_4203dd6c_record_power_event(address);
    if (!QUIESCING && W(0x3fcd0ad8)) {
        uint32_t event[21] = {0};
        uint8_t *bytes = (uint8_t *)event;
        event[0] = esp_timer_get_time();
        event[1] = generation;
        bytes[10] = 4;
        bytes[15] = 80;
        bytes[17] = 3;
        bytes[18] = address;
        bytes[19] = halt;
        bytes[20] = token;
        usb_fetch_add32(COUNTER, 1, 3);
        if (device_enqueue_outbound(event, 20))
            return;
        usb_fetch_sub32(COUNTER, 1, 3);
        ++DROPPED;
    }
    sub_40379c70(token);
}

static int finish_halt(unsigned address, unsigned halt, unsigned sync, unsigned sent, unsigned completed,
                       unsigned token, uint32_t generation, unsigned success)
{
    if (QUIESCING) {
        ep0_mark_handler_consumed(0);
        return 0;
    }
    if (!sent) {
        sub_40379c70(token);
        if (GENERATION != generation)
            return 0;
        ++DROPPED;
        return success;
    }
    if (CANCELLED == 1 && !sync) {
        CANCELLED = 0;
        ep0_mark_handler_consumed(0);
        return 0;
    }
    unsigned status = STATUS;
    if (GENERATION == generation && !status && completed)
        return success;
    if (sync && GENERATION == generation) {
        ++W(0x3fcc95b0);
        unsigned bit = (address & 15) | ((address & 128) >> 3);
        int stalled = !halt && (W(0x3fcd020c) & (1u << bit));
        if (stalled)
            usb_device_set_stall(0, address);
        esp_log(2, TAG, (const char *)0x3c052968, esp_log_timestamp(), TAG, address,
                completed ? (const char *)0x3c052956 : (const char *)0x3c05295e);
        if (!halt && !stalled)
            return success;
    }
    B(0x3fcd00e3) = 0;
    if (GENERATION == generation && (completed != 1 || status != 254))
        ep0_clear_stall_and_consume(0);
    return 0;
}

/* 0x42046224. */
int device_relay_endpoint_halt(uint8_t bus, uint8_t address, uint8_t halt)
{
    if (bus || !(address & 127))
        return 1;
    unsigned enabled = B(0x3fcc9a58);
    if (!enabled || QUIESCING || !W(0x3fcd0ad8) || !SEMAPHORE)
        return 1;
    uint32_t generation = GENERATION;
    if (B(0x3fcd027c) && usbd_ep0_sync_active(0)) {
        queue_halt(address, halt, generation);
        return 1;
    }
    uint32_t event[21] = {0};
    uint8_t *bytes = (uint8_t *)event;
    event[0] = esp_timer_get_time();
    event[1] = generation;
    bytes[8] = address;
    bytes[14] = 2 - halt;
    bytes[16] = module_4203dd6c_record_power_event(address);
    ACTIVE = 1;
    int sync = usbd_ep0_sync_active(0);
    xQueueSemaphoreTake(SEMAPHORE, 0);
    CANCELLED = 0;
    B(0x3fcc92e5) = bytes[16];
    STATUS = 254;
    PENDING = 1;
    WAITING = 1;
    int64_t start = esp_timer_get_time();
    uint8_t sent = 0, completed = 0;
    while (GENERATION == generation && !QUIESCING && (sync || !CANCELLED) &&
           esp_timer_get_time() - start < 1500000) {
        sent |= device_enqueue_outbound(event, 20);
        if (!sent)
            break;
        WAITING = 1;
        xQueueSemaphoreTake(SEMAPHORE, 250);
        uint8_t pending = PENDING;
        if (!pending) {
            completed = sent;
            break;
        }
        sent = pending;
    }
    WAITING = 0;
    PENDING = 0;
    int result = finish_halt(address, halt, sync, sent, completed, bytes[16], generation, enabled);
    ACTIVE = 0;
    return result;
}
