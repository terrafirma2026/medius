#include "host_polling.h"

/* Native entry: 0x4202e79c. Native body 240 bytes; SHA-256 19a81fd953315d80203691930404c7e699f5105205d57e179b61698169cab7f6.
 * Ranges: 0x4202e79c-0x4202e88b. */
void sub_4202e79c(HostStream *object)
{
    volatile HostStream *stream = object;
    HOST_PUBLISH(stream->flag64, 1);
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

/* Native entry: 0x4202e88c. Native body 143 bytes; SHA-256 0cdb48a388850b72066c5ba5727da747a3691c1fb3e0a267a891431e4f45cf00.
 * Ranges: 0x4202e88c-0x4202e91a. Flush a saved partial result before rearming. */
void sub_4202e88c(HostStream *object)
{
    volatile HostStream *stream = object;
    if (host_byte(&stream->partial_pending)) {
        const void *item = (const void *)(uintptr_t)(0x3fcbcac0u + stream->pool_index * 80u);
        if (xQueueGenericSend(HOST_VAR(void *, 0x3fcbcf70u), item, 0, 0) != 1) return;
        HOST_PUBLISH(stream->partial_pending, 0);
    }
    if (host_half(&stream->poll_ms) < 2 && vendor_claim_arm(object)) {
        int result = vendor_rearm(object);
        if (result >= 0) HOST_PUBLISH(stream->retry, 0);
        else if (result != -6) {
            HOST_PUBLISH(stream->armed, 0);
            if (!host_byte(&stream->flag61)) {
                HOST_PUBLISH(stream->retry, 1);
                HOST_PUBLISH(HOST_RETRY, 1);
            }
        }
    }
}

static void resume_vendor(HostStream *object)
{
    volatile HostStream *stream = object;
    HOST_PUBLISH(stream->flag64, 0);
    if (!host_byte(&stream->armed) && !host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu)) &&
        !host_byte(&stream->flag61) && !host_byte(&stream->flag47) &&
        stream->port && HOST_VAR(uint8_t, (uintptr_t)stream->port)) sub_4202e88c(object);
}

/* Native entry: 0x4202e91c. Native body 246 bytes; SHA-256 0f0ab0eafdc5cef5a82ae6e0a4a9eead3c2ca377fe65986838b81232db8ca65a.
 * Ranges: 0x4202e91c-0x4202e962 0x4202e965-0x4202ea13. Pause or resume vendor streams of one interface. */
void sub_4202e91c(uint8_t interface_id, int paused)
{
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    if (mutex && xQueueSemaphoreTake(mutex, 600) != 1) return;
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        HostStream *object = &HOST_STREAM_POOL[indices[i]];
        volatile HostStream *stream = object;
        if (!host_byte(&stream->active) || stream->interface_id != interface_id) continue;
        if (!paused) resume_vendor(object);
        else if (stream->endpoint) sub_4202e79c(object);
    }
    if (HOST_VAR(void *, 0x3fcbcab0u))
        xQueueGenericSend(HOST_VAR(void *, 0x3fcbcab0u), NULL, 0, 0);
}

/* Native entry: 0x4202ea14. Native body 195 bytes; SHA-256 a081ed08b9fd84ded7f1cb673e70465f9bcbcdb1d408b49d835a938410efe03d.
 * Ranges: 0x4202ea14-0x4202ea6f 0x4202ea71-0x4202ead7. The caller has acquired the vendor mutex.
 * This routine releases it after processing the sorted stream list. */
void sub_4202ea14(int paused)
{
    uint8_t indices[15];
    int count = vendor_sorted_indices(indices);
    for (int i = 0; i < count; ++i) {
        HostStream *object = &HOST_STREAM_POOL[indices[i]];
        volatile HostStream *stream = object;
        if (!host_byte(&stream->active) || host_byte(&stream->flag61)) continue;
        if (!paused) {
            HOST_PUBLISH(stream->flag64, 0);
            if (!host_byte(&stream->armed) && !host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu)) &&
                !host_byte(&stream->flag47) && stream->port &&
                HOST_VAR(uint8_t, (uintptr_t)stream->port)) sub_4202e88c(object);
        } else if (stream->endpoint) sub_4202e79c(object);
    }
    xQueueGenericSend(HOST_VAR(void *, 0x3fcbcab0u), NULL, 0, 0);
}

