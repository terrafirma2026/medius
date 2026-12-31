#define _GNU_SOURCE
#include <assert.h>
#include <sys/mman.h>
#include "../firmware/host/src/startup/firmware_label.c"
#include "../firmware/host/src/startup/retained_panic.c"
#include "../firmware/host/src/streaming/motion_seed.c"
#include "../firmware/device/src/gamepad/motion_reset.c"

static struct firmware_description_prefix app;
static int fetches;

const struct firmware_description_prefix *esp_app_get_description(void)
{
    ++fetches;
    return &app;
}

static void *page(uintptr_t base)
{
    void *p = mmap((void *)base, 4096, PROT_READ | PROT_WRITE,
                   MAP_FIXED_NOREPLACE | MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    assert(p == (void *)base);
    return p;
}

static void label(void)
{
    char *cache = (char *)page(0x3fcd5000) + 0xc10;
    memset(cache - 1, 0x55, 34);
    memcpy(app.version, "abcdefghijklmnop", 16);
    memcpy(app.elf_id, "\x00\x0a\xab\xff", 4);
    cache[0] = 0;
    assert(get_firmware_label() == cache);
    assert(!strcmp(cache, "abcdefghijklmno+000aabff"));
    app.version[0] = 0;
    assert(!strcmp(get_firmware_label(), "abcdefghijklmno+000aabff") && fetches == 1);
    cache[0] = 0;
    assert(!strcmp(get_firmware_label(), "+000aabff") && fetches == 2);
    assert(cache[-1] == 0x55 && cache[32] == 0x55);
}

static void diagnostics(void)
{
    uint32_t *words = page(0x50000000);
    const unsigned weights[] = {1, 3, 5, 1, 7, 1, 11, 17, 18, 19, 20, 21, 22, 13};
    uint32_t x = 9;
    for (int i = 0; i < 4096; ++i) {
        uint64_t sum = 0;
        for (int j = 0; j < 18; ++j)
            words[j] = x = 1664525u * x + 1013904223u;
        for (int j = 0; j < 14; ++j)
            sum += (uint64_t)words[j+2] * weights[j];
        assert(panic_record_checksum() == (uint32_t)sum);
    }
    char large[129];
    memset(large, 'X', 128);
    large[128] = 0;
    const char *inputs[] = {NULL, "", "main", large};
    for (unsigned n = 0; n <= 65535; ++n) {
        unsigned start = n < 12 ? 0 : n % 96;
        unsigned stop = n < 12 ? 95 : start;
        for (unsigned len = start; len <= stop; ++len) {
            const char *name = inputs[(n + len / 3) % 4];
            unsigned char expected[172];
            memset(expected, 0xa5, sizeof expected);
            memset(words, 0xa5, sizeof expected);
            unsigned end = len;
            if ((n + 1) % 3 == 0) {
                char piece[160];
                int count = snprintf(piece, sizeof piece, "%s%s",
                                     n == 2 ? " unfed=" : ",", name ? name : "");
                unsigned copied = (unsigned)count < 95-len ? (unsigned)count : 95-len;
                memcpy(expected + 72 + len, piece, copied);
                end += copied;
                expected[72 + end] = 0;
            }
            uint32_t cursor = (n << 16) + len;
            panic_append_unfed_task(&cursor, name);
            assert(cursor == ((uint32_t)(uint16_t)(n+1) << 16) + end);
            assert(!memcmp(expected, words, sizeof expected));
        }
    }
}

static void motion(void)
{
    uint8_t *config = page(0x3fc00000);
    struct motion_processing_prefix state;
    unsigned char expected[sizeof state];
    assert(motion_seed_processing(NULL, 0, 1, 2) == -1);
    assert(motion_core_seed(NULL, 0, 1, 2) == -1);
    for (unsigned n = 0; n <= 65535; ++n) {
        for (int mode = 0; mode < 6; ++mode) {
            memset(&state, 0xa7, sizeof state);
            state.configuration = mode == 0 ? 0 : 0x3fc00000;
            state.collected_samples = mode == 1 ? n : 256;
            state.core.configuration = mode == 2 ? 0 : 0x3fc00000;
            state.core.phase = mode == 3 ? n : 1;
            state.core.samples = mode == 4 ? n : 256;
            uint16_t limit = n;
            memcpy(config + 60, &limit, 2);
            memcpy(expected, &state, sizeof expected);
            uint32_t seeds[2] = {n * 0x10001u, ~(n * 0x10001u)};
            int rc = motion_seed_processing(&state, 0xabcdef00, seeds[0], seeds[1]);
            if (mode == 0 || mode == 2) {
                assert(rc == -1);
            } else if ((mode == 3 && n != 1) || ((mode == 1 || mode == 4) && n != 256)) {
                assert(rc == -5);
            } else {
                assert(rc == 0);
                unsigned char *core = expected + 8;
                uint32_t phase = 2;
                memcpy(core + 4, &phase, 4);
                memset(core + 168, 0, 8);
                memcpy(core + 188, &limit, 2);
                memcpy(core + 190, &limit, 2);
                memcpy(core + 1328, seeds, 8);
                memset(core + 1336, 0, 8);
            }
            assert(!memcmp(expected, &state, sizeof state));
        }
    }
    struct { uint32_t before; struct motion_history_prefix history; uint32_t after; } record;
    for (int n = 0; n <= 255; n++) {
        memset(&record, n, sizeof record);
        memcpy(expected, &record, sizeof record);
        memset(expected + 4 + 4, 0, 16);
        memset(expected + 4 + 40, 0, 160);
        motion_reset_riding(&record.history);
        assert(!memcmp(expected, &record, sizeof record));
    }
}

int main(void)
{
    motion();
    diagnostics();
    label();
    puts("Motion, retained diagnostics and firmware labels passed");
}
