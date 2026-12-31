/* Medius v3.4.7 host — link/clock.c.
 * Recovered clock-estimate conversion; native identities follow.
 */

#include "../include/types.h"

/* Native entry: 0x42021708. */
/* Original function-byte SHA-256:
 * bf2f659197c2704104e8c6afdcace2244a1968ed29f6c9a8790b2cf26971501f. */
/* Convert a remote 32-bit microsecond timestamp using the shared clock estimate.
 * Lock indefinitely, ignoring lock status. Read offset, drift, ready flag,
 * drift-valid flag and reference time, in that order. Unlock before sampling
 * the local clock; that sample occurs even when either flag is invalid.
 *
 * Return zero if the flags have no common set bit, or if unsigned 32-bit age
 * exceeds 1,000,000 us. Failure leaves local_us untouched. Otherwise, apply
 * signed drift to the wrapping remote/reference difference. Division by 1e9
 * truncates toward zero. Retain the correction's low word, form a signed
 * 32-bit conversion error, and subtract it from the full 64-bit local time.
 *
 * Store the result's low word before its high word and return ready & valid
 * without normalizing it to one. The output pointer must be writable/aligned;
 * this function supplies no null check, atomic publication or age recheck.
 */
unsigned char link_remote_to_local_us(unsigned int remote_us,long long *local_us)
{
    xPortEnterCriticalTimeout(&LINK_CLOCK_LOCK,-1);
    unsigned int offset_us = LINK_CLOCK_ESTIMATE->offset_us;
    int drift_ppb = LINK_CLOCK_ESTIMATE->drift_ppb;
    unsigned char sampled_ready = LINK_CLOCK_ESTIMATE->ready;
    unsigned char sampled_drift_valid = LINK_CLOCK_ESTIMATE->drift_valid;
    unsigned int reference_us_low = LINK_CLOCK_ESTIMATE->reference_us_low;
    vPortExitCritical(&LINK_CLOCK_LOCK);
    unsigned long long local_time_us = (unsigned long long)esp_timer_get_time();
    unsigned char valid_flags = sampled_ready & sampled_drift_valid;
    if (valid_flags == 0 || (unsigned int)local_time_us - reference_us_low > 1000000U) return 0;
    unsigned int remote_delta_us = remote_us - (offset_us + reference_us_low);
    long long drift_correction_us = ((long long)(int)remote_delta_us * drift_ppb) / 1000000000LL;
    unsigned int conversion_error_us = offset_us + (unsigned int)drift_correction_us - remote_us + (unsigned int)local_time_us;
    unsigned long long converted_time_us = local_time_us - (unsigned long long)(long long)(int)conversion_error_us;
    volatile ClockWords *output_words = (volatile void *)local_us;
    output_words->low = (unsigned int)converted_time_us;
    output_words->high = (unsigned int)(converted_time_us >> 32);
    return valid_flags;
}

/* Native entry: 0x4202161c. */
/* Original function-byte SHA-256:
 * 23dda19f85843658a40e6be22a50f950a8b7bdcdcea9aa89ef803e3fe0dbfcb1. */
/* Publish the requested raw sync period, substituting 100 only for zero.
 * Execute MEMW before one 32-bit store. The worker converts the period to
 * microseconds separately; this setter does not notify it or guarantee cadence.
 */
void link_set_sync_period(unsigned int requested_period)
{
    unsigned int selected_period = requested_period == 0 ? 100U : requested_period;
    memw(); LINK_SYNC_PERIOD = selected_period;
}

/* Native entry: 0x42021630. */
/* Original function-byte SHA-256:
 * c913ec912981c9ee83b3e392e3a592ff2af96e73e4a49705caf363352de62c93. */
