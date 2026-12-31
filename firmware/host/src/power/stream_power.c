/* Medius host v3.6.2 stream quiescence and restart.
 * Named flag fields retain their native offset names where their wider meaning
 * is not established. No SDK types or runtime shims are required to compile. */
#include "power_native.h"
#define RELAY LOCAL(void *, 0x3fcbcab0)
#define FORWARDING_INHIBIT SHARED(uint8_t, 0x3fcbcaac)
#define RETRY_NEEDED SHARED(uint8_t, 0x3fcbca8b)

/* Native entry: 0x4202e79c. sub_4202e79c; 240 native bytes.
 * SHA-256: 19a81fd953315d80203691930404c7e699f5105205d57e179b61698169cab7f6. */
void sub_4202e79c(PowerStream *stream)
{
    stream->flag64 = 1;
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 3000);
    while (stream->armed) {
        if (esp_timer_get_time() >= deadline) break;
        vTaskDelay(1);
    }
    uint32_t actual = 0;
    if (stream->armed) usbh_kill_urb_with_actual(stream->urb, &actual);
    deadline = (int64_t)((uint64_t)esp_timer_get_time() + 20000);
    while (stream->busy) {
        if (esp_timer_get_time() >= deadline) break;
        vTaskDelay(1);
    }
    stream->armed = 0;
    if (actual) vendor_queue_partial(stream, actual);
}

/* Native entry: 0x4202e88c. sub_4202e88c; 143 native bytes.
 * SHA-256: 0cdb48a388850b72066c5ba5727da747a3691c1fb3e0a267a891431e4f45cf00. */
void sub_4202e88c(PowerStream *stream)
{
    if (stream->partial_pending) {
        const void *packet = (const uint8_t *)0x3fcbcac0 + stream->pool_index * 80u;
        if (xQueueGenericSend(LOCAL(void *, 0x3fcbcf70), packet, 0, 0) != 1) return;
        stream->partial_pending = 0;
    }
    if (stream->poll_ms < 2 && vendor_claim_arm(stream)) {
        int result = vendor_rearm(stream);
        if (result >= 0) {
            stream->retry = 0;
        } else if (result != -6) {
            stream->armed = 0;
            if (!stream->flag61) {
                stream->retry = 1;
                RETRY_NEEDED = 1;
            }
        }
    }
}

/* Native entry: 0x4202ea14. sub_4202ea14; 195 native bytes.
 * SHA-256: a081ed08b9fd84ded7f1cb673e70465f9bcbcdb1d408b49d835a938410efe03d. */
void sub_4202ea14(int paused)
{
    uint8_t indices[15];
    uint8_t count = vendor_sorted_indices(indices);
    for (uint32_t i = 0; i < count; ++i) {
        PowerStream *stream = &POWER_STREAM_POOL[indices[i]];
        if (!stream->active || stream->flag61) continue;
        if (paused) {
            if (stream->endpoint) sub_4202e79c(stream);
        } else {
            stream->flag64 = 0;
            if (!stream->armed && !FORWARDING_INHIBIT && !stream->flag47 &&
                stream->port && stream->port->connected) sub_4202e88c(stream);
        }
    }
    xQueueGenericSend(RELAY, 0, 0, 0);
}

/* Native entry: 0x4202eea4. sub_4202eea4; 98 native bytes.
 * SHA-256: 84feefe3831bd5fa841a9d905506060e8fa55254a491a9f7679d825c5e33d493. */
void sub_4202eea4(PowerStream *stream)
{
    if (stream->active && stream->endpoint) {
        stream->flag64 = 0;
        stream->armed = 0;
        if (stream->poll_ms < 2 && get_403770dc() == 0) {
            if (hid_rearm_with_credit_gate(stream) < 0) {
                stream->armed = 0;
                stream->retry = 1;
                RETRY_NEEDED = 1;
            }
        }
    }
}

