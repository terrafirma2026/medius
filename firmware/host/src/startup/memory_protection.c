/* ESP32-S3 memory protection. Based on the v3.4.7 platform routines.
 * The split line tables are in the v3.6.2 application data image. */
#include "legacy/include/recovered.h"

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
    default:
        return core == 0 ? MEMPROT_RTC_MONITOR0 : MEMPROT_RTC_MONITOR1;
    }
}

/* Seven SRAM banks share two-bit categories. The data bus sees the
 * same banks at an offset of 0x6f0000 below their instruction addresses. */
static unsigned int split_encoding(unsigned int address, unsigned int bias)
{
    const unsigned int *defaults = (const unsigned int *)0x3c0465d4U;
    const unsigned int *limits = (const unsigned int *)0x3c0465f0U;
    unsigned int encoded = ((address >> 8) & 0xffU) << 14;
    bool past_split = false;
    for (unsigned int bank = 0; bank < 7; ++bank) {
        unsigned int category = defaults[bank] & 3U;
        if (!past_split) {
            past_split = address <= limits[bank] - bias;
            category = past_split ? 2U : 0U;
        }
        encoded |= category << (2 * bank);
    }
    return encoded;
}

/* 0x42006b28. */
int esp_mprot_get_monitor_lock(unsigned int memory_type,unsigned char *locked,int core)
{
    if (locked == NULL)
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
    unsigned int word = monitor->lock;
    *locked = word == 1;
    return esp_mprot_ll_err_to_esp_err(0);
}

/* 0x42006de4. */
int esp_mprot_monitor_clear_intr(unsigned int memory_type,int core)
{
    if (!memprot_core_selected(core))
        return 0xd008;
    if (memory_type != MEMPROT_IRAM && memory_type != MEMPROT_DRAM &&
        memory_type != MEMPROT_RTCFAST)
        return 0xd001;
    MemoryProtectionMonitor *monitor = memprot_monitor_registers(memory_type,core);
    if (monitor == NULL) {
        int error = esp_mprot_ll_err_to_esp_err(7);
        if (error != 0)
            return error;
        return esp_mprot_ll_err_to_esp_err(7);
    }
    memw();
    unsigned int control = monitor->control;
    memw();
    monitor->control = control | 1U;
    int error = esp_mprot_ll_err_to_esp_err(0);
    if (error != 0)
        return error;
    memw();
    control = monitor->control;
    memw();
    monitor->control = control & ~1U;
    return esp_mprot_ll_err_to_esp_err(0);
}

/* 0x42006f90. */
int esp_mprot_is_conf_locked_any(unsigned char *locked)
{
    if (locked == NULL)
        return 0x102;
    volatile unsigned char *output = locked;
    unsigned int mask = MEMPROT_CONFIGURATION.memory_type_mask;
    unsigned int count,word;
    unsigned char previous;
    int error;
    if ((mask & MEMPROT_IRAM) != 0) {
        memw();
        unsigned int split = MEMPROT_SPLIT_LOCK;
        memw();
        unsigned int permission = MEMPROT_IRAM_PMS_LOCK;
        previous = *output;
        count = MEMPROT_CONFIGURATION.target_cpu_count;
        *output = previous | (split == 1) | (permission == 1);
        if (!memprot_core_selected_count(count,0))
            return 0xd008;
        memw();
        word = MEMPROT_IRAM_MONITOR0->lock;
        error = esp_mprot_ll_err_to_esp_err(0);
        if (error != 0)
            return error;
        previous = *output;
        count = MEMPROT_CONFIGURATION.target_cpu_count;
        *output = previous | (word == 1);
        if (count >= 2) {
            if (!memprot_core_selected_count(count,1))
                return 0xd008;
            memw();
            word = MEMPROT_IRAM_MONITOR1->lock;
            error = esp_mprot_ll_err_to_esp_err(0);
            if (error != 0)
                return error;
            previous = *output;
            mask = MEMPROT_CONFIGURATION.memory_type_mask;
            *output = previous | (word == 1);
        } else
            mask = MEMPROT_CONFIGURATION.memory_type_mask;
    }
    if ((mask & MEMPROT_DRAM) != 0) {
        memw();
        unsigned int split = MEMPROT_SPLIT_LOCK;
        memw();
        unsigned int permission = MEMPROT_DRAM_PMS_LOCK;
        previous = *output;
        count = MEMPROT_CONFIGURATION.target_cpu_count;
        *output = previous | (split == 1) | (permission == 1);
        if (!memprot_core_selected_count(count,0))
            return 0xd008;
        memw();
        word = MEMPROT_DRAM_MONITOR0->lock;
        error = esp_mprot_ll_err_to_esp_err(0);
        if (error != 0)
            return error;
        previous = *output;
        count = MEMPROT_CONFIGURATION.target_cpu_count;
        *output = previous | (word == 1);
        if (count >= 2) {
            if (!memprot_core_selected_count(count,1))
                return 0xd008;
            memw();
            word = MEMPROT_DRAM_MONITOR1->lock;
            error = esp_mprot_ll_err_to_esp_err(0);
            if (error != 0)
                return error;
            previous = *output;
            mask = MEMPROT_CONFIGURATION.memory_type_mask;
            *output = previous | (word == 1);
        } else
            mask = MEMPROT_CONFIGURATION.memory_type_mask;
    }
    if ((mask & MEMPROT_RTCFAST) == 0)
        return 0;
    count = MEMPROT_CONFIGURATION.target_cpu_count;
    if (!memprot_core_selected_count(count,0))
        return 0xd008;
    memw();
    word = MEMPROT_RTC_PMS_LOCK0;
    error = esp_mprot_ll_err_to_esp_err(0);
    if (error != 0)
        return error;
    previous = *output;
    count = MEMPROT_CONFIGURATION.target_cpu_count;
    *output = previous | (word == 1);
    if (!memprot_core_selected_count(count,0))
        return 0xd008;
    memw();
    word = MEMPROT_RTC_MONITOR0->lock;
    error = esp_mprot_ll_err_to_esp_err(0);
    if (error != 0)
        return error;
    previous = *output;
    count = MEMPROT_CONFIGURATION.target_cpu_count;
    *output = previous | (word == 1);
    if (count < 2)
        return 0;
    if (!memprot_core_selected_count(count,1))
        return 0xd008;
    memw();
    word = MEMPROT_RTC_PMS_LOCK1;
    error = esp_mprot_ll_err_to_esp_err(0);
    if (error != 0)
        return error;
    previous = *output;
    count = MEMPROT_CONFIGURATION.target_cpu_count;
    *output = previous | (word == 1);
    if (!memprot_core_selected_count(count,1))
        return 0xd008;
    memw();
    word = MEMPROT_RTC_MONITOR1->lock;
    error = esp_mprot_ll_err_to_esp_err(0);
    if (error != 0)
        return error;
    *output = *output | (word == 1);
    return 0;
}

