#include <stdint.h>
#include <string.h>

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern uint32_t app_4203c90c_read_input_generation(void);
extern void sub_42040690(void);
extern void app_4203ea68_clear_record_workspace(void);
extern void app_42037b30_clear_collection(uint8_t *);
extern void status_signal_change(void);
extern void app_403786b8_clear_record_pair(void);
extern void sub_4203d834(unsigned);
extern uint64_t esp_timer_get_time(void);
extern int sub_4037890c(uint64_t);
extern int leaf_4039c2c8_pending_byte(const void *);
extern void app_4037e3bc_dispatch_forever(unsigned);
extern void sub_42040370(void);
extern void sub_420445d0(void);
extern int sub_420122f0(const void *);
extern void app_420107f4_sub_420107f4(void *);
extern void sub_42010940(void *);
extern void sub_4203e4fc(void);
extern int sub_42044880(unsigned);
extern void sub_40379afc(int, int, int, int, unsigned, unsigned);
extern void sub_4037de70(int);
extern void module_4203ecd0_sub_4203ecd0(int);
extern int sub_4039c324(const uint8_t *);
extern void sub_4203526c(void *);
void sub_420365b8(uint8_t *);

static int nonzero(const uint8_t *bytes, unsigned length)
{
    for (unsigned i = 0; i < length; ++i)
        if (bytes[i])
            return 1;
    return 0;
}

static int changed_before_reset(const uint8_t *state)
{
    if (nonzero(state + 202, 4))
        return 1;
    const int16_t *weights = (const int16_t *)(state + 0x220);
    for (unsigned i = 0; i < 64; ++i)
        if (weights[i] != 100)
            return 1;
    if (nonzero(state + 208, 96) || state[0x304] || nonzero(state + 0x2a4, 64) ||
        state[0x336] || nonzero(state + 0x306, 32))
        return 1;
    return sub_4039c324(state);
}

/* 0x420365b8. Keep the layout and calibration in place while clearing transient
 * axis, key, and lock records. An unchanged device retains its pending bit. */
void sub_420365b8(uint8_t *state)
{
    int changed = changed_before_reset(state);
    memset(state + 4, 0, 32);
    memset(state + 40, 0, 160);
    memset(state + 202, 0, 4);
    memset(state + 208, 0, 196);
    memset(state + 0x33e, 0, 50);
    sub_4203526c(state);
    memset(state + 0x2a0, 0, 2);
    memset(state + 0x1dc, 0, 17);
    memset(state + 0x2a4, 0, 97);
    memset(state + 0x306, 0, 49);
    state[0x37e] = 0;
    state[0x378] = 0;
    state[0x379] = changed;
    if (changed)
        state[0x370] = 1;
}

/* 0x42049c58. The generation counter is independent of per-endpoint state.
 * Publish pending work after releasing the input mutex. */
void session_reset(void)
{
    uint8_t *primary = (uint8_t *)0x3fcb7668;
    uint8_t *collection = (uint8_t *)0x3fccc660;
    uint8_t *controller = (uint8_t *)0x3fccc478;
    input_state_lock();
    uint32_t generation = app_4203c90c_read_input_generation();
    if (*(uint32_t *)0x3fccdc64 != generation)
        ++*(uint16_t *)0x3fccdc60;
    *(uint32_t *)0x3fccdc64 = generation;
    sub_42040690();
    app_4203ea68_clear_record_workspace();
    unsigned changes = collection[0x603];
    app_42037b30_clear_collection(collection);
    status_signal_change();
    app_403786b8_clear_record_pair();
    status_signal_change();

    unsigned notify = primary[4];
    if (notify) {
        sub_420365b8(primary + 8);
        sub_4203d834(0);
        *(volatile uint64_t *)(primary + 0x3f0) = 0;
        volatile uint64_t *stamp = (volatile uint64_t *)(primary + 0x3e8);
        *stamp = esp_timer_get_time();
        notify = primary[0x378];
        if (!notify)
            notify = sub_4037890c(*stamp);
    }
    for (unsigned index = 1; index <= 2; ++index) {
        uint8_t *entry = primary + 0x470 * index;
        if (entry[4]) {
            sub_420365b8(entry + 8);
            if (leaf_4039c2c8_pending_byte(entry + 8))
                app_4037e3bc_dispatch_forever(index);
        }
    }
    for (int i = 0; i < *(int *)0x3fccdc9c && i < 6; ++i)
        sub_420365b8((uint8_t *)0x3fccdca8 + i * 0x410);
    sub_42040370();
    sub_420445d0();
    sub_420122f0(collection);
    app_420107f4_sub_420107f4(controller);
    sub_42010940(controller);
    sub_4203e4fc();
    if (changes) {
        notify |= sub_42044880(changes);
        notify |= primary[4] ? primary[0x378] : 0;
        notify &= 255;
    }
    if (*(volatile uint8_t *)0x3fccf500 & 1)
        sub_40379afc(0, 0, 0, 0, 4, (unsigned)esp_timer_get_time());
    input_state_unlock();
    sub_4037de70(notify);
    module_4203ecd0_sub_4203ecd0(0);
}
