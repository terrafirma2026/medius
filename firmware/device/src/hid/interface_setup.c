/* Assign report interfaces to the primary mouse, secondary pointers,
 * keyboard and consumer controls and refresh the downstream HID records. */
#include "hid_report.h"
#include <string.h>
#define FIRST ((uint8_t *)0x3fcb7668)
#define CAPS ((HidReportCaps *)0x3fccf808)
#define BOOT ((HidBootProtocol *)0x3fcd0c90)
#define ENDPOINT ((uint8_t *)0x3fcd0cba)
#define COUNT (*(int *)0x3fcd0ce4)
#define EXTRA ((uint8_t *)0x3fccdca0)
#define EXTRAS (*(int *)0x3fccdc9c)
#define TRANSFORMS ((uint8_t *)0x3fccc660)
#define V8(a) (*(volatile uint8_t *)(a))
#define V16(a) (*(volatile uint16_t *)(a))
#define V32(a) (*(volatile uint32_t *)(a))
#define U16(a) (*(uint16_t *)(a))
#define INDEX(p) (*(int *)(p))
extern void status_signal_change(void);
extern void leaf_420375cc_init_weights(void *);
extern void app_4039c2e4_export_record_blocks(void *, void *);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_403a15f8(unsigned, unsigned);
extern void input_update_axis_limits(void *);
extern void sub_42036030(void *, const HidReportCaps *);
extern void app_42036144_reset_and_load_record(void *, const HidReportCaps *);
extern void leaf_4203718c_reset_counters(void *, const void *);
extern void app_4203b2a8_advance_option_generation(void);
extern void app_4203b820_clear_active_record(unsigned);
extern unsigned sub_4203b2c0(unsigned);
extern void app_42036cc0_import_record_blocks(void *, const void *);
extern int sub_40399cc8(void *);
extern int sub_40399c7c(void *);
extern int input_has_button_overrides(void *);
extern int leaf_4039a500_any_group_1(void *);
extern int leaf_4039a520_any_group_5(void *);
extern int sub_403788b0(void);
extern void sub_420365b8(void *);
extern void sub_42037d08(void *, unsigned);
extern int gamepad_allocate_interface_state(uint8_t, uint32_t, uint8_t, const void *);
extern const uint8_t *extended_caps_pointer(void);
extern uint8_t sub_4201319c(void);
extern int sub_420131c0(void *);
extern uint32_t sub_4203d064(unsigned, unsigned, unsigned);
extern void sub_420426f0(unsigned);
extern void sub_42037b64(void *, unsigned);
extern void sub_4203c4e4(unsigned, unsigned);
extern void sub_4203d1c4(uint8_t *);
extern void sub_42037aa0(void *, const void *);
extern void sub_40379d24(void);
extern void sub_4203d350(int);
extern void sub_4203c618(void);
extern void *usbd_hid_init_intf(unsigned, void *, const void *, unsigned);

static uint8_t *profile(unsigned group)
{
    return FIRST + 0x470*group;
}

static void reload(unsigned group, const HidReportCaps *caps, int reset)
{
    uint8_t *state = profile(group)+8;
    if (reset) {
        app_42036144_reset_and_load_record(state, caps);
        leaf_4203718c_reset_counters(state, (uint8_t *)0x3fcb83b8 + 72*group);
    } else {
        sub_42036030(state, caps);
    }
}

static void reset_report(unsigned group, unsigned id)
{
    uint8_t *p = profile(group);
    memset(p+0x388, 0, 64);
    if (id) p[0x388] = id;
    V8(p+0x3c8) = 1;
    V8(p+0x3c9) = 0;
    memcpy(p+0x428, p+0x388, 64);
    app_4203b820_clear_active_record(group);
}

static void update_window(unsigned interface, int reset)
{
    V16(0x3fccdc9a) = V16(0x3fccdc96);
    V16(0x3fccdc98) = V16(0x3fccdc94);
    uint16_t *history = (uint16_t *)0x3fccb7e4;
    if (reset) {
        V8(0x3fccdc8c) = 0;
        memset(history, 0, 0x314);
        history[0x185] = 128;
        V32(0x3fccad00) = 0;
        V32(0x3fccacfc) = 0;
        V16(0x3fccacf8) = 0;
    }
    V8(0x3fccad05) = 0;
    unsigned interval = sub_4203b2c0(ENDPOINT[interface]);
    unsigned step = 1;
    while (step*2 <= interval)
        step *= 2;
    unsigned start = step >= 32 ? 127 : 4*step;
    history[0x184] = start;
    if (history[0x185] < start) {
        while (start < 128 && history[start] < 8)
            ++start;
        history[0x185] = start;
    }
}

