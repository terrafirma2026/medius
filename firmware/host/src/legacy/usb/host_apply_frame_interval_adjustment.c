/* Medius v3.6.2 host | host_apply_frame_interval_adjustment
 * Native entry: 0x42033698. Function-byte SHA-256:
 * 589803c181d4f9fc8e6ee65cb792996d3ac9fbffc7d35cf602f39738a777c6af
 * Reviewed source: v3.4.7 host/usb/dwc2.c, 0x4202557c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 218e2de5c8cde4ead67f76e152ac3f534817a4d357da9777f42ed2afab0a9931. */
/* Apply a DWC2 host frame-interval adjustment only when the update gate is open.
 * nominal_ticks/offset_ticks: Raw32 words; candidate=nominal-1+offset modulo32.
 * Take the SOF mux indefinitely, ignoring status. Nonzero gate skips all MMIO.
 * Otherwise fence/read HCFG: low2==2 selects6000 ticks, every other code48000.
 * Only an exact nominal match fence/reads HFIR; bit16 must be set. Compare the
 * FULL candidate against old low16 before narrowing. A difference fence/writes
 * old high16 plus candidate low16; no clamp, speed validation or overflow check.
 * Thus candidate+65536 can cause a write even when the low16 value is unchanged.
 * Always unlock. No ISR-context query, time sample or physical timing promise. */
void host_apply_frame_interval_adjustment(unsigned int nominal_ticks,int offset_ticks)
{
    xPortEnterCriticalTimeout(&HOST_SOF_MASK_LOCK,-1);
    if (HOST_SOF_MASK_GATE == 0) {
        memw(); unsigned int configuration = HOST_USB_REGISTERS->configuration;
        unsigned int nominal = (configuration & 3U) == 2 ? 6000U : 48000U;
        if (nominal == nominal_ticks) {
            memw(); unsigned int interval = HOST_USB_REGISTERS->frame_interval;
            if ((interval & 0x10000U) != 0) {
                unsigned int candidate = nominal - 1U + (unsigned int)offset_ticks;
                if (candidate != (interval & 65535U)) {
                    memw();
                    HOST_USB_REGISTERS->frame_interval =
                        (interval & 0xffff0000U) | (candidate & 65535U);
                }
            }
        }
    }
    vPortExitCritical(&HOST_SOF_MASK_LOCK);
}
