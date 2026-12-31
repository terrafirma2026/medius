/* Medius v3.6.2 host | esp_mprot_set_monitor_lock
 * Native entry: 0x42006a80. Function-byte SHA-256:
 * ab8aab810aa71d99696feb6ba16ee423a6085aa9575f6ab6103328901969e028
 * Reviewed source: v3.4.7 host/platform/memory_protection.c, 0x42005b80.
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
 * 43e5d4543cb0b25b99bcefaeb247ced1fd9588a57c233a337024f09a6d3f9aeb. */
/*
 * esp_mprot_set_monitor_lock: require membership in the saved CPU list BEFORE
 * validating memory type. For IRAM/DRAM/RTCFAST and physical core 0/1, write 1
 * to that monitor's lock word after MEMW. Return the HAL-to-ESP conversion of
 * success; membership failure is 0xd008, bad memory type 0xd001, and a listed
 * core outside 0/1 converts HAL error 7 to -1. No readback or rollback.
 */
int esp_mprot_set_monitor_lock(unsigned int memory_type,int core)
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
    monitor->lock = 1;
    return esp_mprot_ll_err_to_esp_err(0);
}
