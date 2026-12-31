#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

extern const uint8_t *esp_app_get_description(void);
extern uint32_t panic_record_checksum(void);
static const char *fault_kind_description(unsigned kind)
{
    switch (kind) {
    case 1: return "debug";
    case 3: return "task-wdt";
    case 4: return "abort";
    case 5: return "fault";
    default: return "?";
    }
}

/* 0x4200a164. Consume a valid RTC record once. A short destination
 * truncates the report but still consumes the saved watchdog text. */
int format_saved_fault(char *out, size_t capacity)
{
    const uint8_t *app = esp_app_get_description();
    uint32_t *build = (uint32_t *)0x3fcb39e8;
    if (app)
        memcpy(build, app + 144, 4);
    if (!out || !capacity)
        return 0;
    volatile unsigned *record = (volatile unsigned *)0x50000000;
    if (record[0] != 0xc0debeefu)
        return 0;
    uint32_t expected = record[1];
    if (expected != panic_record_checksum() || record[15] >= 7)
        return 0;
    record[0] = 0;
    unsigned kind = record[3];
    int previous = record[2] != *build && record[2];
    const char *warning = previous ? " (PREVIOUS IMAGE: addresses are not this one's)" : "";
    int has_text = record[17] == 0x54574456;
    const char *short_note = record[2] != *build && record[2] ? " (prev image)" : "";
    volatile char *text = (volatile char *)(record + 18);
    if (kind == 2) {
        int n = snprintf(out, capacity, "PANIC was: int watchdog, core=%u pc=0x%08x%s",
                         record[4], record[5], short_note);
        if (has_text && n > 0 && (size_t)n < capacity)
            snprintf(out + n, capacity - n, ",%.*s", 96, (const char *)text);
    } else if (has_text) {
        snprintf(out, capacity, "PANIC was: task watchdog, core=%u%s,%.*s",
                 record[4], short_note, 96, (const char *)text);
    } else {
        const char *label = fault_kind_description(kind);
        int n;
        if ((kind == 1 || kind == 4 || kind == 5) && record[8] < 64) {
            n = snprintf(out, capacity,
                         "PANIC was: %s core=%u pc=0x%08x a0=0x%08x vaddr=0x%08x cause=%u%s",
                         label, record[4], record[5], record[6], record[7], record[8], warning);
        } else {
            n = snprintf(out, capacity, "PANIC was: %s core=%u pc=0x%08x%s%s",
                         label, record[4], record[5],
                         record[8] > 63 ? " (no exception frame: watchdog or abort)" : "", warning);
        }
        for (unsigned i = 0; i < record[15] && n > 0 && (size_t)n < capacity; ++i)
            n += snprintf(out + n, capacity - n, " <-0x%08x", record[9 + i]);
    }
    for (unsigned i = 0; i < 96; ++i)
        text[i] = 0;
    record[17] = 0;
    return 1;
}
