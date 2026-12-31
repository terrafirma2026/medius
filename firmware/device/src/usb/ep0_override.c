/* Medius device v3.6.2. Live and synchronous request overrides. */
#include "ep0_policy.h"

/* Native entry: 0x40385450. */
/* SHA-256 [0x40385450, 0x40385478): d0933cd863258e74ccae0a5581c664387cd41b35258e92c553a863a075aa127c */
/* The reserved worker handle is sampled a second time after the RTOS call. */
u32 ep0_in_worker(void)
{
    void *volatile *worker = USB_PTR(0x3fcd35e4U);
    if (!*worker || xPortInIsrContext()) return 0;
    void *self = xTaskGetCurrentTaskHandle();
    return *worker == self;
}

/* Native entry: 0x403852cc. */
/* SHA-256 [0x403852cc, 0x403852e4): 3888cc14f862c3a64307a42991b7d44732e36408a3ee528bb7f0d8a2bdcc38d5 */
u32 ep0_is_sync_worker(void)
{
    return usbd_ep0_sync_active(0) && ep0_in_worker();
}

/* Native entry: 0x403a2638. */
/* SHA-256 [0x403a2638, 0x403a2667): 3d09dd859f8979849eb18092df92aabdc38cb49bac52e6877e68cc49b6b381ae */
u8 ep0_get_route(void)
{
    if (usbd_ep0_sync_active(0) && ep0_in_worker()) return shared_get(sync_route);
    return shared_get(live_route);
}

/* Native entry: 0x4037ee60. */
/* SHA-256 [0x4037ee60, 0x4037ee76): 54fc79837d4ed298928be596446e2c2ba43beea56126bd9c52026db21bdee417 */
u32 ep0_worker_io_suppressed(void)
{
    return shared_get(USB_U8(0x3fcc8c5dU)) != 0;
}

/* Native entry: 0x403a1ff0. */
/* SHA-256 [0x403a1ff0, 0x403a2013): 6a910e9733247ddf1e8758739eecce8f5f3c343f706cb11cf02e3127e6da6f35 */
void ep0_clear_stall_and_consume(u8 bus)
{
    if (ep0_worker_io_suppressed() && ep0_in_worker()) return;
    shared_set(previous_stall, 0);
    ep0_mark_handler_consumed(bus);
}

/* Native entry: 0x403828e8. */
/* SHA-256 [0x403828e8, 0x403828fa): 7b535ec8f1a9a1b618a39cf5e27e030b15cb1b7180517665da0fe200a5ea2fb2 */
void ep0_advance_generation(void)
{
    usb_fetch_add32(request_generation, 1, 0);
}

/* Native entry: 0x4037a404. */
/* SHA-256 [0x4037a404, 0x4037a45a): 7219a54679e51e97cf29e02c60724a308bd3c57684b43aed28d8f84dd74a49da */
/* The low byte of bRequest selects SET_ADDRESS or configuration requests.
 * Reserved-recipient normalization tests policy bytes 2..3 as one word. */
u32 ep0_normalize_recipient(u32 type, u32 code)
{
    if (!(type & 0x60) && ((u8)(code - 8) <= 1 || code == 5) && policy_bytes[6] == 1)
        return 0;
    if ((type & 0x1c) && (*USB_U32(0x3fcd0cfcU) >> 16) == 0x0102)
        return type & 3;
    return type & 31;
}

/* Native entry: 0x403a4ce4. */
/* SHA-256 [0x403a4ce4, 0x403a4cf4): 6ec06f572c04775bad4aad9b1e83b392226e30059cb982c0d7d5a6ec17f70560 */
u32 ep0_effective_recipient(u32 bus, const volatile UsbSetupPacket *s)
{
    (void)bus;
    u8 code = s->request;
    return ep0_normalize_recipient(s->request_type, code);
}

/* Native entry: 0x403a4a2c. */
/* SHA-256 [0x403a4a2c, 0x403a4a62): eede08330785b37365b9a20578d26411a26168fb27795baf44eb312bbeb93647 */
/* Wakeup mode 4 forces bit 1. Otherwise byte 42 can clear it. The
 * configured replacement status is used for the other fifteen bits. */
u32 ep0_filter_device_status(u32 bus, u32 flags)
{
    (void)bus;
    u32 wake = policy_bytes[62] == 4 ? 2U : policy_bytes[42] == 2 ? 0U : flags & 2;
    if (policy_bytes[12] == 1) flags = *USB_U16(0x3fcd0d3cU);
    return (u16)((flags & ~2U) | wake);
}

/* Native entry: 0x403a4a64. */
/* SHA-256 [0x403a4a64, 0x403a4a83): fa4bbd4eee241ce09759df39efbc41a48c2f78fd62d2a2bf5afbaf7b16e1554e */
u32 ep0_default_wakeup_enabled(u32 bus)
{
    (void)bus;
    u8 mode = policy_bytes[62];
    return mode == 1 || mode == 4;
}

