/* Medius 3.6.2 host. Addresses and widths follow the native ESP32-S3 layout. */
#include <stdint.h>
#include <stddef.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

extern u64 esp_timer_get_time(void);
extern int xTaskGenericNotify(void *, u32, u32, u32, u32 *);
extern int xQueueGenericSend(void *, const void *, u32, int);
extern void *xTaskGetCurrentTaskHandle(void);
extern void send_42034790(u8, int, int, int, int);
extern void link_send_wait100(u8, u8, const void *, u16);

/* 0x4037a0ac */
void host_mark_activity(void)
{
    *(volatile u64 *)0x3fcc2ac0 = esp_timer_get_time();
}

/* 0x403926a4 */
void motion_wake_worker(void)
{
    void *queue = *(void **)0x3fcc42b8;
    if (queue) xQueueGenericSend(queue, NULL, 0, 0);
}

/* 0x42014744 */
void wake_link_task(void)
{
    void *task = *(void **)0x3fcc3834;
    if (task) xTaskGenericNotify(task, 0, 0, 2, NULL);
}

/* 0x4202d180 */
void notify_worker(void)
{
    xTaskGenericNotify(*(void **)0x3fcc0aa4, 0, 128, 1, NULL);
}

/* 0x4202e314 */
void notify_active_worker(void)
{
    void *handle = *(void **)0x3fcc0aa4;
    if (handle) xTaskGenericNotify(handle, 0, 128, 1, NULL);
}

/* 0x4202e2c0 */
u64 read_peer_time(void)
{
    return *(volatile u64 *)0x3fcc2ac8;
}

/* 0x4202e2d4 */
u64 read_activity_time(void)
{
    return *(volatile u64 *)0x3fcc2ac0;
}

/* 0x4202f520 */
u64 read_time_3fcbc1d8(void)
{
    return *(volatile u64 *)0x3fcbc1d8;
}

/* 0x4202f534 */
u64 read_time_3fcbc1d0(void)
{
    return *(volatile u64 *)0x3fcbc1d0;
}

/* 0x42032494 */
void increment_frame_counter(void)
{
    __atomic_fetch_add((u32 *)0x3fcc31e4, 1, __ATOMIC_RELAXED);
}

/* 0x4203471c */
void snapshot_send_section_frame(const void *payload, u16 length)
{
    u8 sequence = (*(u8 *)0x3fcbb8e8)++;
    link_send_wait100(17, sequence, payload, length);
}

/* 0x42036318 */
u32 host_get_control_generation(void)
{
    if (xTaskGetCurrentTaskHandle() != *(void **)0x3fcb49a4)
        return UINT32_MAX;
    return *(volatile u32 *)0x3fca60ac;
}

/* 0x4203d194 */
void ordered_generation_marker(void)
{
    send_42034790(255, 0, 0, -1, 0);
}

/* 0x4203d1dc */
void ordered_remote_wakeup_request(const u8 *payload, u16 length)
{
    if (length)
        send_42034790(251, 0, payload[0] != 0, -1, 0);
}
