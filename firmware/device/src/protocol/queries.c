/* Medius v3.6.2 device. Fixed query responses and their state snapshots.
 * Timestamps and counters are sampled in native call order. */
#include "control.h"

extern uint32_t device_kind_get(void);
extern uint32_t link_get_selected_and_fifo_rx_drops(void);
extern uint32_t link_get_other_rx_drops(void);
extern void firmware_get_slot_pair(uint8_t *, uint8_t *);
extern void option_mark_changed(uint32_t); /* 0x4203bb00 */

/* Native entry: 0x40378374. Body: 20 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ad3436c6da4e1f75146ebfd68a3a0b14d7a191aa69c6e2d2af0640e66aedca44.
 * Takes the optional mutex at 0x3fccff34 with unlimited wait before query snapshots and input updates. */
void input_state_lock(void)
{
    void *mutex = CELL(void *, 0x3fccff34);
    if (mutex)
        xQueueSemaphoreTake(mutex, UINT32_MAX);
}

/* Native entry: 0x40378344. Body: 24 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * b77ddd26c10260532923319ec88f0f7c5b975886772d1325c4ff8bfdd513ba0d.
 * Gives the optional mutex at 0x3fccff34 on return from query snapshots and input updates. */
void input_state_unlock(void)
{
    void *mutex = CELL(void *, 0x3fccff34);
    if (mutex)
        xQueueGenericSend(mutex, NULL, 0, 0);
}

/* Native entry: 0x42049838. Body: 70 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 69b273cccf5730ea62d93085b5f53e959efab902ba500a799183a59b8250edf7.
 * Chooses a nonempty override or default text under lock and copies up to min(capacity,32) bytes. */
uint16_t query_copy_version_text(uint8_t *output, uint16_t capacity)
{
    void *lock = (void *)0x3fcb7654;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    const uint8_t *source = (const uint8_t *)0x3fccacb1;
    if (!source[0])
        source = (const uint8_t *)0x3fccac90;
    uint16_t n = 0;
    while (n < capacity && n < 32 && source[n] != 0) {
        output[n] = source[n];
        ++n;
    }
    vPortExitCritical(lock);
    return n;
}

/* Native entry: 0x42014510. Body: 148 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * e12a9e198565f7074b486bb02f47fbbcfb03702ddd6b6dde9c020f0ff098cf3b.
 * Copies the header at 0x3c057054, reads the two identity words and appends up to 32 text bytes. */
void query_version_send(uint8_t sequence)
{
    /* The sixth byte copied from DROM is overwritten by the identity. */
    uint8_t reply[43] = {0, 12, 3, 6, 2, 0};
    wire_fence();
    uint32_t lo = CELL(uint32_t, 0x60007044);
    wire_fence();
    uint32_t hi = CELL(uint32_t, 0x60007048);
    reply[5] = (uint8_t)(hi >> 8);
    reply[6] = (uint8_t)hi;
    reply[7] = (uint8_t)(lo >> 24);
    reply[8] = (uint8_t)(lo >> 16);
    reply[9] = (uint8_t)(lo >> 8);
    reply[10] = (uint8_t)lo;
    uint16_t text_size = query_copy_version_text(reply + 11, 32);
    control_send_frame(6, sequence, reply, 11 + text_size);
}

/* Native entry: 0x42015580. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 99f0a7cee9e2d739e6371a8cf021fd107ed973ec32285de5e56d47469bea0dda.
 * Calls the selector 0 version serializer with sequence zero. */
void control_send_initial_version(void)
{
    query_version_send(0);
}

/* Native entry: 0x403a516c. Body: 17 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 43effaba115e6990365d0cdc3e7dc4767257de2d5cb4cd1218456248d5b22020.
 * Reads the same flag at 0x3fcc9a58 as the descriptor, product and kind getters. Saved in deferred query records. */
uint8_t device_info_available(void)
{
    wire_fence();
    return CELL(uint8_t, 0x3fcc9a58);
}

