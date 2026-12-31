/* Device LED and low-power event bookkeeping. */
#include <stdint.h>
#include <stdbool.h>
typedef uint8_t u8;
typedef uint32_t u32;
typedef uint64_t u64;

extern void xPortEnterCriticalTimeout(void *, u32);
extern void vPortExitCritical(void *);
extern int xPortInIsrContext(void);
extern u64 esp_timer_get_time(void);
extern u8 power_lock[], timestamp_lock[];
extern volatile u8 flag_8892, flag_8881, flag_8880;
extern volatile u8 wake_pending;
extern int request_wake(void);
extern int64_t last_wake;

/* Native entry: 0x4203d150 */
void clear_power_flags(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(power_lock, UINT32_MAX);
    flag_8892 = 0;
    flag_8881 = 0;
    flag_8880 = 0;
    xPortInIsrContext();
    vPortExitCritical(power_lock);
}

/* Native entry: 0x4203cdc8 */
void request_wake_if_due(void)
{
    int64_t now = esp_timer_get_time();
    if (!last_wake || now - last_wake >= 50000) {
        last_wake = now;
        wake_pending = 1;
        if (!request_wake()) wake_pending = 0;
    }
}
