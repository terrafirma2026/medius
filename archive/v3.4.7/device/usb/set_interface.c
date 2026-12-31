/* Medius v3.4.7 device — SET_INTERFACE transitions and transfer reset. */
#include "../include/types.h"

/* Native entry: 0x403954d8. */
/* Original function-byte SHA-256:
 * e4bcb80ddcaefab8674bad1f4ebaf7766ce3dde8f369fe9f2e439381d83f5b8a. */
/*
 * bus_index: only bus zero applies changes; capture still records other buses.
 * requested_interface: only the low byte selects the interface.
 * alternate_setting: alternate-setting byte, checked against live descriptors.
 * Returns zero when ignored, otherwise the raw sampled clone-active byte.
 *
 * Observe SET_INTERFACE and, for bus0 with cloning active, apply its low8
 * interface/alternate values. Native arguments are narrowed to BYTEs. Snapshot
 * request generation under a fence, then emit capture event5 even for a bus
 * that will be ignored. Return0 for another bus/inactive clone; otherwise return
 * the sampled active BYTE, including invalid-alternate and timeout cases.
 *
 * Invalid alternate logs a warning and leaves endpoints alone. Valid requests
 * wait for the nonzero worker until a signed64-bit clock deadline of now+80000,
 * delaying one RTOS tick per retry; expiry still proceeds. Record a sequence,
 * take report mutex then rewrite mutex (forever, results ignored), snapshot old
 * alternate and all256 live alternate BYTEs into shared staging. A pending reset
 * clears its flag, selects/zeros every nonzero old alternate and resets transfer
 * accounting; the requested alternate is then staged and the selected set applied.
 * Release freshly loaded rewrite then report mutexes, log the change and enqueue
 * control0x1f with a two-BYTE pair, captured generation and recorded sequence.
 *
 * No enqueue-result check, rollback, timing guarantee or coherent configuration
 * snapshot. Shared staging and live descriptors require external serialization.
 * The selection bitset is eight WORDs covering all256 possible BYTE interfaces.
 */
