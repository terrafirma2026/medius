/* Medius device v3.6.2 application USB reset, suspend, resume and configuration
 * events. Event numbers are native USB-core values. Buffer/storage addresses
 * and call boundaries were checked against GNU decoded instructions.
 * Controller and endpoint machinery remain external native functions. */
#include "device_bus_events.h"
#define SUSPENDED SHARED(uint8_t, 0x3fcc9a61)
#define WAKE_PENDING SHARED(uint8_t, 0x3fcc9a60)
#define POWER_WORKER LOCAL(void *, 0x3fcc92b0)
#define STATE_LOCK ((void *)0x3fcb8490)
#define SLOT_LOCK ((void *)0x3fcb7590)

static inline void notify_power_worker(void)
{
    if (!POWER_WORKER) return;
    if (!xPortInIsrContext()) {
        xTaskGenericNotify(POWER_WORKER, 0, 4, 1, 0);
    } else {
        int woken = 0;
        xTaskGenericNotifyFromISR(POWER_WORKER, 0, 4, 1, 0, &woken);
        if (woken) _frxt_setup_switch();
    }
}

static inline void restore_control_register(volatile uint32_t *control)
{
    uint32_t value = *control;
    if (value & 0x200000) {
        *control = (value & 0x3ff3ffff) | 0x80000;
        *control = (value & 0x3fd3ffff) | 0x80000;
        *control = value & 0x3fd3ffff;
    }
}

/* Native entry: 0x42047778. sub_42047778; 2037 native bytes.
 * SHA-256: 56eb7382efc330cedff0a24d3a1a68c688095c4a66df9354e9fce202f37fee37. */
