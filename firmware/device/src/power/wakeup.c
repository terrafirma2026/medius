/* Medius device v3.6.2 application remote-wakeup wrappers.
 * The last-attempt timestamp is updated before attempting wakeup, so failures
 * are also throttled. The zero timestamp bypasses the initial 50 ms delay. */
#include "power_native.h"
extern int usbd_send_remote_wakeup(uint8_t bus);
extern void usbd_event_resume_handler(uint8_t bus);
#define LAST_WAKE LOCAL(int64_t, 0x3fcc7bb0)

/* Native entry: 0x403794ec. sub_403794ec; 40 native bytes.
 * SHA-256: ff8e7406d50efa24ae732834e2cbc83a08472ccdb0b897452f3989c3bbe6313e. */
bool sub_403794ec(void)
{
    int result = usbd_send_remote_wakeup(0);
    bool success = false;
    if (result == 0) {
        success = true;
        SHARED(uint32_t, 0x3fcc9a5c) = SHARED(uint32_t, 0x3fcc9a5c) + 1;
        usbd_event_resume_handler(0);
    }
    return success;
}

/* Native entry: 0x4203cdc8. sub_4203cdc8; 77 native bytes.
 * SHA-256: 93e998ad7f1affc2830a23ab7e88a54e884b91089bf37d57fe0a87da770afbf7. */
void sub_4203cdc8(void)
{
    int64_t now = esp_timer_get_time();
    int64_t previous = LAST_WAKE;
    if (previous && (int64_t)((uint64_t)now - (uint64_t)previous) < 50000) return;
    LAST_WAKE = now;
    SHARED(uint8_t, 0x3fcc9a60) = 1;
    if (!sub_403794ec()) SHARED(uint8_t, 0x3fcc9a60) = 0;
}