static void primary_mouse(unsigned index, int reset, int reuse)
{
    const HidReportCaps *caps = CAPS+index;
    INDEX(FIRST) = index;
    if (reuse) {
        *(const HidReportCaps **)(FIRST+8) = caps;
        input_update_axis_limits(FIRST+8);
    } else {
        reload(0, caps, reset);
    }
    U16(FIRST+6) = caps->mouse_bytes;
    status_signal_change();
    HidAxis axes[4];
    memcpy(axes, &caps->x, sizeof(axes));
    void *last = (void *)0x3fcc86b0;
    if (reset || memcmp(last, axes, sizeof(axes))) {
        app_4203b2a8_advance_option_generation();
        status_signal_change();
        memcpy(last, axes, sizeof(axes));
    }
    if (!reuse) {
        status_signal_change();
        reset_report(0, caps->mouse_report_id);
        V8(FIRST+0x3da) = 0;
        V8(0x3fccdc84) = 0;
        ++V32(0x3fccdc90);
    }
    update_window(index, reset);
    U16(FIRST+0x468) = 0;
    FIRST[4] = 1;
}

static void additional(unsigned index, int reset, const void *weights)
{
    const HidReportCaps *caps = CAPS+index;
    if (caps->mouse_valid && caps->x.present && EXTRAS < 6) {
        uint8_t *p = EXTRA + 0x410*EXTRAS++;
        INDEX(p) = index;
        U16(p+4) = caps->mouse_bytes;
        app_42036144_reset_and_load_record(p+8, caps);
        *(void **)(p+0x340) = TRANSFORMS;
        p[0x344] = EXTRAS;
        U16(p+208) = 65535;
        app_42036cc0_import_record_blocks(p+8, weights);
        memset(p+0x388, 0, 64);
        if (caps->mouse_report_id)
            p[0x388] = caps->mouse_report_id;
        INDEX(p+0x408) = 0;
        p[0x40c] = 0;
    }
    for (unsigned group = 1; group < 3; ++group) {
        uint8_t *p = profile(group);
        unsigned valid = group == 1 ? caps->keyboard_valid : caps->consumer_valid;
        if (!valid || INDEX(p) >= 0)
            continue;
        INDEX(p) = index;
        U16(p+6) = group == 1 ? caps->keyboard_bytes : caps->consumer_bytes;
        reload(group, caps, reset);
        reset_report(group, group == 1 ? caps->keyboard_report_id : caps->consumer_report_id);
        U16(p+0x468) = 0;
        p[4] = 1;
    }
}

static int clear_unassigned(unsigned reset)
{
    unsigned changed = 0;
    for (unsigned group = 0; group < 3; ++group) {
        uint8_t *p = profile(group);
        if (INDEX(p) >= 0)
            continue;
        void *state = p+8;
        if (!reset) {
            if (sub_40399cc8(state) || sub_40399c7c(state) ||
                input_has_button_overrides(state) || leaf_4039a500_any_group_1(state) ||
                leaf_4039a520_any_group_5(state))
                changed = 1;
            else if (!group)
                changed |= sub_403788b0();
        }
        sub_420365b8(state);
        sub_42037d08(TRANSFORMS, group);
    }
    for (unsigned group = 0; group < 3; ++group)
        *(void **)(profile(group)+0x340) = TRANSFORMS;
    return changed;
}

static void gamepad_mask(void)
{
    const uint8_t *caps = extended_caps_pointer();
    unsigned all = sub_4201319c();
    if (!all && caps) {
        int selected = caps[0] == 2 ? sub_4201cf7c(CAPS, BOOT, COUNT) :
                                      sub_4201cf1c(CAPS, BOOT, COUNT);
        all = !selected;
    }
    V8(0x3fcc930b) = all;
    unsigned mask = all ? 255 : 0;
    if (!all) {
        uint16_t fields[3];
        for (int i = 0; sub_420131c0(fields) && i < COUNT && i < 6; ++i)
            if (ENDPOINT[i] == (uint8_t)fields[1])
                mask |= 1u << i;
    }
    V8(0x3fcc930a) = mask;
}

