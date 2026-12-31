/* Medius K4 device motion history. Only the prefix touched here is modeled. */
#include <stddef.h>
#include <stdint.h>
#include <string.h>

struct motion_history_prefix {
    uint32_t preserved;
    uint32_t primary[4];
    uint8_t reserved[20];
    uint32_t riding[4];
    uint8_t history[144];
};

_Static_assert(offsetof(struct motion_history_prefix, riding) == 40, "riding words");
_Static_assert(offsetof(struct motion_history_prefix, history) == 56, "history");

/* 0x42036554. Leave the first word and bytes 20 through 39 unchanged. */
void motion_reset_riding(struct motion_history_prefix *state)
{
    memset(state->primary, 0, sizeof state->primary);
    for (unsigned i = 0; i < 4; ++i)
        state->riding[i] = 0;
    memset(state->history, 0, sizeof state->history);
}
