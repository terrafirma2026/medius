/* Controller output packet handling. The controller record layouts are private
 * to the original firmware. Only fields read by these routines are named. */
#include <stdint.h>
#include <stddef.h>

enum { LED_FIELD = 1u << 9, PARAM_FIELD = 1u << 11 };

typedef struct {
    uint8_t prefix[10], mode, reserved[29];
    uint8_t variant, follows_mode, old_value, mode_changed, pending;
} output_mode;
typedef struct {
    uint8_t prefix[37], indicators, reserved, parameter;
    uint16_t fields;
} feedback;
typedef struct {
    uint8_t index, flags, values[4], enabled;
} feedback_group;
_Static_assert(offsetof(output_mode, variant) == 40, "controller variant");
_Static_assert(offsetof(feedback, fields) == 40, "controller fields");

static uint8_t indicator(const volatile output_mode *mode, const volatile feedback *state)
{
    if (state->fields & LED_FIELD)
        return mode->variant;
    uint8_t bits = state->indicators;
    for (unsigned i = 0; i < 4; ++i)
        if (bits & (1u << i))
            return (uint8_t)(6 + i);
    return 0;
}

/* Native entry: 0x42028bbc. 66 bytes.
 * SHA-256 cd7ece831dd3ae487e94e7de54939f4e477a9c99806c94fad23eb997a7be5d6d */
int feedback_group_active(const volatile feedback_group *group)
{
    if (!group->enabled)
        return 0;
    uint8_t flags = group->flags;
    return ((flags & 2) && group->values[2]) || ((flags & 1) && group->values[3]) ||
           ((flags & 8) && group->values[0]) || ((flags & 4) && group->values[1]);
}

/* Native entry: 0x42028c00. 109 bytes.
 * SHA-256 6631363d12d597b1e8dfdc3562e4cf902cd430d940d974d49b44e23b1cc92c6f */
int feedback_write_indicator(const volatile output_mode *mode, volatile uint16_t *fields,
                             const volatile feedback *state, volatile uint8_t *bytes,
                             uint16_t capacity)
{
    uint16_t pending = *fields;
    if (!(pending & LED_FIELD) || capacity < 3)
        return 0;
    *fields = (uint16_t)(pending & ~LED_FIELD);
    bytes[0] = 1;
    bytes[1] = 3;
    bytes[2] = indicator(mode, state);
    return 3;
}

/* Native entry: 0x42028c70. 84 bytes.
 * SHA-256 fe8ffca15b65bfedbb985111eb0a6f31e8795f9ec093ba0fb0b450ed8db94a76 */
void feedback_refresh_indicator(const volatile output_mode *mode, volatile uint8_t *bytes,
                                uint16_t length, uint32_t fields,
                                const volatile feedback *state)
{
    if ((fields & LED_FIELD) && length >= 3 && bytes[0] == 1 && bytes[1] == 3)
        bytes[2] = indicator(mode, state);
}

/* Native entry: 0x42028cc4. 64 bytes.
 * SHA-256 b528a52d79a76b6728ea0b0e896f9719f7424e6eebb9d8850de3a6a7d29490c5 */
int feedback_write_pair(const volatile output_mode *mode, volatile uint8_t *bytes,
                        uint16_t length, const volatile uint16_t *values)
{
    uint8_t variant = mode->variant;
    if (!(variant & 1) || length < 10 || bytes[0] != 0x80)
        return 0;
    bytes[4] = (uint8_t)values[0];
    bytes[5] = (uint8_t)(values[0] >> 8);
    bytes[7] = (uint8_t)values[1];
    bytes[8] = (uint8_t)(values[1] >> 8);
    return 1;
}

/* Native entry: 0x42028d04. 109 bytes.
 * SHA-256 ecf7b983d7d30ac66356c5abb1e84c45d1b67c561c086f68d304b6df36359795 */
int feedback_observe_mode(volatile output_mode *mode, const volatile uint8_t *bytes,
                          uint16_t length)
{
    uint8_t command;
    if (mode->variant) {
        if (length < 2)
            return 1;
        uint8_t tag = bytes[0];
        if (tag != 0x79 && tag != 0x46)
            return 1;
        command = bytes[1];
    } else {
        if (length < 5 || bytes[0] != 1 || bytes[1] != 0 || bytes[2] != 3)
            return 1;
        command = bytes[4];
    }
    if ((command == 1 || command == 2) && mode->follows_mode) {
        uint8_t next = command == 2;
        if (mode->mode != next) {
            mode->pending = 0;
            mode->old_value = 0;
            mode->mode = next;
            mode->mode_changed = 1;
        }
    }
    return 1;
}

/* Native entry: 0x42028d74. 90 bytes.
 * SHA-256 4b2624e480640e516ca16be2f702a75faddec0b472b8eae36e541dfb4bdcb134 */
void feedback_refresh_parameter(const volatile output_mode *mode, volatile uint8_t *bytes,
                                uint16_t length, uint32_t fields,
                                const volatile feedback *state)
{
    if (mode->variant || !(fields & PARAM_FIELD) || length < 3 || bytes[0])
        return;
    unsigned cursor = 3;
    do {
        if (bytes[1] != 0x87)
            return;
        unsigned end = 3u + bytes[2];
        if (end > length)
            end = length;
        for (;;) {
            unsigned start = cursor;
            cursor += 3;
            if (cursor > end)
                return;
            if (bytes[start] == 0x2d) {
                bytes[start + 1] = state->parameter;
                bytes[start + 2] = 0;
                break;
            }
        }
    } while (!bytes[0]);
}

