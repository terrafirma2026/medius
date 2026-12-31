/* Gamepad session updates. The header occupies 0x370 bytes of the
 * active allocation, followed by controls and driver reports. */
#include "gamepad.h"

#define ACTIVE (*(gamepad_device * volatile *)0x3fcd3bcc)
#define STARTED (*(volatile uint8_t *)0x3fcb854e)
#define PENDING (*(volatile uint8_t *)0x3fcd3bc9)

extern void invoke_42046a9c(void);
extern void sub_40389954(void);
extern void sub_40388e64(void);
extern int sub_4038ab14(int);
extern int sub_40388d0c(uint64_t);
extern int64_t esp_timer_get_time(void);
extern void sub_403888d8(uint64_t);
extern int sub_4038bc84(void *);
extern void sub_42017d30(void *);
extern int sub_420179ac(void *, uint8_t, uint16_t, uint8_t, void *);
extern int select_first(void *, const void *);
extern int select_second(void *, const void *);
extern int leaf_42028924_test_field(void *, const void *);
extern int sub_42017648(void *, uint8_t, uint16_t, uint8_t, int16_t, void *);
extern void leaf_420289f4_store_pair(void *, uint32_t, uint8_t);
extern void sub_42017d60(void *, const void *, void *, uint64_t);
extern void sub_42016e7c(void *, uint16_t, uint8_t);
extern void sub_4201846c(void *, void *);
extern void sub_42016dc0(void *);
extern void sub_420178dc(void *, uint8_t, uint16_t, uint8_t, void *);
extern int sub_42016f84(void *, uint8_t, const int32_t *, uint64_t);
extern void sub_42017a7c(void *, uint16_t, void *);
extern void sub_420177b4(void *, void *);
extern int sub_42028a44(void *);
extern int sub_42028a98(void *);

static uint8_t *controls(gamepad_device *pad)
{
    return (uint8_t *)pad + 0x370;
}

static uint8_t *report(gamepad_device *pad)
{
    return (uint8_t *)pad + 0xa58;
}

/* Individual bytes of the native version word are tested independently. */
static int configured(gamepad_device *pad)
{
    return (uint8_t)pad->version != 0;
}

static void flush_if_needed(gamepad_device *pad)
{
    if (!(pad->version >> 8))
        sub_42017d30(controls(pad));
}

static bool start_update(void)
{
    if (!ACTIVE)
        return false;
    if (!STARTED) {
        STARTED = 1;
        invoke_42046a9c();
    }
    sub_40389954();
    return true;
}

static void schedule_output(void)
{
    PENDING = sub_40388d0c(esp_timer_get_time());
    sub_40388e64();
}

/* 0x4202894c. The low button mask excludes bits 26 through 31. */
int sub_4202894c(void *state, uint8_t kind, uint16_t index, uint8_t mode)
{
    if (mode > 2)
        return 0;
    gamepad_capabilities *caps = *(gamepad_capabilities **)state;
    if (kind == 12 && index < 64) {
        uint32_t mask = index < 32 ? caps->buttons_low & 0x03ffffffU : caps->buttons_high;
        return (mask >> (index & 31)) & 1;
    }
    if (kind == 15 && index < 2)
        return (caps->extra[1] >> index) & 1;
    return 0;
}

/* 0x42011fd4. Accumulate pending changes while configuration is incomplete. */
int sub_42011fd4(uint8_t kind, uint16_t index, uint8_t mode)
{
    if (!start_update())
        return 0;
    gamepad_device *pad = ACTIVE;
    if (!configured(pad)) {
        int available = sub_4202894c(controls(pad), kind, index, mode);
        pad = ACTIVE;
        ((uint8_t *)pad)[0xc1c] |= available;
    }
    int changed = 0;
    if (configured(pad)) {
        changed = sub_420179ac(controls(pad), kind, index, mode, report(pad));
        pad = ACTIVE;
    }
    flush_if_needed(pad);
    return sub_4038ab14(changed);
}

