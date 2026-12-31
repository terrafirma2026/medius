/* Medius v3.4.7 host — HID halt/rearm retry timer. */

#include "../include/types.h"

/* Native entry: 0x4202858c. */
/* Original function-byte SHA-256:
 * c40c0f69ae147b7a819a6b1e59b7c5275c0f2f9b48411351a1e7ea68cb1d7916. */
/* Run the halt_tick software-timer retry scan over all six fixed HID slots.
 * timer_argument: unused callback context; registration supplies NULL.
 * No result. Publish callback-busy=1, then fence/test restart,
 * configuration-switch, precapture, forwarding-inhibit and global HID-pause
 * gates in that short-circuit order. A blocked scan only clears busy on exit.
 * Otherwise sample time once. Each active slot caches ordered ACK BEFORE
 * testing halted/special-valid/retry. A halted valid special report enqueues
 * on nonzero retry or modulo32 age>=100000 us, using that cached ACK.
 *
 * Reread halted/paused after the special callback. A nonzero needs_rearm on
 * a live class/connected port is eligible when its signed64 retry deadline
 * is zero or <=now. Read deadline LOW then HIGH. Fence/sample period BEFORE
 * writing now+250000 HIGH then LOW. Period<2 calls rearm; every negative result,
 * including -6, clears armed and leaves needs_rearm. Period>=2 clears armed;
 * that path and successful rearm clear needs_rearm. Missing/disconnected or
 * not-yet-due states retain their flags and deadline. No local lock is taken.
 *
 * Native aggregation retains raw bytes: remember the LAST nonzero retry
 * sample and the last eligible slot's retry-or-active sample. Only when the
 * former !=1, latter !=0 and global retry is nonzero, clear global retry and
 * log. Successful local rearm still contributes its cached retry byte, so a
 * normal byte1 delays the all-polling log until a later scan. Do not normalize
 * arbitrary byte values or reinterpret this as a live post-scan flag search.
 * Clear callback-busy on every local return. The 20 ms timer shares esp_timer
 * dispatch; scheduling, other callbacks and interrupts can delay it. Backoff
 * values do not guarantee a physical USB or scheduler deadline. */
void hid_retry_timer_callback(void *timer_argument)
{
    (void)timer_argument;
    memw(); HID_SHARED_BUSY_FLAGS[0] = 1;
    memw(); if (HOST_RESTART_GATE != 0) goto done;
    memw(); if (HOST_CONFIGURATION_SWITCH_GATE != 0) goto done;
    memw(); if (HOST_PRECAPTURE_STATE != 0) goto done;
    memw(); if (HOST_FORWARDING_INHIBIT != 0) goto done;
    memw(); if (HOST_HID_PAUSED != 0) goto done;

    unsigned long long current_time_us = (unsigned long long)esp_timer_get_time();
    unsigned int current_time_low = (unsigned int)current_time_us;
    unsigned int current_time_high = (unsigned int)(current_time_us >> 32);
    unsigned char last_rearm_sample = 0, last_polling_sample = 0;
    for (unsigned int endpoint_slot = 0; endpoint_slot < 6; ++endpoint_slot) {
        volatile HostHidEndpointState *endpoint_state = &HOST_HID_ENDPOINTS[endpoint_slot];
        memw(); unsigned char sampled_active = endpoint_state->active;
        if (sampled_active == 0) continue;
        memw(); unsigned char last_ordered_ack = HOST_ORDERED_LAST_ACK;
        memw(); unsigned char sampled_halted = endpoint_state->halted;
        if (sampled_halted != 0) {
            memw(); unsigned char special_report_valid = endpoint_state->special_valid;
            if (special_report_valid != 0) {
                memw(); unsigned char retry_flag = endpoint_state->special_retry;
                if (retry_flag != 0 || current_time_low - endpoint_state->last_special_us > 99999U)
                    hid_special_enqueue((HostHidEndpointState *)endpoint_state,0,last_ordered_ack);
            }
        }
        memw(); if (endpoint_state->halted != 0) continue;
        memw(); if (endpoint_state->paused != 0) continue;
        memw(); unsigned char retry_flag = endpoint_state->needs_rearm;
        last_polling_sample = retry_flag;
        if (retry_flag == 0) { last_polling_sample = sampled_active; continue; }
        last_rearm_sample = retry_flag;
        HostHidClass *hid_interface = endpoint_state->interface_handle;
        if (hid_interface == NULL) continue;
        HostHubPort *hub_port = ((volatile HostHidClass *)hid_interface)->port;
        if (hub_port == NULL || ((volatile HostHubPort *)hub_port)->connected == 0) continue;
        unsigned int rearm_deadline_low = endpoint_state->rearm_after_us_low;
        unsigned int rearm_deadline_high = endpoint_state->rearm_after_us_high;
        if ((rearm_deadline_low | rearm_deadline_high) != 0 &&
            ((int)current_time_high < (int)rearm_deadline_high ||
             (current_time_high == rearm_deadline_high && current_time_low < rearm_deadline_low))) continue;
        memw(); unsigned int poll_period = endpoint_state->poll_period;
        unsigned int next_rearm_time_low = current_time_low + 250000U;
        endpoint_state->rearm_after_us_high = current_time_high + (next_rearm_time_low < 250000U);
        endpoint_state->rearm_after_us_low = next_rearm_time_low;
        if (poll_period < 2) {
            if (hid_rearm_with_credit_gate((HostHidEndpointState *)endpoint_state) < 0) {
                memw(); endpoint_state->armed = 0;
                continue;
            }
        } else { memw(); endpoint_state->armed = 0; }
        memw(); endpoint_state->needs_rearm = 0;
    }
    if (last_rearm_sample != 1 && last_polling_sample != 0) {
        memw();
        if (HID_RETRY_PENDING != 0) {
            memw(); HID_RETRY_PENDING = 0;
            host_log_formatted("every stream is polling again");
        }
    }
done:
    memw(); HID_SHARED_BUSY_FLAGS[0] = 0;
}

