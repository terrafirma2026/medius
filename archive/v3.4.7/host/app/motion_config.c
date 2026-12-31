/* Medius v3.4.7 host — app/motion_config.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
/* Read an unaligned little-endian WORD in native byte order1,0,2,3.
 * Keep individual volatile reads; no bounds check or four-byte snapshot. */
static unsigned int motion_config_read_u32_le(const unsigned char *serialized_word)
{
    const volatile unsigned char *word_bytes=serialized_word;
    unsigned int byte1=word_bytes[1],byte0=word_bytes[0];
    unsigned int byte2=word_bytes[2],byte3=word_bytes[3];
    return byte0|(byte1<<8)|(byte2<<16)|(byte3<<24);
}

/* Native entry: 0x4200d1d8. */
/*
 * Medius v3.4.7 — host application; 0x4200d1d8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 4aab807c482d224f07d0da150bf400e352fca5b9f56483926a6508884898af6f.
 */

/*
 * Load the fixed44,484-byte motion configuration. NULL output/image returns-1
 * without clearing output. Otherwise clear152 bytes first; wrong length then
 * returns-2. Decode the first0x9a58 bytes into output->decoded and forward any
 * nonzero decoder status without rollback. Validate the remaining0x136c bytes
 * using CRC32=0x6aa9101c, eight-byte OHV1R16-NUL signature, then little-endian
 * words1,145,16,80 in that order. Each word reads bytes1,0,2,3; the input can
 * be unaligned. A failed tail check returns-2, retaining decoded/cleared output.
 * On success publish the nine tail/table pointers first, then image and length,
 * and return0. All tables borrow the original image; no copy/allocation, lock,
 * MEMW, ownership transfer or overlap protection is added. A nonNULL image
 * must remain readable for length bytes throughout validation and later use.
 */
int motion_config_load(MotionConfiguration *output_configuration,
    const unsigned char *configuration_image,unsigned int image_length)
{
    if (!output_configuration||!configuration_image)return -1;
    memset(output_configuration,0,152);
    if (image_length!=44484)return -2;
    int decoder_status=motion_decode_base(&output_configuration->decoded,configuration_image,0x9a58);
    if (decoder_status)return decoder_status;
    const unsigned char *tail_image=configuration_image+0x9a58;
    if (motion_config_crc32(tail_image,0x136c)!=0x6aa9101cU)return -2;
    if (memcmp(tail_image,"OHV1R16",8)!=0)return -2;
    if (motion_config_read_u32_le(configuration_image+0x9a60)!=1)return -2;
    if (motion_config_read_u32_le(configuration_image+0x9a64)!=145)return -2;
    if (motion_config_read_u32_le(configuration_image+0x9a68)!=16)return -2;
    if (motion_config_read_u32_le(configuration_image+0x9a6c)!=80)return -2;
    volatile MotionConfiguration *output_fields=output_configuration;
    output_fields->tail_header=tail_image;
    output_fields->table_145_a=configuration_image+0x9a70;
    output_fields->table_145_b=configuration_image+0x9b92;
    output_fields->table_16_a=configuration_image+0x9cb4;
    output_fields->table_16_b=configuration_image+0x9cf4;
    output_fields->matrix_145x16=configuration_image+0x9d34;
    output_fields->table_80_a=configuration_image+0xa644;
    output_fields->table_80_b=configuration_image+0xa784;
    output_fields->matrix_80x16=configuration_image+0xa8c4;
    output_fields->image=configuration_image;
    output_fields->length=44484;
    return 0;
}

/* Native entry: 0x4200d4d0. */
/*
 * Medius v3.4.7 — host application; 0x4200d4d0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 630daa3c7351ced906a157b26b97f75dd4297fe91e4ee403752ec9dabe4048b3.
 */

/*
 * Compute reflected CRC32 over length bytes: initial/final XOR0xffffffff,
 * polynomial0xedb88320, eight low-bit shifts per byte. length is unsigned32;
 * zero returns0 without reading data, so NULL is accepted only in that case.
 * Nonzero length requires that many readable bytes; no cap, allocation, lock,
 * table lookup, authentication decision or pointer validation is performed.
 */
unsigned int motion_config_crc32(const unsigned char *payload_bytes,unsigned int payload_length)
{
    if (!payload_length)return 0;
    const volatile unsigned char *input_cursor=payload_bytes;
    unsigned int crc_bits=0xffffffffU;
    do {
        crc_bits^=*input_cursor++;
        for (unsigned int bit_index=0;bit_index<8;++bit_index)
            crc_bits=(crc_bits>>1)^((0U-(crc_bits&1U))&0xedb88320U);
    }while (--payload_length);
    return crc_bits^0xffffffffU;
}

/* Native entry: 0x4200d484. */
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

/* Native entry: 0x4200d4b4. */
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

/* Native entry: 0x4200e250. */
/*
 * Medius v3.4.7 — host application; 0x4200e250.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * b034c9f4fee0680a161a6fcf1885f7f21f4190e82ef38403690acc160e400094.
 */