/* Native entry: 0x4202ebdc. Native body 703 bytes; SHA-256 8de6543dc7b5ea7becc330253845b08fc06d70591144097f4d1f09893d151f0a.
 * Ranges: 0x4202ebdc-0x4202ec22 0x4202ec24-0x4202ecbb 0x4202ecbe-0x4202ed95 0x4202ed98-0x4202edb6 0x4202edb8-0x4202ee72 0x4202ee76-0x4202eea3. Apply the endpoint phase and admission state to
 * one vendor stream. Busy is published by the caller and cleared here. */
void sub_4202ebdc(HostStream *object, const uint8_t *record, int halted)
{
    volatile HostStream *stream = object;
    uint32_t effective_halt = (uint32_t)halted;
    uint16_t period = 1;
    if (host_byte(&HOST_VAR(uint8_t, 0x3fcbca8au)) && stream->type == 3) {
        uint8_t requested;
        if (!host_byte(&HOST_VAR(uint8_t, 0x3fcbc1e8u)) || !stream->use_override)
            requested = stream->interval;
        else requested = host_byte(&HOST_VAR(uint8_t, 0x3fcbc1e8u));
        while (2u * period <= requested) period *= 2;
        if (period > 1) effective_halt |= 1;
    }
    uint16_t previous_period = host_half(&stream->poll_ms);
    uint8_t previous_halt = host_byte(&stream->halted);
    xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    HOST_PUBLISH(stream->halted, (uint8_t)halted);
    if (effective_halt) HOST_PUBLISH(stream->waiting_credit, 0);
    vPortExitCritical(HOST_STREAM_LOCK);
    if (previous_period != period) {
        HOST_PUBLISH(stream->frame, UINT16_MAX);
        HOST_PUBLISH(stream->poll_ms, period);
        vendor_update_frame_participation(object);
        if (period > 1) host_set_sof_interrupt(1);
    }
    if (record) sub_4202e430(object, record);
    if (halted != 1 && period < 2) {
        if ((previous_period != period || previous_halt) &&
            !host_byte(&stream->flag47) && !host_byte(&stream->flag64) &&
            !host_byte(&stream->flag61) && !host_byte(&stream->partial_pending) &&
            !host_byte(&stream->retry) && !host_byte(&HOST_VAR(uint8_t, 0x3fcbcaacu)) &&
            !get_403770dc() && stream->port && HOST_VAR(uint8_t, (uintptr_t)stream->port)) {
            if (vendor_claim_arm(object)) {
                int result = vendor_rearm(object);
                if (result < 0 && result != -6) {
                    HOST_PUBLISH(stream->armed, 0);
                    if (!host_byte(&stream->flag61)) {
                        HOST_PUBLISH(stream->retry, 1);
                        HOST_PUBLISH(HOST_RETRY, 1);
                    }
                }
            }
        }
        HOST_PUBLISH(stream->busy, 0);
        return;
    }
    HOST_PUBLISH(stream->busy, 0);
    void *mutex = HOST_VAR(void *, 0x3fcbcab0u);
    if (!halted || stream->type != 2 || !host_byte(&stream->armed) ||
        !mutex || xQueueSemaphoreTake(mutex, 0) != 1) return;
    if (host_byte(&stream->active) && host_byte(&stream->halted)) {
        uint32_t actual = 0;
        if (host_byte(&stream->armed)) usbh_kill_urb_with_actual(stream->urb, &actual);
        int64_t start = esp_timer_get_time();
        while (host_byte(&stream->busy)) {
            if (esp_timer_get_time() >= start + 20000) break;
            vTaskDelay(1);
        }
        HOST_PUBLISH(stream->armed, 0);
        if (actual) vendor_queue_partial(object, actual);
    }
    xQueueGenericSend(HOST_VAR(void *, 0x3fcbcab0u), NULL, 0, 0);
}
