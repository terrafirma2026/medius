/* Medius v3.6.2 host | usbh_deinitialize
 * Native entry: 0x4200af5c. Function-byte SHA-256:
 * b5164d14136fb366a82f6529ba126545d48ea2f51eac12e7b27419c74ca738a4
 * Reviewed source: v3.4.7 host/usb/host_core.c, 0x4200a064.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4200a064.
 *
 * Requests single-bus hub shutdown, unlinks its first list occurrence and returns success even
 * when shutdown fails.
 *
 * Calls: usbh_hub_shutdown.
 *
 * Called by: host_recovery_service, configuration_switch_task.
 *
 * Original function-byte SHA-256:
 * 17cb5dbc19f467528410778355a9f9dfccb207a3eddac4aa0766732a8e96c0d6.
 */

/*
 * bus_id: Raw bus byte; only zero is accepted. Nonzero enters a permanent self-loop.
 * Returns: 0 after shutdown/list traversal returns, including missing singleton or shutdown
 *   failure.
 * Requirements/effects: Calls hub shutdown on the singleton and ignores its status. Then freshly
 *   traverses the list by local pointer-to-link values. On the first matching singleton link,
 *   replaces only that link with the singleton next value. Otherwise a NULL link ends without
 *   writes. Does not clear the removed node next field or any other bus field, remove duplicates,
 *   wait for reclamation or repair cycles. A cycle without a matching node/NULL does not
 *   terminate. Shutdown-side list changes are observed when traversal starts; no local lock proves
 *   safe concurrent lifetime.
 */

int usbh_deinitialize(uchar bus_id)
{
    if (bus_id != 0) {
        for (;;) { }
    }
    usbh_hub_shutdown((HostBusPrefix *)HOST_BUSES);
    void * volatile *link = (void * volatile *)&HOST_BUS_LIST;
    HostBusPrefix *node;
    while ((node = *link) != (HostBusPrefix *)0) {
        if (node == (HostBusPrefix *)HOST_BUSES) {
            *link = *(void * const volatile *)&node->next;
            return 0;
        }
        link = (void * volatile *)&node->next;
    }
    return 0;
}
