/* Medius v3.6.2 host | esp_mprot_set_monitor_en
 * Native entry: 0x42006c0c. Function-byte SHA-256:
 * 305f3ef9cf4228b2aeddfb47c978d1f6740e5b786b9e7a75031ca673ec253da7
 * Reviewed source: v3.4.7 host/platform/memory_protection.c, 0x42005d10.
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
 * 8f91c22dab91103ff1a5e4b43b7835b1fe6c8c543daf81d3bc2ae69054c4a282. */
/*
 * esp_mprot_set_monitor_en: truncate enable to its native BYTE and use any
 * nonzero value to set control bit 1; zero clears it. Check configured CPU,
 * memory type and physical core in that order, returning 0xd008/0xd001/-1
 * respectively on failure. Perform one MEMW/read/MEMW/write RMW, retaining all
 * other control bits. Convert HAL success after the write. No atomic RMW,
 * latch/readback check or interrupt synchronization.
 */
int esp_mprot_set_monitor_en(unsigned int memory_type,unsigned char enable,int core)
{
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
    control = enable != 0 ? control | 2U : control & ~2U;
    memw();
    monitor->control = control;
    return esp_mprot_ll_err_to_esp_err(0);
}
