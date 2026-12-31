/* Device-side USB request policy and descriptor storage, v3.6.2. */
#ifndef MEDIUS_EP0_POLICY_H
#define MEDIUS_EP0_POLICY_H
#include "medius_usb.h"
#define USB_U16(va) ((volatile u16 *)(uintptr_t)(va))
#define USB_S32(va) ((volatile int32_t *)(uintptr_t)(va))
#define selected_config (*(const volatile u8 *volatile *)0x3fcb84ccU)
#define config_count    (*USB_U8(0x3fcb84d0U))
#define config_pool     (*(const volatile u8 *volatile *)0x3fcb84d4U)
#define config_size     (*USB_U16(0x3fcd1966U))
#define config_offsets  USB_U16(0x3fcd1af4U)
#define pool_size       (*USB_U16(0x3fcd1afeU))
#define attached        USB_U8(0x3fcc9a58U)
#define previous_in     USB_U8(0x3fcd35e0U)
#define previous_stall  USB_U8(0x3fcd35dfU)
#define interface_seen  USB_U8(0x3fcd35deU)
#define report_ids      USB_U8(0x3fcd0cc0U)
#define report_lengths  USB_U16(0x3fcd0cccU)
#define report_offsets  USB_U16(0x3fcd0cd8U)
#define report_count    (*USB_S32(0x3fcd0ce4U))
#define sync_use_pool   USB_U8(0x3fcc9590U)
#define selection_index USB_U8(0x3fcc9591U)
#define selection_mode  USB_U8(0x3fcc9592U)
#define cached_config   USB_U8(0x3fcc9593U)
#define cached_count    USB_U8(0x3fcc9594U)
#define alternate_lock  ((void *)0x3fcb75f0U)
#define request_generation USB_U32(0x3fcd1b60U)
typedef struct { u8 number, alternate; } CachedAlternate;
#define cached_alts ((volatile CachedAlternate *)0x3fcc9595U)
/* The resolver clears 52 bytes at 0x403a2364 before filling the callback
 * table. Offsets 44, 48 and 50 follow the v3.4.7 context's last field. */
typedef u32 (*QueryOne)(u8);
typedef struct {
    const volatile u8 *policy;
    u16 missing_interface_mask, endpoint_status_mask, set_interface_mask;
    u8 configured, config_count_byte, wake, bos, pad14[2];
    QueryOne config_exists;
    u32 (*alternate_exists)(u8, u8);
    QueryOne interface_exists, endpoint_active, has_report, has_hid;
    u8 previous_in_stall, pad41[3];
    QueryOne endpoint_served;
    u16 get_interface_mask;
    u8 seen, pad51;
} Ep0Context;
_Static_assert(offsetof(Ep0Context, endpoint_served)==44 &&
               offsetof(Ep0Context, seen)==50 && sizeof(Ep0Context)==52, "policy context");

/* Keep selected register accessors in the caller while caches are off. */
#ifdef MEDIUS_IRAM_INLINE
#define USB_LOCAL_INLINE static inline __attribute__((always_inline))
#else
#define USB_LOCAL_INLINE static inline
#endif

static inline u16 setup_word(const volatile UsbSetupPacket *s, u32 offset)
{
    u16 high = s->bytes[offset + 1];
    return (u16)(high << 8 | s->bytes[offset]);
}
static inline u16 selected_bytes(const volatile u8 *p)
{
    u32 offset = (u32)(uintptr_t)p - (u32)(uintptr_t)config_pool;
    u16 total = pool_size;
    if (offset >= total) return 0;
    u16 limit = config_size;
    return limit < total - offset ? limit : (u16)(total - offset);
}
extern u32 usb_fetch_add32(volatile u32 *, u32, int); /* 0x40395b5c */
extern u32 usb_fetch_sub32(volatile u32 *, u32, int); /* 0x40395ba4 */
extern int xPortInIsrContext(void);                  /* 0x40396ff0 */
extern void *xTaskGetCurrentTaskHandle(void);        /* 0x403984ec */
extern int xPortEnterCriticalTimeout(void *, u32);   /* 0x4039702c */
extern void vPortExitCritical(void *);               /* 0x40397118 */
extern void usb_reset_operation(u32 kind, int ep);   /* 0x4203d090 */
extern int ep0_try_alternate_response(u8, const volatile UsbSetupPacket *,
                                      u8 **, u32 *); /* 0x42046c04 */
extern int usb_query_runtime_state(u32, u32);         /* 0x403779f8 */
extern u32 ep0_classify_standard_request(const volatile UsbSetupPacket *, Ep0Context *); /* 0x40384560 */
u32 ep0_in_worker(void);
u32 ep0_is_sync_worker(void);
u8 ep0_get_route(void);
void ep0_clear_stall_and_consume(u8 bus);
void ep0_advance_generation(void);
u32 clone_get_attached(void);
u32 clone_get_configuration_count(void);
u32 clone_configuration_has_remote_wakeup(void);
u32 clone_has_bos_descriptor(void);
u32 clone_interface_exists(u8 number);
u32 clone_interface_alternate_exists(u8 number, u8 setting);
u32 clone_endpoint_is_in_active_alternate(u8 ep);
u32 clone_endpoint_is_served(u8 ep);
u32 clone_has_report_descriptor(u8 number);
u32 clone_has_hid_descriptor(u8 number);
u32 clone_configuration_value_exists(u8 value);
u32 clone_selected_configuration_patched(void);
u32 ep0_normalize_recipient(u32 type, u32 code);
u32 ep0_resolve_setup_policy(const volatile UsbSetupPacket *s, u8 *suppress,
                             u8 *index, u8 *mark_seen);
void clone_set_descriptor_selection(u8 mode, u8 index);
void clone_note_set_configuration(u8 value);
void ep0_note_transition(const volatile UsbSetupPacket *s, u32 route, u32 recipient);
void report_set_endpoint_transition_pending(u8 value);
int ep0_lookup_hid_override(u32 config, u32 number, const u8 **bytes, u8 *length);
const volatile u8 *ep0_find_hid_descriptor(const volatile u8 *, u32, u32);
USB_LOCAL_INLINE u8 recipient_bits(u8 type, const volatile u8 *p)
{
    if ((type & 0x1c) && p[2] == 2 && p[3] == 1) return type & 3;
    return type & 31;
}

static inline u8 policy_recipient(u8 type, u8 request, const volatile u8 *p)
{
    if (!(type & 0x60) && ((u8)(request - 8) <= 1 || request == 5) && p[6] == 1)
        return 0;
    return recipient_bits(type, p);
}

const volatile u8 *ep0_get_request_policy(void);
int ep0_cached_alternate_slot(u32 number);
void ep0_cancel_pending_reply(u32 time_low, u32 time_high);
u32 ep0_effectively_configured(void);
int ep0_force_driver_stall(u8 bus, u8 ep);
int usb_device_write_aligned(u32 bus, u32 ep, const u8 *data, u32 count);
u32 ep0_timed_status_ready(void);
u32 ep0_issue_timed_status(u8 bus);
u32 ep0_has_previous_transfer(void);
void ep0_clear_timed_transfer(void);
void ep0_end_clock_sample(void);
void ep0_wake_deferred_timer(void);
uint64_t ep0_read_time(void); /* 0x40376f48 */
#endif
