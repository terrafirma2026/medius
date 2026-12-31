/* Medius v3.6.2 host | motion_seed_processing
 * Native entry: 0x42019c90. Function-byte SHA-256:
 * 6f69a02f2c0e30576938e218a47955c022b47154adeedf4fbe6b891e44d7b194
 * Reviewed source: v3.4.7 host/app/motion_config.c, 0x4200d484.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4200d484.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 4965ba75b9131e4f4ff4e2f6bd5642bed5f46d4feecf586e0610460911d53c7c.
 */

/*
 * Gate processing seeding on nonNULL outer state/configuration and the outer
 * collected_samples16 field being exactly256. Return-1 for a missing pointer,
 * -5 for a different count, otherwise return core_seed's status unchanged.
 * All four native arguments are retained. unused is not read or forwarded as
 * meaningful state; seed_a/seed_b are full32 values passed through to the core
 * at outer+8. The core independently validates its own phase/sample count.
 * No lock, MEMW, normalization, cleanup or additional writes occur here.
 */
int motion_seed_processing(MotionProcessingState *processing_state,
    unsigned int unused_argument,unsigned int seed_a,unsigned int seed_b)
{
    (void)unused_argument;
    if (!processing_state)return -1;
    volatile MotionProcessingState *state_fields=processing_state;
    const MotionConfiguration *configuration=state_fields->configuration;
    if (!configuration)return -1;
    unsigned short collected_sample_count=state_fields->collected_samples;
    if (collected_sample_count!=256)return -5;
    return motion_core_seed(&processing_state->core,0,seed_a,seed_b);
}