/* Native entry: 0x40377790. */
/* SHA-256 [0x40377790, 0x403777c0): 90fa75d199c5ed210d9d4d0c2f9d7a27be9f627bb74f3e3acc671127d82da03b */
int ep0_cached_alternate_slot(u32 number)
{
    for (u8 i = 0; i < shared_get(cached_count); ++i)
        if (cached_alts[i].number == number) return i;
    return -1;
}

/* Native entry: 0x40377af0. */
/* SHA-256 [0x40377af0, 0x40377b1d): 2aa899cd09940566498dac89b252498e8dd755903cc364e485bd9079f2ae82f7 */
void ep0_reset_cached_choices(void)
{
    (void)xPortInIsrContext();
    xPortEnterCriticalTimeout(alternate_lock, UINT32_MAX);
    shared_set(cached_count, 0);
    shared_set(cached_config, 0);
    (void)xPortInIsrContext();
    vPortExitCritical(alternate_lock);
}

/* Native entry: 0x403a52d8. */
/* SHA-256 [0x403a52d8, 0x403a52e9): dee3a2ccf9a1f136d55f4272295a5013da271d017828db3870d29bbe0b55e9b6 */
void clone_note_set_configuration(u8 value)
{
    shared_set(USB_U8(0x3fcc95a5U), value);
    ep0_reset_cached_choices();
}

/* Native entry: 0x403a5154. */
/* SHA-256 [0x403a5154, 0x403a516b): a422b032a5ffea07fbd7d70d7e8d5a50c3722eed8dc0bc2613cdaa02864c1901 */
void clone_set_descriptor_selection(u8 mode, u8 index)
{
    shared_set(selection_mode, mode);
    shared_set(selection_index, index);
}

/* Native entry: 0x42043ac8. */
/* SHA-256 [0x42043ac8, 0x42043ad6): 8882a8d65a14ac54d68015171cdc5873e743be2e7f900645051e85ef25181bc6 */
void ep0_select_sync_pool(u8 enabled)
{
    shared_set(sync_use_pool, enabled);
}

/* Native entry: 0x403a33c0. */
/* SHA-256 [0x403a33c0, 0x403a344d): 631be48b0f60df49012567553c01b8c5de4d9a83de9f8ded5ad70ee9161aad68 */
/* Each indexed test in the original samples the shared selection again.
 * Synchronous dispatch has its own choice of first vs current descriptor. */
const volatile u8 *clone_selected_configuration_descriptor(u32 speed)
{
    (void)speed;
    if (ep0_is_sync_worker()) return shared_get(sync_use_pool) ? config_pool : selected_config;
    u8 mode = shared_get(selection_mode);
    if (mode == 1) return config_pool;
    if (mode == 2) {
        u8 index = shared_get(selection_index);
        if (index < config_count && shared_get(selection_index) < 4) {
            u16 offset = config_offsets[shared_get(selection_index)];
            if (offset < pool_size) {
                offset = config_offsets[shared_get(selection_index)];
                return config_pool + offset;
            }
        }
    }
    return selected_config;
}

/* Static helpers are branches of 0x403a4cf4, without native entries. */
static inline u8 current_configuration_value(void)
{
    return config_size >= 6 ? selected_config[5] : 0;
}

static int override_hid(u8 bus, u8 number, u8 *volatile *out, volatile u32 *length,
                        const volatile UsbSetupPacket *live, int otherwise)
{
    const u8 *payload;
    u8 size;
    if (!clone_selected_configuration_patched()) {
        u8 config = current_configuration_value();
        if (live) number = live->bytes[4];
        int status = ep0_lookup_hid_override(config, number, &payload, &size);
        if (status == 1) return -1;
        if (status == 2) {
            ep0_clear_stall_and_consume(bus);
            return -1;
        }
        if (status == 0) {
            memcpy(*out, payload, size);
            *length = size;
            return 0;
        }
    }
    if (live) return otherwise;
    const volatile u8 *p = selected_config;
    const volatile u8 *hid = ep0_find_hid_descriptor(p, selected_bytes(p), number);
    if (!hid) return -1;
    size = hid[0];
    memcpy(*out, (const void *)hid, size);
    *length = size;
    return 0;
}

static void cache_alternate(const volatile UsbSetupPacket *s, u8 number)
{
    usb_reset_operation(2, number);
    xPortEnterCriticalTimeout(alternate_lock, UINT32_MAX);
    int i = ep0_cached_alternate_slot(number);
    if (i < 0 && shared_get(cached_count) < 8) {
        i = shared_get(cached_count);
        shared_set(cached_count, (u8)(i + 1));
    }
    if (i >= 0) {
        cached_alts[i].number = number;
        cached_alts[i].alternate = s->bytes[2];
    }
    vPortExitCritical(alternate_lock);
}

/* Route 12 uses the requested size capped at the entire EP0 buffer. The
 * locally synthesized status or configuration is written into a zeroed
 * buffer. The published length stays the capped size even after a hook. */
