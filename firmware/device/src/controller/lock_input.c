/* Apply one input lock or a wildcard under the shared input lock.
 * Wake the worker only after releasing the state. */
#include <stdint.h>
#define PROFILE ((uint8_t *)0x3fcb7668)
#define ALL 65535
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4037cd5c(void);
extern int sub_42012100(uint8_t, uint16_t, uint8_t, int16_t);
extern int sub_4201081c(uint8_t *, uint16_t, uint8_t, int16_t);
extern void sub_4203e4fc(void);
extern int64_t esp_timer_get_time(void);
extern unsigned sub_4037e3cc(int64_t, unsigned);
extern void sub_4203ecd0(int);
extern void sub_4037a110(void);
extern void sub_420445d0(void);
extern void status_signal_change(void);
extern void sub_4203c880(void);
extern void sub_4037de70(int);
extern unsigned sub_4203c46c(unsigned, unsigned, unsigned);
extern unsigned sub_4203c348(unsigned, unsigned, unsigned, unsigned);
extern int sub_42036a7c(uint8_t *, uint8_t, uint8_t);
extern int sub_42036c28(uint8_t *, uint8_t, uint8_t);
extern int sub_42037470(uint8_t *, uint8_t, uint8_t, int16_t);
extern int sub_42036afc(uint8_t *, uint16_t, uint8_t, int16_t);
extern unsigned leaf_4204da10_map_value(unsigned);
extern int leaf_4039c2c8_pending_byte(void *);
extern void sub_4037e3bc(unsigned);

static unsigned lock_buttons(unsigned key, unsigned mode, int value)
{
    unsigned enabled = PROFILE[4];
    if (!enabled)
        return 0;
    uint16_t before = *(uint16_t *)(PROFILE+0x2a8);
    const uint8_t *layout = *(const uint8_t **)(PROFILE+8);
    unsigned count = layout ? layout[202] : 0;
    if (count > 16 || value >= 100)
        count = 16;
    uint8_t changed = 0;
    for (unsigned i = 0; i < count; ++i)
        if (key == ALL || key == i)
            changed |= sub_4203c46c(i+4, mode, value);
    if (!changed)
        return 0;
    for (unsigned i = 0; i < count; ++i)
        if (key == ALL || key == i)
            sub_4203c348(0, i, mode, value < 100);
    if (value < 100 && before == *(uint16_t *)(PROFILE+0x2a8))
        return 0;
    PROFILE[0x378] = 1;
    return enabled;
}

static void lock_key(unsigned kind, unsigned key, unsigned mode, int value)
{
    uint8_t *state = PROFILE + (kind == 1 ? 0x478 : 0x8e8);
    if (!PROFILE[kind == 1 ? 0x474 : 0x8e4] || (kind == 1 && key != ALL && key > 255))
        return;
    int changed;
    if (key == ALL) {
        changed = kind == 1 ? sub_42036a7c(state, mode, value < 100)
                            : sub_42036c28(state, mode, value < 100);
        uint8_t *held = (uint8_t *)(kind == 1 ? 0x3fcca9dc : 0x3fcca9db);
        *held &= ~(leaf_4204da10_map_value(mode) & 3);
    } else {
        changed = kind == 1 ? sub_42037470(state, key, mode, value)
                            : sub_42036afc(state, key, mode, value);
        sub_4203c348(kind, key, mode, value < 100);
    }
    if (changed) {
        PROFILE[kind == 1 ? 0x7e8 : 0xc58] = 1;
        if (leaf_4039c2c8_pending_byte(state))
            sub_4037e3bc(kind);
    }
}

/* 0x42049dc8. */
void lock_input(uint8_t kind, uint16_t key, uint8_t mode, int16_t value)
{
    unsigned wake = 0;
    if (kind >= 12 && kind <= 17) {
        input_state_lock();
        sub_4037cd5c();
        int request = 0;
        if (kind == 17) {
            if (sub_4201081c((uint8_t *)0x3fccc478, key, mode, value)) {
                sub_4203e4fc();
                wake = sub_4037e3cc(esp_timer_get_time(), 0);
            }
        } else {
            request = sub_42012100(kind, key, mode, value);
            wake = sub_4037e3cc(esp_timer_get_time(), 0);
        }
        input_state_unlock();
        sub_4203ecd0(request);
    } else {
        if (kind != 3 && value < 0)
            return;
        input_state_lock();
        unsigned changed = 0;
        if (kind == 3) {
            if (PROFILE[4])
                for (unsigned i = 0; i < 4; ++i)
                    if (key == ALL || key == i)
                        sub_4203c46c(i, mode, value);
        } else {
            sub_4203c880();
            if (kind == 0)
                changed = lock_buttons(key, mode, value);
            if (kind == 1 || kind == 2)
                lock_key(kind, key, mode, value);
        }
        sub_420445d0();
        status_signal_change();
        if (*(uint8_t *)0x3fcccc60) {
            sub_4203c880();
            wake = sub_4037e3cc(esp_timer_get_time(), 0);
        }
        input_state_unlock();
        sub_4037de70(changed);
    }
    if (wake)
        sub_4037a110();
}
