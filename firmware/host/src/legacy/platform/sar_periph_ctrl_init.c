/* Medius v3.6.2 host | sar_periph_ctrl_init
 * Native entry: 0x42005f90. Function-byte SHA-256:
 * 5c4cb998ee640c9d2df22a7af22435cf8aff36f8960e7576b183196c6e893cf5
 * Reviewed source: v3.4.7 host/platform/rtc_init.c, 0x42023948.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* reconstruction utilities: expand each native MEMW/read/MEMW/write pair.
 * Always inline so the notation introduces no extra firmware calls. Each
 * invocation performs a fresh read even when adjacent fields share a register. */
static __inline__ __attribute__((always_inline)) void rtc_init_replace_bits(
    volatile unsigned int *reg,unsigned int clear_mask,unsigned int set_bits)
{
    memw();
    unsigned int previous = *reg;
    memw();
    *reg = (previous & ~clear_mask) | set_bits;
}

/*
 * Medius v3.4.7 — host application; 0x42023948.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 84adcd5deba6828335bd96567b64e0793ee5a49fac0accea441e26b9694b9bcb.
 */

/* Enable the SAR ADC peripheral clock (bit 30), then release the two-bit
 * force-power override (bits 29..30) to the SAR hardware FSM. Separate fresh
 * MEMW/read/MEMW/write pairs preserve all unrelated SENS bits. No conversion
 * start, SAR reference count, peripheral lock, ready wait or return status.
 * The original decompiler misidentified the 0x40000000 mask as a ROM symbol. */
void sar_periph_ctrl_init(void)
{
    rtc_init_replace_bits(&RTC_SAR_REGISTERS->sar_peri_clk_gate_conf,0,0x40000000U);
    rtc_init_replace_bits(&RTC_SAR_REGISTERS->sar_power_xpd_sar,0x60000000U,0);
}
