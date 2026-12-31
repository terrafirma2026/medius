/* Task state, options and notification paths recovered at the v3.6.2 addresses. */
#include <stdint.h>
#include <stddef.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

extern int xQueueSemaphoreTake(void *, u32);
extern int xQueueGenericSend(void *, const void *, u32, u32);
extern int xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern void *xQueueCreateMutexStatic(u8, void *);
extern void clone_lock(void);
extern void clone_unlock(void);
extern void stop_control_42043114(void);
extern void device_stop_clone(void);
extern void reset_transfer(void *, u16, u8);
extern void reset_data_4203cd48(void);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void clear_state_4203c084(void *);
extern void relay_poll_options(void);
extern void schedule_4203f588(u32);
extern void fetch_add_40395b5c(void *, u32, u32);
extern void service_420427cc(u32, u32);
extern void device_configure_control_relay(u32);
extern void finish_403a3650(void);
extern void finish_403a2cf0(void);
extern void lock_40389954(void);
extern void clear_4201188c(void);
extern void unlock_40388e64(void);
extern u32 encode_field(void *, u32, u32, u32);
extern u32 get_count(void *);
extern u32 get_size(void *);
extern u64 get_time_for_index(void *, u8);
extern u32 test_4038c0e8(void *);
extern int xTaskGenericNotify(void *, u32, u32, u32, u32 *);

#define STATE (*(u8 **)0x3fcd3bcc)
#define CLONE_MUTEX (*(void **)0x3fcc9a54)

/* 0x4037835c */
void give_clone_mutex(void)
{
    if (CLONE_MUTEX) xQueueGenericSend(CLONE_MUTEX, NULL, 0, 0);
}

/* 0x40378388 */
void take_clone_mutex(void)
{
    if (CLONE_MUTEX) xQueueSemaphoreTake(CLONE_MUTEX, UINT32_MAX);
}

/* 0x40390bbc */
int both_queues_ready(void)
{
    return *(u32 *)0x3fcd67d8 && *(u32 *)0x3fcd67d4;
}

/* 0x403925dc */
void link_kick_fast_tx(void)
{
    void *task = *(void **)0x3fcd62b8;
    *(volatile u8 *)0x3fcd5a7c = 1;
    if (task) xTaskGenericNotify(task, 0, 0, 2, NULL);
}

/* 0x4200df5c */
void give_rewrite_mutex(void)
{
    void *mutex = *(void **)0x3fcd3aa0;
    if (mutex) xQueueGenericSend(mutex, NULL, 0, 0);
}

/* 0x42011fb4 */
u8 state_pending(void)
{
    u8 first = *(volatile u8 *)0x3fcd3bc9;
    if (first) return first;
    return *(volatile u8 *)0x3fcd3bc8;
}

/* 0x4201228c */
u8 state_inactive(void)
{
    return STATE ? test_4038c0e8(STATE + 0x370) ^ 1 : 1;
}

/* 0x420126a0 */
void clear_active_state(void)
{
    lock_40389954();
    if (STATE) clear_4201188c();
    unlock_40388e64();
}

/* 0x420126c0 */
void assign_state_words(u32 first, u32 second)
{
    if (STATE) {
        *(u32 *)(STATE + 0xc90) = first;
        *(u32 *)(STATE + 0xc94) = second;
        STATE[0xca1] = 0;
    }
}

/* 0x42012b1c */
u64 state_time(u8 index)
{
    return STATE ? get_time_for_index(STATE + 0x370, index) : 0;
}

/* 0x420130c0 */
u32 encode_state_fields(void *output, u16 offset)
{
    u32 cursor = offset;
    if (STATE) {
        cursor = encode_field(output, cursor, 13, 6);
        cursor = encode_field(output, cursor, 14, 6);
        cursor = encode_field(output, cursor, 15, 6);
        cursor = encode_field(output, cursor, 16, 12);
        cursor = encode_field(output, cursor, 12, 64);
    }
    return cursor;
}

/* 0x42013110 */
u32 state_count(void)
{
    return STATE ? get_count(STATE + 0x370) : 0;
}

/* 0x4201316c */
u32 state_size(void)
{
    return STATE ? get_size(STATE + 0x370) : 0;
}

/* 0x42013188 */
u8 state_mode(void)
{
    return STATE ? STATE[10] : 0;
}

/* 0x4201319c */
u8 state_status(void)
{
    return STATE ? STATE[0xc10] : 0;
}

/* 0x4201d4ec */
void *get_or_create_mutex(void)
{
    void **mutex = (void **)0x3fcd6600;
    void *lock = (void *)0x3fcb85c0;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (!*mutex) *mutex = xQueueCreateMutexStatic(1, (void *)0x3fcd65ac);
    vPortExitCritical(lock);
    return *mutex;
}

/* 0x4203b2a8 */
void advance_option_generation(void)
{
    u8 generation = *(u8 *)0x3fcb75c8 + 1;
    *(u8 *)0x3fcb75c8 = generation ? generation : 1;
}

/* 0x4204302c */
void leave_configuration_mode(void)
{
    *(volatile u8 *)0x3fcd00e4 = 0;
    input_state_lock();
    schedule_4203f588(1);
    fetch_add_40395b5c((void *)0x3fcc95bc, 1, __ATOMIC_RELAXED);
    service_420427cc(0, 0);
    input_state_unlock();
    device_configure_control_relay(0);
    finish_403a3650();
    finish_403a2cf0();
    *(volatile u8 *)0x3fcd027a = 0;
    clone_unlock();
}

/* 0x42046ac0 */
void control_prepare_reboot(void)
{
    clone_lock();
    if (*(volatile u8 *)0x3fcc9a58) stop_control_42043114();
    clone_unlock();
}

/* 0x4204911c */
void reset_clone_state(void)
{
    clone_lock();
    device_stop_clone();
    reset_transfer(NULL, 0, 0);
    reset_data_4203cd48();
    input_state_lock();
    clear_state_4203c084((void *)0x3fccbb04);
    *(u8 *)0x3fccbb02 = 0;
    *(u8 *)0x3fccbb01 = 0;
    input_state_unlock();
    clone_unlock();
    relay_poll_options();
}
