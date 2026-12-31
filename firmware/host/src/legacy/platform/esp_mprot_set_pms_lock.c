/* Medius v3.6.2 host | esp_mprot_set_pms_lock
 * Native entry: 0x420064d8. Function-byte SHA-256:
 * 77811c32bd7472072ef5c3e895991b5957835ae2f710a78172999923ff0daa21
 * Reviewed source: v3.4.7 host/platform/memory_protection.c, 0x420055d8.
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

/* Original function-byte SHA-256:
 * a31473875e5ea99ca05b437271e46135a0bce7cb2c64323c3861513cf344e021. */
/*
 * esp_mprot_set_pms_lock: write 1 to the global IRAM/DRAM permission lock.
 * Those two cases ignore core and configured CPU membership. RTCFAST first
 * requires a configured core, then chooses its per-core permission lock.
 * Invalid memory type returns 0xd001; missing configured core returns 0xd008;
 * a configured core other than 0/1 converts HAL error 7 to -1. No readback,
 * unlock operation, software lock or verification of the hardware latch.
 */
int esp_mprot_set_pms_lock(unsigned int memory_type,int core)
{
    if (memory_type == MEMPROT_IRAM) {
        memw();
        MEMPROT_IRAM_PMS_LOCK = 1;
        return 0;
    }
    if (memory_type == MEMPROT_DRAM) {
        memw();
        MEMPROT_DRAM_PMS_LOCK = 1;
        return 0;
    }
    if (memory_type != MEMPROT_RTCFAST)
        return 0xd001;
    if (!memprot_core_selected(core))
        return 0xd008;
    if ((unsigned int)core > 1)
        return esp_mprot_ll_err_to_esp_err(7);
    memw();
    if (core == 0)
        MEMPROT_RTC_PMS_LOCK0 = 1;
    else
        MEMPROT_RTC_PMS_LOCK1 = 1;
    return esp_mprot_ll_err_to_esp_err(0);
}
