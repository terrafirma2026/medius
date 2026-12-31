/* Medius v3.6.2 host | rtc_time_get
 * Native entry: 0x40387008. Function-byte SHA-256:
 * 1962a6ec4cea2a09d894b8235506afb03a33bf22f061af1e0b496295dad165fb
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x40380b40.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40380b40.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 971fcfc2b9d4de84d69f706be24e2b8e457c35e72edb47aa1794d5e1ef5aa14b.
 */

/* Request RTC counter snapshot by MEMW/read TIME_UPDATE then MEMW/write with
 * UPDATE bit31 set. MEMW/read LOW then MEMW/read HIGH and concatenate all32
 * bits of each register. Hardware exposes a48-bit timer, but this entry does
 * not mask high reserved bits, poll a completion flag, lock or retry. Returns
 * raw RTC ticks, without microsecond conversion or task scheduling. */
unsigned long long rtc_time_get(void)
{
    RtcControlRegisters *registers = RTC_TIME_SNAPSHOT_REGISTERS;
    memw();
    unsigned int update = registers->time_update;
    memw();
    registers->time_update = update | 0x80000000U;
    memw();
    unsigned int low = registers->time_low0;
    memw();
    unsigned int high = registers->time_high0;
    return ((unsigned long long)high << 32) | low;
}
