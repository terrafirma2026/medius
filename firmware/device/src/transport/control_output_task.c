#include <stdint.h>
extern void *xTaskGetCurrentTaskHandle(void);
extern void control_set_event_task(void *);
extern void log_watchdog_subscription(void);
extern unsigned get_42041d6c(void);
extern void feed_current_task_watchdog(void);
extern int control_transfer_reply_peek(uint8_t *, uint8_t **, uint16_t *);
extern int link_frame_encode(uint8_t *, uint32_t, uint8_t, uint8_t, const void *, uint16_t);
extern int control_try_send_encoded(const uint8_t *, uint16_t);
extern void sub_42046ed0(void);
extern void vTaskDelay(unsigned);
extern unsigned control_tx_budget_bytes(void);
extern unsigned control_tx_pending_bytes(void);
extern int control_event_take(uint8_t *, uint8_t *, void *, uint16_t *, unsigned);
extern unsigned sub_4204700c(unsigned);
extern unsigned ulTaskGenericNotifyTake(unsigned, int, unsigned);

/* 0x42013f00. Control replies take priority over ordinary events.
 * Retain a blocked encoded batch and a possible unencoded event separately. */
void control_event_task(void *argument)
{
    uint8_t *reply = (uint8_t *)0x3fcd5498;
    uint8_t *batch = (uint8_t *)0x3fcd5098;
    uint8_t payload[192], opcode, sequence;
    uint16_t length;
    unsigned used = 0;
    int held = 0;
    control_set_event_task(xTaskGetCurrentTaskHandle());
    log_watchdog_subscription();
    unsigned generation = get_42041d6c();
    for (;;) {
        feed_current_task_watchdog();
        uint8_t owner, *data;
        uint16_t size;
        if (control_transfer_reply_peek(&owner, &data, &size)) {
            int n = link_frame_encode(reply, 462, 27, owner, data, size);
            if (n > 0 && control_try_send_encoded(reply, n))
                sub_42046ed0();
            else
                vTaskDelay(1);
            continue;
        }
        unsigned current = get_42041d6c();
        unsigned budget = control_tx_budget_bytes();
        unsigned pending = control_tx_pending_bytes();
        if (current != generation) {
            generation = current;
            used = 0;
            held = 0;
        } else if (used) {
            if (control_try_send_encoded(batch, used))
                used = 0;
            else
                vTaskDelay(1);
            continue;
        }
        unsigned pressure = pending > 1024;
        if (held) {
            if (budget < (uint16_t)(length + 8)) {
                vTaskDelay(1);
                continue;
            }
        } else {
            if (budget <= 20) {
                vTaskDelay(1);
                continue;
            }
            if (!control_event_take(&opcode, &sequence, payload, &length, pressure)) {
                if (pressure)
                    vTaskDelay(1);
                else
                    ulTaskGenericNotifyTake(0, 1, (sub_4204700c(1000) * 1000u) / 1000u);
                continue;
            }
        }
        if (budget > 1024)
            budget = 1024;
        do {
            int n = link_frame_encode(batch + used, budget - used, opcode, sequence, payload, length);
            held = n < 0;
            if (held)
                break;
            used = (uint16_t)(used + n);
        } while (used + 199 < budget &&
                 control_event_take(&opcode, &sequence, payload, &length, pressure));
        if (used && control_try_send_encoded(batch, used))
            used = 0;
    }
}
