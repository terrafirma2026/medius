#include "host_polling.h"

/* Native entry: 0x4202eea4. Native body 98 bytes; SHA-256 84feefe3831bd5fa841a9d905506060e8fa55254a491a9f7679d825c5e33d493.
 * Ranges: 0x4202eea4-0x4202ef05. */
void sub_4202eea4(HostStream *object)
{
    volatile HostStream *stream = object;
    if (host_byte(&stream->active) && stream->endpoint) {
        HOST_PUBLISH(stream->flag64, 0);
        HOST_PUBLISH(stream->armed, 0);
        if (host_half(&stream->poll_ms) < 2 && !get_403770dc()) {
            if (hid_rearm_with_credit_gate(object) < 0) {
                HOST_PUBLISH(stream->armed, 0);
                HOST_PUBLISH(stream->retry, 1);
                HOST_PUBLISH(HOST_RETRY, 1);
            }
        }
    }
}

/* Native entry: 0x420307cc. Native body 55 bytes; SHA-256 366de660a156ad67596a919b0b88119433b623c81eb61fabc87c054e33e90114.
 * Ranges: 0x420307cc-0x42030802. */
void sub_420307cc(HostStream *object, uint8_t enabled)
{
    volatile HostStream *stream = object;
    if (!enabled) HOST_PUBLISH(stream->armed, 0);
    else if (hid_rearm_with_credit_gate(object) < 0) {
        HOST_PUBLISH(stream->armed, 0);
        HOST_PUBLISH(stream->retry, 1);
        HOST_PUBLISH(HOST_RETRY, 1);
    }
}

/* Native entry: 0x42030d78. Native body 54 bytes; SHA-256 8c75188bb0b80bc074a78deccc33273e716b5aadc921fb19eeb1291f9c4f0e9b.
 * Ranges: 0x42030d78-0x42030dad. Call arguments repaired from Xtensa a10 setup. */
void sub_42030d78(uint8_t interface_id)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && stream->interface_id == interface_id) sub_42030804(stream);
    }
    sub_4202e91c(interface_id, 1);
}

/* Native entry: 0x42030db0. Native body 54 bytes; SHA-256 852becfbfdcbca5390a8754aed94dc05fbf7b8de22c5a91f4ab23a13208c397a.
 * Ranges: 0x42030db0-0x42030de5. */
void sub_42030db0(uint8_t interface_id)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && stream->interface_id == interface_id) sub_4202eea4(stream);
    }
    sub_4202e91c(interface_id, 0);
}

/* Native entry: 0x42030de8. Native body 101 bytes; SHA-256 9f97761fb928ff4c01bd028bbf8b13e4408fe2e73b65a4d5ac32437dafa36886.
 * Ranges: 0x42030de8-0x42030e4c. Returns the six HID slots paused by this call. */
uint32_t sub_42030de8(void)
{
    uint32_t mask = 0;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (stream && host_byte(&stream->active) &&
            !host_byte(&stream->flag64) && !host_byte(&stream->flag61)) {
            sub_42030804(object);
            mask |= 1u << i;
        }
    }
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    if (mutex && xQueueSemaphoreTake(mutex, 600) == 1) sub_4202ea14(1);
    return mask;
}

/* Native entry: 0x42030e50. Native body 62 bytes; SHA-256 ce17d54af1645d5973a9b83d13a007b65c86a79ed0ab61d529ab913ad8910b14.
 * Ranges: 0x42030e50-0x42030e8d. */
void sub_42030e50(uint32_t mask)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *stream = HOST_HID_STREAMS[i];
        if ((mask & (1u << i)) && stream) sub_4202eea4(stream);
    }
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    if (mutex && xQueueSemaphoreTake(mutex, 600) == 1) sub_4202ea14(0);
}

/* Native entry: 0x420310ec. Native body 113 bytes; SHA-256 86679ad8b76e3ae5d52a01efa939b7b2100f6e422ec988f27ec40eb0f9665030.
 * Ranges: 0x420310ec-0x4203115c. */
