/* Medius v3.6.2 device | usb_device_is_configured
 * Native entry: 0x40391150. Function-byte SHA-256:
 * 6b2c10050c41f5494e9f0330c28f6283072c0a75a9d7c9257c6643b9c29afaa2
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x403829e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403829e4.
 *
 * Tests the current CherryUSB device configuration byte.
 *
 * Called by: report_fast_route_allowed, ep0_resolve_setup_policy, ep0_apply_descriptor_policy, ep0_get_special_descriptor, ep0_apply_request_override, report_intercept_secondary,
 * input_service_after_change, input_timer_cb, transmit_watchdog_task, report_buffer_primary, device_receive_in_report, device_receive_out_completion,
 * device_relay_current_configuration, clone_is_configured, raw_endpoint_send, health_flags_get, report_process,
 * outbound_forward_task.
 *
 * Original function-byte SHA-256:
 * 58b1b2f43e536bcc0bd58e9a8cd7f2372ee8c93fb4331cc9241bfe4c90432d48.
 */

/*
 * bus_id: low8 selects a bus configuration-byte view with native stride0xaf4.
 * Returns true iff that byte is nonzero. No MEMW, locks, pointer/index bounds,
 * cable/suspend check or endpoint inspection. The view begins at each bus's
 * configuration field (+0x81c from its core object), not its allocation start.
 * Requires an initialized accessible bus; values outside configured bus count
 * still form/read the native unchecked address.
 */
bool usb_device_is_configured(unsigned int bus_id)
{
    const volatile unsigned char *configuration_byte = (const volatile void *)(uintptr_t)
        ((unsigned int)(uintptr_t)USBD_WAKE_BUSES + (unsigned char)bus_id * (unsigned int)sizeof(UsbdCore)
         + (unsigned int)offsetof(UsbdCore,state) + (unsigned int)offsetof(UsbdCoreState,configuration));
    return *configuration_byte != 0;
}