/* Native entry: 0x4203b280. Body: 39 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * dcf98d4fcd73b024a01968c1848ac9fa63e92b82738820d26b887fee8fc9b69f.
 * Reads a USB descriptor halfword when offset+1 is below 0x3fcd1968, called four times from device_info_get. */
uint16_t device_descriptor_read_u16(int offset)
{
    if (offset + 1 >= CELL(uint16_t, 0x3fcd1968))
        return 0;
    return wire_u16((const uint8_t *)0x3fcbd0e0 + offset);
}

/* Native entry: 0x4204d444. Body: 80 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 239a67f52a00c94fdd6f24b635f77eeadce6f2e7a41027f1c9dc5410cdc69c02.
 * Uses descriptor offsets 2, 8, 10 and 12 for the four halfwords in the selector 2 reply. */
uint8_t device_info_get(uint16_t *vid, uint16_t *pid, uint16_t *device, uint16_t *usb,
                        uint8_t *flags)
{
    wire_fence();
    uint8_t active = CELL(uint8_t, 0x3fcc9a58);
    if (active) {
        *usb = device_descriptor_read_u16(2);
        *vid = device_descriptor_read_u16(8);
        *pid = device_descriptor_read_u16(10);
        *device = device_descriptor_read_u16(12);
        uint8_t value = CELL(uint8_t, 0x3fcd196a) != 0;
        if (CELL(uint32_t, 0x3fcb75ec))
            value |= 2;
        *flags = value;
    }
    return active;
}

/* Native entry: 0x4204d514. Body: 25 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 59728be0f9f029be7ff39ec98726d0b64f0f6658ed4bbacc3cdce2cba2a282aa.
 * Returns product text at 0x3fcd19ea or the empty string for selector 2. */
const char *device_product_get(void)
{
    wire_fence();
    return CELL(uint8_t, 0x3fcc9a58) ? (const char *)0x3fcd19ea : "";
}

/* Native entry: 0x420140dc. Body: 264 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * efaf20ccf6d9556cdca2bf4829c140b5660becabdb8f0635d8d327e36fb26bae.
 * Emits selector 2 with four LE16 descriptor values, flags, kind and up to 127 product bytes. */
void query_device_send(uint8_t sequence, uint8_t available)
{
    uint8_t reply[138] = {2};
    unsigned size = 11;
    if (available) {
        uint16_t vid = 0, pid = 0, device = 0, usb = 0;
        uint8_t flags = 0;
        device_info_get(&vid, &pid, &device, &usb, &flags);
        put_u16(reply + 1, vid);
        put_u16(reply + 3, pid);
        put_u16(reply + 5, device);
        put_u16(reply + 7, usb);
        reply[9] = flags;
        reply[10] = (uint8_t)device_kind_get();
        const char *product = device_product_get();
        if (product) {
            unsigned n = 0;
            while (n < 127 && product[n])
                ++n;
            if (n)
                memcpy(reply + 11, product, n);
            size += n;
        }
    }
    control_send_frame(6, sequence, reply, (uint16_t)size);
}

/* Native entry: 0x420131b0. Body: 16 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 8cb7f5f56c0c13b42641071919de2f3209ed1470fce5b295fc60ef5fac596a3d.
 * Returns the active block at 0x3fcd3bcc plus 16 or NULL for selector 3. */
const void *extended_caps_pointer(void)
{
    const uint8_t *block = CELL(const uint8_t *, 0x3fcd3bcc);
    return block ? block + 16 : NULL;
}

/* Native entry: 0x4204d5ec. Body: 62 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 3c6727deed5c4ae56a32ccfdf29b366116cb4fc63171c79a301902cedb7716f5.
 * Selector 3 calls a locked 24-byte capability snapshot before serializing selected fields. */
int extended_caps_get(void *output)
{
    input_state_lock();
    wire_fence();
    const void *data = CELL(uint8_t, 0x3fcc9a58) ? extended_caps_pointer() : NULL;
    if (data)
        memcpy(output, data, 24);
    input_state_unlock();
    return data != NULL;
}