/* 0x420120ac. Select the primary mapping or record a pending field. */
void sub_420120ac(const void *field)
{
    gamepad_device *pad = ACTIVE;
    if (!pad)
        return;
    if (!configured(pad)) {
        int available = leaf_42028924_test_field(controls(pad), field);
        pad = ACTIVE;
        ((uint8_t *)pad)[0xc1c] |= available;
    }
    if (configured(pad))
        select_first(controls(pad), field);
    sub_40388e64();
}

/* 0x42012100. Apply a signed value to one control or the whole group. */
int sub_42012100(uint8_t kind, uint16_t index, uint8_t mode, int16_t value)
{
    if (!start_update())
        return 0;
    gamepad_device *pad = ACTIVE;
    return sub_4038ab14(sub_42017648(controls(pad), kind, index, mode, value, report(pad)));
}

/* 0x42012168. */
int sub_42012168(uint32_t flags, uint8_t mode)
{
    if (!start_update())
        return 0;
    leaf_420289f4_store_pair(controls(ACTIVE), flags, mode);
    return sub_4038ab14(1);
}

/* 0x420121c0. Use the same time for both stages. */
int sub_420121c0(const void *options)
{
    if (!start_update())
        return 0;
    uint64_t now = esp_timer_get_time();
    gamepad_device *pad = ACTIVE;
    sub_42017d60(controls(pad), options, report(pad), now);
    sub_403888d8(now);
    return sub_4038ab14(1);
}

/* 0x42012230. */
void sub_42012230(uint16_t index, uint8_t pressed)
{
    if (start_update()) {
        sub_42016e7c(controls(ACTIVE), index, pressed);
        flush_if_needed(ACTIVE);
    }
}

/* 0x420122ac. */
void sub_420122ac(void)
{
    gamepad_device *pad = ACTIVE;
    if (pad && (sub_4038bc84(controls(pad)) || *(uint16_t *)(controls(ACTIVE) + 10)))
        schedule_output();
}

/* 0x420122f0. Reset controls before loading a new configuration. */
int sub_420122f0(const void *options)
{
    if (!start_update())
        return 0;
    gamepad_device *pad = ACTIVE;
    sub_4201846c(controls(pad), report(pad));
    sub_42016dc0(controls(ACTIVE));
    pad = ACTIVE;
    sub_42017d60(controls(pad), options, report(pad), esp_timer_get_time());
    ((uint8_t *)ACTIVE)[0xc1c] = 0;
    return sub_4038ab14(1);
}

/* 0x420126dc. */
void sub_420126dc(uint8_t kind, uint16_t index, uint8_t mode)
{
    if (!start_update())
        return;
    gamepad_device *pad = ACTIVE;
    if (configured(pad)) {
        sub_420178dc(controls(pad), kind, index, mode, report(pad));
        pad = ACTIVE;
    }
    flush_if_needed(pad);
    schedule_output();
}

/* 0x4201278c. */
void sub_4201278c(uint8_t group, const int32_t *values)
{
    if (start_update()) {
        gamepad_device *pad = ACTIVE;
        if (configured(pad))
            sub_42016f84(controls(pad), group, values, esp_timer_get_time());
        schedule_output();
    }
}

/* 0x4201280c. */
void sub_4201280c(const void *field)
{
    gamepad_device *pad = ACTIVE;
    if (pad && configured(pad))
        select_second(controls(pad), field);
    sub_40388e64();
}

/* 0x42012a5c. */
void sub_42012a5c(uint16_t mask)
{
    if (start_update()) {
        gamepad_device *pad = ACTIVE;
        sub_42017a7c(controls(pad), mask, report(pad));
        schedule_output();
    }
}

/* 0x42012ac0. */
void sub_42012ac0(void)
{
    if (start_update()) {
        gamepad_device *pad = ACTIVE;
        sub_420177b4(controls(pad), report(pad));
        schedule_output();
    }
}

/* 0x4201312c. Preserve the first nonzero status, including non-Boolean codes. */
int sub_4201312c(void)
{
    gamepad_device *pad = ACTIVE;
    if (!pad)
        return 0;
    uint8_t *state = controls(pad);
    if (state[0x392])
        return state[0x392];
    if (state[0x398])
        return state[0x398];
    int status = sub_42028a44(state);
    return status ? status : sub_42028a98(controls(ACTIVE));
}
