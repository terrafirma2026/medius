/* ESP32-S3 memory protection. Based on the v3.4.7 platform routines.
 * The split line tables are in the v3.6.2 application data image. */
#include "legacy/include/recovered.h"

#define MEMPROT_CONFIGURATION (*(volatile BootMemoryProtectionConfiguration *)0x3fcb7220U)

/* 0x4200621c. Match the configured list before testing the hardware CPU id. */
int esp_mprot_cpuid_valid(int core)
{
    const int *targets = (const int *)0x3fcb7230U;
    unsigned int count = MEMPROT_CONFIGURATION.target_cpu_count;
    for (unsigned int i = 0; i < count; ++i)
        if (targets[i] == core)
            return 0;
    return 0xd008;
}

static bool memprot_core_selected(int core)
{
    return esp_mprot_cpuid_valid(core) == 0;
}

/* 0x42006368. The IRAM and DRAM locks are shared between CPUs. */
int esp_mprot_get_pms_lock(unsigned int type, unsigned char *locked, int core)
{
    if (locked == NULL)
        return 0x102;
    if (type == MEMPROT_IRAM)
        *locked = MEMPROT_IRAM_PMS_LOCK == 1;
    else if (type == MEMPROT_DRAM)
        *locked = MEMPROT_DRAM_PMS_LOCK == 1;
    else if (type == MEMPROT_RTCFAST) {
        if (!memprot_core_selected(core))
            return 0xd008;
        if ((unsigned int)core > 1)
            return esp_mprot_ll_err_to_esp_err(7);
        *locked = (core == 0 ? MEMPROT_RTC_PMS_LOCK0 : MEMPROT_RTC_PMS_LOCK1) == 1;
        return esp_mprot_ll_err_to_esp_err(0);
    } else
        return 0xd001;
    return 0;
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
    const unsigned int *defaults = (const unsigned int *)0x3c056a18U;
    const unsigned int *limits = (const unsigned int *)0x3c056a34U;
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

/* 0x42005fbc. Pack the split address and bank categories. */
void memprot_ll_prepare_iram0_split_line_regval(unsigned int address, unsigned int *result)
{
    *result = split_encoding(address, 0);
}

/* 0x42006094. Validate the range before checking alignment. */
int memprot_ll_set_iram0_split_line(unsigned int address, volatile unsigned int *constraint)
{
    if (address - 0x40378000U >= 0x68000U)
        return 2;
    if (address & 0xffU)
        return 3;
    unsigned int value;
    memprot_ll_prepare_iram0_split_line_regval(address, &value);
    *constraint = value;
    return 0;
}

/* 0x420060e8. Pack the split address and bank categories. */
void memprot_ll_prepare_dram0_split_line_regval(unsigned int address, unsigned int *result)
{
    *result = split_encoding(address, 0x6f0000U);
}

/* 0x420061c8. Validate the range before checking alignment. */
int memprot_ll_set_dram0_split_line(unsigned int address, volatile unsigned int *constraint)
{
    if (address - 0x3fc88000U >= 0x68000U)
        return 2;
    if (address & 0xffU)
        return 3;
    unsigned int value;
    memprot_ll_prepare_dram0_split_line_regval(address, &value);
    *constraint = value;
    return 0;
}

/* 0x42006308. */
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

/* 0x42006800. */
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

/* 0x42006870. */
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

/* 0x420068fc. */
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

/* 0x42006980. */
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

/* 0x420069f0. */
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

/* 0x42006af8. */
int esp_mprot_is_conf_locked_any(unsigned char *locked)
{
    if (locked == NULL)
        return 0x102;
    volatile unsigned char *output = locked;
    unsigned char value = 0;
    for (unsigned type = MEMPROT_IRAM; type <= MEMPROT_RTCFAST; type <<= 1) {
        if (!(MEMPROT_CONFIGURATION.memory_type_mask & type))
            continue;
        if (type != MEMPROT_RTCFAST) {
            unsigned int split = MEMPROT_SPLIT_LOCK;
            unsigned int pms = type == MEMPROT_IRAM ? MEMPROT_IRAM_PMS_LOCK : MEMPROT_DRAM_PMS_LOCK;
            *output |= (split == 1) | (pms == 1);
        }
        for (int core = 0; core < 2; ++core) {
            if (core == 1 && MEMPROT_CONFIGURATION.target_cpu_count < 2)
                break;
            if (type == MEMPROT_RTCFAST) {
                int error = esp_mprot_get_pms_lock(type, &value, core);
                if (error)
                    return error;
                *output |= value;
            }
            int error = esp_mprot_get_monitor_lock(type, &value, core);
            if (error)
                return error;
            *output |= value;
        }
    }
    return 0;
}

/* 0x420063ec. */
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

/* 0x42006650. */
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
    bits = ((bits >> 1) & 1U) | ((bits & 1U) << 1) | (bits & 4U);
    goto publish;
iram:
    bits = (MEMPROT_IRAM_PERMISSIONS >> shift) & 7U;
    goto publish;
dram:
    bits = (MEMPROT_DRAM_PERMISSIONS >> shift) & 3U;
publish:
    *output = bits & 3U;
    if (bits & 4U)
        *output |= 4U;
    return 0;
}

/* 0x42006240. */
int esp_mprot_set_split_addr(unsigned int memory_type,unsigned int line_type,
    const void *line_address,int core)
{
    unsigned int address = (uintptr_t)line_address;
    volatile unsigned int *constraint;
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
        return esp_mprot_ll_err_to_esp_err(memprot_ll_set_iram0_split_line(address, constraint));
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
        return esp_mprot_ll_err_to_esp_err(memprot_ll_set_dram0_split_line(address, constraint));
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
}
