/* Medius v3.4.7 host — app/motion_program.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
static short motion_sample_clamp(int sample_value)
{
    if (sample_value < -32768)return -32768;
    if (sample_value > 32767)return 32767;
    return (short)sample_value;
}

/* Native entry: 0x420325a8. */
/*
 * Medius v3.4.7 — host application; 0x420325a8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 0e2e10851477db204262df8095aacc6dc5b8c3f3869c3afe3613db2ca5e18ec5.
 */

/*
 * Publish the output callback before loading the embedded44,484-byte ABCFIX1
 * configuration at3c045e28. A nonzero loader status returns false immediately;
 * the callback publication is retained. On success, prepare decoded config
 * tables, reset the4672-byte processing state (ignoring reset status), clear
 * the window count/tail flag, and initialize the input batcher callback/state
 * with the native8/16/32-bit stores. Padding bytes are not blanket-cleared.
 * Clear the256-byte render filter through filter_reset, then create a counting
 * semaphore with capacity4,count0 and publish its handle, including NULL.
 * A NULL handle returns false without creating a task. Otherwise request
 * render:8192-byte stack, NULL argument, priority6, CPU1, publishing the task
 * handle through the native output slot. Return true only for status1.
 * No repeat guard, rollback, resource cleanup, lock or MEMW is supplied here.
 * Worker/filter/config lifetimes and task execution belong to their callees.
 */
bool motion_start_renderer(MotionOutputHandler output_handler)
{
    MOTION_OUTPUT_HANDLER=output_handler;
    int creation_status=motion_config_load(MOTION_CONFIG,
        MOTION_EMBEDDED_CONFIG,44484);
    if (creation_status)return false;
    motion_config_prepare(&MOTION_CONFIG->decoded);
    motion_processing_reset(MOTION_BUILD_STATE,MOTION_CONFIG);
    MOTION_WINDOW->samples=0;
    MOTION_WINDOW->late_nonzero=0;
    volatile MotionInputBatcher *input_batcher=MOTION_BATCHER;
    input_batcher->callback=motion_collect_sample;
    input_batcher->context=0;
    input_batcher->deadline_us=0;
    input_batcher->sum_x=0;input_batcher->sum_y=0;
    input_batcher->started=0;
    input_batcher->gap_samples=0;
    input_batcher->pending.word=0;
    input_batcher->pending_y=0;
    input_batcher->pending_stamp_us=0;
    motion_filter_reset(MOTION_RENDER_FILTER);
    RtosQueue *wake_semaphore=xQueueCreateCountingSemaphore(4,0);
    MOTION_ENGINE->wake_semaphore=wake_semaphore;
    if (!wake_semaphore)return false;
    creation_status=xTaskCreatePinnedToCore(motion_render_worker,"render",8192,
        NULL,6,(RtosTask **)&MOTION_ENGINE->worker,1);
    return creation_status==1;
}

/* Native entry: 0x40376f10. */
/*
 * Medius v3.4.7 — host application; 0x40376f10.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 69da10013d69cf746bc3582fec7de5c0756a3ea82645b27b0382259c0b1e538a.
 */

/*
 * Collect one signed16 X/Y sample; unused_context is the batcher's native
 * callback context and is not read. Increment the shared callback counter
 * modulo32 before any processing. Sample the16-bit window count once for
 * admission. Counts0..254 process a sample; on status0, resample the count,
 * mark late_nonzero when X/Y is nonzero and that fresh count>195, then store
 * fresh_count+1 modulo16. A processing failure leaves those fields untouched.
 *
 * Counts>=255 close the window. A nonzero X/Y or sampled late_nonzero admits
 * closing only if low16(old_count+1)>255; count65535 therefore skips it. Busy
 * is sampled after MEMW. If busy, copy4672 bytes to deferred state, store X,
 * then Y, then MEMW/publish deferred_ready=1. If idle, process the closing
 * sample; only status0 clears deferred_ready, copies4672 bytes to published
 * state and MEMW/sets program-ready. Every closing-window path then resets
 * the builder (ignoring status), count and late_nonzero, even if skipped or
 * failed. No lock, allocation, notification, retry or return value occurs.
 */
