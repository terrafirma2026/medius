/* Medius v3.6.2 host | rtc_clk_8md256_enabled
 * Native entry: 0x40386384. Function-byte SHA-256:
 * 31242ef3a98c61804a80e7b121e121ef936fc23f1ce501312ce34bdd49702f8b
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037fe54.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037fe54.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 436c773d15b3d61ffe8c912bb9d0d9f064e8e6a5ed8bd9062e5ec9fc09d4b332.
 */

/* MEMW/read inverse disable bit7 in RTC clock-conf and return normalized bool.
 * Reflects oscillator /256 enable, not digital gate9, selected RTC source or
 * measured clock activity. No lock, write, delay or reference-count query. */
bool rtc_clk_8md256_enabled(void)
{
    memw();
    return ((RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf >> 7) & 1U) == 0;
}
