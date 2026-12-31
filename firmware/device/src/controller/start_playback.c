#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(uint8_t *)(a))
#define FLAG(a) (*(volatile uint8_t *)(a))
extern unsigned clip_ring_retained_bytes(void *);
extern void sub_4203d804(void);
extern void sub_4203e638(void);
extern void clip_ring_rewind(void *);
extern uint64_t esp_timer_get_time(void);
extern void app_420126c0_assign_state_words(unsigned, unsigned);
extern void sub_4203c880(void);
extern void status_signal_change(void);
extern int leaf_42037638_get_weight(void *, unsigned, unsigned);
extern void sub_42037674(void *, uint8_t, uint8_t, int16_t);
extern unsigned leaf_420376d0_load_byte_at_772(void *);
extern unsigned leaf_420376dc_load_byte_at_822(void *);
extern unsigned leaf_4204da3c_map_kind(unsigned);
extern int sub_42036a7c(uint8_t *, uint8_t, uint8_t);
extern int sub_42036c28(uint8_t *, uint8_t, uint8_t);
extern void sub_42012a5c(uint16_t);
extern void sub_42010994(void *);
extern void sub_4203e4fc(void);

static void suppress_defaults(unsigned groups, uint8_t *restore)
{
    uint8_t *state = (uint8_t *)0x3fcb7670;
    const uint8_t *layout = *(const uint8_t **)state;
    unsigned buttons = layout ? layout[202] : 0;
    for (unsigned field = 0; field < 20; ++field) {
        unsigned group = field < 2 ? 1 : field < 4 ? 2 : 4;
        if (!(groups & group) || (field >= 4 && field - 3 > buttons))
            continue;
        for (unsigned mode = 0; mode < (field < 4 ? 4 : 2); ++mode) {
            if (leaf_42037638_get_weight(state, field, mode) != 100)
                continue;
            sub_42037674(state, field, mode, 0);
            for (int i = 0; i < 6 && i < *(int *)0x3fccdc9c; ++i)
                sub_42037674((uint8_t *)0x3fccdca8 + i*0x410, field, mode, 0);
            restore[field] |= 1u << mode;
        }
    }
}

/* 0x42040c38. Start or restart clip playback. Remember precisely
 * which default input channels were disabled so they can be restored. */
void sub_42040c38(unsigned force)
{
    void *ring = (void *)0x3fccac6c;
    if (BYTE(0x3fccac68) == 3 || !clip_ring_retained_bytes(ring))
        return;
    if (BYTE(0x3fccac68) == 2 && !force) {
        sub_4203d804();
        return;
    }
    if (FLAG(0x3fccac69) == 1 && !force)
        return;
    if (BYTE(0x3fccac68)) {
        sub_4203e638();
        *(unsigned *)0x3fccaa24 = *(unsigned *)0x3fccaa20;
        *(uint16_t *)0x3fccaa28 = 0;
    }
    clip_ring_rewind(ring);
    *(unsigned *)0x3fccac58 = 0;
    BYTE(0x3fcc90a0) = BYTE(0x3fcc90a1) = 0;
    FLAG(0x3fccac69) = 1;
    BYTE(0x3fccac68) = 1;
    uint64_t now = esp_timer_get_time();
    *(uint64_t *)0x3fccac60 = now;
    app_420126c0_assign_state_words(now, now >> 32);
    if (BYTE(0x3fcca9da))
        return;
    unsigned groups = *(uint16_t *)0x3fcca9d8;
    if (!groups)
        return;
    sub_4203c880();
    status_signal_change();
    uint8_t *restore = (uint8_t *)0x3fcca9dd;
    memset(restore, 0, 20);
    if (BYTE(0x3fcb766c) && (groups & 7))
        suppress_defaults(groups, restore);
    if ((groups & 8) && BYTE(0x3fcb7adc)) {
        uint8_t *keys = (uint8_t *)0x3fcb7ae0;
        unsigned bits = ~leaf_420376d0_load_byte_at_772(keys) & 3;
        if (bits & 1)
            sub_42036a7c(keys, 1, 1);
        if (bits & 2)
            sub_42036a7c(keys, 2, 1);
        BYTE(0x3fcca9dc) = bits;
        if (bits)
            BYTE(0x3fcb7e50) = 1;
    }
    if ((groups & 16) && BYTE(0x3fcb7f4c)) {
        uint8_t *list = (uint8_t *)0x3fcb7f50;
        unsigned bits = ~leaf_420376dc_load_byte_at_822(list) & 3;
        for (unsigned i = 0; i < 2; ++i)
            if (bits & (1u << i))
                sub_42036c28(list, leaf_4204da3c_map_kind(i), 1);
        BYTE(0x3fcca9db) = bits;
        if (bits)
            BYTE(0x3fcb82c0) = 1;
    }
    sub_42012a5c(groups);
    if (groups & 1024) {
        sub_42010994((void *)0x3fccc478);
        sub_4203e4fc();
    }
    if (BYTE(0x3fcccc60))
        sub_4203c880();
    BYTE(0x3fcca9da) = 1;
}
