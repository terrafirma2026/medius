/* Medius v3.4.7 device — playback_control_complete. */
#include "../include/types.h"

/* Native entry: 0x4202c080. */
/* Original function-byte SHA-256:
 * 62fe6063210e85dc0cca6079bf564c8c31d90f55137c2252a9eb9be2809db5ff. */
/*
 * Complete a playback control attempt. Clear waiting BYTE, then sample SETUP
 * request-type BYTE and endpoint BYTE before branching on the full status WORD.
 * Successful OUT requests suppress payload/length; successful IN requests pass
 * the borrowed buffer and low16 length. Increment the success HALFWORD modulo
 * 65536 and submit class11 control capture, with direction_out1 for OUT/0 for IN.
 *
 * Nonzero status increments error HALFWORD, emits no payload with low8 status
 * flags, and only exactly0xfe checks elapsed time. Sample time, then saved start
 * low WORD/high WORD; signed interpretation of wrapping64 elapsed must exceed
 * 249999us. On expiry reload errors, read pending HALFWORD and write cursor WORD,
 * publish read cursor=write cursor WORD, pending0 HALFWORD, then errors+=pending HALFWORD.
 * No time update, MEMW, lock, retry or bounds repair is added. Always invoke the
 * playback queue-start function afterward to try the next queued request.
 * Return no value. Capture storage is shared; execution/timing are not verified.
 */
void playback_control_complete(int completion_status,const unsigned char *response_payload,unsigned int response_length)
{
    volatile PlaybackControlRequest *playback_request = PLAYBACK_CONTROL_REQUEST;
    playback_request->waiting = 0;
    unsigned char setup_request_type = playback_request->setup[0];
    unsigned int endpoint_address = playback_request->endpoint;
    unsigned char direction_out = (setup_request_type & 0x80U) == 0;
    if (completion_status == 0) {
        unsigned int success_count = PLAYBACK_CONTROL_SUCCESSES;
        if (direction_out != 0) {
            response_payload = NULL;
            response_length = 0;
        }
        PLAYBACK_CONTROL_SUCCESSES = (unsigned short)(success_count + 1U);
        capture_control_build(11,endpoint_address,(const unsigned char *)playback_request->setup,
            direction_out,0,response_payload,(unsigned short)response_length,
            PLAYBACK_CONTROL_CAPTURE_SCRATCH,PLAYBACK_CONTROL_CAPTURE_OUTPUT);
    } else {
        unsigned int error_count = PLAYBACK_CONTROL_ERRORS;
        PLAYBACK_CONTROL_ERRORS = (unsigned short)(error_count + 1U);
        capture_control_build(11,endpoint_address,(const unsigned char *)playback_request->setup,
            direction_out,(unsigned char)completion_status,NULL,0,
            PLAYBACK_CONTROL_CAPTURE_SCRATCH,PLAYBACK_CONTROL_CAPTURE_OUTPUT);
        if (completion_status == 0xfe) {
            unsigned long long current_time_us = (unsigned long long)esp_timer_get_time();
            unsigned int started_low_us = playback_request->started.low;
            unsigned int started_high_us = playback_request->started.high;
            unsigned long long started_time_us = ((unsigned long long)started_high_us << 32) | started_low_us;
            unsigned long long elapsed_us = current_time_us - started_time_us;
            if (elapsed_us < 0x8000000000000000ULL && elapsed_us > 249999ULL) {
                unsigned int current_error_count = PLAYBACK_CONTROL_ERRORS;
                unsigned int pending_control_count = IMPERFECT_CLIP_QUEUE->pending_count;
                unsigned int write_cursor = IMPERFECT_CLIP_QUEUE->write_cursor;
                IMPERFECT_CLIP_QUEUE->read_cursor = write_cursor;
                IMPERFECT_CLIP_QUEUE->pending_count = 0;
                PLAYBACK_CONTROL_ERRORS = (unsigned short)(current_error_count + pending_control_count);
            }
        }
    }
    playback_control_try_start();
}