void motion_collect_sample(unsigned int unused_context,short sample_x,short sample_y)
{
    (void)unused_context;
    unsigned int callback_count=MOTION_CALLBACK_COUNT;
    unsigned short admission_count=MOTION_WINDOW->samples;
    MOTION_CALLBACK_COUNT=callback_count+1U;
    unsigned int next_sample_count=(unsigned int)admission_count+1U;
    if (next_sample_count<=255){
        if (motion_process_sample(MOTION_BUILD_STATE,sample_x,sample_y)==0){
            unsigned short fresh_sample_count=MOTION_WINDOW->samples;
            if ((sample_x||sample_y)&&fresh_sample_count>195)MOTION_WINDOW->late_nonzero=1;
            MOTION_WINDOW->samples=(unsigned short)(fresh_sample_count+1U);
        }
        return;
    }
    unsigned char should_close=(sample_x||sample_y)!=0;
    if (!should_close)should_close=MOTION_WINDOW->late_nonzero!=0;
    if (should_close&&(unsigned short)next_sample_count>255){
        memw();unsigned char renderer_busy=MOTION_ENGINE->busy;
        if (renderer_busy){
            memcpy(MOTION_DEFERRED_STATE,MOTION_BUILD_STATE,4672);
            MOTION_DEFERRED_X=sample_x;
            MOTION_DEFERRED_Y=sample_y;
            memw();MOTION_DEFERRED_READY=1;
        }else if (motion_process_sample(MOTION_BUILD_STATE,sample_x,sample_y)==0){
            MOTION_DEFERRED_READY=0;
            memcpy(MOTION_PUBLISHED_STATE,MOTION_BUILD_STATE,4672);
            memw();MOTION_PROGRAM_READY=1;
        }
    }
    motion_processing_reset(MOTION_BUILD_STATE,MOTION_CONFIG);
    MOTION_WINDOW->samples=0;
    MOTION_WINDOW->late_nonzero=0;
}

/* Native entry: 0x40376ff4. */
/*
 * Medius v3.4.7 — host application; 0x40376ff4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 411d29f9f38a8786281f432805d4cb90d976f120d77b47d867db61cb39fc3dc4.
 */

/*
 * Process timestamped input records into nominal1ms samples. Reset the callback
 * counter on entry; at most256 records are popped. Gap callbacks are limited
 * per pass by256 minus the callback-count snapshot from the previous loop tail
 * (zero initially), then the shared counter is resampled; >255 returns. A
 * callback that does not advance that counter can cause additional gap passes.
 * No task delay, wall-clock wait, lock or callback-NULL guard is supplied.
 *
 * Gap work calls the current callback/context with X=Y=0, then rereads and
 * decrements gap_samples modulo16 and advances the fresh deadline by1000.
 * When gaps finish, pending input becomes the new sums; uncapped gaps advance
 * from the sampled deadline by2000, capped gaps use pending_stamp+1000.
 *
 * Input-ring comparison and two distinct read-index samples are MEMW ordered.
 * Read X/Y16 and gap_samples before publishing the incremented current cursor;
 * read the record stamp afterward. Addressing trusts the original raw index
 * and wraps to32 bits. If gaps appeared during those reads, saturating16 adds
 * merge X/Y into the pending record; this native path was lost by Ghidra.
 *
 * First input seeds deadline=stamp+1000 and sums. Earlier signed-wrapped stamps
 * add to sums modulo32. Otherwise emit the old sums saturated to signed16,
 * then reread deadline after the callback. A wrapped signed delta<1000 seeds
 * the next sample immediately. Larger gaps schedule up to64 zero samples and
 * defer X/Y/stamp; count64 is marked capped, even if exactly64 were needed.
 * Callback, context, counters and timestamps are independent native snapshots.
 * No physical1ms execution guarantee, time validation or completion result.
 */
