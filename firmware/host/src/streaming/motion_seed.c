/* Medius K4 host motion initialization. Addresses in the persistent views
 * are 32-bit target addresses even when a host test is built for 64 bits. */
#include <stddef.h>
#include <stdint.h>
#include <string.h>

struct motion_configuration_prefix {
    uint8_t parameters[60];
    uint16_t limit;
};

struct motion_core_prefix {
    uint32_t configuration;
    uint32_t phase;
    int16_t hidden_state[80];
    uint32_t residual[2];
    uint32_t summary[3];
    uint32_t packed_limits;
    uint8_t sample_storage[0x504 - 0xc0];
    uint16_t samples;
    uint8_t summary_storage[0x530 - 0x506];
    uint32_t seed[2];
    uint32_t auxiliary[2];
};

struct motion_processing_prefix {
    uint32_t configuration;
    uint32_t reserved;
    struct motion_core_prefix core;
    uint8_t workspace[0xa00 - sizeof(struct motion_core_prefix)];
    uint16_t collected_samples;
};

_Static_assert(offsetof(struct motion_core_prefix, residual) == 168, "residual");
_Static_assert(offsetof(struct motion_core_prefix, packed_limits) == 188, "limits");
_Static_assert(offsetof(struct motion_core_prefix, samples) == 0x504, "core samples");
_Static_assert(offsetof(struct motion_core_prefix, seed) == 0x530, "seed");
_Static_assert(offsetof(struct motion_processing_prefix, collected_samples) == 0xa08,
               "processing samples");

/* 0x4201aaac. A core must have finished collecting its own sample window.
 * Both axes start with the same limit. Publish phase 2 after the reset. */
int motion_core_seed(struct motion_core_prefix *core, unsigned unused,
                     uint32_t first, uint32_t second)
{
    (void)unused;
    if (!core || !core->configuration)
        return -1;
    if (core->phase != 1 || core->samples != 256)
        return -5;

    memset(core->residual, 0, sizeof core->residual);
    const struct motion_configuration_prefix *config =
        (const struct motion_configuration_prefix *)(uintptr_t)core->configuration;
    /* Stock publishes the two 16-bit limits in a single aligned word. */
    core->packed_limits = (uint32_t)config->limit * 0x00010001u;
    core->auxiliary[0] = 0;
    core->auxiliary[1] = 0;
    core->seed[0] = first;
    core->seed[1] = second;
    core->phase = 2;
    return 0;
}

/* 0x42019c90. The outer counter and the core counter are separate. */
int motion_seed_processing(struct motion_processing_prefix *state, unsigned unused,
                           uint32_t first, uint32_t second)
{
    if (!state || !state->configuration)
        return -1;
    if (state->collected_samples != 256)
        return -5;
    return motion_core_seed(&state->core, unused, first, second);
}
