/* Device USB status, queue and startup actions. */
#include <stdint.h>
#include <string.h>
#include <stddef.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef void (*Constructor)(void);
typedef struct { u8 count, reserved; u16 keys[8], values[8]; } ProfileList;
typedef struct { u8 data[1056]; } Slot;

extern Constructor constructors_start[], constructors_end[];
extern void vTaskDelay(u32);
extern _Noreturn void esp_restart(void);
extern int normalized_id(int);
extern Slot report_slots[];
extern int8_t report_map[];
extern u8 pending[], completed[];
extern u8 routed_state[];
extern volatile u8 sync_worker[];
extern u32 read_ep0_stage(u8);
extern u32 event_403a3054(u32,u32,u32,const void *,u32);
extern void signal_403a3374(void);
extern void apply_mode(void *, u8, u16, u8);
extern int profile_store_blob(u32, u16, u16, const void *, u16);
extern volatile u32 last_activity;
extern volatile u8 link_active;
extern ProfileList profile_list;
extern int xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern u8 update_lock[];
extern u8 update_sequence;
extern u8 pending_reclone;

/* 0x40377248 */
Slot *report_slot_context(unsigned slot)
{
    if (slot >= 6) return NULL;
    unsigned index = report_map[slot];
    return index < 6 ? &report_slots[index] : NULL;
}

/* 0x4037757c */
int find_report_by_id(int id)
{
    int mapped = normalized_id(id);
    int count = *(int *)0x3fcd0ce4;
    for (int i = 0; i != 6 && i < count; ++i)
        if (((u8 *)0x3fcd0cba)[i] == mapped) return i;
    return -1;
}

/* 0x403776d4 */
void endpoint_decrement_pending(u8 endpoint)
{
    unsigned slot = endpoint & 15;
    if (completed[slot])
        --completed[slot];
    else if (pending[slot])
        --pending[slot];
}

/* 0x4037cc38 */
void submit_if_accepted(u32 kind, u32 tag, u32 request, const void *data, u32 length)
{
    if (event_403a3054(kind, tag, request, data, length)) signal_403a3374();
}

/* 0x4037d948 */
void complete_pending_slot(u8 endpoint)
{
    unsigned slot = endpoint & 15;
    if (pending[slot]) {
        --pending[slot];
        ++completed[slot];
    }
}

/* 0x4037eccc */
u8 is_control_stage_available(void)
{
    if (*(volatile u8 *)(routed_state + 5)) return routed_state[113] ^ 1;
    return 0;
}

/* 0x4037f6b4 */
u32 usb_device_control_stage(u8 bus)
{
    return *(volatile u8 *)(routed_state + 5) ? 2 : read_ep0_stage(bus);
}

/* 0x4039125c */
u8 usbd_ep0_sync_get(u8 bus)
{
    return sync_worker[bus];
}

/* 0x40399d4c */
void limited_mode(void *context, u8 index, u16 value, u8 mode)
{
    if (mode < 3) apply_mode(context, index, value, mode);
}

/* 0x403a52bc */
u8 clone_get_configuration_count(void)
{
    if (*(volatile u8 *)0x3fcc9a58) return *(u8 *)0x3fcb84d0;
    return 1;
}

/* 0x4200dfa8 */
int profile_find(u32 key, u32 value)
{
    for (int i = 0; i < profile_list.count; i++)
        if (profile_list.keys[i] == key && profile_list.values[i] == value)
            return i;
    return -1;
}

/* 0x4200f1ec */
int profile_store_byte(u16 key, u16 index, u8 byte)
{
    return profile_store_blob('k', key, index, &byte, 1);
}

/* 0x4201564c */
u8 fetch_next_update_sequence(void)
{
    xPortEnterCriticalTimeout(update_lock, UINT32_MAX);
    u8 value = update_sequence++;
    vPortExitCritical(update_lock);
    return value;
}

/* 0x420158e4 */
u8 take_reclone_request(void)
{
    xPortEnterCriticalTimeout(update_lock, UINT32_MAX);
    u8 value = pending_reclone;
    pending_reclone = 0;
    vPortExitCritical(update_lock);
    return value;
}

/* 0x4201d220 */
void reboot_to_run(void)
{
    vTaskDelay(60);
    esp_restart();
}

/* 0x42026244 */
void startup_run_constructors(void)
{
    for (Constructor *fn = constructors_start; fn != constructors_end; ++fn)
        (*fn)();
}

/* 0x42031200 */
u8 link_read_activity(u32 *timestamp)
{
    *timestamp = last_activity;
    return link_active;
}

/* 0x42036580 */
void limited_mode_high_bit(void *context, u8 index, u16 value, u8 mode)
{
    if (mode < 3) apply_mode(context, index, value, mode | 128);
}
