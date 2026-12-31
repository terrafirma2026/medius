/* Medius v3.6.2 host | esp_mprot_get_monitor_en
 * Native entry: 0x42006d1c. Function-byte SHA-256:
 * d35ea76cf789ee5c17b36e0da5ba1dae5de9cf12813af1194df5bbd71ff71f8a
 * Reviewed source: v3.4.7 host/platform/memory_protection.c, 0x42005e20.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Readable reconstruction utilities: inlined native CPU-selection/register logic;
 * these helpers do not introduce additional native function identities. */
static inline __attribute__((always_inline)) bool memprot_core_selected_count(
    unsigned int count,int core)
{
    if (count == 0)
        return false;
    if (MEMPROT_CONFIGURATION.target_cpu[0] == core)
        return true;
    return count != 1 && MEMPROT_CONFIGURATION.target_cpu[1] == core;
}

static inline __attribute__((always_inline)) bool memprot_core_selected(int core)
{
    unsigned int count = MEMPROT_CONFIGURATION.target_cpu_count;
    return memprot_core_selected_count(count,core);
}

static inline __attribute__((always_inline)) MemoryProtectionMonitor *
memprot_monitor_registers(unsigned int memory_type,int core)
{
    if ((unsigned int)core > 1)
        return NULL;
    switch (memory_type) {
    case MEMPROT_IRAM:
        return core == 0 ? MEMPROT_IRAM_MONITOR0 : MEMPROT_IRAM_MONITOR1;
    case MEMPROT_DRAM:
        return core == 0 ? MEMPROT_DRAM_MONITOR0 : MEMPROT_DRAM_MONITOR1;
    default: /* Caller has already restricted this case to RTCFAST. */
        return core == 0 ? MEMPROT_RTC_MONITOR0 : MEMPROT_RTC_MONITOR1;
    }
}

/* Original function-byte SHA-256:
 * a4d692cdac1070e83a8e4c7701adf756fe3505ab10bea6aaa6a4b980cb36fa80. */
/*
 * esp_mprot_get_monitor_en: reject NULL output, unconfigured CPU, invalid memory
 * type, and listed core outside 0/1 in that order (0x102/0xd008/0xd001/-1).
 * MEMW/read the selected control word and store bit 1 as one 0/1 BYTE, then
 * convert HAL success. Error paths leave output unchanged; other control bits
 * do not affect the result. Configuration and hardware are read without a lock.
 */
int esp_mprot_get_monitor_en(unsigned int memory_type,unsigned char *enabled,int core)
{
    if (enabled == NULL)
        return 0x102;
    if (!memprot_core_selected(core))
        return 0xd008;
    if (memory_type != MEMPROT_IRAM && memory_type != MEMPROT_DRAM &&
        memory_type != MEMPROT_RTCFAST)
        return 0xd001;
    MemoryProtectionMonitor *monitor = memprot_monitor_registers(memory_type,core);
    if (monitor == NULL)
        return esp_mprot_ll_err_to_esp_err(7);
    memw();
    unsigned int control = monitor->control;
    *enabled = (control >> 1) & 1U;
    return esp_mprot_ll_err_to_esp_err(0);
}
