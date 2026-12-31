/* Medius v3.6.2 host | host_schedule_reenumeration
 * Native entry: 0x42034aac. Function-byte SHA-256:
 * 7f8bd6dde6ef10ea2687a87083459f001081bd50589c854fd8a12e8b3befa431
 * Reviewed source: v3.4.7 host/usb/state.c, 0x420265c4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2b425d40bd0deccdbb03815db228460f306b644f6c350dfd455347bbeb206384. */
/* Publish an immediate host re-enumeration request and signal cfgswitch.
 * force_identity_refresh: Any nonzero word sets identity-refresh1; zero leaves
 *   its old value. No return/status and no admission/queue NULL check here.
 * Fence/clear deferred recovery, then cache the current configuration BEFORE
 * fenced restart=1 and fenced requested-selector publication. Sample signed64
 * microseconds, divide by1000 toward zero, fence/store low32 milliseconds.
 * Optionally fence/set identity-refresh. Read current VID then PID, cache the
 * current queue BEFORE storing both saved identity halfwords (VID then PID),
 * then nonblocking give that cached queue. Ignore the result; all publications
 * remain even if the signal is already full or fails. No coherent identity
 * snapshot, lock, rollback or task-lifetime retention is supplied. */
void host_schedule_reenumeration(int force_identity_refresh)
{
    memw(); HOST_RECOVERY_DEFERRED = 0;
    unsigned char selector = HOST_CURRENT_CONFIGURATION;
    memw(); HOST_RESTART_GATE = 1;
    memw(); HOST_REQUESTED_CONFIGURATION = selector;
    long long milliseconds = esp_timer_get_time() / 1000;
    memw(); HOST_RESTART_REQUESTED_MS = (unsigned int)milliseconds;
    if (force_identity_refresh != 0) {
        memw(); HOST_IDENTITY_REFRESH = 1;
    }
    unsigned short vendor = HOST_CURRENT_VENDOR_ID;
    unsigned short product = HOST_CURRENT_PRODUCT_ID;
    RtosQueue *queue = HOST_CONFIGURATION_QUEUE;
    HOST_PREVIOUS_VENDOR_ID = vendor;
    HOST_PREVIOUS_PRODUCT_ID = product;
    xQueueGenericSend(queue,NULL,0,0);
}
