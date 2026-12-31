/* Medius device. Shared options and lock-protected command processing. */
#include <stdint.h>
#include <stddef.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void gamepad_allocate_identity(u32, u16);
extern void status_signal_change(void);
extern void option_mark_changed(u32);
extern void endpoint_send(u8, u8, const void *, u16, u32, u32);
extern int descriptor_patch_commit(void);
extern u32 get_interval(u8);
extern void begin_setting_update(void);
extern void decode_setting(void *, const u8 *, u32);
extern void finish_setting_update(void);
extern void parse_other_setting(const u8 *);
extern void post_setting_update(u32);
extern void input_motion_submit(int, int, int, int, u8);
extern void flush_40379ac8(void);
extern void increment_40395b5c(u32 *, u32, int);

/* 0x4037e41c */
void input_flush_if_pending(void)
{
    if (*(u8 *)0x3fcc90ad) flush_40379ac8();
}

/* 0x4038009c */
void input_move_cursor(int16_t x, int16_t y, u8 mode)
{
    input_motion_submit(x, y, 0, 0, mode);
}

/* 0x403800b4 */
void input_move_wheel(int16_t delta, u8 mode)
{
    input_motion_submit(0, 0, delta, 0, mode);
}

/* 0x403800cc */
void input_move_pan(int16_t delta, u8 mode)
{
    input_motion_submit(0, 0, 0, delta, mode);
}

/* 0x403803c8 */
void input_end_change(void)
{
    increment_40395b5c((u32 *)0x3fccdc5c, 1, __ATOMIC_SEQ_CST);
}

/* 0x42046a64 */
u32 interval_us(u8 index)
{
    u32 interval = (u16)get_interval(index) * 1000;
    return interval ? interval : 1000;
}

/* 0x42046a84 */
u8 inverted_option(void)
{
    return *(volatile u8 *)0x3fcc9a61 ^ 1;
}

/* 0x42049290 */
void option_get_imperfect(u8 *first, u8 *second, u8 *third)
{
    if (first) *first = *(u8 *)0x3fccff39;
    if (second) *second = *(u8 *)0x3fccff3a;
    if (third) *third = *(u8 *)0x3fccff38;
}

/* 0x42049318 */
u32 option_get_movement_riding_ms(void)
{
    return (u16)(*(volatile u32 *)0x3fccbafc / 1000);
}

/* 0x420493cc */
u32 option_get_bearing_window_ms(void)
{
    return (u16)(*(volatile u32 *)0x3fcb7660 / 1000);
}

/* 0x420494d0 */
int option_set_spread(u16 value)
{
    *(u16 *)0x3fcb765e = value;
    status_signal_change();
    option_mark_changed(0x20);
    return 1;
}

/* 0x42049510 */
void option_get_render(u8 *first, u8 *second, u8 *flag)
{
    if (first) *first = *(volatile u8 *)0x3fcb765c;
    if (second) *second = *(volatile u8 *)0x3fccace3;
    if (flag) *flag = (*(volatile u8 *)0x3fccf500 >> 1) & 1;
}

/* 0x42049bb4 */
void input_setting_update(const u8 *payload)
{
    input_state_lock();
    begin_setting_update();
    if (*payload == 0x11) {
        decode_setting((void *)0x3fccc478, payload, 0);
        finish_setting_update();
    } else {
        parse_other_setting(payload);
    }
    input_state_unlock();
    post_setting_update(0);
}

/* 0x4204c898 */
void descriptor_patch_apply(void)
{
    input_state_lock();
    if (descriptor_patch_commit())
        *(volatile u8 *)0x3fccbb00 = 1;
    input_state_unlock();
}

/* 0x4204d36c */
void raw_endpoint_send(u8 bus, u8 endpoint, const void *data, u16 length)
{
    input_state_lock();
    endpoint_send(bus, endpoint, data, length, 0, UINT32_MAX);
    input_state_unlock();
}

/* 0x4204d5cc */
void assign_gamepad_identity(u32 device, u16 id)
{
    input_state_lock();
    gamepad_allocate_identity(device, id);
    input_state_unlock();
}
