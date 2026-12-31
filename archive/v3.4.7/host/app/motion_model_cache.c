/* Medius v3.4.7 host — app/motion_model_cache.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * These scalar comparisons are the original firmware's startup self-tests.
 * They describe valid serialized RAM; they add no synchronization or recovery.
 */
static unsigned int motion_model_row_correction(const volatile signed char *serialized_row,
    unsigned int column_count)
{
    int weight_sum=0;
    for (unsigned int column_index=0;column_index<column_count;++column_index) weight_sum+=serialized_row[column_index];
    return (unsigned int)weight_sum<<7; /* Native WORD shift, including negative sums. */
}

static bool motion_model_test_s8_rows(const volatile signed char *weight_rows,
    unsigned int row_stride,const volatile signed char *input_vector,unsigned int column_count,
    const volatile unsigned int *vector_results,unsigned int row_count)
{
    for (unsigned int row_index=0;row_index<row_count;++row_index) {
        int expected_dot=0;
        for (unsigned int column_index=0;column_index<column_count;++column_index) {
            int weight=weight_rows[row_index*row_stride+column_index];
            int input_value=input_vector[column_index];
            expected_dot+=weight*input_value;
        }
        if ((unsigned int)expected_dot!=vector_results[row_index]) return false;
    }
    return true;
}

static bool motion_model_test_s16_rows(const volatile signed char *weight_rows,
    unsigned int row_stride,const volatile short *input_vector,unsigned int column_count,
    const volatile unsigned int *vector_results,unsigned int row_count)
{
    for (unsigned int row_index=0;row_index<row_count;++row_index) {
        int expected_dot=0;
        for (unsigned int column_index=0;column_index<column_count;++column_index) {
            int weight=weight_rows[row_index*row_stride+column_index];
            int input_value=input_vector[column_index];
            expected_dot+=weight*input_value;
        }
        if ((unsigned int)expected_dot!=vector_results[row_index]) return false;
    }
    return true;
}

static void motion_model_test_split(volatile MotionMatrixTestState *test_state,
    unsigned int sample_count,unsigned int clear_length)
{
    memset((void *)&test_state->high,0,clear_length);
    memset((void *)&test_state->low,0,clear_length);
    for (unsigned int column_index=0;column_index<sample_count;++column_index) {
        short input_sample=test_state->input[column_index]; /* One HALF read, unlike the public split helper. */
        test_state->high.lanes[column_index]=(signed char)((unsigned short)input_sample>>8);
        test_state->low.lanes[column_index]=(signed char)(unsigned char)((int)input_sample-128);
    }
}

/* Native entry: 0x4200e6c8. */
/* Original function-byte SHA-256:
 * 47f350920ed2019de8cd5780625d8248aa9a4e389995fa28d5636635ecc64d8a. */
/*
 * Build aligned signed-byte model caches and select accelerated GRU execution.
 *
 * configuration: borrowed decoded model; payload must cover all 33,760 matrix
 * bytes. Input rows are padded from 20 to 32 bytes. For each matrix, all copies
 * finish before the source bytes are summed to build correction WORDs. The
 * seemingly redundant memset/memcpy pairs retain the native call boundaries.
 *
 * The firmware then runs nine scalar-versus-vector comparison groups: two
 * signed-byte patterns and signed-16 edge/arithmetic-sequence inputs. A mismatch
 * immediately stores zero to the shared 32-bit acceleration flag. Only the
 * final comparison publishes success. The old flag is not cleared on entry;
 * caches and test buffers already written remain changed after a failure.
 *
 * No argument/length validation, allocation, logging, timeout or locking is
 * supplied. The shared scratch state and cache require serialized callers.
 */
