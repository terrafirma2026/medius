/* Medius v3.6.2 host | motion_core_render_step
 * Native entry: 0x4037f334. Function-byte SHA-256:
 * 247433f7d0d4296062fde5eb7a381b2ddc490a39762a592b3635d961cce4147d
 * Reviewed source: v3.4.7 host/app/motion_renderer.c, 0x4037ab90.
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
 * c9e3122a28208f9f139d41d4cb07d9aed7051f867254e9266c758d6bdf3548a1. */
/* Six-WORD forwarding boundary to native40379124. Pass the core pointer,
 * two signed INTEGER Q16 increments, borrowed lower/upper signed-WORD XY
 * bounds and output signed16 XY pair without inspection. Return the entire
 * status unchanged; no NULL guard, conversion, initialization, lock, extra
 * call or local success guarantee. The rendering algorithm is the callee.
 */
int motion_core_render_step(MotionCoreState *core_state,
    int input_x_q16,int input_y_q16,const int lower_bounds_xy[2],const int upper_bounds_xy[2],MotionDelta *output_delta)
{
    return motion_core_render_impl(core_state,input_x_q16,input_y_q16,lower_bounds_xy,upper_bounds_xy,output_delta);
}
