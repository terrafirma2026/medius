/* Medius v3.6.2 host | host_request_recovery
 * Native entry: 0x42039a38. Function-byte SHA-256:
 * 15a60786c3c6b36b5050ae805da6c618ea5957d9d298c522e6c7438b687253d2
 * Reviewed source: v3.4.7 host/usb/state.c, 0x42028d34.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 631f296c832ce7efa811df86d453224a31f5af5a0894deb11ec6e7205e8ba9f9. */
/* Request immediate/deferred re-enumeration under sampled recovery gates.
 * reason: Borrowed string used as data with fixed format. force_identity_refresh:
 * full32 nonzero sets identity-refresh1; zero leaves any old identity flag.
 * Fence/set activity first, then optionally identity flag. Fence/test restart,
 * switch and precapture gates in order; any nonzero returns silently. Next
 * fence/sample forwarding-inhibit. Zero plus nonNULL recovery queue logs the
 * immediate path then schedules with the ORIGINAL force value, without a
 * post-log gate recheck. Otherwise fence/set deferred1, then log delayed recovery.
 * No return/status, mutex, generation change or queue-lifetime guarantee here. */
void host_request_recovery(const char *reason,int force_identity_refresh)
{
    memw(); HOST_CONTROL_ACTIVITY = 1;
    if (force_identity_refresh != 0) { memw(); HOST_IDENTITY_REFRESH = 1; }
    memw(); if (HOST_RESTART_GATE != 0) return;
    memw(); if (HOST_CONFIGURATION_SWITCH_GATE != 0) return;
    memw(); if (HOST_PRECAPTURE_STATE != 0) return;
    memw();
    if (HOST_FORWARDING_INHIBIT == 0 && HOST_CONFIGURATION_QUEUE != NULL) {
        host_log_formatted(REVIEWED_STRING(0x3c042b28U, "%s; the device is enumerated again"),reason);
        host_schedule_reenumeration(force_identity_refresh);
    } else {
        memw(); HOST_RECOVERY_DEFERRED = 1;
        host_log_formatted(REVIEWED_STRING(0x3c042af4U, "%s; the device is enumerated again after the update"),reason);
    }
}
