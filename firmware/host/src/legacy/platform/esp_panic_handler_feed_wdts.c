/* Medius v3.6.2 host | esp_panic_handler_feed_wdts
 * Native entry: 0x4202c51c. Function-byte SHA-256:
 * 1ea7de8edee828deb9af62269cda3745462e0fcee21283bb5a2766633f9a47f5
 * Reviewed source: v3.4.7 host/platform/panic_watchdogs.c, 0x42002c14.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 549b0836700814e5f689616cf6bdb984a08ea9fb18c2740d659675fdd77dfb51. */

/*
 * Read PRID bit13 once, then the selected core's panic-entry count once. Feed
 * enabled watchdogs only while the unsigned count is below3. Do not increment
 * or clear it. No lock or cross-core snapshot; the feed helper performs the
 * individual ROM queries and unlock/feed/relock operations.
 */
void esp_panic_handler_feed_wdts(void)
{
    unsigned int core=(xtensa_read_prid()>>13)&1U;
    if (PANIC_ENTRY_COUNTS[core]<3U) panic_feed_enabled_wdts();
}