void sub_42047778(uint32_t bus, uint8_t event)
{
    (void)bus;
    if (event == 1) {
        SHARED(uint8_t, 0x3fcd00e3) = 0;
        sub_4038290c();
        ep0_clear_interface_seen();
        ep0_advance_generation();
        sub_4203d150();
        sub_4037963c();
        if (LOCAL(uint8_t, 0x3fcd0208) == 1)
            SHARED(uint32_t, 0x60080810) |= 0x2000;
        SHARED(uint32_t, 0x3fcd0294) = SHARED(uint32_t, 0x3fcd0294) + 1;
        int64_t now = esp_timer_get_time();
        SHARED(uint32_t, 0x3fcd0200) = (uint32_t)now;
        SHARED(uint32_t, 0x3fcd0204) = (uint32_t)((uint64_t)now >> 32);
        SHARED(uint16_t, 0x3fcb849a) = 10000;
        SHARED(uint8_t, 0x3fcd01f7) = 0;
        LOCAL(uint16_t, 0x3fcd1c8c) = 0;
        ep0_reset_cached_choices();
        sub_403a3ce4();
        capture_record_bus_event(0, 0, 0);
        SHARED(uint32_t, 0x3fcc909c) = SHARED(uint32_t, 0x3fcc909c) + 1;
        SHARED(uint8_t, 0x3fccc65a) = 1;
        SHARED(uint8_t, 0x3fcca6a6) = 1;
        SUSPENDED = 0;
        status_signal_change();
        SHARED(uint8_t, 0x3fcc93b2) = 1;
        WAKE_PENDING = 0;
        uint8_t kind = LOCAL(uint8_t, 0x3fcd0d3a);
        SHARED(uint8_t, 0x3fcc9a59) = kind == 1 || kind == 4;
        xPortEnterCriticalTimeout(STATE_LOCK, -1);
        sub_4203d194();
        sub_420396f8();
        LOCAL(uint8_t, 0x3fcc9570) = 0;
        sub_42039920();
        sub_4203c7e8();
        set_40378698();
        SHARED(uint8_t, 0x3fcc93b2) = 1;
        sub_403a13e0();
        SHARED(uint32_t, 0x3fcd020c) = 0;
        vPortExitCritical(STATE_LOCK);
        if (SHARED(uint8_t, 0x3fcc9a4b) && LOCAL(void *, 0x3fcc9a4c)) {
            SHARED(uint8_t, 0x3fcc9a4b) = 0;
            int woken = 0;
            xQueueGiveFromISR(LOCAL(void *, 0x3fcc9a4c), &woken);
            if (woken) _frxt_setup_switch();
        }
        for (uint32_t endpoint = 1; endpoint != 7; ++endpoint) {
            if (clone_endpoint_in_control_list(endpoint)) {
                xPortEnterCriticalTimeout(SLOT_LOCK, -1);
                volatile uint32_t *out_control =
                    (volatile uint32_t *)(uintptr_t)(0x60080b00 + endpoint * 32);
                restore_control_register(out_control - 0x80);
                restore_control_register(out_control);
                vPortExitCritical(SLOT_LOCK);
            }
        }
        sub_4203f41c(0, 1, 0);
        void *task = LOCAL(void *, 0x3fcd0288);
        if (task) {
            int woken = 0;
            vTaskGenericNotifyGiveFromISR(task, 0, &woken);
            if (woken) _frxt_setup_switch();
        }
        return;
    }
    if (event == 3 || event == 4) {
        capture_record_bus_event(event == 3 ? 8 : 9, 0, 0);
        return;
    }
    if (event == 5) {
        capture_record_bus_event(1, 0, 0);
        SUSPENDED = 1;
        status_signal_change();
        WAKE_PENDING = 0;
        sub_4038290c();
        ep0_advance_generation();
        notify_power_worker();
        if (!xPortInIsrContext()) link_kick_fast_tx();
        else sub_40386e64();
        xPortEnterCriticalTimeout(STATE_LOCK, -1);
        set_40378698();
        LOCAL(uint8_t, 0x3fcc9570) = 0;
        sub_42039920();
        vPortExitCritical(STATE_LOCK);
        xPortEnterCriticalTimeout(SLOT_LOCK, -1);
        int changed = 0;
        if (SHARED(uint8_t, 0x3fcc8c5d) && !LOCAL(uint8_t, 0x3fcc8cbe))
            changed = sub_420475c0((void *)0x3fcc8c58);
        vPortExitCritical(SLOT_LOCK);
        if (changed) sub_4037aabc(1);
        sub_4203f41c(0, 1, 1);
        return;
    }
    if (event == 6) {
        capture_record_bus_event(2, 0, 0);
        ep0_advance_generation();
        if (SHARED(uint8_t, 0x3fcc8892)) sub_4037aabc(1);
        SHARED(uint16_t, 0x3fcb849a) = 10000;
        SHARED(uint8_t, 0x3fcd01f7) = 0;
        SUSPENDED = 0;
        status_signal_change();
        SHARED(uint8_t, 0x3fcc93b2) = 1;
        notify_power_worker();
        int64_t now = esp_timer_get_time();
        xPortEnterCriticalTimeout(STATE_LOCK, -1);
        LOCAL(uint8_t, 0x3fcc9570) = 0;
        sub_42039920();
        sub_420398f4((uint32_t)now, (int32_t)((uint64_t)now >> 32));
        vPortExitCritical(STATE_LOCK);
        return;
    }
    if (event == 9 || event == 10) {
        uint8_t enabled = event == 9;
        sub_4203d090(4, UINT32_MAX);
        SHARED(uint8_t, 0x3fcc9a59) = enabled;
        sub_403a404c(0x42, &enabled, 1, SHARED(uint32_t, 0x3fcd0284), -1);
        return;
    }
    if (event != 7) return;
    sub_4203d090(0xb, UINT32_MAX);
    uint32_t generation = LOCAL(uint32_t, 0x3fcd0284);
    __atomic_fetch_add((uint32_t *)0x3fcc95bc, 1u, __ATOMIC_RELAXED);
    int32_t index = -1;
    uint8_t configuration = SHARED(uint8_t, 0x3fcc95a5);
    if (configuration) {
        index = clone_find_configuration_index(configuration);
        if (index != -1 && (uint32_t)LOCAL(uint16_t, 0x3fcd1afe) <
            (uint32_t)((uint16_t *)0x3fcd1af4)[index] + ((uint16_t *)0x3fcd1aec)[index])
            index = -1;
    }
    configuration = SHARED(uint8_t, 0x3fcc95a5);
    int token = -1;
    uint32_t capture_kind = 3;
    uint32_t capture_index = LOCAL(uint8_t, 0x3fcd1aea);
    if (index != -1 || !configuration) {
        token = sub_4203dd6c(0);
        capture_index = (uint32_t)index;
        if (!configuration) {
            capture_kind = 4;
            capture_index = 0;
        }
    }
    capture_record_bus_event(capture_kind, (uint8_t)capture_index, 0);
    SHARED(uint32_t, 0x3fcc9098) = SHARED(uint32_t, 0x3fcc9098) + 1;
    SUSPENDED = 0;
    status_signal_change();
    SHARED(uint8_t, 0x3fcc93b2) = 1;
    xPortEnterCriticalTimeout(STATE_LOCK, -1);
    sub_420396f8();
    sub_4203c7e8();
    set_40378698();
    vPortExitCritical(STATE_LOCK);
    if (!configuration && index == -1) {
        uint8_t reply[2] = {0xfa, 0};
        SHARED(int32_t, 0x3fcb75b4) = -1;
        sub_403a404c(0x24, reply, 2, generation, token);
        sub_4203f41c(1, 0, 1);
        sub_4203ccd4(LOCAL(void *, 0x3fcb84cc), LOCAL(uint16_t, 0x3fcd1966), 0, 0);
    } else {
        if (configuration) {
            for (uint32_t i = 0; i < 256; ++i) {
                if (((uint8_t *)0x3fcd00e6)[i]) {
                    SHARED(uint8_t, 0x3fcd00e0) = 1;
                    break;
                }
            }
        }
        if (index != -1) {
            uint8_t reply[2] = {(uint8_t)index, 0};
            if (LOCAL(uint8_t, 0x3fcd1aea) == (uint32_t)index) {
                SHARED(uint8_t, 0x3fccc659) = 1;
                if (sub_403a404c(0x24, reply, 2, generation, token)) {
                    SHARED(uint8_t, 0x3fcc9093) = (uint8_t)index;
                    SHARED(uint32_t, 0x3fcb75b4) = generation;
                }
            } else {
                sub_40378388();
                const void *old_config = LOCAL(void *, 0x3fcb84cc);
                uint16_t old_length = LOCAL(uint16_t, 0x3fcd1966);
                SHARED(uint8_t, 0x3fcd027a) = 1;
                sub_40377f68();
                LOCAL(void *, 0x3fcb84cc) = (uint8_t *)LOCAL(void *, 0x3fcb84d4) +
                    ((uint16_t *)0x3fcd1af4)[index];
                LOCAL(uint16_t, 0x3fcd1966) = ((uint16_t *)0x3fcd1aec)[index];
                LOCAL(uint8_t, 0x3fcd1aea) = (uint8_t)index;
                memset((void *)0x3fcd00e6, 0, 256);
                const void *new_config = LOCAL(void *, 0x3fcb84cc);
                uint16_t new_length = LOCAL(uint16_t, 0x3fcd1966);
                SHARED(uint8_t, 0x3fcd00e0) = 0;
                SHARED(uint8_t, 0x3fcca6a6) = 1;
                SHARED(uint8_t, 0x3fccc65a) = SHARED(uint8_t, 0x3fcca6a6);
                sub_4203ccd4(old_config, old_length, 0, 0);
                sub_4203ccd4(new_config, new_length, 1, 0);
                sub_4203ccd4(new_config, new_length, 1, 1);
                set_4203a240();
                xPortEnterCriticalTimeout(STATE_LOCK, -1);
                for (uint32_t i = 0; i < 16; ++i) SHARED(uint8_t, 0x3fcb84b4 + i) = 0xfe;
                LOCAL(uint16_t, 0x3fcd1c8c) = 0;
                vPortExitCritical(STATE_LOCK);
                if (sub_403a404c(0x24, reply, 2, generation, token)) {
                    SHARED(uint8_t, 0x3fcc9093) = (uint8_t)index;
                    SHARED(uint32_t, 0x3fcb75b4) = generation;
                }
                SHARED(uint8_t, 0x3fcd00e4) = 1;
            }
        }
        if (configuration && !SHARED(uint8_t, 0x3fcd00e0) && !SHARED(uint8_t, 0x3fcd00e4)) {
            sub_403a3650();
            sub_403a2cf0();
        }
    }
    if (SHARED(uint8_t, 0x3fcd00e4) && usbd_ep0_sync_active(0) &&
        SHARED(uint8_t, 0x3fcd00e4)) sub_4204302c();
    SHARED(uint8_t, 0x3fcd00e3) = 0;
}