void sub_420310ec(uint8_t address)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        volatile HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && host_byte(&stream->active) && stream->address == address) {
            HOST_PUBLISH(stream->flag47, 0);
            break;
        }
    }
    for (unsigned i = 0; i < 15; ++i) {
        volatile HostStream *stream = &HOST_STREAM_POOL[i];
        if (!stream->buffer && stream->address == address) {
            HOST_PUBLISH(stream->flag47, 0);
            HOST_PUBLISH(stream->flag48, 0);
        }
    }
}

/* Native entry: 0x42031488. Native body 84 bytes; SHA-256 9acbadceb52962a70a46b3e34da65bb5a6111516543d6e3d7b8aec70b83ac525.
 * Ranges: 0x42031488-0x420314db. */
void sub_42031488(uint8_t clear_retry)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        volatile HostStream *stream = HOST_HID_STREAMS[i];
        if (stream && host_byte(&stream->active)) {
            HOST_VAR(uint8_t, (uintptr_t)stream->urb + 16) = 0;
            if (clear_retry) HOST_PUBLISH(stream->retry, 0);
            HOST_PUBLISH(stream->flag48, 0);
            HOST_PUBLISH(stream->flag47, 0);
            HOST_PUBLISH(stream->flag61, 0);
            HOST_PUBLISH(stream->flag64, 0);
        }
    }
}

/* Native entry: 0x420314dc. Native body 96 bytes; SHA-256 fb51f84fc23bbeb79e818067d038e2b71d89bdddf5ef78340b275f5923747f3c.
 * Ranges: 0x420314dc-0x4203153b. */
void sub_420314dc(const volatile uint8_t *keep_running)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (stream && host_byte(&stream->active) && host_half(&stream->poll_ms) < 2) {
            if (hid_rearm_with_credit_gate(object) < 0) {
                HOST_PUBLISH(stream->retry, 1);
                HOST_PUBLISH(HOST_RETRY, 1);
            }
            if (keep_running && !*keep_running) usbh_kill_urb(stream->urb);
        }
    }
}

/* Native entry: 0x42030e90. Native body 592 bytes; SHA-256 7ff1bc44f6d9a169a5fb561dc72bd822856e93cab97fce697fe061b0c1021a81.
 * Ranges: 0x42030e90-0x42030ed6 0x42030eda-0x42030ee7 0x42030eeb-0x42030f7e 0x42030f80-0x42031009 0x4203100b-0x42031062 0x42031064-0x4203107a 0x4203107c-0x420310e9. Pause an endpoint, optionally setting its retained
 * endpoint-error latch. Negative endpoint addresses also search vendor IN. */
void sub_42030e90(int8_t endpoint_address, uint8_t latch)
{
    uint8_t address = (uint8_t)endpoint_address;
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        HostStream *object = HOST_HID_STREAMS[i];
        volatile HostStream *stream = object;
        if (!stream || !host_byte(&stream->active) || stream->address != address) continue;
        if (latch) {
            HOST_PUBLISH(stream->flag61, 1);
            sub_42030804(object);
        } else if (!host_byte(&stream->flag61)) sub_42030804(object);
        break;
    }
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    if (endpoint_address >= 0 || !mutex || xQueueSemaphoreTake(mutex, 100) != 1) return;
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        HostStream *object = &HOST_STREAM_POOL[indices[i]];
        volatile HostStream *stream = object;
        if (!host_byte(&stream->active) || stream->address != address) continue;
        if (!latch) {
            if (!host_byte(&stream->flag61) && stream->endpoint) sub_4202e79c(object);
            continue;
        }
        HOST_PUBLISH(stream->flag61, 1);
        int64_t start = esp_timer_get_time();
        while (host_byte(&stream->armed)) {
            if (esp_timer_get_time() >= start + 3000) break;
            vTaskDelay(1);
        }
        uint32_t actual = 0;
        if (host_byte(&stream->armed)) usbh_kill_urb_with_actual(stream->urb, &actual);
        start = esp_timer_get_time();
        while (host_byte(&stream->busy)) {
            if (esp_timer_get_time() >= start + 20000) break;
            vTaskDelay(1);
        }
        HOST_PUBLISH(stream->armed, 0);
        if (actual) vendor_queue_partial(object, actual);
    }
    xQueueGenericSend(HOST_VAR(void *, 0x3fcbcab0u), NULL, 0, 0);
}
