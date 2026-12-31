/* Medius v3.6.2 host | ota_grace_timer_cb
 * Native entry: 0x4201bb00. Function-byte SHA-256:
 * e52adb4a3ca9c8c22ff2c9059390f5e81db292f8991e4ffbc984138c48c028e8
 * Reviewed source: v3.4.7 host/app/firmware.c, 0x4200f288.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e8d8bf1235b649f03033e7bf60315fc6fb939d5ceb3aa3c026abbda595ac7d14. */
/* Task-timer callback, argument unused. Under the probation spinlock,
 * a nonzero claimed BYTE only unlocks/returns. Otherwise claim1 before
 * unlocking, log timeout locally, invoke the optional per-image link-log
 * hook, then request invalidation/rollback/reboot. Its error result is ignored:
 * if it returns, claimed remains1 and this callback will not retry.
 * The hook is fixed non-NULL on host and fixed NULL on device; the device's
 * indirect-call diagnostic branch is unreachable, not an unknown live target.
 * No timer stop/delete here; delivery latency and rollback are not measured. */
void ota_grace_timer_cb(void *unused_argument)
{
    (void)unused_argument;
    xPortEnterCriticalTimeout(OTA_PROBATION_LOCK,-1);
    if (OTA_PROBATION->claimed != 0) {
        vPortExitCritical(OTA_PROBATION_LOCK);
        return;
    }
    OTA_PROBATION->claimed = 1;
    vPortExitCritical(OTA_PROBATION_LOCK);
    unsigned int log_timestamp = esp_log_timestamp();
    esp_log_write(1,UPDATE_LOG_TAG,REVIEWED_STRING(0x3c043a6cU, "E (%lu) %s: self-check timed out, rolling back\n"),log_timestamp,UPDATE_LOG_TAG);
    if (OTA_LOG_HOOK != NULL)
        host_log_formatted(REVIEWED_STRING(0x3c043a9cU, "self-check timed out, rolling back"));
    esp_ota_mark_app_invalid_rollback_and_reboot();
}
