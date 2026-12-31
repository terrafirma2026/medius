/* Append a summary of running tasks to the retained watchdog report. */
#include <stdint.h>
extern void panic_append_unfed_task(void *, const char *);
extern void esp_task_wdt_print_triggered_tasks(void (*)(void *, const char *), void *, void *);
extern void *xTaskGetCurrentTaskHandleForCore(unsigned);
extern const char *pcTaskGetName(void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcb3174)
#define TEXT ((volatile char *)0x50000048)

static unsigned append_running(unsigned at, const char *s)
{
    if (s)
        while (*s && at < 95)
            TEXT[at++] = *s++;
    TEXT[at] = 0;
    return at;
}

/* 0x42009ea0. Leave room for a terminator in the 96-byte RTC field. */
void esp_task_wdt_isr_user_handler(void)
{
    struct { uint32_t cursor; volatile uint32_t cookie; } state;
    state.cookie = GUARD;
    for (unsigned i = 0; i < 96; ++i)
        TEXT[i] = 0;
    *(volatile uint32_t *)0x50000040 = 0x54574454;
    state.cursor = 0;
    esp_task_wdt_print_triggered_tasks(panic_append_unfed_task, &state.cursor, 0);
    unsigned at = (uint16_t)state.cursor;
    for (unsigned cpu = 0; cpu < 2; ++cpu) {
        const char *name = pcTaskGetName(xTaskGetCurrentTaskHandleForCore(cpu));
        if (name && name[0] == 'I' && name[1] == 'D' && name[2] == 'L' && name[3] == 'E')
            continue;
        at = append_running(at, " run");
        if (at < 95) {
            TEXT[at++] = '0' + cpu;
            TEXT[at] = 0;
        }
        at = append_running(at, "=");
        at = append_running(at, name);
    }
    if (state.cookie != GUARD)
        __stack_chk_fail();
}