/* Clear 624 bytes of private filter/history storage and start link_sync.
 * Create a four-item queue of 16-byte records, then publish its handle even
 * when creation returned null. Create the task with a 3072-byte stack,
 * priority 10, no affinity and the low byte of startup_role as its argument.
 * Ignore task creation status; a failed queue still reaches task creation.
 * The shared estimate and period remain unchanged. Repeated calls have no
 * guard, cleanup, prior-task shutdown or rollback.
 */
void link_start_sync_task(unsigned int startup_role)
{
    memset(LINK_SYNC_FILTER_SCRATCH,0,624);
    RtosQueue *sync_queue = xQueueGenericCreate(4,16);
    LINK_SYNC_QUEUE = sync_queue;
    xTaskCreatePinnedToCore(link_sync_task,"link_sync",3072,
        (void *)(startup_role & 255U),10,NULL,0x7fffffff);
}

/* Native entry: 0x42021674. */
/* Original function-byte SHA-256:
 * 6601d7d72994c99375e86effd58f2bd7835b7840210fe364f4b8061d153d9094. */
/* Report one locked snapshot of the shared link-clock estimate.
 * Read ready, drift-valid, offset, drift, round-trip and reference, in that
 * order. Unlock before always sampling the local microsecond clock. Unsigned
 * 32-bit sample age must be at most 59,999,999 us. Freshness masks ready's
 * bit zero; other ready bits cannot make the estimate ready.
 *
 * If not ready/fresh, report zero offset, drift and flags, and age 0xffff.
 * Otherwise report floor(age_us / 1000). Invalid drift clears only drift;
 * valid drift replaces the ready output with its entire raw validity byte.
 * Round-trip always reports the cached value saturated to 65535, even stale.
 *
 * Write volatile outputs in this order: ready byte, offset word, drift word,
 * round-trip halfword, drift-valid byte, age halfword. All six pointers are
 * required. Aliased outputs observe that order; publication is not atomic.
 */
void link_read_sync_status(unsigned int *offset_us,unsigned int *drift_ppb,
    unsigned short *round_trip_us,unsigned short *sample_age_ms,
    unsigned char *ready,unsigned char *drift_valid)
{
    xPortEnterCriticalTimeout(&LINK_CLOCK_LOCK,-1);
    unsigned char sampled_ready = LINK_CLOCK_ESTIMATE->ready;
    unsigned char sampled_drift_valid = LINK_CLOCK_ESTIMATE->drift_valid;
    unsigned int sampled_offset_us = LINK_CLOCK_ESTIMATE->offset_us;
    unsigned int sampled_drift_ppb = (unsigned int)LINK_CLOCK_ESTIMATE->drift_ppb;
    unsigned int sampled_round_trip_us = LINK_CLOCK_ESTIMATE->round_trip_us;
    unsigned int reference_us_low = LINK_CLOCK_ESTIMATE->reference_us_low;
    vPortExitCritical(&LINK_CLOCK_LOCK);
    unsigned int sample_age_us = (unsigned int)esp_timer_get_time() - reference_us_low;
    unsigned char effective_ready = sampled_ready & (unsigned char)(sample_age_us <= 59999999U);
    unsigned short reported_age_ms;
    if (effective_ready == 0) {
        reported_age_ms = 0xffff;
        sampled_drift_valid = 0;
        sampled_drift_ppb = 0;
        sampled_offset_us = 0;
    } else {
        reported_age_ms = (unsigned short)(sample_age_us / 1000U);
        if (sampled_drift_valid == 0) sampled_drift_ppb = 0;
        else effective_ready = sampled_drift_valid;
    }
    *(volatile unsigned char *)ready = effective_ready;
    *(volatile unsigned int *)offset_us = sampled_offset_us;
    *(volatile unsigned int *)drift_ppb = sampled_drift_ppb;
    *(volatile unsigned short *)round_trip_us = (unsigned short)(sampled_round_trip_us < 65535U ? sampled_round_trip_us : 65535U);
    *(volatile unsigned char *)drift_valid = sampled_drift_valid;
    *(volatile unsigned short *)sample_age_ms = reported_age_ms;
}
