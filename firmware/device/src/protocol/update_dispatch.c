/* Control-plane OTA commands. Local writes and peer relays use different
 * acknowledgement rules. Preserve the phase and route under the relay lock. */
#include <stdint.h>
#include <stddef.h>
#define RELAY_LOCK ((void *)0x3fcb8590)
#define SESSION ((void *)0x3fcd56d0)
#define BYTE(addr) (*(volatile uint8_t *)(addr))
#define HALF(addr) (*(volatile uint16_t *)(addr))
#define WORD(addr) (*(volatile uint32_t *)(addr))
#define ROUTE HALF(0x3fcb858c)
#define PHASE BYTE(0x3fcd56a4)
#define PEER BYTE(0x3fcd56ae)
#define READY BYTE(0x3fcd56c1)
#define RELAY BYTE(0x3fcd56cb)
#define TAG ((const char *)0x3c05359f)

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern uint32_t esp_log_timestamp(void);
extern void esp_log(uint32_t, const char *, const char *, ...);
extern int64_t esp_timer_get_time(void);
extern void control_send_frame(uint8_t, uint8_t, const void *, uint16_t);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern int device_relay_update_frame(uint8_t, unsigned, uint8_t, const void *, uint16_t);
extern void device_stop_clone_for_update(void);
extern void device_apply_idle_update(void);
extern uint8_t update_state_byte(const void *);
extern unsigned update_session_begin(void *, uint32_t, const void *, uint32_t *);
extern unsigned update_session_write(void *, uint16_t, const void *, uint16_t, uint32_t *, uint8_t *);
extern unsigned update_session_finish(void *, uint32_t *);
extern void invoke_4201d4e0(void *);
extern void sub_42015670(unsigned, unsigned, unsigned, uint32_t, unsigned);
extern void sub_420156c8(void);
extern unsigned fetch_next_update_sequence(void);

static void reply(uint8_t tag, unsigned op, unsigned side, unsigned error)
{
    uint8_t message[7] = {op, side, error, op == 1 && error == 26, 0, 0, 0};
    control_send_frame(24, tag, message, sizeof(message));
}

static void request_apply(uint8_t tag)
{
    if (PHASE) {
        reply(tag, 4, 0, 16);
        return;
    }
    int local = update_state_byte(SESSION);
    int remote = READY;
    if (!local && !remote) {
        reply(tag, 4, 0, 25);
        return;
    }
    BYTE(0x3fcd568c) = tag;
    uint32_t now = WORD(0x3fcd56b8);
    WORD(0x3fcd56a0) = now;
    WORD(0x3fcd569c) = now;
    if (!remote) {
        PHASE = 2;
        return;
    }
    if (!PEER || BYTE(0x3fcb858a) == 255) {
        reply(tag, 4, 0, 23);
        return;
    }
    BYTE(0x3fcb8588) = BYTE(0x3fcb858a);
    HALF(0x3fcd56a8) = HALF(0x3fcd56ac);
    BYTE(0x3fcd56c8) = 0;
    BYTE(0x3fcd56c9) = 1;
    link_send_wait100(47, 0, NULL, 0);
    PHASE = 1;
}

static void busy_command(uint8_t tag, unsigned op, unsigned side)
{
    xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
    int cancel = op == 3 && PHASE == 1;
    if (cancel) {
        PHASE = 0;
        ROUTE = 0xff00;
        BYTE(0x3fcd56c9) = 0;
        BYTE(0x3fcd56c8) = 0;
    }
    vPortExitCritical(RELAY_LOCK);
    if (!cancel) {
        reply(tag, op, side, 16);
        return;
    }
    esp_log(2, TAG, (const char *)0x3c053626, esp_log_timestamp(), TAG);
    reply(BYTE(0x3fcd568c), 4, 0, 24);
    invoke_4201d4e0(SESSION);
    READY = 0;
    RELAY = 0;
    sub_420156c8();
    reply(tag, op, side, 0);
    device_apply_idle_update();
}

