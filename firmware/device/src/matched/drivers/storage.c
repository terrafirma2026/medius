/* Settings state and profile index. The native index holds eight entries. */
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef struct { u8 count, pad; u16 vendor[8], product[8]; } ProfileIndex;

extern ProfileIndex profiles;
extern int find_pair(u32, u32);
extern void remove_pair(int);
extern void add_pair(u32, u32);
extern void rewrite_lock(void);
extern void rewrite_unlock(void);
extern u16 active_vendor, active_product;
extern u8 active_valid;
extern int xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern uint64_t esp_timer_get_time(void);
extern u8 settings_lock[];
extern u32 pending_settings, first_change, last_change;
extern int xQueueSemaphoreTake(void *, u32);
extern int xQueueGenericSend(void *, const void *, u32, int);
extern int take_settings(u32);
extern void store_settings(u32);
extern void *settings_mutex;

/* Native entry: 0x4200dfd0 */
void remember_profile_pair(u32 vendor, u32 product)
{
    int prior = find_pair(vendor, product);
    if (prior != -1) remove_pair(prior);
    else if (profiles.count == 8) remove_pair(0);
    u8 count = profiles.count;
    profiles.vendor[count] = vendor;
    profiles.product[count] = product;
    profiles.count = count + 1;
}

/* Native entry: 0x4200e59c */
void activate_profile(u16 vendor, u16 product)
{
    rewrite_lock();
    active_vendor = vendor;
    active_product = product;
    active_valid = 1;
    add_pair(vendor, product);
    rewrite_unlock();
}

/* Native entry: 0x4203bb00 */
void mark_settings_pending(u32 mask)
{
    u32 now = esp_timer_get_time();
    xPortEnterCriticalTimeout(settings_lock, UINT32_MAX);
    if (!pending_settings) first_change = now;
    last_change = now;
    pending_settings |= mask;
    vPortExitCritical(settings_lock);
}

/* Native entry: 0x4203e0c0 */
void flush_pending_settings(void)
{
    if (xQueueSemaphoreTake(settings_mutex, 3000) != 1) return;
    for (unsigned pass = 0; pass < 3 && pending_settings; ++pass) {
        for (u32 mask = 1; mask < 512; mask <<= 1)
            if (take_settings(mask)) store_settings(mask);
    }
    xQueueGenericSend(settings_mutex, NULL, 0, 0);
}
