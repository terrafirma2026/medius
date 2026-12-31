/* ESP32-S3 memory protection. The saved configuration also lists the CPUs
 * initialized during startup. All register accesses use 32-bit transactions. */
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

enum { IRAM = 1, DRAM = 2, RTC = 4, ACCESS_IRQ = 25 };
typedef struct {
    bool panic, lock;
    uint32_t boundary, mask, count;
    int cpu[2];
} Protection;
_Static_assert(sizeof(Protection) == 24, "SDK protection configuration");
#define ACTIVE ((Protection *)0x3fca5c00)
#define REG(address) (*(volatile uint32_t *)(uintptr_t)(address))
#define TRY(expression) do { int error = (expression); if (error) return error; } while (0)

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void software_reset(void);
extern int ets_printf(const char *, ...);
extern void esp_intr_disable_source(int);
extern void esp_intr_enable_source(int);
extern void intr_matrix_set(int, int, int);
extern int esp_mprot_ll_err_to_esp_err(int);
extern int esp_mprot_set_monitor_en(unsigned, bool, int);
extern int esp_mprot_get_monitor_en(unsigned, bool *, int);
extern int esp_mprot_set_split_addr(unsigned, unsigned, uint32_t, int);
extern int esp_mprot_get_pms_area(unsigned, unsigned *, int);
extern int esp_mprot_set_pms_area(unsigned, unsigned, int);
extern int esp_mprot_monitor_clear_intr(unsigned, int);
extern int esp_mprot_set_monitor_lock(unsigned, int);
extern int esp_mprot_get_monitor_lock(unsigned, bool *, int);
extern int esp_mprot_set_pms_lock(unsigned, int);

static bool debugger_present(void)
{
    /* Xtensa debug status is in the external register file. */
    unsigned status;
    __asm__ volatile ("rer %0, %1" : "=a"(status) : "a"(0x10200c) : "memory");
    return status & 1;
}

static int route_fault(unsigned type, int cpu)
{
    esp_intr_disable_source(ACCESS_IRQ);
    int source = type == IRAM ? 85 : type == DRAM ? 86 : 87;
    int status = (unsigned)cpu < 2 ? 0 : type == IRAM ? -1 : 7;
    TRY(esp_mprot_ll_err_to_esp_err(status));
    intr_matrix_set(cpu, status ? 99 : source + 4 * cpu, ACCESS_IRQ);
    esp_intr_enable_source(ACCESS_IRQ);
    return 0;
}

/* Each 64 KiB bank takes two category bits. Banks below the split
 * encode 0, the containing bank 2 and the banks above it 3. */
static unsigned encode_boundary(uint32_t address, uint32_t base)
{
    unsigned word = ((address >> 8) & 255) << 14;
    for (unsigned i = 0; i < 7; i++) {
        uint32_t start = base + (i << 16);
        unsigned category = address < start ? 3 : address < start + 65536 ? 2 : 0;
        word |= category << (2 * i);
    }
    return word;
}

static const uintptr_t diagnostic[] = {
    0x3c0414ac, 0x3c04150c, 0x3c04156c, 0x3c0415cc, 0x3c04162c,
    0x3c04168c, 0x3c0416e8, 0x3c041744, 0x3c0417a0, 0x3c0417fc,
    0x3c041858, 0x3c0418b4, 0x3c041910, 0x3c04196c, 0x3c0419c8,
    0x3c041a24, 0x3c041a88, 0x3c041aec, 0x3c041b58, 0x3c041bbc,
    0x3c041c20
};

static __attribute__((noreturn)) void failed(unsigned reason, unsigned expected, unsigned seen)
{
    ets_printf((const char *)diagnostic[reason], expected, seen);
    abort();
}

static int check_sram(const Protection *settings, uint32_t split)
{
    /* Both SRAM views share the same physical split. */
    unsigned expected = encode_boundary(split, 0x40370000);
    for (unsigned i = 0; i < 5; i++) {
        uintptr_t reg = 0x600c10c4 + i * 4;
        if (i == 3)
            expected = encode_boundary(split - 0x6f0000, 0x3fc80000);
        if (REG(reg) != expected)
            failed(i, expected, REG(reg));
    }
    static const uint8_t rights[8] = {5, 5, 5, 0, 1, 3, 3, 3};
    for (unsigned i = 0; i < 8; i++) {
        unsigned actual;
        TRY(esp_mprot_get_pms_area(1u << i, &actual, -1));
        if (actual != rights[i])
            failed(5 + i, rights[i], actual);
    }
    for (unsigned type = IRAM; type <= DRAM; type <<= 1) {
        if (!(settings->mask & type))
            continue;
        for (unsigned i = 0; i < settings->count; i++) {
            bool enabled;
            TRY(esp_mprot_get_monitor_en(type, &enabled, settings->cpu[i]));
            if (!enabled)
                failed(type == IRAM ? 13 : 14, settings->cpu[i], 0);
        }
    }
    if (settings->lock) {
        for (unsigned type = IRAM; type <= DRAM; type <<= 1) {
            if (!(settings->mask & type))
                continue;
            unsigned reason = type == IRAM ? 15 : 18;
            if (REG(0x600c10c0) != 1)
                failed(reason, 0, 0);
            if (REG(type == IRAM ? 0x600c10d8 : 0x600c10fc) != 1)
                failed(reason + 1, 0, 0);
            for (unsigned i = 0; i < settings->count; i++) {
                bool locked;
                TRY(esp_mprot_get_monitor_lock(type, &locked, settings->cpu[i]));
                if (!locked)
                    failed(reason + 2, settings->cpu[i], 0);
            }
        }
    }
    return 0;
}