/* Native entry: 0x42049bf4. Body: 26 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 3ca057790b929fa438ab95518c523161274deb72a9a3b13f9d0022f7bf4d7a5f.
 * Returns locked words at 0x3fccc5d0 and 0x3fccc5d4 for the last eight bytes of selector 3. */
uint64_t input_capability_mask_get(void)
{
    input_state_lock();
    uint32_t low = CELL(uint32_t, 0x3fccc5d0);
    uint32_t high = CELL(uint32_t, 0x3fccc5d4);
    input_state_unlock();
    return ((uint64_t)high << 32) | low;
}

/* Native entry: 0x4204cb1c. Body: 23 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * b2e58530f43240c663495baa09e4f1cf910a89c1247b81a6d0406485fff5cf75.
 * Returns a locked 16-bit snapshot for selector 5 bytes 29 and 30. */
uint16_t input_change_epoch(void)
{
    input_state_lock();
    uint16_t epoch = CELL(uint16_t, 0x3fccdc60);
    input_state_unlock();
    return epoch;
}

/* Native entry: 0x42048394. Body: 91 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 5b9ca91d23991562c362d53a2c2f9f2da44364ea2fcd21a535cc9127c08ea418.
 * Sends the poll override via link type 0x30 and exact polling via type 0x56. */
void relay_poll_options(void)
{
    wire_fence();
    uint8_t override = CELL(uint8_t, 0x3fccacd5);
    link_send_wait100(0x30, 0, &override, 1);
    uint8_t exact = CELL(uint8_t, 0x3fcb765d);
    link_send_wait100(0x56, 0, &exact, 1);
}

/* Native entry: 0x420494ec. Body: 21 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * f422625dd65b424818ef4d8e603e2c26b9044341010e736f3b85a9a5355767e0.
 * Command 17/7 stores a boolean at 0x3fcb765d, signals change 0x40 and relays polling options. */
void option_set_exact_polling(uint8_t enabled)
{
    CELL(uint8_t, 0x3fcb765d) = enabled;
    option_mark_changed(0x40);
    relay_poll_options();
}

/* Native entry: 0x42049504. Body: 11 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 8ca78389221312ea8ada72d20b07b175e97ed1d32cdfd17b1ce9d0c9a2b2f0ed.
 * Query 9/7 reads the byte at 0x3fcb765d relayed as type 0x56. */
uint8_t option_get_exact_polling(void)
{
    return CELL(uint8_t, 0x3fcb765d);
}

/* Native entry: 0x4202906c. Body: 8 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * beb71ab790f16619bc72b609fabfa9f232a540e91963fcd1a7dfe43e9a16b34c.
 * Reads offset 13 from the supplied state for selector 11 byte 16. */
uint8_t update_state_byte(const uint8_t *state)
{
    return state[13];
}

/* Native entry: 0x4201602c. Body: 226 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 42546f3300b2fd4cf99dec781f412a140176c763d149ea3d17a6c01efe6d57c4.
 * Selector 11 handler in the update module, called with reply storage and returning the encoded length. */
uint32_t firmware_info_encode(uint8_t *reply)
{
    uint8_t slot0, slot1;
    firmware_get_slot_pair(&slot0, &slot1);
    uint8_t available = CELL(uint8_t, 0x3fcd56ae) ? CELL(uint8_t, 0x3fcd56aa) : 0;
    reply[0] = 11;
    reply[1] = 3;
    reply[2] = 6;
    reply[3] = 2;
    reply[4] = slot0;
    reply[5] = slot1;
    reply[6] = available;
    if (available) {
        reply[7] = CELL(uint8_t, 0x3fcd56a5);
        reply[8] = CELL(uint8_t, 0x3fcd56a6);
        reply[9] = CELL(uint8_t, 0x3fcd56a7);
        reply[10] = CELL(uint8_t, 0x3fcb858a);
        reply[11] = CELL(uint8_t, 0x3fcb8589);
    } else {
        reply[7] = reply[8] = reply[9] = 0;
        reply[10] = reply[11] = 0xff;
    }
    put_u16(reply + 12, 0);
    put_u16(reply + 14, 15);
    uint8_t status = update_state_byte((const uint8_t *)0x3fcd56d0);
    reply[16] = (uint8_t)(status | (CELL(uint8_t, 0x3fcd56c1) << 1));
    if (CELL(uint8_t, 0x3fcd56ae))
        link_send_wait100(0x2d, 0, NULL, 0);
    return 17;
}