void motion_config_prepare(const MotionDecodedConfiguration *decoded_configuration)
{
    const volatile MotionModelWeights *serialized_weights=decoded_configuration->model_weights;
    const volatile signed char *input_source=(const volatile signed char *)serialized_weights->gru.input;
    const volatile signed char *recurrent_source=(const volatile signed char *)serialized_weights->gru.recurrent;
    const volatile signed char *projection_source=(const volatile signed char *)serialized_weights->projection;
    volatile MotionModelCache *model_cache=MOTION_MODEL_CACHE;
    volatile MotionMatrixTestState *test_state=MOTION_MATRIX_TEST;
    union MotionMatrixTestPattern {
        MotionS8Vector80 vector;
        unsigned short first_half;
    } byte_pattern;
    _Static_assert(sizeof(byte_pattern)==80,"test pattern extent");
    _Static_assert(_Alignof(__typeof__(byte_pattern))==16,"test pattern alignment");
    _Static_assert(__builtin_offsetof(__typeof__(byte_pattern),vector)==0,"vector offset");
    _Static_assert(__builtin_offsetof(__typeof__(byte_pattern),first_half)==0,"halfword offset");

    for (unsigned int row_index=0;row_index<240;++row_index) {
        memset((void *)&model_cache->input[row_index],0,32);
        memcpy((void *)&model_cache->input[row_index],(const void *)(input_source+20*row_index),20);
    }
    for (unsigned int row_index=0;row_index<240;++row_index)
        model_cache->input_corrections[row_index]=motion_model_row_correction(input_source+20*row_index,20);

    for (unsigned int row_index=0;row_index<240;++row_index) {
        memset((void *)&model_cache->recurrent[row_index],0,80);
        memcpy((void *)&model_cache->recurrent[row_index],(const void *)(recurrent_source+80*row_index),80);
    }
    for (unsigned int row_index=0;row_index<240;++row_index)
        model_cache->recurrent_corrections[row_index]=motion_model_row_correction(recurrent_source+80*row_index,80);

    for (unsigned int row_index=0;row_index<121;++row_index) {
        memset((void *)&model_cache->projection[row_index],0,80);
        memcpy((void *)&model_cache->projection[row_index],(const void *)(projection_source+80*row_index),80);
    }
    for (unsigned int row_index=0;row_index<121;++row_index)
        model_cache->projection_corrections[row_index]=motion_model_row_correction(projection_source+80*row_index,80);

    memset((void *)&model_cache->single_output,0,80);
    memcpy((void *)&model_cache->single_output,(const void *)serialized_weights->single_output,80);
    model_cache->single_correction=motion_model_row_correction(serialized_weights->single_output,80);

    unsigned int pattern_byte=17;
    for (unsigned int column_index=0;column_index<80;++column_index) {
        byte_pattern.vector.lanes[column_index]=(signed char)(unsigned char)pattern_byte;
        pattern_byte=(pattern_byte+53)&255U;
    }
    byte_pattern.first_half=0x807fU; /* Original little-endian HALF store: +127, -128. */
    byte_pattern.vector.lanes[40]=-128;
    byte_pattern.vector.lanes[79]=127;

    motion_dot_s8_32(model_cache->input,(const volatile MotionS8Vector32 *)&byte_pattern,
        test_state->results,240);
    if (!motion_model_test_s8_rows((const volatile signed char *)model_cache->input,32,
        byte_pattern.vector.lanes,32,test_state->results,240)) goto mismatch;

    motion_dot_s8_80(&model_cache->single_output,&byte_pattern.vector,test_state->results,1);
    if (!motion_model_test_s8_rows(model_cache->single_output.lanes,80,
        byte_pattern.vector.lanes,80,test_state->results,1)) goto mismatch;

    motion_dot_s8_80(model_cache->projection,&byte_pattern.vector,test_state->results,121);
    if (!motion_model_test_s8_rows((const volatile signed char *)model_cache->projection,80,
        byte_pattern.vector.lanes,80,test_state->results,121)) goto mismatch;

    for (unsigned int column_index=0;column_index<80;++column_index)
        byte_pattern.vector.lanes[column_index]=(signed char)((int)column_index-128);

    motion_dot_s8_32(model_cache->input,(const volatile MotionS8Vector32 *)&byte_pattern,
        test_state->results,240);
    if (!motion_model_test_s8_rows((const volatile signed char *)model_cache->input,32,
        byte_pattern.vector.lanes,32,test_state->results,240)) goto mismatch;

    motion_dot_s8_80(model_cache->recurrent,&byte_pattern.vector,test_state->results,240);
    if (!motion_model_test_s8_rows((const volatile signed char *)model_cache->recurrent,80,
        byte_pattern.vector.lanes,80,test_state->results,240)) goto mismatch;

    /* Original five immutable seed WORDs at 0x3c045e14. Preserve store order:
     * (32767,-32768), (0,1), (-1,255), (256,-256), (-257,128). */
    test_state->input_words[1]=0x00010000U;
    test_state->input_words[0]=0x80007fffU;
    test_state->input_words[2]=0x00ffffffU;
    test_state->input_words[3]=0xff000100U;
    test_state->input_words[4]=0x0080feffU;
    unsigned short sequence_sample=0x44d6U;
    for (unsigned int column_index=10;column_index<80;++column_index) {
        test_state->input[column_index]=(short)sequence_sample;
        sequence_sample=(unsigned short)(sequence_sample+0x13afU);
    }

    motion_model_test_split(test_state,20,32);
    motion_dot_s8_32(model_cache->input,(const volatile MotionS8Vector32 *)&test_state->high,
        test_state->results,240);
    motion_accumulate_s8_32(model_cache->input,(const volatile MotionS8Vector32 *)&test_state->low,
        test_state->results,240,model_cache->input_corrections);
    if (!motion_model_test_s16_rows((const volatile signed char *)model_cache->input,32,
        test_state->input,20,test_state->results,240)) goto mismatch;

    motion_model_test_split(test_state,80,80);
    motion_dot_s8_80(model_cache->recurrent,&test_state->high,test_state->results,240);
    motion_accumulate_s8_80(model_cache->recurrent,&test_state->low,
        test_state->results,240,model_cache->recurrent_corrections);
    if (!motion_model_test_s16_rows((const volatile signed char *)model_cache->recurrent,80,
        test_state->input,80,test_state->results,240)) goto mismatch;

    motion_model_test_split(test_state,80,80);
    motion_dot_s8_80(model_cache->projection,&test_state->high,test_state->results,121);
    motion_accumulate_s8_80(model_cache->projection,&test_state->low,
        test_state->results,121,model_cache->projection_corrections);
    if (!motion_model_test_s16_rows((const volatile signed char *)model_cache->projection,80,
        test_state->input,80,test_state->results,121)) goto mismatch;

    motion_model_test_split(test_state,80,80);
    motion_dot_s8_80(&model_cache->single_output,&test_state->high,test_state->results,1);
    motion_accumulate_s8_80(&model_cache->single_output,&test_state->low,
        test_state->results,1,&model_cache->single_correction);
    MOTION_GRU_ACCELERATED=(unsigned int)motion_model_test_s16_rows(model_cache->single_output.lanes,
        80,test_state->input,80,test_state->results,1);
    return;

mismatch:
    MOTION_GRU_ACCELERATED=0;
}
