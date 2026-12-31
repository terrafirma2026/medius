/* Medius v3.4.7 host — capture fallback and USB enumeration recovery. */

#include "../include/types.h"

/* Native entry: 0x4202e370. */
/* Original function-byte SHA-256:
 * 444aef2a0a00971ed5fb767d903b3842d56f4501b792af94a1e4f007751459e9. */
/* One host maintenance pass, called after app_main's1000-tick delay.
 * No argument/result; independent paths run in native order, so earlier callees
 * may affect later admission. No coherent shared-state snapshot or mutex.
 * Fenced deferred recovery plus nonNULL configuration queue and fenced zero
 * forwarding/restart/switch/precapture gates logs then schedules force0, without
 * rechecking after the log. Clone-active with fenced capture-running0 and the
 * same queue/gates clears clone-active BEFORE logging. After the log, fenced
 * capture-pending0 and unfenced capture-ready!=0 schedules force1; otherwise
 * fence/set capture-pending,restart,recovery-active1, cache current selector and
 * CURRENT queue BEFORE fenced requested-selector publication, then give it.
 * A later fenced restart0 invokes idle vendor-stream service.
 *
 * Switch-active: sample time BEFORE fenced timestamp read; signed microseconds
 * /1000 supplies now_ms. Unsigned32 elapsed>6000 clears fenced switch,requested
 * selector and precapture-complete, sends12hex with empty payload, then logs.
 * Precapture-active similarly samples time before timestamp; elapsed>3000
 * fences/reloads phase then fences/reads requested capture index. Cached phase1
 * logs fallback, fences phase2/selector0, samples NEW time, caches queue BEFORE
 * fenced timestamp publication and gives if nonNULL. Any other cached phase
 * logs abandonment, fences phase0/selector0/complete0, then sends empty12hex.
 * Log callbacks do not cause a phase-decision recheck.
 *
 * Fence/sample enumeration-start32; nonzero samples signed milliseconds.
 * Unsigned elapsed>7999 and cached SIGNED restart-count<3 then fence/recheck
 * start nonzero and restart/switch/precapture zero. Store cached count+1 modulo32,
 * fence/store earlier now_ms BEFORE log. Block frame updates,deinitialize bus0,
 * delay50 scheduler ticks,initialize bus0 at60080000/same event callback,resume
 * frame updates; statuses ignored. Negative corrupted restart counts pass.
 * No restart gate publication, rollback, physical deadline or object-lifetime
 * guarantee is supplied by this pass. Timeout sends report fallback policy. */
