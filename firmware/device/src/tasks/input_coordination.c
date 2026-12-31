/* Synchronization and deferred input publication. */
#include <stdint.h>
extern int sub_42011fb4(void);
extern int sub_4039d49c(void *);
extern void *xQueueGetMutexHolder(void *);
extern void *xTaskGetCurrentTaskHandle(void);
extern int sub_40379668(int);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, uint32_t);
extern void sub_40379f10(void);

/* 0x40379210. Consume the trigger flag before checking other sources. */
int sub_40379210(void)
{
    uint8_t *pending = (uint8_t *)0x3fcca83c;
    uint8_t triggered = *pending;
    *pending = 0;
    if (triggered || sub_42011fb4() || *(volatile uint8_t *)0x3fccc475)
        return 1;
    if (!*(uint8_t *)0x3fcccc60)
        return 0;
    return sub_4039d49c((void *)0x3fccc660) & 1;
}

/* 0x40379ac8. */
void sub_40379ac8(void)
{
    void *mutex = *(void **)0x3fccff34;
    int held = 0;
    if (mutex) {
        void *owner = xQueueGetMutexHolder(mutex);
        held = owner == xTaskGetCurrentTaskHandle();
    }
    if (!sub_40379668(held)) {
        input_state_lock();
        sub_40379668(1);
        input_state_unlock();
    }
}

/* 0x4037a110. */
void sub_4037a110(void)
{
    if (!*(void **)0x3fccdc80)
        return;
    void *mutex = *(void **)0x3fccdc7c;
    if (!mutex)
        return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    volatile uint8_t *started = (volatile uint8_t *)0x3fccdc78;
    if (!*started) {
        *started = 1;
        sub_40379f10();
    }
    xQueueGenericSend(*(void **)0x3fccdc7c, 0, 0, 0);
}
