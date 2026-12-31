#include "legacy/include/recovered.h"

extern int sub_42019d78(MotionDecodedConfiguration *, const unsigned char *, unsigned int);
extern unsigned int host_record_crc32(const void *, unsigned int);
extern int motion_workspace_initialize(MotionCoreState *, const MotionDecodedConfiguration *);
extern float sqrtf(float);

_Static_assert(sizeof(MotionConfiguration) == 152 &&
               offsetof(MotionConfiguration, tail_header) == 116, "model descriptor");
_Static_assert(sizeof(MotionProcessingState) == 0x1240 &&
               offsetof(MotionProcessingState, rotation_real) == 0xd98, "processing state");
_Static_assert(offsetof(MotionCoreState, x_limit) == 188 &&
               offsetof(MotionDecodedConfiguration, maximum_step) == 60, "motion limits");

static unsigned int load_word(const unsigned char *p)
{
    return p[0] | ((unsigned int)p[1] << 8) | ((unsigned int)p[2] << 16) |
           ((unsigned int)p[3] << 24);
}

/* 0x420199e4. The model descriptor borrows its input image. A bad
 * tail leaves the decoded base intact, with no image or tail published. */
int motion_config_load(MotionConfiguration *model, const unsigned char *image,
                       unsigned int length)
{
    if (!model || !image) return -1;
    memset(model, 0, sizeof(*model));
    if (length != 0xadc4) return -2;
    int status = sub_42019d78(&model->decoded, image, 0x9a58);
    if (status) return status;

    const unsigned char *tail = image + 0x9a58;
    if (host_record_crc32(tail, 0x136c) != 0x6aa9101c ||
        memcmp(tail, "OHV1R16", 8) || load_word(tail + 8) != 1 ||
        load_word(tail + 12) != 145 || load_word(tail + 16) != 16 ||
        load_word(tail + 20) != 80) return -2;

    model->tail_header = tail;
    model->dense_input_centers = image + 0x9a70;
    model->dense_input_scales = image + 0x9b92;
    model->dense_hidden_scales = image + 0x9cb4;
    model->dense_hidden_biases = image + 0x9cf4;
    model->dense_hidden_weights = (const signed char *)(image + 0x9d34);
    model->dense_output_scales = image + 0xa644;
    model->dense_output_biases = image + 0xa784;
    model->dense_output_weights = (const signed char *)(image + 0xa8c4);
    model->image = image;
    model->length = length;
    return 0;
}

/* 0x42019b3c. Six half-angle steps generate the base
 * rotation. Initialize the seven harmonics in single precision. */
int motion_processing_reset(MotionProcessingState *state, MotionConfiguration *model)
{
    if (!state || !model || !model->image) return -1;
    memset(state, 0, sizeof(*state));
    state->configuration = model;
    state->feature_windows[0].last_direction_vector.x = 1.0f;
    state->feature_windows[1].last_direction_vector.x = 1.0f;
    float cosine = 0.0f, sine = 0.0f;
    for (unsigned int i = 0; i < 6; ++i) {
        sine = -sqrtf((1.0f - cosine) * 0.5f);
        cosine = sqrtf((1.0f + cosine) * 0.5f);
    }
    float real = cosine, imag = sine;
    for (unsigned int i = 0; i < 7; ++i) {
        state->rotation_real[i] = real;
        state->rotation_imaginary[i] = imag;
        state->spectral_phase_real[i] = 1.0f;
        if (i == 6) break;
        /* Keep the original intermediate binary32 rounding points. */
        volatile float cr = cosine * real, si = sine * imag;
        volatile float sr = sine * real, ci = cosine * imag;
        real = cr - si;
        imag = sr + ci;
    }
    motion_filter_reset(&state->filters[0]);
    motion_filter_reset(&state->filters[1]);
    return motion_workspace_initialize(&state->core, &model->decoded);
}

static unsigned short bounded_step(int requested, int maximum)
{
    if (requested < 1) return 1;
    return (unsigned short)(maximum < requested ? maximum : requested);
}

/* 0x42026398. Only a seeded core accepts new render limits. */
int motion_core_set_limits(MotionCoreState *state, int x, int y)
{
    if (!state || !state->configuration) return -1;
    if (state->phase != 2) return -5;
    int maximum = (int)state->configuration->maximum_step;
    state->x_limit = bounded_step(x, maximum);
    state->y_limit = bounded_step(y, maximum);
    return 0;
}
