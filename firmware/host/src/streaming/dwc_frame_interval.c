#include "host_polling.h"

/* Only the prefix consumed by this function is declared. */
typedef struct {
    void *next;
    uint8_t id, reserved5[3];
    uintptr_t register_base;
    uint8_t controller_id, root_bitmap[2], reserved15;
} HostBusPrefix;
_Static_assert(offsetof(HostBusPrefix, register_base) == 8, "bus register base");

/* Native entry: 0x420271dc. Native body 170 bytes; SHA-256 94f933554ea7ea7f3511d96f03c8492fc9e6c2e191f0802f9a74aa773b16db97.
 * Ranges: 0x420271dc-0x420271fd 0x42027200-0x42027205 0x42027208-0x42027226 0x42027228-0x42027269 0x4202726d-0x4202728d. Compute HFIR from GUSBCFG, the cached controller
 * capabilities, HPRT speed, and HCFG. Reads only; no hardware is programmed. */
int dwc2_calc_frame_interval(const HostBus *owner)
{
    const HostBusPrefix *bus = (const HostBusPrefix *)owner;
    uintptr_t base = bus->register_base;
    host_fence();
    uint32_t config = HOST_VAR(uint32_t, base + 0x0cu);
    host_fence();
    unsigned clock_mhz;
    if (!(config & 0x40u)) {
        unsigned clock_if_16bit = (config & 0x8000u) ? 48 : 30;
        clock_mhz = (config & 8u) ? clock_if_16bit : 60;
        if (config & 0x10u) clock_mhz = 60;
    } else {
        uint32_t phy = (HOST_VAR(uint32_t, 0x3fcb3dc0u + bus->controller_id * 988u) >> 13) & 3u;
        clock_mhz = (phy == 3 || (phy == 2 && !(config & 8u)) || phy == 1) ? 48 : 60;
    }
    if (((HOST_VAR(uint32_t, base + 0x440u) >> 17) & 3u) == 0)
        return (int)(clock_mhz * 125u - 1u);
    host_fence();
    if ((HOST_VAR(uint32_t, base + 0x400u) & 3u) == 2) return 5999;
    return (int)(clock_mhz * 1000u - 1u);
}
