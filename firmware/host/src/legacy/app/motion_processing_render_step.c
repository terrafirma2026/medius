/* Medius v3.6.2 host | motion_processing_render_step
 * Native entry: 0x4037c724. Function-byte SHA-256:
 * 52505f4e6ba59c23ff3bfdd974a2c811fb28bba37d709645a44de531fb3df6d4
 * Reviewed source: v3.4.7 host/app/motion_renderer.c, 0x40377fb4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Source reconstruction utilities for native42031130/403771bc. These block
 * helpers and task-local structures are not extra native firmware entries. */
typedef struct MotionRenderRun {
    unsigned long long total_x_q16,total_y_q16;
    unsigned int pending_x,pending_y;
    unsigned int emitted_x,emitted_y;
    unsigned int retained_work_seen,consecutive_wakeups;
} MotionRenderRun;

typedef struct MotionRenderAxisSplit {
    unsigned int retained,accepted,overflow_adjustment;
} MotionRenderAxisSplit;

/* Original function-byte SHA-256:
 * 29a739eabcd3ea5953f91400a07553634f34f6b67426574bffe880a2e158085d. */
/* Validate only the processing-state pointer. NULL returns full native-1
 * without dereferencing or calling the core. Otherwise pass state+8 (embedded
 * core), the two INTEGER Q16 increments, lower/upper signed-WORD XY bounds
 * and signed16 output pair unchanged to the core wrapper. Return its complete
 * status. No other validation, copying, mutation, float conversion or lock.
 * Bounds/output lifetimes and successful writes are delegated to that callee.
 */
int motion_processing_render_step(MotionProcessingState *processing_state,
    int input_x_q16,int input_y_q16,const int lower_bounds_xy[2],const int upper_bounds_xy[2],MotionDelta *output_delta)
{
    if (processing_state == NULL) return -1;
    return motion_core_render_step(&processing_state->core,input_x_q16,input_y_q16,lower_bounds_xy,upper_bounds_xy,output_delta);
}