unsigned int clone_handle_set_interface(unsigned char bus_index,
    unsigned int requested_interface, unsigned char alternate_setting)
{
    unsigned int interface_number = (unsigned char)requested_interface;
    memw();
    unsigned int request_generation = EP0_REPLY_LIFETIME->request_generation;
    capture_usb_bus_event(5, interface_number, alternate_setting);
    if (bus_index != 0)
        return 0;
    memw();
    unsigned int sampled_clone_active = CLONE_ACTIVE;
    if (sampled_clone_active == 0)
        return 0;
    if (!clone_interface_alternate_exists((unsigned char)interface_number, alternate_setting)) {
        unsigned int logged_at = esp_log_timestamp();
        esp_log_write(2, "usbdev", "W (%lu) %s: intf %u has no alt %u -> endpoints left alone\n",
            logged_at, "usbdev", interface_number, (unsigned int)alternate_setting);
        return sampled_clone_active;
    }
    unsigned long long deadline_us = (unsigned long long)esp_timer_get_time() + 80000ULL;
    memw();
    unsigned int worker_busy_flag = NONZERO_CONTROL_WORKER_BUSY;
    while (worker_busy_flag != 0) {
        long long current_time_us = esp_timer_get_time();
        if (current_time_us >= (long long)deadline_us)
            break;
        vTaskDelay(1);
        memw();
        worker_busy_flag = NONZERO_CONTROL_WORKER_BUSY;
    }
    unsigned int sequence_number = report_record_sequence_event(0);
    RtosQueue *mutex_handle = REPORT_MUTEX;
    if (mutex_handle != NULL)
        xQueueSemaphoreTake(mutex_handle, 0xffffffffU);
    mutex_handle = REWRITE_MUTEX;
    if (mutex_handle != NULL)
        xQueueSemaphoreTake(mutex_handle, 0xffffffffU);
    const volatile unsigned char *live_alternates = CLONE_ALTERNATE_SETTINGS;
    unsigned int previous_alternate = live_alternates[interface_number];
    UsbInterfaceSelection selection_bitmap;
    for (unsigned int word_index = 0; word_index != 8; ++word_index)
        selection_bitmap.words[word_index] = 0;
    selection_bitmap.words[interface_number >> 5] = 1U << (interface_number & 31U);
    memcpy(CLONE_ALTERNATE_REQUEST_STAGING, CLONE_ALTERNATE_SETTINGS, 256);
    memw();
    if (CLONE_ALTERNATE_PENDING != 0) {
        memw();
        CLONE_ALTERNATE_PENDING = 0;
        for (unsigned int reset_interface_index = 0; reset_interface_index != 256; ++reset_interface_index) {
            if (live_alternates[reset_interface_index] != 0) {
                unsigned int selected_word = selection_bitmap.words[reset_interface_index >> 5];
                CLONE_ALTERNATE_REQUEST_STAGING[reset_interface_index] = 0;
                selection_bitmap.words[reset_interface_index >> 5] = selected_word | (1U << (reset_interface_index & 31U));
            }
        }
        usb_clone_reset_transfer_accounting();
    }
    CLONE_ALTERNATE_REQUEST_STAGING[interface_number] = alternate_setting;
    usb_clone_apply_alternate_changes(&selection_bitmap, CLONE_ALTERNATE_REQUEST_STAGING);
    mutex_handle = REWRITE_MUTEX;
    if (mutex_handle != NULL)
        xQueueGenericSend(mutex_handle, NULL, 0, 0);
    mutex_handle = REPORT_MUTEX;
    if (mutex_handle != NULL)
        xQueueGenericSend(mutex_handle, NULL, 0, 0);
    unsigned int logged_at = esp_log_timestamp();
    esp_log_write(3, "usbdev", "I (%lu) %s: intf %u alt %u -> %u\n",
        logged_at, "usbdev", interface_number, previous_alternate, (unsigned int)alternate_setting);
    unsigned short interface_alternate_pair = (unsigned short)(interface_number | ((unsigned int)alternate_setting << 8));
    out_enqueue_control_message(0x1f, &interface_alternate_pair, 2, request_generation, sequence_number);
    return sampled_clone_active;
}

/* Native entry: 0x40393484. */
/* Original function-byte SHA-256:
 * 4d81476c66f8ac720e94396116fff1c36703593420a2383127547982abc7fc5d. */
/*
 * Reset transfer accounting without stopping the hardware. Rebase all ten OUT
 * slots through the reviewed helper, then under the OUT spinlock discard all
 * pending OUT queue entries. Release that lock before entering the report/credit
 * spinlock. Publish queues-dirty1; for all six secondary slots clear stalled
 * then stall-pending BYTEs; for all six primary slots clear submit-blocked then
 * service-active BYTEs. Each published BYTE store retains its own MEMW fence.
 * Return no value. Ignore lock-entry results, do not nest these two locks, and
 * leave payloads, queued IN entries and hardware endpoint state untouched here.
 */
void usb_clone_reset_transfer_accounting(void)
{
    out_rebase_accounting();
    xPortEnterCriticalTimeout(DEVICE_OUT_LOCK, -1);
    out_filter_pending(1);
    vPortExitCritical(DEVICE_OUT_LOCK);
    xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
    memw();
    REPORT_QUEUES_DIRTY = 1;
    for (unsigned int queue_slot = 0; queue_slot != 6; ++queue_slot) {
        memw();
        REPORT_SECONDARY_STALLED[queue_slot] = 0;
        memw();
        REPORT_SECONDARY_STALL_PENDING[queue_slot] = 0;
    }
    for (unsigned int queue_slot = 0; queue_slot != 6; ++queue_slot) {
        memw();
        REPORT_SUBMIT_BLOCKED_WRITABLE[queue_slot] = 0;
        memw();
        REPORT_SERVICE_ACTIVE[queue_slot] = 0;
    }
    vPortExitCritical(&CREDIT_LOCK);
}