/* 0x42006554. */
int esp_mprot_set_pms_area(unsigned int area,unsigned int permissions,int core)
{
    volatile unsigned int *reg;
    unsigned int shift,mask;
    switch (area) {
    case MEMPROT_AREA_IRAM0: shift=0; goto iram;
    case MEMPROT_AREA_IRAM1: shift=3; goto iram;
    case MEMPROT_AREA_IRAM2: shift=6; goto iram;
    case MEMPROT_AREA_IRAM3: shift=9; goto iram;
    case MEMPROT_AREA_ICACHE0: shift=12; goto iram;
    case MEMPROT_AREA_ICACHE1: shift=15; goto iram;
    case MEMPROT_AREA_DRAM0: shift=0; goto dram;
    case MEMPROT_AREA_DRAM1: shift=2; goto dram;
    case MEMPROT_AREA_DRAM2: shift=4; goto dram;
    case MEMPROT_AREA_DRAM3: shift=6; goto dram;
    case MEMPROT_AREA_RTC_LOW: shift=0; break;
    case MEMPROT_AREA_RTC_HIGH: shift=3; break;
    default: return 0x106;
    }
    if (!memprot_core_selected(core))
        return 0xd008;
    if ((unsigned int)core > 1)
        return esp_mprot_ll_err_to_esp_err(7);
    reg = core == 0 ? &MEMPROT_RTC_REGION0->permissions :
                      &MEMPROT_RTC_REGION1->permissions;
    mask = 7U << shift;
    memw();
    unsigned int word = *reg;
    unsigned int encoded = ((permissions & 1U) << 1) | ((permissions & 2U) != 0);
    memw();
    *reg = word & ~mask;
    memw();
    word = *reg;
    encoded |= permissions & 4U;
    memw();
    *reg = word ^ ((word ^ (encoded << shift)) & mask);
    return esp_mprot_ll_err_to_esp_err(0);
iram:
    reg = &MEMPROT_IRAM_PERMISSIONS;
    mask = 7U;
    goto global_area;
dram:
    reg = &MEMPROT_DRAM_PERMISSIONS;
    mask = 3U;
global_area:
    memw();
    word = *reg;
    word = (word & ~(mask << shift)) | ((permissions & mask) << shift);
    memw();
    *reg = word;
    return 0;
}

