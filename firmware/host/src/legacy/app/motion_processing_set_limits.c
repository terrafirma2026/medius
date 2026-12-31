/* Medius v3.6.2 host | motion_processing_set_limits
 * Native entry: 0x42019cc0. Function-byte SHA-256:
 * 3ea3d03e9c1e3c720b226bd8dc177c96b9291ebd491a28f8c48b25a5b84d664e
 * Reviewed source: v3.4.7 host/app/motion_config.c, 0x4200d4b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4200d4b4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 48a2d881c80c43da52ca6479c245920b98cb1ba835158cfa6c2fe1705e410599.
 */

/*
 * Forward full-width signed X/Y limits to the embedded core at state+8 and
 * return its status unchanged. A NULL outer state returns-1. No outer config,
 * phase or sample-count check, narrowing, lock, MEMW or local update occurs.
 */
int motion_processing_set_limits(MotionProcessingState *processing_state,
    int x_limit,int y_limit)
{
    if (!processing_state)return -1;
    return motion_core_set_limits(&processing_state->core,x_limit,y_limit);
}