static void publish_profiles(void)
{
    for (unsigned group = 0; group < 3; ++group) {
        uint32_t ids[9] = {0};
        if (!group) {
            const HidReportCaps *caps = *(const HidReportCaps **)(FIRST+8);
            if (FIRST[4] && caps)
                ids[0] = sub_4203d064(INDEX(FIRST), caps->mouse_report_id, U16(FIRST+6));
            for (int i = 0; i < EXTRAS && i < 6; ++i) {
                uint8_t *p = EXTRA + 0x410*i;
                caps = *(const HidReportCaps **)(p+8);
                ids[i+1] = sub_4203d064(INDEX(p), caps ? caps->mouse_report_id : 0, U16(p+4));
            }
        } else {
            for (int i = 0; i < COUNT && i < 6; ++i) {
                const HidReportCaps *c = CAPS+i;
                if (!ENDPOINT[i])
                    continue;
                if (group == 1 && c->keyboard_valid)
                    ids[i] = sub_4203d064(i, c->keyboard_report_id, c->keyboard_bytes);
                if (group == 2 && c->consumer_valid)
                    ids[i] = sub_4203d064(i, c->consumer_report_id, c->consumer_bytes);
            }
        }
        uint8_t *saved = (uint8_t *)0x3fcc9ddc + sizeof(ids)*group;
        int changed = memcmp(saved, ids, sizeof(ids));
        memcpy(saved, ids, sizeof(ids));
        if (changed)
            sub_420426f0(group);
    }
}

static void publish_hid(void)
{
    for (int i = 0; i < 6; ++i) {
        unsigned n = ((uint16_t *)0x3fcd0ccc)[i];
        unsigned valid = i < COUNT ? (n ? 1 : ((uint8_t *)0x3fcd0cc6)[i]) : 0;
        const uint8_t *descriptor = NULL;
        if (n && (valid & 1))
            descriptor = (const uint8_t *)0x3fcbb8c8 + ((uint16_t *)0x3fcd0cd8)[i];
        else if (!valid)
            n = 0;
        uint8_t *p = (uint8_t *)0x3fcd0be8 + i*28;
        usbd_hid_init_intf(0, p, descriptor, n < 2048 ? n : 2048);
        p[24] = valid ? ((uint8_t *)0x3fcd0cc0)[i] : 255;
        INDEX(p) = INDEX(p+8) = 0;
    }
}

/* 0x420427cc. */
void sub_420427cc(unsigned reset, unsigned preserve)
{
    status_signal_change();
    int previous = FIRST[4] && INDEX(FIRST) >= 0 && *(void **)(FIRST+8);
    unsigned old_size = U16(FIRST+6);
    unsigned old_id = previous ? (*(HidReportCaps **)(FIRST+8))->mouse_report_id : 0;
    sub_4203c098();
    HidMouseSelection selection;
    sub_42028df4(CAPS, (const uint8_t *)0x3fcd0c9c, COUNT, &selection);
    uint32_t weights[40];
    if (reset)
        leaf_420375cc_init_weights(weights);
    else
        app_4039c2e4_export_record_blocks(FIRST+8, weights);
    for (unsigned i = 0; i < 3; ++i) {
        INDEX(profile(i)) = -1;
        profile(i)[4] = 0;
    }
    memset((void *)0x3fcc9e6c, 0, 2);
    for (unsigned i = 0; i < 6; ++i)
        INDEX(EXTRA+i*0x410) = -1;
    EXTRAS = 0;
    for (int i = 0; i < COUNT && i < 6; ++i) {
        if (!preserve) {
            void *lock = (void *)0x3fcb8490;
            xPortEnterCriticalTimeout(lock, UINT32_MAX);
            int queue = ((int8_t *)0x3fcb84f8)[i];
            if (queue >= 0)
                sub_403a15f8(queue, reset);
            vPortExitCritical(lock);
        }
        if (i == selection.primary)
            primary_mouse(i, reset, reset != 1 && previous &&
                          CAPS[i].mouse_bytes == old_size && CAPS[i].mouse_report_id == old_id);
        else
            additional(i, reset, weights);
    }
    unsigned changed = clear_unassigned(reset);
    changed |= gamepad_allocate_interface_state(reset, V32(0x3fcb7660), V8(0x3fccbaf8), TRANSFORMS);
    gamepad_mask();
    if ((uint8_t)changed)
        ++U16(0x3fccdc60);
    if (INDEX(FIRST) < 0)
        *(volatile uint64_t *)(FIRST+0x3f0) = 0;
    publish_profiles();
    if (!extended_caps_pointer()) {
        sub_42037b64(TRANSFORMS, 3);
        sub_42037b64(TRANSFORMS, 4);
    }
    sub_4203c4e4(reset, 1);
    uint64_t input[4];
    sub_4203d1c4((uint8_t *)input);
    sub_42037aa0(TRANSFORMS, (uint8_t *)input);
    sub_40379d24();
    sub_4203d350(selection.primary);
    sub_4203c618();
    publish_hid();
}
