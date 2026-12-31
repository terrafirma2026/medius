#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

extern unsigned esp_log_timestamp(void);
extern void sub_420383c0(const char *, int);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int sub_4203b84c(void);
extern void sub_4204ce04(unsigned);

/* 0x4203845c. Reserve the final byte for the string terminator. */
void device_format_log(int level, const char *tag, const char *message)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    struct { char text[160]; volatile uint32_t cookie; } line;
    line.cookie = *guard;
    int size = snprintf(line.text, sizeof(line.text), (const char *)0x3c053330,
                        level, esp_log_timestamp(), tag, message);
    sub_420383c0(line.text, size < 159 ? size : 159);
    if (line.cookie != *guard) __stack_chk_fail();
}

/* 0x420384b8. Remove all matching registrations in one critical section. */
void device_unregister_listener(uint32_t id)
{
    void *lock = (void *)0x3fcb8568;
    uint32_t *slots = (uint32_t *)0x3fcd3c0c;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    for (unsigned i = 0; i < 4; ++i)
        if (slots[i] == id) slots[i] = 0;
    vPortExitCritical(lock);
}

/* 0x4204d334. Bound work under the mutex to 32 iterations. */
void device_drain_pending(void)
{
    void **lock = (void **)0x3fcc8794;
    xQueueSemaphoreTake(*lock, UINT32_MAX);
    for (unsigned i = 0; i < 32 && sub_4203b84c(); ++i)
        sub_4204ce04(1);
    xQueueGenericSend(*lock, NULL, 0, 0);
}

extern int sub_4203acc0(const uint8_t *);
extern void sub_4203f04c(const uint8_t *, unsigned, uintptr_t, unsigned, uintptr_t);
extern void sub_4203f530(void);
extern void sub_4203a250(void);
extern void sub_4204389c(unsigned, uintptr_t, unsigned, unsigned);
extern void sub_4203b2a8(void);
extern void status_signal_change(void);

/* 0x4203f11c. Forward the three setup policies that need a transaction.
 * Policy one only increments the local counter. */
void device_route_setup(const uint8_t *setup, uintptr_t data, uintptr_t token)
{
    int policy = sub_4203acc0(setup);
    if (policy == 0 || policy == 10 || policy == 11)
        sub_4203f04c(setup, policy, data, 0, token);
    else if (policy == 1)
        ++*(volatile uint32_t *)0x3fcc9088;
}

/* 0x4204032c. Invalidate the endpoint lists but retain their backing arrays. */
void device_reset_endpoint_cache(void)
{
    sub_4203f530();
    sub_4203a250();
    uint8_t *record = (uint8_t *)0x3fcd0040;
    *(uint32_t *)(record + 120) = 0;
    *(uint32_t *)(record + 148) = 0;
    *(uint32_t *)(record + 152) = 0;
    *(uint16_t *)(record + 156) = 0;
    record[158] = 0;
    *(uint8_t *)0x3fcd01ea = 0;
    *(uint8_t *)0x3fccff3b = 0;
    *(uint8_t *)0x3fccff38 = 0;
    memset((void *)0x3fccff3c, 0, 3);
}

/* 0x42043a94. Deliver only once even if the ID appears more than once. */
void device_notify_registered_id(void *context, uint8_t id, uintptr_t value)
{
    (void)context;
    int count = *(int *)0x3fcd0ba0;
    const uint8_t *ids = (const uint8_t *)0x3fcd0bb0;
    for (int i = 0; i < count && i < 6; ++i) {
        if (ids[i] != id) continue;
        sub_4204389c(id, value, 3, 5);
        return;
    }
}

/* 0x4204996c. Publish the cleared option state before waking readers. */
void device_clear_option_state(void)
{
    *(volatile uint8_t *)0x3fccf500 = 0;
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    *(volatile uint32_t *)0x3fcc92b4 = 0;
    *(volatile uint8_t *)0x3fcc92c8 = 0;
    sub_4203b2a8();
    status_signal_change();
}

extern int64_t esp_timer_get_time(void);
extern void sub_42028738(void *);
extern void sub_420425f4(unsigned, uint32_t);
extern void sub_4200fd60(void *, uint32_t);
extern void sub_4203e4fc(void);
extern int sub_4203c85c(void);
extern int sub_4038acf4(int64_t);
extern unsigned sub_4204405c(uint64_t, int);

/* 0x420426b4. Snapshot the second mask before the first is cleared. */
void device_release_input_mask(void)
{
    uint8_t *input = (uint8_t *)0x3fccc478;
    uint32_t *mask = (uint32_t *)(input + 0x158);
    if (!(mask[0] | mask[1])) return;
    uint32_t previous = mask[2] | mask[3];
    sub_42028738(input);
    if (previous) sub_420425f4(2, (uint32_t)esp_timer_get_time());
    sub_4200fd60((void *)0x3fcca840, 1u << 17);
    sub_4203e4fc();
}

/* 0x42044580. Use the same timestamp for readiness and dispatch. */
void device_service_clip(void)
{
    int64_t now = esp_timer_get_time();
    if (!*(volatile uint8_t *)0x3fccac69 || !sub_4203c85c() ||
        *(volatile uint8_t *)0x3fcc9a61 || !sub_4038acf4(now)) return;
    *(int64_t *)0x3fccac60 = now;
    sub_4204405c(now, -1);
}