/*
 * Initialize an embedded core. NULL core/configuration or a NULL configuration
 * image pointer returns-1 with no writes. Otherwise clear exactly2048 bytes,
 * then publish configuration, phase1 and the native halfword default32767 at
 * core+0x51a, in that order; return0. Configuration validity is sampled before
 * clearing, so overlapping storage is not rejected. No further fields in the
 * configuration are validated. No allocation, lock, MEMW or rollback occurs.
 */
int motion_core_initialize(MotionCoreState *core_state,
    const MotionDecodedConfiguration *decoded_configuration)
{
    if (!core_state||!decoded_configuration)return -1;
    const volatile MotionDecodedConfiguration *configuration_fields=decoded_configuration;
    const unsigned char *image_address=configuration_fields->image;
    if (!image_address)return -1;
    memset(core_state,0,2048);
    volatile MotionCoreState *initialized_state=core_state;
    initialized_state->configuration=decoded_configuration;
    initialized_state->phase=1;
    initialized_state->initial_halfword=32767;
    return 0;
}

/* Native entry: 0x4200e28c. */
/*
 * Medius v3.4.7 — host application; 0x4200e28c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 8c36ffcd6b1336b82da6e649f9e7cba2adcb4d95545a56ffaf7aa1fdb8c773c0.
 */

/*
 * Transition an embedded core from phase1 to phase2. NULL core/configuration
 * returns-1; phase!=1 or core.samples16!=256 returns-5. unused is ignored.
 * Clear the two residual words (8 bytes), then reload configuration and sample
 * only its low16 maximum_step field. Duplicate that raw halfword into one32-bit
 * X/Y-limit store. Clear both seed auxiliaries, store seed_a then seed_b, and
 * publish phase2 last. Return0. The configuration reload occurs after memset;
 * aliasing or callee mutations can change what is read. No range repair,
 * reseeding guard beyond phase, lock, MEMW or reset of other state is added.
 */
int motion_core_seed(MotionCoreState *core_state,unsigned int unused_argument,
    unsigned int seed_a,unsigned int seed_b)
{
    (void)unused_argument;
    if (!core_state)return -1;
    volatile MotionCoreState *state_fields=core_state;
    const MotionDecodedConfiguration *decoded_configuration=state_fields->configuration;
    if (!decoded_configuration)return -1;
    if (state_fields->phase!=1)return -5;
    if (state_fields->samples!=256)return -5;
    memset((void *)state_fields->residual,0,8);
    decoded_configuration=state_fields->configuration;
    const volatile MotionDecodedConfiguration *configuration_fields=decoded_configuration;
    unsigned int maximum_step_low=configuration_fields->maximum_step_low;
    state_fields->limits_word=maximum_step_low|(maximum_step_low<<16);
    state_fields->seed_auxiliary[0]=0;state_fields->seed_auxiliary[1]=0;
    state_fields->seed_a=seed_a;state_fields->seed_b=seed_b;
    state_fields->phase=2;
    return 0;
}

/* Native entry: 0x4201e878. */
/*
 * Medius v3.4.7 — host application; 0x4201e878.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * a3dfc5b129cd140ebb49e62e75146a1c6b136bf609154fb732ec7f325a7cb3c9.
 */

/*
 * Set embedded-core limits only in phase2. NULL core/configuration returns-1;
 * any other phase returns-5 without updates. Read maximum_step as a full32-bit
 * value once before either limit store. A signed nonpositive request becomes1.
 * A positive request uses the configured maximum if that maximum is signed
 * negative or is smaller as unsigned; otherwise it uses the request. Store the
 * selected low16 bits to X, then Y, and return0. This intentionally permits0,
 * values above32767 and truncation for malformed/large configurations: it is
 * not the separate public [1,32767] clamp. Y uses the cached maximum even if X
 * aliases it. No lock, MEMW, allocation or other core-state update occurs.
 */
int motion_core_set_limits(MotionCoreState *core_state,int x_limit,int y_limit)
{
    if (!core_state)return -1;
    volatile MotionCoreState *state_fields=core_state;
    const MotionDecodedConfiguration *decoded_configuration=state_fields->configuration;
    if (!decoded_configuration)return -1;
    if (state_fields->phase!=2)return -5;
    const volatile MotionDecodedConfiguration *configuration_fields=decoded_configuration;
    unsigned int maximum_step=configuration_fields->maximum_step;
    unsigned short selected_x_limit=1;
    if (x_limit>0)selected_x_limit=(unsigned short)(((int)maximum_step<0||(unsigned int)x_limit>maximum_step)?maximum_step:(unsigned int)x_limit);
    state_fields->x_limit=selected_x_limit;
    unsigned short selected_y_limit=1;
    if (y_limit>0)selected_y_limit=(unsigned short)(((int)maximum_step<0||(unsigned int)y_limit>maximum_step)?maximum_step:(unsigned int)y_limit);
    state_fields->y_limit=selected_y_limit;
    return 0;
}