/* Native entry: 0x42030e50. sub_42030e50; 62 native bytes.
 * SHA-256: ce17d54af1645d5973a9b83d13a007b65c86a79ed0ab61d529ab913ad8910b14. */
void sub_42030e50(uint32_t mask)
{
    for (uint32_t i = 0; i < 6; ++i) {
        PowerStream *stream = POWER_HID_STREAMS[i];
        if ((mask & (UINT32_C(1) << i)) && stream) sub_4202eea4(stream);
    }
    void *relay = RELAY;
    if (relay && xQueueSemaphoreTake(relay, 600) == 1) sub_4202ea14(0);
}

/* Native entry: 0x42031308. sub_42031308; 379 native bytes.
 * SHA-256: 4dd54afe3e60161f9d44e25786d3a2cac9f06f2c2565476483708a8d95c827b6. */
void sub_42031308(void)
{
    uint8_t indices[15];
    void *relay = RELAY;
    FORWARDING_INHIBIT = 1;
    bool locked = relay && xQueueSemaphoreTake(relay, 100) == 1;
    vendor_wait_activity();
    uint8_t count = vendor_sorted_indices(indices);
    for (uint32_t i = 0; i < count; ++i) {
        PowerStream *stream = &POWER_STREAM_POOL[indices[i]];
        if (stream->active && stream->endpoint) {
            usbh_kill_urb(stream->urb);
            stream->armed = 0;
        }
    }
    if (locked) xQueueGenericSend(RELAY, 0, 0, 0);
    int64_t deadline = (int64_t)((uint64_t)esp_timer_get_time() + 50000);
    for (;;) {
        bool busy = SHARED(uint8_t, 0x3fcbc1c9) ||
                    SHARED(uint8_t, 0x3fcbc1ca) ||
                    SHARED(uint8_t, 0x3fcbc1c8);
        if (!busy) {
            for (uint32_t i = 0; i < 6; ++i) {
                PowerStream *stream = POWER_HID_STREAMS[i];
                if (stream && stream->busy) {
                    busy = true;
                    break;
                }
            }
        }
        if (!busy || esp_timer_get_time() >= deadline) break;
        vTaskDelay(1);
    }
    for (uint32_t i = 0; i < 6; ++i) {
        PowerStream *stream = POWER_HID_STREAMS[i];
        if (stream && stream->active) usbh_kill_urb(stream->urb);
    }
    for (uint32_t i = 0; i < 6; ++i) {
        PowerStream *stream = POWER_HID_STREAMS[i];
        if (stream) stream->armed = 0;
    }
}

/* Native entry: 0x42031488. sub_42031488; 84 native bytes.
 * SHA-256: 9acbadceb52962a70a46b3e34da65bb5a6111516543d6e3d7b8aec70b83ac525. */
void sub_42031488(uint8_t clear_retry)
{
    for (uint32_t i = 0; i < 6; ++i) {
        PowerStream *stream = POWER_HID_STREAMS[i];
        if (stream && stream->active) {
            stream->urb->toggle = 0;
            if (clear_retry) stream->retry = 0;
            stream->flag48 = 0;
            stream->flag47 = 0;
            stream->flag61 = 0;
            stream->flag64 = 0;
        }
    }
}

/* Native entry: 0x420314dc. sub_420314dc; 96 native bytes.
 * SHA-256: fb51f84fc23bbeb79e818067d038e2b71d89bdddf5ef78340b275f5923747f3c. */
void sub_420314dc(PowerPort *port)
{
    for (uint32_t i = 0; i < 6; ++i) {
        PowerStream *stream = POWER_HID_STREAMS[i];
        if (stream && stream->active && stream->poll_ms < 2) {
            if (hid_rearm_with_credit_gate(stream) < 0) {
                stream->retry = 1;
                RETRY_NEEDED = 1;
            }
            if (port && !port->connected) usbh_kill_urb(stream->urb);
        }
    }
}
