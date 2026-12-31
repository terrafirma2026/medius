/* Standalone Linux test of the recovered C using private anonymous memory
 * for the ESP32 data and retained records. No emulator or chip is required. */
#define _GNU_SOURCE
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>

#include "../firmware/host/src/streaming/host_records.c"
#include "../firmware/host/src/matched/helpers/host_record_crc32.c"
#include "../firmware/device/src/startup/fault_record.c"
#include "../firmware/device/src/matched/helpers/fault_kind_description.c"
#include "../firmware/device/src/hid/report_fields.c"
#include "../firmware/device/src/controller/fields.c"

static void model_page(uintptr_t target)
{
    size_t len = (size_t)sysconf(_SC_PAGESIZE);
    void *page = (void *)(target - target % len);
    void *result = mmap(page, len, PROT_READ | PROT_WRITE,
                        MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0);
    assert(result == page);
}

static void host_records(void)
{
    assert(host_record_crc32(NULL, 0) == 0);
    assert(host_record_crc32((const uint8_t *)"123456789", 9) == 0xcbf43926u);
    model_page(0x3fcc0a84);
    model_page(0x3fcc2ad0);
    model_page(0x3fcb4958);
    uint8_t *row = (uint8_t *)0x3fcc2ad0;
    assert(host_first_active_flag() == 0);
    for (unsigned i = 0; i < 7; ++i, row += 168) {
        row[1] = 9;
        assert(host_first_active_flag() == 9);
        row[64] = 6;
        assert(host_first_active_flag() == 6);
        row[1] = row[64] = 0;
    }
    *(volatile uint32_t *)0x3fcc0a84 = 1;
    assert(host_first_active_flag() == 1);
    for (unsigned i = 0; i <= 255; ++i) {
        for (unsigned detail = 0; detail <= 255; ++detail) {
            host_write_status_pair(i, detail);
            assert(*(volatile uint16_t *)0x3fcb4958 == (i ? ((detail << 8) | i) : 0));
        }
    }
}

static void fault_records(void)
{
    model_page(0x50000000);
    model_page(0x3c052160);
    memcpy((void *)0x3c052160, " unfed=", 8);
    memcpy((void *)0x3c052168, ",", 2);
    char *text = (char *)0x50000048;
    uint32_t pos = 0;
    for (int i = 0; i < 6; ++i)
        fault_collect_task_name(&pos, i == 2 ? "a" : "b");
    assert(!strcmp(text, " unfed=a,b") && pos == ((6u << 16) | 10));
    assert(fault_append_text(94, "xyz") == 95 && text[94] == 'x' && !text[95]);
    assert(fault_append_text(0, NULL) == 0 && !text[0]);
    const uint32_t pointers[] = {0x3c052170,0x3c05216a,0x3c052170,0x3c052172,
                                 0x3c05217b,0x3c052181,0x3c052170};
    for (unsigned i = 0; i < 7; ++i)
        assert((uintptr_t)fault_kind_description(i) == pointers[i]);
    volatile uint32_t *words = (volatile uint32_t *)0x50000000;
    const uint32_t weights[] = {0,0,1,3,5,1,7,1,11,17,18,19,20,21,22,13};
    uint32_t expected = 0;
    for (unsigned i = 0; i < 16; ++i) {
        words[i] = 0xf0123456u * i;
        expected += words[i] * weights[i];
        assert(fault_record_sum() == expected);
    }
}

const uint8_t hid_interfaces[6] = {4, 5, 6, 7, 8, 9};

static void reports(void)
{
    for (unsigned i = 0; i < 6; ++i) {
        assert(hid_pack_interface_event(i, 0x123406, 7) ==
               (0x92340607u | ((i + 4) << 16)));
        assert(hid_pack_interface_event(i, 0xff000000u, 0x1234) ==
               (0x80000034u | ((i + 4) << 16)));
        assert(hid_pack_interface_event(i, UINT32_MAX, UINT32_MAX) == UINT32_MAX);
    }
    assert(hid_pack_interface_event(6, 1, 2) == 0);
    assert(hid_pack_interface_event(UINT32_MAX, 1, 2) == 0);
    uint8_t report[] = {0x81,1,0,0};
    uint16_t state[19] = {0};
    for (unsigned len = 0; len <= 4; ++len) {
        for (unsigned type = 0; type <= 255; ++type) {
            state[18] = 0xffff;
            report[3] = type;
            assert(controller_update_report_flag((uint8_t *)state, report, len) == 1);
            assert(state[18] == (len == 4 && type != 3 ? 0xf7ff : 0xffff));
        }
    }
    uint8_t record[160] = {0};
    uint32_t pos = 32;
    for (unsigned i = 0; i < 40; ++i) {
        pos = append_tagged_word(record, pos, i, 0xabcd);
        assert(record[pos-3] == i && record[pos-2] == 0xcd && record[pos-1] == 0xab);
    }
    assert(record[30] == 40 && append_tagged_word(record, pos, 1, 2) == pos);
    assert(!record[pos] && !record[pos+1] && !record[pos+2]);
}

/* Compare each byte against the offsets loaded by the original routines.
 * Exercise padding as well so an off-by-one scan fails this test. */
static void controller_state(void)
{
    controller_fields state = {0};
    uint8_t *raw = (uint8_t *)&state;
    for (size_t i = 0; i < sizeof state; ++i) {
        raw[i] = 0x80;
        int pending = (i >= 0x10 && i < 0x40) || i == 0x114 ||
                      (i >= 0x298 && i < 0x2a8) ||
                      (i >= 0x39e && i < 0x3a0) || i == 0x4ae;
        int selected = (i >= 0x288 && i < 0x28c) ||
                       (i >= 0x2c0 && i < 0x2d0) ||
                       (i >= 0x308 && i < 0x392);
        assert(controller_has_pending(&state) == pending);
        assert(controller_has_selection(&state) == selected);
        raw[i] = 0;
    }
    for (unsigned end = 0; end <= UINT8_MAX; ++end) {
        state.end = end;
        for (unsigned pos = 0; pos <= UINT8_MAX; ++pos) {
            state.position = pos;
            assert(controller_has_pending(&state) == (pos < end));
        }
    }
}

int main(void)
{
    host_records();
    fault_records();
    reports();
    controller_state();
    puts("PASS host records, fault records, report fields and controller state");
    return 0;
}
