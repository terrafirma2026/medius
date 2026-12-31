/* Host motion input and worker handoff. */
#include "legacy/include/recovered.h"
#define READING (*(volatile unsigned int *)0x3fcc3a6cU)
#define WRITING (*(volatile unsigned int *)0x3fcc3a70U)
#define SAMPLES ((unsigned int (*)[2])0x3fcc3a74U)
#define DRAINING (*(unsigned char *)0x3fcc3200U)
extern void sub_403924f0(void);

/* 0x40392578. Only command balances and timed commands contribute here. */
unsigned char motion_command_pending(void)
{
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK, -1);
    unsigned int pending = MOTION_ENGINE->staged.command_x | MOTION_ENGINE->staged.command_y |
                           MOTION_ENGINE->active.command_x | MOTION_ENGINE->active.command_y |
                           MOTION_ENGINE->timed_x | MOTION_ENGINE->timed_y;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    return pending != 0;
}

/* 0x403925bc. Accumulate physical input only while the input program is active. */
unsigned char motion_submit_input(short dx, short dy)
{
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK, -1);
    unsigned char ready = 0;
    if (MOTION_ENGINE->enabled && MOTION_ENGINE->input_enabled) {
        ready = MOTION_PROGRAM_READY;
        if (ready && MOTION_ENGINE->reset_requested)
            ready = 0;
    }
    if (ready)
        motion_accumulate(dx, dy, 1, 0, 0, 0, 0);
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if (ready) {
        RtosTask *worker = MOTION_ENGINE->worker;
        if (worker)
            xTaskGenericNotify(worker, 0, 0, 2, NULL);
    }
    return ready;
}

/* 0x40392640. Publish the sample before advancing the eight-bit write index. */
void motion_enqueue_input(unsigned int stamp, short x, short y)
{
    unsigned int write = WRITING;
    unsigned int next = (write + 1) & 255;
    if (next == READING)
        return;
    SAMPLES[write][0] = stamp;
    SAMPLES[write][1] = (unsigned short)x | ((unsigned int)(unsigned short)y << 16);
    WRITING = next;
    RtosTask *worker = MOTION_ENGINE->worker;
    if (worker)
        xTaskGenericNotify(worker, 0, 0, 2, NULL);
}

/* 0x4038f7d0. Avoid recursion when a callback delivers another motion sample. */
void motion_drain_once(void)
{
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK, -1);
    if (DRAINING) {
        vPortExitCritical(&MOTION_PENDING_LOCK);
        return;
    }
    DRAINING = 1;
    vPortExitCritical(&MOTION_PENDING_LOCK);
    sub_403924f0();
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK, -1);
    DRAINING = 0;
    vPortExitCritical(&MOTION_PENDING_LOCK);
}

/* 0x4038fb60. Match an active, nonzero report identifier. */
int motion_matches_active_report(unsigned id)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK, -1);
    int match = 0;
    if (*(unsigned char *)0x3fcc3440) {
        unsigned int current = *(unsigned char *)0x3fcc34d0;
        match = current != 0 && current == (unsigned char)id;
    }
    xPortInIsrContext();
    vPortExitCritical(&MOTION_PENDING_LOCK);
    return match;
}
