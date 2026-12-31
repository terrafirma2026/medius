/* Device queue accounting, task counters and USB status. */
#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef struct { u8 initialized; u32 last, wraps; } HostCounter;
typedef struct { u16 epoch; u32 counter; u8 valid; } Change;
typedef struct { u32 count, pending; void *worker; } MessageQueue;
typedef struct { u8 data[0xaf4]; } UsbState;

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void *xQueueGenericSend(void *, const void *, u32, int);
extern u32 uxQueueMessagesWaiting(void *);
extern const u32 statistics_first;
extern const u32 statistics_second;
extern void apply_42015794(u32);
extern u32 read_first_4201d800(void);
extern u32 read_second_4201d808(void);
extern u32 default_status(void);
extern void prepare_4201d2a4(void *, u32, u32, u32);
extern MessageQueue link_queue;
extern HostCounter host_counter;
extern Change input_change;
extern UsbState usb_cores[];
extern u8 descriptor_bytes[];
extern u32 input_state_words[];

/* 0x40391150 */
int usb_core_configured(u8 bus)
{
    return usb_cores[bus].data[0x81c] != 0;
}

/* 0x40391240 */
void usbd_set_cached_address(u8 bus, u8 address)
{
    usb_cores[bus].data[0x81d] = address;
}

/* 0x403914c8 */
u8 usbd_get_ep0_next_state(u8 bus)
{
    return usb_cores[bus].data[0x81e];
}

/* 0x403925a4 */
int low_priority_empty(void)
{
    return !link_queue.worker || !uxQueueMessagesWaiting(link_queue.worker);
}

/* 0x42015818 */
void apply_update_if_queued(void)
{
    if (*(u8 *)0x3fcd56cd) apply_42015794(1);
}

/* 0x42015908 */
void prepare_update_state(void)
{
    u32 first = read_first_4201d800();
    u32 second = read_second_4201d808();
    u32 mode = default_status();
    prepare_4201d2a4((void *)0x3fcd56d0, first, second, mode);
}

/* 0x4203ab24 */
void statistics_read_base_totals(u32 *a, u32 *b)
{
    *a = statistics_first;
    *b = statistics_second;
}

/* 0x4203b280 */
u16 device_descriptor_read_u16(int offset)
{
    if (offset + 1 >= *(u16 *)0x3fcd1968) return 0;
    return descriptor_bytes[offset] | (descriptor_bytes[offset + 1] << 8);
}

/* 0x4203b820 */
void clear_active_record(unsigned index)
{
    ((u8 *)0x3fcb7ad2)[index * 1136] = 0;
    *(u8 *)0x3fccaa41 &= ~(1u << index);
}

/* 0x4203bbf4 */
void release_worker_lock(void)
{
    void *lock = *(void **)0x3fcd028c;
    if (lock) xQueueGenericSend(lock, NULL, 0, 0);
}

/* 0x4203c90c */
u32 read_input_generation(void)
{
    return __atomic_load_n((u32 *)0x3fccdc5c, __ATOMIC_SEQ_CST);
}

/* 0x42047554 */
int usb_low_speed_requested(void)
{
    return *(u8 *)0x3fcd0208 == 1;
}

/* 0x42049bf4 */
u64 input_capability_mask_get_locked(void)
{
    input_state_lock();
    u64 result = *(u64 *)(input_state_words + 86);
    input_state_unlock();
    return result;
}

/* 0x4204cac0 */
void status_observe_host_counter(u32 value)
{
    if (host_counter.initialized && value < host_counter.last) ++host_counter.wraps;
    host_counter.initialized = 1;
    host_counter.last = value;
}

/* 0x4204cb1c */
u16 input_change_epoch(void)
{
    input_state_lock();
    u16 epoch = input_change.epoch;
    input_state_unlock();
    return epoch;
}

/* 0x4204d514 */
const char *device_product_get(void)
{
    return *(volatile u8 *)0x3fcc9a58 ? (const char *)0x3fcd19ea : (const char *)0x3c0512c1;
}

/* 0x4204db58 */
int endpoint_class(u8 endpoint, u8 attributes)
{
    if (!(endpoint & 127)) return 0;
    switch (attributes & 3) {
    case 2: return 3;
    case 3: return endpoint & 128 ? 1 : 2;
    case 1: return 4;
    default: return 5;
    }
}
