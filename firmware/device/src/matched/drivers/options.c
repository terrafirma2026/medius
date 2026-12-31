/* Profile management and read-only emit settings. */
#include <stdint.h>
#include <stdbool.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;

typedef struct {
    u8 count, reserved;
    u16 vendor[8], product[8];
} ProfileIndex;

extern u32 sub_403776fc(void);
extern volatile u8 emit_mode;
extern volatile u16 emit_frequency;
extern volatile u16 emit_interval;
extern volatile u8 emit_active;
extern volatile u16 emit_state;

/* Native entry: 0x42049544 */
void read_emit_options(u8 *mode, u16 *frequency, u16 *effective,
                       u16 *interval, u16 *state, bool *active)
{
    if (mode) *mode = emit_mode;
    if (frequency) *frequency = emit_frequency;
    if (effective) {
        u32 period = sub_403776fc();
        if (period) {
            u32 ticks = (period + 500) / 1000;
            if (!ticks) ticks = 1;
            period = 1000 / ticks;
        }
        *effective = period;
    }
    if (interval) *interval = emit_interval;
    if (active) *active = emit_active != 0;
    if (state) *state = emit_state;
}
