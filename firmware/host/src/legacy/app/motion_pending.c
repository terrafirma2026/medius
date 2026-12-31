/* Medius v3.6.2 host | motion_pending
 * Native entry: 0x40392070. Function-byte SHA-256:
 * 45798ce8b2c226cc2d2c42bd11abc3304187a3197212f83816e5161dc8ff5bb5
 * Layout verified from the active fields at 0x3fcc4274. The old +0x24 gap is absent.
 * Reviewed source: v3.4.7 host/app/motion.c, 0x4038b540.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b43b39c924b85ff52087d7b7f78f803aa27376076e8391f7688633920ffc9e60. */
/*
 * Query motion work under the engine critical section. After MEMW, sample busy
 * once and return its raw nonzero byte unchanged. Otherwise compare the two
 * separately fenced output-ring cursors; unequal cursors return1. If equal,
 * read all four staged contributions, sum each axis modulo32 and return0/1.
 * Active balances and the timed/immediate accumulators are not inspected.
 * Unlock on every path. Acquisition status is ignored; no state is cleared.
 */
unsigned char motion_pending(void)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw();unsigned char pending_result=motion_engine->busy;
    if(!pending_result){
        memw();unsigned int read_index=MOTION_OUTPUT_READ;
        memw();unsigned int write_index=MOTION_OUTPUT_WRITE;
        if(read_index!=write_index)pending_result=1;
        else{
            unsigned int command_x=motion_engine->staged.command_x;
            unsigned int input_x=motion_engine->staged.input_x;
            unsigned int input_y=motion_engine->staged.input_y;
            unsigned int command_y=motion_engine->staged.command_y;
            pending_result=((command_x+input_x)|(input_y+command_y))!=0;
        }
    }
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    return pending_result;
}