static int configure(const Protection *cfg)
{
    if (debugger_present()) {
        for (unsigned repeat = 0; repeat < 3; repeat++)
            if (!debugger_present()) {
                software_reset();
                __builtin_trap();
            }
        return 0;
    }
    if (!cfg) return 0x102;
    if (!cfg->mask) return 0x101;
    if (cfg->count - 1 >= 2) return 0xd008;
    for (unsigned i = 0; i < cfg->count; i++) {
        if (!ACTIVE->count || (cfg->cpu[i] != ACTIVE->cpu[0] &&
            (ACTIVE->count == 1 || cfg->cpu[i] != ACTIVE->cpu[1])))
            return 0xd008;
    }
    uint32_t mask = cfg->mask;
    for (unsigned type = IRAM; type <= RTC; type <<= 1)
        if (mask & type)
            for (unsigned i = 0; i < cfg->count; i++)
                TRY(esp_mprot_set_monitor_en(type, false, cfg->cpu[i]));
    if (cfg->panic)
        for (unsigned type = IRAM; type <= RTC; type <<= 1)
            if (mask & type)
                for (unsigned i = 0; i < cfg->count; i++)
                    TRY(route_fault(type, cfg->cpu[i]));

    uint32_t split = cfg->boundary ? cfg->boundary : 0x40395b00;
    if (mask & (IRAM | DRAM)) {
        TRY(esp_mprot_set_split_addr(IRAM, 4, split, -1));
        TRY(esp_mprot_set_split_addr(IRAM, 2, split, -1));
        TRY(esp_mprot_set_split_addr(IRAM, 1, split, -1));
        TRY(esp_mprot_set_split_addr(DRAM, 8, split - 0x6f0000, -1));
        TRY(esp_mprot_set_split_addr(DRAM, 16, split - 0x6f0000, -1));
    }
    if (mask & IRAM) {
        /* Configure both cache sections, then the four instruction regions. */
        REG(0x600c10e0) &= ~(7u << 12);
        REG(0x600c10e0) = (REG(0x600c10e0) & ~(7u << 15)) | (5u << 15);
        for (unsigned bit = 0; bit < 9; bit += 3)
            REG(0x600c10e0) = (REG(0x600c10e0) & ~(7u << bit)) | (5u << bit);
        REG(0x600c10e0) &= ~(7u << 9);
    }
    if (mask & DRAM) {
        REG(0x600c1100) = (REG(0x600c1100) & ~3u) | 1;
        REG(0x600c1100) |= 12;
        REG(0x600c1100) |= 48;
        REG(0x600c1100) |= 192;
    }
    if (mask & RTC) {
        for (unsigned i = 0; i < cfg->count; i++) {
            TRY(esp_mprot_set_split_addr(RTC, 1, 0x600fe000, cfg->cpu[i]));
            TRY(esp_mprot_set_pms_area(0x100, 5, cfg->cpu[i]));
            TRY(esp_mprot_set_pms_area(0x200, 3, cfg->cpu[i]));
        }
    }
    for (unsigned type = IRAM; type <= RTC; type <<= 1) {
        if (!(mask & type)) continue;
        for (unsigned i = 0; i < cfg->count; i++) {
            TRY(esp_mprot_monitor_clear_intr(type, cfg->cpu[i]));
            TRY(esp_mprot_set_monitor_en(type, true, cfg->cpu[i]));
        }
    }
    if (cfg->lock) {
        for (unsigned type = IRAM; type <= RTC; type <<= 1) {
            if (!(mask & type)) continue;
            if (type != RTC) {
                REG(0x600c10c0) = 1;
                REG(type == IRAM ? 0x600c10d8 : 0x600c10fc) = 1;
            }
            for (unsigned i = 0; i < cfg->count; i++) {
                if (type == RTC)
                    TRY(esp_mprot_set_pms_lock(type, cfg->cpu[i]));
                TRY(esp_mprot_set_monitor_lock(type, cfg->cpu[i]));
            }
        }
    }
    if (mask & (IRAM | DRAM))
        TRY(check_sram(cfg, split));
    memcpy(ACTIVE, cfg, sizeof(*cfg));
    return 0;
}

/* 0x420071f0. Install and validate SRAM and RTC access regions. */
int esp_mprot_set_prot(const Protection *settings)
{
    volatile uint32_t saved = REG(0x3fcb3174);
    int status = configure(settings);
    if (saved != REG(0x3fcb3174))
        __stack_chk_fail();
    return status;
}