static void peer_command(uint8_t tag, unsigned op, const uint8_t *data, unsigned n)
{
    if (!PEER) {
        reply(tag, op, 1, 23);
        return;
    }
    switch (op) {
    case 0:
        if (n < 36) {
            reply(tag, op, 1, 26);
            return;
        }
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        if (RELAY) {
            vPortExitCritical(RELAY_LOCK);
            reply(tag, op, 1, 16);
            return;
        }
        BYTE(0x3fcd56c0) = 0;
        RELAY = 1;
        WORD(0x3fcd5690) = esp_timer_get_time();
        ROUTE = 0xff00;
        vPortExitCritical(RELAY_LOCK);
        device_stop_clone_for_update();
        READY = 0;
        if (device_relay_update_frame(39, 0, tag, data, 36))
            return;
        break;
    case 1:
        if (n < 3)
            reply(tag, op, 1, 26);
        else
            device_relay_update_frame(40, 1, tag, data, n);
        return;
    case 2:
        device_relay_update_frame(42, 2, tag, NULL, 0);
        return;
    case 3:
        READY = 0;
        if (device_relay_update_frame(43, 3, tag, NULL, 0)) {
            device_apply_idle_update();
            return;
        }
        break;
    default:
        return;
    }
    RELAY = 0;
    reply(tag, op, 1, 23);
    device_apply_idle_update();
}

/* 0x42015934. */
void update_command_dispatch(uint8_t tag, const uint8_t *frame, uint16_t length)
{
    if (length < 2)
        return;
    unsigned op = frame[0], side = frame[1], n = length - 2;
    const uint8_t *data = frame + 2;
    WORD(0x3fcd56b8) = esp_timer_get_time();
    if (op == 4) {
        request_apply(tag);
        return;
    }
    if (side > 1)
        return;
    if (PHASE) {
        busy_command(tag, op, side);
        return;
    }
    if (side) {
        peer_command(tag, op, data, n);
        return;
    }
    uint32_t value = 0;
    unsigned status;
    switch (op) {
    case 0: {
        if (n < 36) {
            reply(tag, op, 0, 26);
            return;
        }
        BYTE(0x3fcd56ca) = 1;
        device_stop_clone_for_update();
        uint32_t size = data[0] | data[1]<<8 | data[2]<<16 | (uint32_t)data[3]<<24;
        status = update_session_begin(SESSION, size, data+4, &value);
        BYTE(0x3fcd56ca) = 0;
        sub_42015670(op, 0, status, value, tag);
        if (status == 1)
            return;
        break;
    }
    case 1: {
        if (n < 3) {
            reply(tag, op, 0, 26);
            return;
        }
        uint8_t ack = 0;
        status = update_session_write(SESSION, data[0] | data[1]<<8, data+2, n-2, &value, &ack);
        if (!status) {
            if (ack)
                sub_42015670(1, 0, 2, value, fetch_next_update_sequence());
            return;
        }
        sub_42015670(1, 0, status, value, tag);
        break;
    }
    case 2:
        status = update_session_finish(SESSION, &value);
        sub_42015670(op, 0, status, value, tag);
        if (status == 3)
            return;
        break;
    case 3:
        invoke_4201d4e0(SESSION);
        reply(tag, op, 0, 0);
        break;
    default:
        return;
    }
    device_apply_idle_update();
}

extern int update_session_is_active(void *);
extern void vTaskDelay(uint32_t);
extern void sub_42015864(void);
extern int ota_select_boot_image(void);
extern void device_finish_update(unsigned);
extern void reboot_to_run(void);
extern void app_42015818_apply_update_if_queued(void);
#define PAUSED BYTE(0x3fcd56cd)
#define APPLY_TAG BYTE(0x3fcd568c)
#define UPDATE_TIME WORD(0x3fcd56a0)
#define DELTA(t,then) ((int32_t)((t) - (then)))

static void poll_peer(uint32_t now, volatile uint32_t *last, int interval)
{
    if (DELTA(now, *last) > interval) {
        *last = now;
        link_send_wait100(45, 0, NULL, 0);
    }
}

