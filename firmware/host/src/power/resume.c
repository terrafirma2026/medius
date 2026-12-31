/* Medius host v3.6.2 application resume helpers.
 * SDK/controller implementations stay external. A failed physical resume passes
 * the native residual a11 value (zero after masking bit 2) to recovery. */
#include "power_native.h"

/* Native entry: 0x42035420. sub_42035420; 87 native bytes.
 * SHA-256: 509e94f49d42e25d776abb1391c45551dde9d40011a9f601ad6548ca2e3721ef. */
void sub_42035420(const PowerHub *hub, const PowerBus *bus)
{
    SHARED(uint8_t, 0x3fcb4971) = 0;
    uint8_t root = hub->root;
    SHARED(uint8_t, 0x3fcb4970) = 0;
    uint8_t id = bus->id;
    if (!root) {
        dwc2_host_resume_control(id, 1);
        vTaskDelay(31);
        dwc2_host_resume_control(id, 0);
        vTaskDelay(11);
    } else {
        dwc2_host_resume_control(id, 0);
    }
    LOCAL(uint32_t, 0x3fcb4964) = 0;
    host_set_frame_clock_blocked(0);
}

/* Native entry: 0x42039ac0. host_check_resume_frames; 118 native bytes.
 * SHA-256: bd58b6e736ffc49faa3fe9c2df4356f13351bd4c4eed3efcb6136e9eee9528ab. */
void host_check_resume_frames(PowerPort *port, int restore_streams)
{
    host_set_frame_clock_blocked(0);
    if (!port || !port->connected) return;
    uint32_t raw = dwc2_host_port_raw(port->bus->id);
    if (!(raw & 4)) {
        host_request_recovery((const char *)0x3c042b4c, 0);
        return;
    }
    uint32_t before = host_get_frame();
    vTaskDelay(4);
    if (before == host_get_frame()) {
        host_request_recovery((const char *)0x3c042b68, 0);
    } else if (restore_streams) {
        SHARED(uint8_t, 0x3fcb49a2) = 0;
        sub_42030e50(LOCAL(uint32_t, 0x3fcb4964));
        LOCAL(uint32_t, 0x3fcb4964) = 0;
        out_resume();
        host_pause_iso(0);
    }
}