/* Native entry: 0x4204caa0. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 875ac240024f6ee4dbbeab572a9d0d229b35e99cd2315a356af70695a0c56e2a.
 * Statistics query first getter, full word at reply offset 1. Prior release field order retained. */
uint32_t input_emission_count(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fccdc58);
}

/* Native entry: 0x4204d398. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * eb271b041e3006db2b57ef82dde38caa183db59eaba9e43bee6931d76b849c91.
 * Statistics offset 7 reads a 32-bit counter then saturates at 65535, matching the earlier merge field. */
uint32_t report_merge_accept_count(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fccf804);
}

/* Native entry: 0x4204d414. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ccf1be72fc3288b8df561e76776734dea105791b6bf6cc299338f0aaa261a013.
 * Statistics offset 9, saturated to one byte in the prior high-water position. */
uint32_t report_queue_depth_high_water(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fccff2c);
}

/* Native entry: 0x4204d424. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 899782fe244259981326b8f9afc41ca8503e58036a1352e5cd4e800bf1621431.
 * Statistics offset 10, saturated to one byte in the prior watchdog position. */
uint32_t report_busy_watchdog_count(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fccff28);
}

/* Native entry: 0x4204d434. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 4bb3887c1a4564e57d451fc929bc0ebcdb1cf13550387608268a8be663943ba8.
 * Statistics offset 11, saturated to two bytes in the prior wakeup position. */
uint32_t report_wakeup_resume_count(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fcc9a5c);
}

/* Native entry: 0x420469b8. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 48c55b4f2162a9bdcee87d6e8b6268cf4a023f73bbe7d31ef641bb0d03ad85c1.
 * Statistics offset 13, first of two USB event counters at 0x3fcc909c and 0x3fcc9098. */
uint32_t usbd_get_reset_count(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fcc909c);
}

/* Native entry: 0x420469c8. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * a798e6944598c00a1b8ca5c1abc6f9edd56cf17641e840648c40687d172b6ef6.
 * Statistics offset 15, second adjacent USB event counter, matching prior configuration field. */
uint32_t usbd_get_configuration_event_count(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fcc9098);
}

/* Native entry: 0x4204cab0. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ef071b20d4d8beb7c21f7c20d1f8213ca1aa133391c6b9dc598bb376451f39d6.
 * Statistics offset 21 reads 0x3fcc92dc, paired with the local link drop total. */
uint32_t status_get_host_counted_rx_drops(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fcc92dc);
}

/* Native entry: 0x4204d3a8. Body: 23 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 87be86ecf80b08abd2a2ae46935739e2677dff327ae6a9c3b60144f26c5ea114.
 * Statistics offset 5 combines two drop counters before saturation to 16 bits. */
uint32_t report_primary_fallback_drop_count(void)
{
    wire_fence();
    uint32_t first = CELL(uint32_t, 0x3fccff30);
    wire_fence();
    return first + CELL(uint32_t, 0x3fcc92d4);
}

/* Native entry: 0x4204d3c0. Body: 37 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 24c80ee3770c82c7e455e0884e08c22a38b067d35649487f3c40d05fa947a1a4.
 * First term of the aggregate at statistics offset 25, combined with link and control drops. */