static void await_commit(uint32_t now)
{
    if (BYTE(0x3fcd56c8)) {
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        unsigned status = BYTE(0x3fcd56c8);
        BYTE(0x3fcd56c8) = 0;
        uint32_t detail = WORD(0x3fcd56c4);
        vPortExitCritical(RELAY_LOCK);
        esp_log(1, TAG, (const char *)0x3c053658, esp_log_timestamp(), TAG, status);
        READY = 0;
        sub_420156c8();
        BYTE(0x3fcd56c9) = 0;
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        int waiting = PHASE == 1;
        if (waiting)
            PHASE = 0;
        vPortExitCritical(RELAY_LOCK);
        if (waiting) {
            sub_42015670(4, 0, status, detail, APPLY_TAG);
            device_apply_idle_update();
        }
        return;
    }
    int32_t elapsed = DELTA(now, UPDATE_TIME);
    if (elapsed <= 1000000)
        return;
    if (BYTE(0x3fcd56aa) && HALF(0x3fcd56ac) != HALF(0x3fcd56a8) &&
        BYTE(0x3fcb858a) != BYTE(0x3fcb8588)) {
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        if (PHASE == 1) {
            PHASE = 2;
            BYTE(0x3fcd56c9) = 0;
        }
        vPortExitCritical(RELAY_LOCK);
    } else if (elapsed > 20000000) {
        esp_log(1, TAG, (const char *)0x3c05368b, esp_log_timestamp(), TAG);
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        int waiting = PHASE == 1;
        if (waiting) {
            PHASE = 0;
            BYTE(0x3fcd56c9) = 0;
        }
        vPortExitCritical(RELAY_LOCK);
        if (waiting) {
            reply(APPLY_TAG, 4, 0, 24);
            app_42015818_apply_update_if_queued();
        }
    } else if (PEER) {
        poll_peer(now, &WORD(0x3fcd569c), 500000);
    }
}

static void commit_local(void)
{
    if (!update_state_byte(SESSION)) {
        reply(APPLY_TAG, 4, 0, 0);
        PHASE = 0;
        app_42015818_apply_update_if_queued();
        return;
    }
    device_stop_clone_for_update();
    if (PEER) {
        sub_42015864();
        vTaskDelay(20);
    }
    int status = ota_select_boot_image();
    if (status) {
        sub_42015670(4, 0, status == -1000 ? 25 : 22, status, APPLY_TAG);
        invoke_4201d4e0(SESSION);
        PHASE = 0;
        app_42015818_apply_update_if_queued();
        return;
    }
    reply(APPLY_TAG, 4, 0, 0);
    if (PAUSED)
        device_finish_update(0);
    PHASE = 3;
    UPDATE_TIME = esp_timer_get_time();
}

/* 0x42016110. */
void device_commit_peer_update(uint32_t now)
{
    if (PAUSED && PEER && DELTA(now, WORD(0x3fcd5698)) > 2000000) {
        uint8_t flag = 1;
        WORD(0x3fcd5698) = now;
        link_send_wait100(44, 0, &flag, 1);
    }
    switch (PHASE) {
    case 1:
        await_commit(now);
        return;
    case 2:
        commit_local();
        return;
    case 3:
        if (DELTA(now, UPDATE_TIME) > 200000)
            reboot_to_run();
        return;
    }
    if (PEER && !BYTE(0x3fcd56aa))
        poll_peer(now, &WORD(0x3fcd5694), 1000000);
    if (RELAY)
        poll_peer(now, &WORD(0x3fcd5690), 300000);
    if (!PAUSED || DELTA(now, WORD(0x3fcd56b8)) <= 10000000)
        return;
    if (update_session_is_active(SESSION)) {
        esp_log(2, TAG, (const char *)0x3c0536ca, esp_log_timestamp(), TAG);
        invoke_4201d4e0(SESSION);
    }
    if (RELAY) {
        esp_log(2, TAG, (const char *)0x3c0536f6, esp_log_timestamp(), TAG);
        uint16_t route = ROUTE;
        if (route >> 8 != 255)
            reply(route, route >> 8, 1, 24);
        sub_420156c8();
        RELAY = 0;
        READY = 0;
    }
    ROUTE = 0xff00;
    app_42015818_apply_update_if_queued();
}