void motion_process_input(void)
{
    volatile MotionInputBatcher *input_batcher=MOTION_BATCHER;
    MOTION_CALLBACK_COUNT=0;
    unsigned int records_remaining=256,callbacks_snapshot=0;
    for (;;){
        unsigned short gap_count=input_batcher->gap_samples;
        if (gap_count){
            unsigned int callback_budget=256U-callbacks_snapshot,emitted_callbacks=0;
            do{
                MotionSampleHandler callback=input_batcher->callback;
                unsigned int context=input_batcher->context;
                callback(context,0,0);
                unsigned short remaining_gaps=(unsigned short)(input_batcher->gap_samples-1U);
                unsigned int sample_deadline=input_batcher->deadline_us;
                input_batcher->deadline_us=sample_deadline+1000U;
                input_batcher->gap_samples=remaining_gaps;
                ++emitted_callbacks;
                if (!remaining_gaps){
                    unsigned char has_pending_input=input_batcher->pending.present;
                    if (has_pending_input){
                        unsigned char pending_is_capped=input_batcher->pending.capped;
                        unsigned int next_sample_deadline=pending_is_capped?input_batcher->pending_stamp_us+1000U:sample_deadline+2000U;
                        short pending_y=input_batcher->pending_y;
                        short pending_x=input_batcher->pending.x;
                        input_batcher->sum_y=(unsigned int)(int)pending_y;
                        input_batcher->deadline_us=next_sample_deadline;
                        input_batcher->sum_x=(unsigned int)(int)pending_x;
                        input_batcher->pending.flags=0;
                    }
                    break;
                }
            }while (emitted_callbacks!=callback_budget);
        }else{
            if (!records_remaining)return;
            memw();unsigned int read_index=MOTION_INPUT_READ;
            memw();unsigned int write_index=MOTION_INPUT_WRITE;
            if (read_index==write_index)return;
            memw();memw();
            unsigned int record_index=MOTION_INPUT_READ;
            memw();unsigned int current_read=MOTION_INPUT_READ;
            unsigned int record_address=0x3fcb9928U+record_index*8U;
            volatile MotionInputSample *input_record=(volatile MotionInputSample *)record_address;
            unsigned short raw_x=(unsigned short)input_record->x;
            unsigned short raw_y=(unsigned short)input_record->y;
            unsigned int next_read_index=(current_read+1U)&255U;
            unsigned short observed_gaps=input_batcher->gap_samples;
            memw();MOTION_INPUT_READ=next_read_index;
            unsigned int sample_stamp=input_record->stamp;
            int sample_x=(short)raw_x,sample_y=(short)raw_y;
            if (observed_gaps){
                short pending_x=input_batcher->pending.x;
                short merged_x=motion_sample_clamp((int)pending_x+sample_x);
                short pending_y=input_batcher->pending_y;
                input_batcher->pending.x=merged_x;
                input_batcher->pending_y=motion_sample_clamp((int)pending_y+sample_y);
            }else{
                unsigned char has_started=input_batcher->started;
                if (!has_started){
                    input_batcher->started=1;
                    input_batcher->deadline_us=sample_stamp+1000U;
                    input_batcher->sum_x=(unsigned int)sample_x;input_batcher->sum_y=(unsigned int)sample_y;
                }else{
                    unsigned int sample_deadline=input_batcher->deadline_us;
                    unsigned int sum_x=input_batcher->sum_x;
                    unsigned int sum_y=input_batcher->sum_y;
                    if ((int)(sample_stamp-sample_deadline)<0){
                        input_batcher->sum_x=sum_x+(unsigned int)sample_x;
                        input_batcher->sum_y=sum_y+(unsigned int)sample_y;
                    }else{
                        MotionSampleHandler callback=input_batcher->callback;
                        unsigned int context=input_batcher->context;
                        callback(context,motion_sample_clamp((int)sum_x),motion_sample_clamp((int)sum_y));
                        unsigned int fresh_deadline=input_batcher->deadline_us;
                        unsigned int delta=sample_stamp-fresh_deadline;
                        if ((int)delta<=999){
                            input_batcher->pending.x=(short)raw_x;input_batcher->pending_y=(short)raw_y;
                            input_batcher->pending_stamp_us=sample_stamp;
                            input_batcher->gap_samples=observed_gaps;
                            input_batcher->deadline_us=fresh_deadline+1000U;
                            input_batcher->sum_x=(unsigned int)sample_x;input_batcher->sum_y=(unsigned int)sample_y;
                            input_batcher->pending.flags=observed_gaps;
                        }else{
                            unsigned int scheduled_gaps=observed_gaps;
                            unsigned int gap_remainder=delta-1000U;
                            do{
                                ++scheduled_gaps;
                                if (gap_remainder<=999U)break;
                                gap_remainder-=1000U;
                            }while (scheduled_gaps!=64);
                            input_batcher->pending.x=(short)raw_x;input_batcher->pending_y=(short)raw_y;
                            input_batcher->pending_stamp_us=sample_stamp;
                            input_batcher->pending.present=1;
                            input_batcher->pending.capped=scheduled_gaps==64;
                            input_batcher->gap_samples=(unsigned short)scheduled_gaps;
                        }
                    }
                }
            }
            --records_remaining;
        }
        callbacks_snapshot=MOTION_CALLBACK_COUNT;
        if (callbacks_snapshot>255)return;
    }
}

/* Native entry: 0x4200e3e4. */
/*
 * Medius v3.4.7 — host application; 0x4200e3e4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 5f37857fa52725d7b77b3bf744f4178a78dd5f488471e1b65894982cac67a633.
 */

/*
 * Clear exactly256 bytes at state when nonNULL. NULL is a no-op. No alignment
 * requirement, lock, status return, allocation or adjacent-state reset is added;
 * a nonNULL pointer must name256 writable bytes suitable for memset.
 */
void motion_filter_reset(void *filter_storage)
{
    if (filter_storage)memset(filter_storage,0,256);
}
