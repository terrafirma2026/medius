#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void capture_record_bus_event(unsigned, unsigned, unsigned);
extern void sub_4203d124(unsigned);
extern unsigned clone_interface_alternate_exists(uint8_t, uint8_t);
extern unsigned esp_log_timestamp(void);
extern void esp_log(unsigned, const char *, const char *, ...);
extern uint64_t esp_timer_get_time(void);
extern void vTaskDelay(unsigned);
extern uint8_t module_4203dd6c_record_power_event(uint8_t);
extern int sub_4203b6e4(unsigned);
extern unsigned sub_4203cbfc(unsigned, unsigned);
extern void app_40378388_take_clone_mutex(void);
extern void app_4037835c_give_clone_mutex(void);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_403a3650(void);
extern void sub_403a2778(const unsigned *);
extern int sub_403a404c(unsigned, const void *, unsigned, unsigned, int);
#define FLAG(a) (*(volatile uint8_t *)(a))

/* 0x403a4658. Record the request and rebuild changed
 * interfaces together, including any stale selections after a reset. */
unsigned device_apply_alternate_setting(uint8_t bus, uint8_t number, uint8_t alt)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    unsigned generation = *(volatile unsigned *)0x3fcd0284;
    capture_record_bus_event(5, number, alt);
    if (FLAG(0x3fcc8892))
        sub_4203d124(number);
    unsigned handled = bus ? 0 : FLAG(0x3fcc9a58);
    if (!handled)
        goto done;
    const char *tag = (const char *)0x3c0522b9;
    if (!clone_interface_alternate_exists(number, alt)) {
        esp_log(2, tag, (const char *)0x3fcc61d1, esp_log_timestamp(), tag, number, alt);
        goto done;
    }
    uint64_t limit = esp_timer_get_time() + 80000;
    while (FLAG(0x3fcc9a49) && (int64_t)esp_timer_get_time() < (int64_t)limit)
        vTaskDelay(1);
    unsigned token = module_4203dd6c_record_power_event(0);
    int local = sub_4203b6e4(number);
    if (!local || !sub_4203cbfc(number, alt)) {
        app_40378388_take_clone_mutex();
        input_state_lock();
        uint8_t *active = (uint8_t *)0x3fcd00e6;
        uint8_t *next = (uint8_t *)0x3fcc7a4d;
        unsigned old = active[number];
        unsigned changes[8];
        memset(changes, 0, sizeof changes);
        changes[number >> 5] = 1u << (number & 31);
        memcpy(next, active, 256);
        if (FLAG(0x3fcd00e0)) {
            FLAG(0x3fcd00e0) = 0;
            for (unsigned i = 0; i < 256; ++i) {
                if (active[i]) {
                    changes[i >> 5] |= 1u << (i & 31);
                    next[i] = 0;
                }
            }
            sub_403a3650();
        }
        next[number] = alt;
        *(int *)0x3fcb84b0 = token;
        sub_403a2778(changes);
        *(int *)0x3fcb84b0 = -1;
        input_state_unlock();
        app_4037835c_give_clone_mutex();
        if (!local)
            esp_log(3, tag, (const char *)0x3fcc620c, esp_log_timestamp(), tag, number, old, alt);
    }
    uint8_t request[2] = {number, alt};
    __atomic_fetch_add((unsigned *)0x3fcc95bc, 1, __ATOMIC_RELAXED);
    sub_403a404c(31, request, 2, generation, token);
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return handled;
}
