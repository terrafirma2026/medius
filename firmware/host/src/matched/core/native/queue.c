/* Host link queues, ordered commands, bus registers and startup callbacks. */
#include <stdint.h>
#include <stddef.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef struct { u8 *target; volatile u8 *status; u32 reserved; } Relay;
typedef struct { u32 reserved[2]; uintptr_t base; u8 padding[832]; } Controller;
typedef void (*Constructor)(void);

extern const u32 statistics_first, statistics_second;
extern Controller host_controllers[];
extern Relay relay_slots[6];
extern Constructor constructors_start[], constructors_end[];
extern u8 ordered_state[];
extern void *link_queue[4];
extern volatile u32 tx_counts[3], acknowledged[3];
extern void *xQueueGenericCreate(u32 count, u32 size, u8 kind);
extern int xTaskGenericNotify(void *, u32, u32, u32, u32 *);
extern int xTaskGenericNotifyFromISR(void *, u32, u32, u32, u32 *, int *);
extern void send_ordered(u8 command, u8 first, u8 second, int tag, u16 word);
extern int input_mode_enabled(u8 mode);
extern int motion_input_program_ready(void);
extern int motion_state(void);
extern void xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern u32 frame_pause_count;
extern u8 frame_pause_lock[];

/* 0x4038f488 */
void statistics_read_base_totals(u32 *first, u32 *second)
{
    *first = statistics_first;
    *second = statistics_second;
}

/* 0x42023dd8 */
void startup_run_constructors(void)
{
    for (Constructor *fn = constructors_start; fn != constructors_end; ++fn)
        (*fn)();
}

/* 0x42027e88 */
u32 host_port_register(u8 bus)
{
    return *(volatile u32 *)(host_controllers[bus].base + 0x440);
}

/* 0x420293a4 */
int host_create_iso_link_queue(void)
{
    if (!link_queue[3])
        link_queue[3] = xQueueGenericCreate(3, 522, 0);
    return link_queue[3] != 0;
}

/* 0x4202e330 */
void out_notify_mode_task(void)
{
    if (*(volatile u8 *)0x3fcc0a89) {
        void *task = *(void **)0x3fcc0aa4;
        if (task) xTaskGenericNotify(task, 0, 128, 1, NULL);
    }
}

/* 0x4202e35c */
void out_notify_mode_isr(int *woken)
{
    if (*(volatile u8 *)0x3fcc0a89) {
        void *task = *(void **)0x3fcc0aa4;
        if (task) xTaskGenericNotifyFromISR(task, 0, 128, 1, NULL, woken);
    }
}

/* 0x42033674 */
int query_motion_state(u8 mode)
{
    if (!input_mode_enabled(mode)) return 0;
    if (!motion_input_program_ready()) return 0;
    return motion_state();
}

/* 0x42033734 */
void block_interval_updates(void)
{
    xPortEnterCriticalTimeout(frame_pause_lock, UINT32_MAX);
    frame_pause_count++;
    vPortExitCritical(frame_pause_lock);
}

/* 0x42034610 */
void clear_ready_relay_slots(void)
{
    for (unsigned i = 0; i < 6; ++i) {
        volatile u8 *status = relay_slots[i].status;
        u8 *target = relay_slots[i].target;
        if (status && target && status[43]) target[96] = 0;
    }
}

/* 0x4203d1ac */
void ordered_power_request(const u8 *payload, u16 length)
{
    if (length < 2) return;
    u8 enabled = payload[0] != 0;
    u8 wake = payload[1] != 0;
    ordered_state[1] = enabled;
    send_ordered(252, enabled, wake, -1, 0);
}

/* 0x4203d1fc */
void ordered_request_4d(const u8 *payload, u16 length)
{
    if (length >= 5 && (u8)(payload[1] - 10) < 2)
        send_ordered(249, payload[0], payload[1], payload[4], payload[2] | payload[3] << 8);
}

/* 0x4203d2d8 */
void ordered_request_4e(const u8 *payload, u16 length)
{
    if (length >= 4 && payload[0] < 4)
        send_ordered(248, payload[1], payload[0], -1, payload[2] | payload[3] << 8);
}
