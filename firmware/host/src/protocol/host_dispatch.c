/* Medius v3.6.2 host. UART1 application command dispatch.
 * The length retained in a11 reaches two-argument receivers unchanged.
 * The numeric suffixes identify operations whose product terminology is unknown. */
#include "medius_wire.h"

/* Keep the original DRAM strings accessible from internal RAM. */
#define HOST_TAG ((const char *)0x3fcb2a94u) /* "host" */
#define RUN_MESSAGE ((const char *)0x3fcb2a9cu) /* "W (%lu) %s: link REBOOT -> host reboot to run\n" */
#define DOWNLOAD_MESSAGE ((const char *)0x3fcb2accu) /* "W (%lu) %s: link REBOOT_DL -> host reboot to download\n" */

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define GENERATION CELL(uint32_t, 0x3fcb49ac)
#define OUT_MUTEX  CELL(void *, 0x3fcbe1a4)
extern void out_submit_packet(uint8_t, uint8_t, uint8_t *, uint16_t); /* 0x4200cc28 */
extern void host_mark_interface(uint8_t, uint32_t);                 /* 0x42030c9c */
extern void ordered_request_enqueue(uint8_t, uint8_t, uint8_t, uint16_t, uint16_t);
extern void ordered_configuration_request(uint8_t *, uint16_t);
extern void ordered_endpoint_halt_request(uint8_t *, uint16_t);
extern void out_handle_status_query(uint8_t *, uint16_t);
extern void out_accept_fragment(uint8_t *, uint16_t);
extern void host_enqueue_link_work(uint8_t, uint8_t *, uint16_t, uint32_t);
extern void host_enqueue_transfer_31(uint8_t, uint8_t *, uint16_t, uint32_t);
extern void host_enqueue_transfer_33(uint8_t, uint8_t *, uint16_t);
extern void clone_publish_request(uint8_t);
extern void host_receive_status_52(uint8_t *, uint16_t);
extern void hid_set_poll_override(uint8_t);
extern void hid_set_exact_polling(uint8_t);
extern void host_set_exact_polling_state(uint8_t);
extern void hid_get_report_enqueue(uint8_t, uint8_t, uint8_t, uint16_t);
extern void motion_configuration_receive(uint8_t *, uint16_t);
extern void motion_samples_receive(uint8_t, uint8_t *, uint16_t);
extern void motion_cancel_requeue(uint8_t *, uint16_t);
extern void host_update_frame_controller(uint8_t *, uint16_t);
extern void hid_apply_poll_phases(uint8_t *, uint16_t);
extern void host_led_override_set(uint8_t, uint8_t);
extern void host_update_link_dispatch(uint8_t, uint8_t *, uint16_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern void confirm_running_image(void);
extern void host_reboot_to_run(void);
extern void host_reboot_to_download(void);

/* Native entry: 0x4037707c. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * c6a683ca1e21cc1da4f26aa16f727522c5c8881486b96d01b0f1432fd5652ca9.
 * Reads the word at 0x3fcb49ac used to stamp queued interface and transfer requests. */
uint32_t host_link_generation(void)
{
    wire_fence();
    return GENERATION;
}

/* Native entry: 0x4200d980. Body: 38 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 754dcf954eaae3d06490a3ac96a184b04073b12701a8735c2956592777fc094f.
 * Type 0x18 strips two bytes and submits endpoint, tag and data through 0x4200cc28. */
void out_handle_short(uint8_t *p, uint16_t length)
{
    if (length >= 2 && OUT_MUTEX) {
        uint8_t tag = p[1];
        out_submit_packet(p[0], tag, p + 2, length - 2);
    }
}

/* Native entry: 0x4200d9a8. Body: 38 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 68e2cf678e21dee70337c0f90ce89651d20524dd00aecadd04e02df0058807bc.
 * Type 0x1d strips eight bytes and submits endpoint, byte 5 tag and data through 0x4200cc28. */
void out_handle_timed(uint8_t *p, uint16_t length)
{
    if (length >= 8 && OUT_MUTEX) {
        uint8_t tag = p[5];
        out_submit_packet(p[0], tag, p + 8, length - 8);
    }
}

/* Native entry: 0x4203d0d0. Body: 44 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 069f98fc0b629b5de5106012b1de2327f92dfc750697a5a0cf022ddbb8b790d3.
 * Type 0x1f marks the interface and passes three payload bytes to ordered operation 0xfd. */
void ordered_interface_request(uint8_t *p, uint16_t length)
{
    if (length >= 3) {
        uint8_t interface = p[0];
        wire_fence();
        host_mark_interface(interface, GENERATION);
        uint8_t tag = p[2], alternate = p[1];
        ordered_request_enqueue(0xfd, p[0], alternate, tag, 0);
    }
}

/* Native entry: 0x4203d194. Body: 22 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ebc9a8a89b0242823764168eb2d3bba9e9309335e2d172f60bb4de3cb0b4b124.
 * Type 0x35 maps to operation 0xff with zero arguments, tag 0xffff and zero extension. */
void ordered_generation_marker(void)
{
    ordered_request_enqueue(0xff, 0, 0, UINT16_MAX, 0);
}

/* Native entry: 0x4203d1ac. Body: 46 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 1faa140099bf7dc2c0abf268aa76890349b715a62125f9cae51aa4a8c563b31e.
 * Type 0x41 stores boolean byte 0 and forwards it with boolean byte 1 as operation 0xfc. */
void ordered_power_request(uint8_t *p, uint16_t length)
{
    if (length >= 2) {
        uint8_t enabled = p[0] != 0, flag = p[1] != 0;
        CELL(uint8_t, 0x3fcb4975) = enabled;
        ordered_request_enqueue(0xfc, enabled, flag, UINT16_MAX, 0);
    }
}

/* Native entry: 0x4203d1dc. Body: 30 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * e05b3d5293205cdf4f779188db5ad2cd6d2271bf9dd456776ec279c00e9107a3.
 * Type 0x42 supplies boolean byte 0 to operation 0xfb. */
void ordered_remote_wakeup_request(uint8_t *p, uint16_t length)
{
    if (length)
        ordered_request_enqueue(0xfb, 0, p[0] != 0, UINT16_MAX, 0);
}

/* Native entry: 0x4203d1fc. Body: 47 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 76b699a8a5898d64ebd7935edc6a42215cbf86675b4c7ceb11119741e6602aad.
 * Type 0x4d admits subtypes 10 and 11 and queues operation 0xf9 with byte 4 tag and LE16 extension. */
void ordered_request_4d(uint8_t *p, uint16_t length)
{
    if (length < 5)
        return;
    uint8_t subtype = p[1];
    if (subtype == 10 || subtype == 11) {
        uint16_t extension = wire_u16(p + 2);
        ordered_request_enqueue(0xf9, p[0], subtype, p[4], extension);
    }
}

/* Native entry: 0x4203d2d8. Body: 40 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * eecb747c09fe04a4df995bb2ada89e3ecafd51bb2496ffd58b1765dd9fa80aec.
 * Type 0x4e admits byte 0 below four, then queues operation 0xf8 with LE16 extension. */
void ordered_request_4e(uint8_t *p, uint16_t length)
{
    if (length >= 4 && p[0] < 4) {
        uint16_t extension = wire_u16(p + 2);
        ordered_request_enqueue(0xf8, p[1], p[0], UINT16_MAX, extension);
    }
}

/* Native entry: 0x4203d22c. Body: 165 bytes in 4 range(s).
 * Original function-byte SHA-256:
 * 835e07e74207ad218302475e78d95b4bc96f616410621cc2353543bc125d7ab5.
 * Type 0x50 subtypes 0 through 3 map to configuration, interface, remote wake and endpoint operations with extension 0x8000. */
void ordered_request_50(uint8_t *p, uint16_t length)
{
    if (length < 3)
        return;
    uint16_t tag = length == 3 ? UINT16_MAX : p[3];
    switch (p[0]) {
    case 0:
        if (p[1] <= 246 || p[1] == 250)
            ordered_request_enqueue(p[1], 0, 0, tag, 0x8000);
        break;
    case 1: {
        uint8_t interface = p[1];
        wire_fence();
        host_mark_interface(interface, GENERATION);
        ordered_request_enqueue(0xfd, p[1], p[2], tag, 0x8000);
        break;
    }
    case 2:
        ordered_request_enqueue(0xfb, 0, p[2] != 0, tag, 0x8000);
        break;
    case 3:
        ordered_request_enqueue(0xfe, p[1], p[2] != 0, tag, 0x8000);
        break;
    }
}

/* Native entry: 0x4203d5c4. Body: 78 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 82bf0fffc8cf18a4bd7ce6e8fed9f010730c2ce6b3a398693c7f1bc13cf8c3de.
 * Type 0x54 compares two LE16 fields with 0x3fcb48f8 then publishes state 1 or 2 at 0x3fcb48f4. */
void host_accept_status_54(uint8_t *p, uint16_t length)
{
    if (length < 5)
        return;
    uint32_t hi = wire_u16(p);
    uint32_t lo = wire_u16(p + 2);
    wire_fence();
    uint32_t expected = CELL(uint32_t, 0x3fcb48f8);
    wire_fence();
    if (expected == ((hi << 16) | lo)) {
        uint8_t flag = p[4];
        wire_fence();
        uint8_t state = flag ? 2 : 1;
        wire_fence();
        CELL(uint8_t, 0x3fcb48f4) = state;
    }
}

/* Native entry: 0x4038f49c. Body: 691 bytes in 13 range(s).
 * Original function-byte SHA-256:
 * f2f221abb1eebb132b546351605ea7c38f71eccb874bbefb5d2d009430e1bb39.
 * Callback registered from 0x42032370. Opcode switch routes ordered changes, OUT, motion, LED, report and update traffic. */
void host_link_message(uint8_t type, uint8_t flags, uint8_t *payload,
                       uint16_t length, void *context)
{
    (void)context;
    const volatile uint8_t *p = payload;
    switch (type) {
    case 0x04:
        if (length && p[0] == 1) {
            esp_log_write(2, HOST_TAG, RUN_MESSAGE,
                          (unsigned long)esp_log_timestamp(), HOST_TAG);
            confirm_running_image();
            host_reboot_to_run();
        } else {
            esp_log_write(2, HOST_TAG, DOWNLOAD_MESSAGE,
                          (unsigned long)esp_log_timestamp(), HOST_TAG);
            host_reboot_to_download();
        }
        break;
    case 0x18: out_handle_short(payload, length); break;
    case 0x1d: out_handle_timed(payload, length); break;
    case 0x58: out_accept_fragment(payload, length); break;
    case 0x3e: out_handle_status_query(payload, length); break;
    case 0x3f: ordered_endpoint_halt_request(payload, length); break;
    case 0x1f: ordered_interface_request(payload, length); break;
    case 0x45: case 0x46: case 0x47: case 0x48: case 0x4c:
        host_enqueue_link_work(type, payload, length, host_link_generation());
        break;
    case 0x24: ordered_configuration_request(payload, length); break;
    case 0x35: ordered_generation_marker(); break;
    case 0x41: ordered_power_request(payload, length); break;
    case 0x42: ordered_remote_wakeup_request(payload, length); break;
    case 0x4d: ordered_request_4d(payload, length); break;
    case 0x4e: ordered_request_4e(payload, length); break;
    case 0x54: host_accept_status_54(payload, length); break;
    case 0x50: ordered_request_50(payload, length); break;
    case 0x31:
        host_enqueue_transfer_31(flags, payload, length, host_link_generation());
        break;
    case 0x33: host_enqueue_transfer_33(flags, payload, length); break;
    case 0x15: clone_publish_request(length && p[0]); break;
    case 0x52: host_receive_status_52(payload, length); break;
    case 0x30:
        if (length)
            hid_set_poll_override(p[0]);
        break;
    case 0x56:
        if (length) {
            host_set_exact_polling_state(p[0] != 0);
            hid_set_exact_polling(p[0] != 0);
        }
        break;
    case 0x16:
        if (length >= 4) {
            uint16_t count = wire_u16(p + 2);
            uint8_t report = p[1];
            hid_get_report_enqueue(flags, p[0], report, count);
        }
        break;
    case 0x38: motion_configuration_receive(payload, length); break;
    case 0x39: motion_samples_receive(flags, payload, length); break;
    case 0x3a: motion_cancel_requeue(payload, length); break;
    case 0x3b:
        host_update_frame_controller(payload, length);
        hid_apply_poll_phases(payload, length);
        break;
    case 0x1b:
        if (length >= 2) {
            uint8_t brightness = p[1];
            host_led_override_set(p[0], brightness);
        }
        break;
    default:
        if ((uint8_t)(type - 0x27) <= 8)
            host_update_link_dispatch(type, payload, length);
        break;
    }
}