uint32_t forwarding_drop_count(void)
{
    wire_fence();
    uint32_t total = CELL(uint32_t, 0x3fcd0760);
    wire_fence();
    total += CELL(uint32_t, 0x3fcc92d8);
    wire_fence();
    return total + CELL(uint16_t, 0x3fcc90ae);
}

/* Native entry: 0x4204cae0. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * a23a1558fbf8d9581036c22f1f119926edb515026a1a37ecbd2c98be1032f66a.
 * Reads 0x3fcc8790 incremented when the type 1 counter decreases. The new selector 5 reply saturates this word into bytes 31 and 32. */
uint32_t status_host_counter_regressions(void)
{
    return CELL(uint32_t, 0x3fcc8790);
}

/* Native entry: 0x4203ab24. Body: 19 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 69c9b699cd3f3fa067cef1a30695e6d0d2ed9f97eb039fe07d70b9baecf629f8.
 * Loads two words from 0x3fcd356c and 0x3fcd3568 before local counter adjustment. */
void statistics_read_base_totals(uint32_t *first, uint32_t *second)
{
    *first = CELL(uint32_t, 0x3fcd356c);
    *second = CELL(uint32_t, 0x3fcd3568);
}

/* Native entry: 0x4204d3e8. Body: 43 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 2fd233df32b0033b8b960152b9cefca6138bfe204797f1266efc7a341819594e.
 * Combines two output words from 0x4203ab24 with two local counters for selector 5 offsets 33 and 37. */
void statistics_tail_totals(uint32_t *first, uint32_t *second)
{
    statistics_read_base_totals(first, second);
    wire_fence();
    *first += CELL(uint32_t, 0x3fcc92d0);
    wire_fence();
    *second += CELL(uint32_t, 0x3fcc92cc);
}

static inline uint16_t sat16(uint32_t value)
{
    return value < UINT16_MAX ? (uint16_t)value : UINT16_MAX;
}
static inline uint8_t sat8(uint32_t value)
{
    return value < UINT8_MAX ? (uint8_t)value : UINT8_MAX;
}

/* Native entry: 0x420141e4. Body: 524 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 49ecb27206cc0d74d3e9c2c2e75d657033f08b8b70bb23f0adeed13893f48289.
 * Emits the 41-byte selector 5 reply. Saturated counters, modulo-32-bit drop sum and two trailing totals. */
void query_statistics_send(uint8_t sequence, uint16_t epoch)
{
    uint32_t emissions = input_emission_count();
    uint32_t primary = report_primary_fallback_drop_count();
    uint32_t merged = report_merge_accept_count();
    uint32_t depth = report_queue_depth_high_water();
    uint32_t watchdogs = report_busy_watchdog_count();
    uint32_t resumes = report_wakeup_resume_count();
    uint32_t resets = usbd_get_reset_count();
    uint32_t configurations = usbd_get_configuration_event_count();
    uint32_t link = link_get_selected_and_fifo_rx_drops();
    uint32_t host = status_get_host_counted_rx_drops();
    uint32_t total = forwarding_drop_count();
    total += link_get_other_rx_drops();
    total += control_rx_drop_count();
    uint32_t extra = status_host_counter_regressions();
    uint32_t first = 0, second = 0;
    statistics_tail_totals(&first, &second);

    uint8_t reply[41];
    reply[0] = 5;
    put_u32(reply + 1, emissions);
    put_u16(reply + 5, sat16(primary));
    put_u16(reply + 7, sat16(merged));
    reply[9] = sat8(depth);
    reply[10] = sat8(watchdogs);
    put_u16(reply + 11, sat16(resumes));
    put_u16(reply + 13, sat16(resets));
    put_u16(reply + 15, sat16(configurations));
    put_u32(reply + 17, link);
    put_u32(reply + 21, host);
    put_u32(reply + 25, total);
    put_u16(reply + 29, epoch);
    put_u16(reply + 31, sat16(extra));
    put_u32(reply + 33, first);
    put_u32(reply + 37, second);
    control_send_frame(6, sequence, reply, sizeof reply);
}