/* 0x4200684c. */
int esp_mprot_get_pms_area(unsigned int area,unsigned int *permissions,int core)
{
    if (permissions == NULL)
        return 0x102;
    volatile unsigned int *output = permissions;
    volatile unsigned int *reg;
    unsigned int shift;
    switch (area) {
    case MEMPROT_AREA_IRAM0: shift=0; goto iram;
    case MEMPROT_AREA_IRAM1: shift=3; goto iram;
    case MEMPROT_AREA_IRAM2: shift=6; goto iram;
    case MEMPROT_AREA_IRAM3: shift=9; goto iram;
    case MEMPROT_AREA_ICACHE0: shift=12; goto iram;
    case MEMPROT_AREA_ICACHE1: shift=15; goto iram;
    case MEMPROT_AREA_DRAM0: shift=0; goto dram;
    case MEMPROT_AREA_DRAM1: shift=2; goto dram;
    case MEMPROT_AREA_DRAM2: shift=4; goto dram;
    case MEMPROT_AREA_DRAM3: shift=6; goto dram;
    case MEMPROT_AREA_RTC_LOW: shift=0; break;
    case MEMPROT_AREA_RTC_HIGH: shift=3; break;
    default: return 0xd001;
    }
    if (!memprot_core_selected(core))
        return 0xd008;
    if ((unsigned int)core > 1) {
        int error = esp_mprot_ll_err_to_esp_err(7);
        if (error == 0)
            *output = 0;
        return error;
    }
    reg = core == 0 ? &MEMPROT_RTC_REGION0->permissions :
                      &MEMPROT_RTC_REGION1->permissions;
    if (area == MEMPROT_AREA_RTC_LOW && core == 1)
        shift = 6; /* Core 1 reads the low RTC field at bit 6 in this release. */
    memw();
    unsigned int bits = (*reg >> shift) & 7U;
    int error = esp_mprot_ll_err_to_esp_err(0);
    if (error != 0)
        return error;
    *output = ((bits >> 1) & 1U) | ((bits & 1U) << 1) | (bits & 4U);
    return 0;
iram:
    memw();
    *output = (MEMPROT_IRAM_PERMISSIONS >> shift) & 7U;
    return 0;
dram:
    memw();
    bits = (MEMPROT_DRAM_PERMISSIONS >> shift) & 3U;
    *output = 0;
    if ((bits & 1U) != 0)
        *output = 1;
    if ((bits & 2U) != 0)
        *output = bits;
    return 0;
}

/* 0x42005fbc. */
int esp_mprot_set_split_addr(unsigned int memory_type,unsigned int line_type,
    const void *line_address,int core)
{
    unsigned int address = (uintptr_t)line_address;
    volatile unsigned int *constraint;
    unsigned int table_bias = 0;
    if (memory_type == MEMPROT_IRAM) {
        switch (line_type) {
        case MEMPROT_SPLIT_MAIN:
            constraint = &MEMPROT_SPLIT_REGISTERS->main;
            break;
        case MEMPROT_SPLIT_IRAM0:
            constraint = &MEMPROT_SPLIT_REGISTERS->iram[0];
            break;
        case MEMPROT_SPLIT_IRAM1:
            constraint = &MEMPROT_SPLIT_REGISTERS->iram[1];
            break;
        default: return 0xd002;
        }
        if (address - 0x40378000U >= 0x68000U)
            return esp_mprot_ll_err_to_esp_err(2);
    } else if (memory_type == MEMPROT_DRAM) {
        switch (line_type) {
        case MEMPROT_SPLIT_DRAM0:
            constraint = &MEMPROT_SPLIT_REGISTERS->dram[0];
            break;
        case MEMPROT_SPLIT_DRAM1:
            constraint = &MEMPROT_SPLIT_REGISTERS->dram[1];
            break;
        default: return 0xd002;
        }
        if (address - 0x3fc88000U >= 0x68000U)
            return esp_mprot_ll_err_to_esp_err(2);
        table_bias = 0x6f0000U;
    } else if (memory_type == MEMPROT_RTCFAST) {
        if (line_type != MEMPROT_SPLIT_MAIN)
            return 0xd002;
        if (!memprot_core_selected(core))
            return 0xd008;
        if (address - 0x600fe000U >= 0x2000U)
            return esp_mprot_ll_err_to_esp_err(2);
        if ((address & 3U) != 0)
            return esp_mprot_ll_err_to_esp_err(3);
        if ((unsigned int)core > 1)
            return esp_mprot_ll_err_to_esp_err(7);
        volatile unsigned int *split = core == 0 ?
            &MEMPROT_RTC_REGION0->split_address :
            &MEMPROT_RTC_REGION1->split_address;
        memw();
        unsigned int word = *split;
        memw();
        *split = word & ~0x7ffU;
        memw();
        word = *split;
        memw();
        *split = word ^ (((address >> 2) & (word ^ 0x7ffU)) & 0x7ffU);
        return esp_mprot_ll_err_to_esp_err(0);
    } else
        return 0xd001;
    if ((address & 0xffU) != 0)
        return esp_mprot_ll_err_to_esp_err(3);
    *constraint = split_encoding(address, table_bias);
    return esp_mprot_ll_err_to_esp_err(0);
}
