/* Standalone Linux test. All mapped addresses are private to this process. */
#define _GNU_SOURCE
#include <assert.h>
#include <stdio.h>
#include <sys/mman.h>
#include <unistd.h>
#include "../firmware/device/src/hid/report_state.c"

static void map_record(uintptr_t address)
{
    size_t size = (size_t)sysconf(_SC_PAGESIZE);
    void *base = (void *)(address - address % size);
    void *page = mmap(base, size, PROT_READ | PROT_WRITE, MAP_PRIVATE |
                      MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0);
    assert(page == base);
}

int main(void)
{
    map_record(0x3fcd01f0);
    map_record(0x3fccace5);
    _Atomic uint32_t *flag = (_Atomic uint32_t *)0x3fcd01f0;
    atomic_init(flag, 0);
    assert(report_flag_is_set() == 0);
    for (unsigned i = 0; i < 32; ++i) {
        atomic_store_explicit(flag, UINT32_C(1) << i, memory_order_release);
        assert(report_flag_is_set() == 1);
        assert(atomic_load(flag) == (UINT32_C(1) << i));
    }
    atomic_store(flag, UINT32_MAX);
    assert(report_flag_is_set() == 1);
    atomic_store(flag, 0);
    assert(report_flag_is_set() == 0);

    uint16_t *first = (uint16_t *)0x3fccacf4;
    uint16_t *second = (uint16_t *)0x3fccacf2;
    uint8_t *kind = (uint8_t *)0x3fccacf6;
    uint8_t *pending = (uint8_t *)0x3fccace5;
    /* Sweep each 16-bit input across the thresholds of the other input.
     * A zero result leaves the stored kind and pending byte untouched. */
    for (unsigned i = 0; i <= UINT16_MAX; ++i) {
        for (unsigned j = 0; j < 4; ++j) {
            *first = j < 2 ? i : 29 + j;
            *second = j < 2 ? 2 + j : i;
            *kind = 0x5a;
            *pending = 0xa5;
            uint8_t expected = *first >= 32 ? 2 : (*second >= 3);
            update_keyboard_kind();
            assert(*kind == (expected ? expected : 0x5a));
            assert(*pending == (expected ? 1 : 0xa5));
        }
    }
    puts("PASS atomic flag and 262144 keyboard classification cases");
    return 0;
}