static int padded_response(u8 bus, const volatile UsbSetupPacket *s,
                           u8 *volatile *data, volatile u32 *length)
{
    u32 count = setup_word(s, 6);
    if (count > 2048) count = 2048;
    memset(*data, 0, count);
    if (!shared_get(USB_U8(0x3fcd0238U)) ||
        !ep0_try_alternate_response(bus, s, (u8 **)data, (u32 *)length)) {
        if (s->request == USB_GET_STATUS) {
            u32 status = config_size >= 8 ? (selected_config[7] >> 6) & 1 : 0;
            status |= shared_get(USB_U8(0x3fcc9a59U)) << 1;
            status = ep0_filter_device_status(bus, status);
            (*data)[0] = (u8)status;
            (*data)[1] = (u8)(status >> 8);
        } else {
            u8 config = shared_get(cached_config);
            if (config) config = shared_get(cached_config);
            else if (usb_device_is_configured(0)) config = current_configuration_value();
            (*data)[0] = config;
        }
    }
    *length = count;
    return 0;
}

/* Native entry: 0x403a4cf4. */
/* SHA-256 [0x403a4cf4, 0x403a5151): 97f10440e45889ce1271123c0e475daccecff639df257065382d2da6a25120ef */
/* Routes are internal policy values. Zero means continue after local checks.
 * This function returns +1 to request ordinary standard dispatch, 0 for
 * success and -1 for rejection. The worker and live paths have separate
 * route bytes and the synchronous path also compares generation words. */
int ep0_apply_request_override(u8 bus, const volatile UsbSetupPacket *s,
                               u8 **data, u32 *length)
{
    u8 *volatile *out = data;
    volatile u32 *size = length;
    if (!(s->request_type & 0x80) || setup_word(s, 6) == 0) ep0_advance_generation();
    if (ep0_is_sync_worker()) {
        fence();
        u32 generation = *USB_U32(0x3fcd0280U);
        fence();
        if (generation != *USB_U32(0x3fcd0294U)) return -1;
    }
    u8 route = ep0_get_route();
    u8 number = (u8)setup_word(s, 4);
    switch (route) {
    case 1: case 2:
        return -1;
    case 3:
        return 0;
    case 6:
        ep0_mark_length_override(bus);
        break;
    case 7: case 8: {
        u32 n = s->request == USB_GET_INTERFACE ? 1 : 2;
        u8 *dst = *out;
        *size = n;
        memset(dst, 0, n);
        if (route == 8) ep0_mark_length_override(bus);
        return 0;
    }
    case 9:
        if (s->bytes[3] == 0x22) {
            int count = report_count;
            for (int i = 0; i < count && i < 6; ++i) {
                if (report_ids[i] != number) continue;
                u16 n = report_lengths[i];
                if (!n) continue;
                *out = (u8 *)(uintptr_t)(0x3fcbb8c8U + report_offsets[i]);
                *size = n;
                return 0;
            }
            return -1;
        }
        return override_hid(bus, number, out, size, NULL, -1);
    case 10:
        cache_alternate(s, number);
        return 0;
    case 11: {
        usb_reset_operation(1, -1);
        xPortEnterCriticalTimeout(alternate_lock, UINT32_MAX);
        fence();
        u32 generation = *USB_U32(0x3fcd0284U);
        fence();
        if (generation == *USB_U32(0x3fcd0294U))
            shared_set(cached_config, (u8)setup_word(s, 2));
        vPortExitCritical(alternate_lock);
        return 0;
    }
    case 12:
        return padded_response(bus, s, out, size);
    default:
        break;
    }
    int result = 1;
    if (shared_get(USB_U8(0x3fcd0238U)) && ep0_try_alternate_response(bus, s, data, length))
        result = 0;
    else {
        if (shared_get(cached_config) && s->request == USB_GET_CONFIGURATION &&
            ep0_effective_recipient(bus, s) == 0) {
            u8 *dst = *out;
            dst[0] = shared_get(cached_config);
            *size = 1;
            result = 0;
        }
        u32 recipient = ep0_effective_recipient(bus, s);
        if (recipient != 1 || (u8)(s->request - USB_GET_INTERFACE) < 2) {
            if (recipient == 1) {
                xPortEnterCriticalTimeout(alternate_lock, UINT32_MAX);
                int slot = ep0_cached_alternate_slot(number);
                if (slot >= 0) {
                    if (s->request == USB_GET_INTERFACE) {
                        u8 *dst = *out;
                        *dst = cached_alts[slot].alternate;
                        *size = 1;
                        result = 0;
                    } else {
                        /* A real SET_INTERFACE consumes the cached override
                         * by replacing that slot with the last entry. */
                        u8 last = (u8)(shared_get(cached_count) - 1);
                        shared_set(cached_count, last);
                        u8 key = cached_alts[last].number;
                        u8 alt = cached_alts[last].alternate;
                        cached_alts[slot].number = key;
                        cached_alts[slot].alternate = alt;
                    }
                }
                vPortExitCritical(alternate_lock);
            }
            recipient = ep0_effective_recipient(bus, s);
        }
        if (recipient == 1 && s->request == USB_GET_DESCRIPTOR &&
            s->bytes[3] == 0x21) {
            result = override_hid(bus, number, out, size, s, result);
            if (result < 0) return result;
        }
    }
    if (route == 5) ep0_mark_setup_consumed(bus);
    return result;
}
