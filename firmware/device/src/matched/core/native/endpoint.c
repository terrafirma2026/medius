/* Device transfer adapters and endpoint bookkeeping, v3.6.2. */
#include <stdint.h>
#include <stddef.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

typedef struct {
    u8 busy;
    u8 reserved[3];
    u32 tag;
    u16 length;
    u8 data[];
} PendingTransfer;

typedef struct {
    u32 reserved[2];
    u8 generation, unused, saved_generation, deferred;
    u8 padding[12];
    u64 when;
} TransferClock;

extern int start_403a3054(u32, u32, u8, const void *, u16);
extern void signal_403a3374(void);
extern void transfer_4037cc38(u8, u32, u8, const void *, u16);
extern void send_40383a90(u8, void *, u16, void *, u8, u32, u8, u8);
extern int usbd_ep_start_read(u8, u8, void *, u32);
extern void dispatch_4037e224(u32, u32);
extern u32 request_403772f8(u8, u16, u8, u32);
extern void update_4200c9f4(void *, u16, u8, void *);
extern void read_403a3c90(void *);
extern void configure_403a3e00(void *);
extern int usb_device_is_configured(u8);
extern int xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern TransferClock *lookup_clock(u32);
extern u64 esp_timer_get_time(void);
extern u8 ep0_in_worker(void);
extern u8 usbd_ep0_sync_active(u8);
extern void ep0_wake_deferred_timer(void);

/* 0x403771d0 */
u32 endpoint_enabled(u8 address)
{
    u32 enabled = *(volatile u32 *)0x3fcd0234;
    unsigned index = ((address >> 7) << 4) | (address & 15);
    return !!(enabled & (1u << index));
}

/* 0x4037e3bc */
void dispatch_forever(u32 item)
{
    dispatch_4037e224(item, UINT32_MAX);
}

/* 0x4037e58c */
u32 submit_default_request(u8 request, u16 index, u8 mode)
{
    return request_403772f8(request, index, mode, 0);
}

/* 0x4037e5b4 */
void relay_transfer(u8 kind, u32 tag, u8 request, const void *data, u16 length)
{
    transfer_4037cc38(kind, tag, request, data, length);
}

/* 0x4037f71c */
int usb_device_direct_read(u8 bus, u8 endpoint, void *data, u32 length)
{
    return usbd_ep_start_read(bus, endpoint, data, length);
}

/* 0x4037f844 */
u64 read_clock_pair(void)
{
    return *(u64 *)0x3fcb7588;
}

/* 0x403852cc */
u8 ep0_is_sync_worker(void)
{
    if (!usbd_ep0_sync_active(0)) return 0;
    return ep0_in_worker();
}

/* 0x403853a8 */
void ep0_kick_deferred_setup(void)
{
    if (*(volatile u8 *)0x3fcd35d4) ep0_wake_deferred_timer();
}

/* 0x403a18a4 */
void send_in_place(u8 bus, void *data, u16 length, u8 mode, u32 timeout, u8 first, u8 second)
{
    send_40383a90(bus, data, length, data, mode, timeout, first, second);
}

/* 0x403a18c8 */
void send_to_buffer(u8 bus, void *source, u16 length, void *dest, u32 timeout, u8 option)
{
    send_40383a90(bus, source, length, dest, 0, timeout, 0, option);
}

/* 0x403a328c */
void dispatch_pending(PendingTransfer *transfer)
{
    if (transfer->busy && start_403a3054(4, transfer->tag, 0x16, transfer->data, transfer->length))
        signal_403a3374();
    transfer->busy = 0;
}

/* 0x4200dc98 */
void transfer_without_target(void *source, u16 length, u8 mode)
{
    update_4200c9f4(source, length, mode, NULL);
}

/* 0x4200dcb0 */
void transfer_in_place(void *source, u16 length, u8 mode)
{
    update_4200c9f4(source, length, mode, source);
}

/* 0x4203ba00 */
u8 update_transfer_clock(u32 id)
{
    void *lock = (void *)0x3fcb84a8;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    TransferClock *clock = lookup_clock(id);
    u8 generation = 0;
    if (clock) {
        generation = ++clock->generation;
        if (clock->deferred) {
            --clock->deferred;
            clock->saved_generation = generation;
        }
        clock->when = esp_timer_get_time();
    }
    vPortExitCritical(lock);
    return generation;
}

/* 0x4203f510 */
void update_configured_endpoint(void *request)
{
    read_403a3c90(request);
    if (usb_device_is_configured(0)) configure_403a3e00(request);
}