void host_recovery_service(void)
{
    memw();
    if (HOST_RECOVERY_DEFERRED != 0 && HOST_CONFIGURATION_QUEUE != NULL) {
        memw(); if (HOST_FORWARDING_INHIBIT != 0) goto capture_recovery;
        memw(); if (HOST_RESTART_GATE != 0) goto capture_recovery;
        memw(); if (HOST_CONFIGURATION_SWITCH_GATE != 0) goto capture_recovery;
        memw(); if (HOST_PRECAPTURE_STATE != 0) goto capture_recovery;
        host_log_formatted("enumerating the device again, as a bus reset left it unconfigured");
        host_schedule_reenumeration(0);
    }
capture_recovery:
    memw(); if (HOST_CLONE_ACTIVE == 0) goto vendor_service;
    memw(); if (HOST_CAPTURE_RUNNING != 0) goto vendor_service;
    if (HOST_CONFIGURATION_QUEUE == NULL) goto vendor_service;
    memw(); if (HOST_FORWARDING_INHIBIT != 0) goto vendor_service;
    memw(); if (HOST_RESTART_GATE != 0) goto vendor_service;
    memw(); if (HOST_CONFIGURATION_SWITCH_GATE != 0) goto vendor_service;
    memw(); if (HOST_PRECAPTURE_STATE != 0) goto vendor_service;
    memw(); HOST_CLONE_ACTIVE = 0;
    host_log_formatted("the device did not come back from a capture probe; enumerating it again");
    memw();
    if (HOST_CAPTURE_PENDING == 0 && HOST_CAPTURE_READY != 0) {
        host_schedule_reenumeration(1);
    } else {
        memw(); HOST_CAPTURE_PENDING = 1;
        memw(); HOST_RESTART_GATE = 1;
        memw(); HOST_RECOVERY_ACTIVE = 1;
        unsigned char configuration_selector = HOST_CURRENT_CONFIGURATION;
        RtosQueue *configuration_queue = HOST_CONFIGURATION_QUEUE;
        memw(); HOST_REQUESTED_CONFIGURATION = configuration_selector;
        xQueueGenericSend(configuration_queue,NULL,0,0);
    }
vendor_service:
    memw(); if (HOST_RESTART_GATE == 0) vendor_service_idle_streams();
    memw();
    if (HOST_CONFIGURATION_SWITCH_GATE != 0) {
        long long current_time_us = esp_timer_get_time();
        memw(); unsigned int started_time_ms = HOST_RESTART_REQUESTED_MS;
        unsigned int current_time_ms = (unsigned int)(current_time_us / 1000LL);
        if (current_time_ms - started_time_ms > 6000U) {
            memw(); HOST_CONFIGURATION_SWITCH_GATE = 0;
            memw(); HOST_REQUESTED_CONFIGURATION = 0;
            memw(); HOST_PRECAPTURE_COMPLETE = 0;
            link_send_wait100(0x12,0,NULL,0);
            host_log_formatted("configuration switch did not land in %ums; back to the first configuration",6000);
        }
    }
    memw();
    if (HOST_PRECAPTURE_STATE != 0) {
        long long current_time_us = esp_timer_get_time();
        memw(); unsigned int started_time_ms = HOST_CONFIGURATION_CAPTURE->timestamp_ms;
        unsigned int current_time_ms = (unsigned int)(current_time_us / 1000LL);
        if (current_time_ms - started_time_ms > 3000U) {
            memw(); unsigned char capture_phase = HOST_PRECAPTURE_STATE;
            memw(); unsigned char capture_index = HOST_CONFIGURATION_CAPTURE->requested;
            if (capture_phase == 1) {
                host_log_formatted("pre-capture of configuration %u did not land in %ums; %s",capture_index,3000,"back to the first");
                memw(); HOST_PRECAPTURE_STATE = 2;
                memw(); HOST_REQUESTED_CONFIGURATION = 0;
                unsigned int fallback_started_ms = (unsigned int)(esp_timer_get_time() / 1000LL);
                RtosQueue *configuration_queue = HOST_CONFIGURATION_QUEUE;
                memw(); HOST_CONFIGURATION_CAPTURE->timestamp_ms = fallback_started_ms;
                if (configuration_queue != NULL) xQueueGenericSend(configuration_queue,NULL,0,0);
            } else {
                host_log_formatted("pre-capture of configuration %u did not land in %ums; %s",capture_index,3000,"abandoned");
                memw(); HOST_PRECAPTURE_STATE = 0;
                memw(); HOST_REQUESTED_CONFIGURATION = 0;
                memw(); HOST_PRECAPTURE_COMPLETE = 0;
                link_send_wait100(0x12,0,NULL,0);
            }
        }
    }
    memw(); unsigned int started_time_ms = HOST_ENUMERATION_STARTED_MS;
    if (started_time_ms == 0) return;
    unsigned int current_time_ms = (unsigned int)(esp_timer_get_time() / 1000LL);
    if (current_time_ms - started_time_ms <= 7999U) return;
    unsigned int restart_attempts = HOST_ENUMERATION_RESTART_COUNT;
    if ((int)restart_attempts >= 3) return;
    memw(); if (HOST_ENUMERATION_STARTED_MS == 0) return;
    memw(); if (HOST_RESTART_GATE != 0) return;
    memw(); if (HOST_CONFIGURATION_SWITCH_GATE != 0) return;
    memw(); if (HOST_PRECAPTURE_STATE != 0) return;
    unsigned int next_restart_attempt = restart_attempts + 1U;
    HOST_ENUMERATION_RESTART_COUNT = next_restart_attempt;
    memw(); HOST_ENUMERATION_STARTED_MS = current_time_ms;
    host_log_formatted("enumerate stuck >%dms -> host-stack restart %d/%d",8000,next_restart_attempt,3);
    host_block_frame_interval_updates();
    usbh_deinitialize(0);
    vTaskDelay(50);
    usbh_initialize(0,0x60080000U,usb_host_event_callback);
    host_resume_frame_interval_updates();
}
