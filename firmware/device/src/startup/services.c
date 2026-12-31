/* Medius v3.6.2 device. Core service task bodies.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"
#include <stdlib.h>

typedef void (*IpcWork)(void *);
typedef struct {
    void *async_argument[2];
    u8 async_ready[2], pad[2];
    IpcWork async_callback[2];
    u32 mode[2];
    void *argument[2];
    IpcWork callback[2];
    Queue *signals[2], *mutexes[2];
    Task *tasks[2];
} IpcDispatch;
_Static_assert(offsetof(IpcDispatch, async_callback) == 12 &&
               offsetof(IpcDispatch, signals) == 44 &&
               offsetof(IpcDispatch, tasks) == 60, "IPC slots");
extern void esp_ipc_isr_port_init(int);
extern u32 ulTaskGenericNotifyTake(u32, int, u32);
extern int xQueueGenericSend(Queue *, const void *, u32, int);

/* Native entry: 0x42002c34. [0x42002c34, 0x42002c55)
 * Original function-byte SHA-256:
 * 5d51eb012823b5a491d4a626e16adc0a012f3546d590707ae504464c0088c8f1. */
void esp_ipc_isr_init(void)
{
    u32 cpu = core_id();
    esp_ipc_isr_port_init(cpu);
    if (cpu) {
        memw();
        SLOT(u32, 0x3fcc68dc) = 1;
    }
}

/* One task per CPU. A wake can service both callback slots. Mode 1 signals
 * the caller on acceptance. Mode 2 signals only after the work has run. */
/* Native entry: 0x40375d30. [0x40375d30, 0x40375e03)
 * Original function-byte SHA-256:
 * b9e31272439d15b20884a3bc907e78a85ca72981f67bb4c1b9b1bf5ca44caeb3. */
void ipc_task(void *argument)
{
    u32 cpu = (uintptr_t)argument;
    require(cpu == core_id());
    esp_ipc_isr_init();
    volatile IpcDispatch *p = PTR(volatile IpcDispatch, 0x3fcc6870);
    for (;;) {
        ulTaskGenericNotifyTake(0, 1, FOREVER);
        memw();
        if (p->async_ready[cpu]) {
            memw();
            if (p->async_callback[cpu]) {
                memw();
                IpcWork work = p->async_callback[cpu];
                memw();
                work(p->async_argument[cpu]);
                memw();
                p->async_ready[cpu] = 0;
                memw();
                p->async_callback[cpu] = NULL;
            }
        }
        memw();
        if (!p->callback[cpu])
            continue;
        memw();
        IpcWork work = p->callback[cpu];
        memw();
        void *arg = p->argument[cpu];
        memw();
        u32 mode = p->mode[cpu];
        memw();
        p->callback[cpu] = NULL;
        Queue *signal = p->signals[cpu];
        if (mode == 1) {
            xQueueGenericSend(signal, NULL, 0, 0);
            work(arg);
        } else if (mode == 2) {
            work(arg);
            xQueueGenericSend(signal, NULL, 0, 0);
        } else {
            abort();
        }
    }
}

typedef int (*IdleHook)(void);
extern void esp_cpu_wait_for_intr(void);
extern u32 uxListRemove(ListItem *);
extern void vPortCleanUpTCB(Task *);
extern void vPortFree(void *);
extern _Noreturn void task_bad_allocation_mode(void);
#define DELETED_COUNT SLOT(u32, 0x3fcc6b6c)
#define TASK_COUNT SLOT(u32, 0x3fcc6b54)
#define TERMINATED PTR(volatile List, 0x3fcc6b70)
#define TASK_LOCK PTR(void, 0x3fcb72f0)
#define CURRENT PTR(Task *volatile, 0x3fcc6dd0)

/* Call every registered hook. Only the low bit contributes to the decision
 * to put this CPU into its idle wait. */
/* Native entry: 0x420333a0. [0x420333a0, 0x420333d0)
 * Original function-byte SHA-256:
 * d290c01ba6fe794e1397370f7fc1db7e022b6a62d542ce86be1746f3553afdad. */
void esp_vApplicationIdleHook(void)
{
    IdleHook *hooks = PTR(IdleHook, 0x3fcc695c) + 8 * core_id();
    u32 allow_wait = 1;
    for (unsigned i = 0; i < 8; ++i) {
        IdleHook hook = hooks[i];
        if (hook)
            allow_wait &= (u32)hook();
    }
    if (allow_wait)
        esp_cpu_wait_for_intr();
}

/* Native entry: 0x42033fc8. [0x42033fc8, 0x42033ff6)
 * Original function-byte SHA-256:
 * 71e0ee21c2d690b34e8c2e75dc897f002551be68119bdc5cc9c8a74c958eb734. */
void prvDeleteTCB(Task *task)
{
    vPortCleanUpTCB(task);
    switch (task->allocation_mode) {
    case 0:
        vPortFree(task->stack);
        vPortFree(task);
        break;
    case 1:
        vPortFree(task);
        break;
    case 2:
        break;
    default:
        task_bad_allocation_mode();
    }
}

static void decrement_count(volatile u32 *count)
{
    memw();
    u32 n = *count;
    memw();
    *count = n - 1U;
}

/* Skip current tasks on both cores. Remove at most one eligible entry per
 * critical section. Reclamation happens outside the lock, then the loop
 * tries again before running idle hooks. */
/* Native entry: 0x40397c5c. [0x40397c5c, 0x40397cf0)
 * Original function-byte SHA-256:
 * 4dad288ebd3728d13395ff3331926cb205d74b4ad6fe233565e0c7177c9fd3e4. */
void prvIdleTask(void *argument)
{
    (void)argument;
    for (;;) {
        memw();
        if (DELETED_COUNT) {
            xPortEnterCriticalTimeout(TASK_LOCK, FOREVER);
            Task *victim = NULL;
            memw();
            if (TERMINATED->count) {
                memw();
                ListLink *node = TERMINATED->end.next;
                while (node != &TERMINATED->end) {
                    Task *candidate = ((ListItem *)node)->owner;
                    memw();
                    bool running = candidate == CURRENT[0];
                    if (!running) {
                        memw();
                        running = candidate == CURRENT[1];
                    }
                    if (!running) {
                        uxListRemove(&candidate->state);
                        decrement_count(&TASK_COUNT);
                        decrement_count(&DELETED_COUNT);
                        victim = candidate;
                        break;
                    }
                    memw();
                    node = ((volatile ListLink *)node)->next;
                }
            }
            vPortExitCritical(TASK_LOCK);
            if (victim) {
                prvDeleteTCB(victim);
                continue;
            }
        }
        esp_vApplicationIdleHook();
    }
}

typedef void (*TimerCallback)(void *);
struct Timer {
    u32 alarm_low, alarm_high, period_low;
    volatile u32 period_high_flags;
    TimerCallback callback;
    void *argument;
    Timer *next, **previous_link;
};
_Static_assert(sizeof(Timer) == 32 && offsetof(Timer, previous_link) == 28, "timer layout");
#define TIMER_HEAD SLOT(Timer *, 0x3fcd6854)
#define TIMER_LOCKS PTR(u8, 0x3fcb8a70)
extern int xPortInIsrContext(void);
extern void esp_timer_impl_set_alarm_id(u64, u32);
extern void timer_insert(Timer *, u32);

/* Native entry: 0x40387d94. [0x40387d94, 0x40387dac)
 * Original function-byte SHA-256:
 * 4ff9601cf38e912fa649c690f330e79e8071aaada6f7c26373e1d55dcf90cd1a. */
void timer_list_lock(u32 dispatch)
{
    (void)xPortInIsrContext();
    xPortEnterCriticalTimeout(TIMER_LOCKS + 8U * (u16)dispatch, FOREVER);
}

/* Native entry: 0x40387df8. [0x40387df8, 0x40387e0c)
 * Original function-byte SHA-256:
 * 1ad681aa9aaf142830fe9969a25aabf92e1e9638170c1165386acf088dc129f3. */
void timer_list_unlock(u32 dispatch)
{
    (void)xPortInIsrContext();
    vPortExitCritical(TIMER_LOCKS + 8U * (u16)dispatch);
}

static void mark_callback(Timer *timer, bool running)
{
    memw();
    u32 high = timer->period_high_flags & 0xff000000U;
    high = running ? high | 0x04000000U : high & ~0x04000000U;
    memw();
    u32 period = timer->period_high_flags & 0x00ffffffU;
    memw();
    timer->period_high_flags = period | high;
}

/* Task-dispatched timers only. Unlink the head before testing its deletion
 * sentinel. Reinsert periodic timers before the callback, then release the
 * lock across the callback itself. The event-skip comparison is signed and
 * uses the low word of the quotient. */
/* Native entry: 0x420234ac. [0x420234ac, 0x420235eb)
 * Original function-byte SHA-256:
 * 95bbb5b840d9da488911e39d8c2fdd7cce5f4468b0650e49ecfd20658d191174. */
void esp_timer_task(void *argument)
{
    (void)argument;
    for (;;) {
        ulTaskGenericNotifyTake(0, 1, FOREVER);
        timer_list_lock(0);
        bool processed = false;
        for (;;) {
            Timer *timer = TIMER_HEAD;
            u64 now = (u64)esp_timer_get_time();
            if (!timer) {
                if (processed)
                    esp_timer_impl_set_alarm_id(UINT64_MAX, 0);
                break;
            }
            u64 alarm = ((u64)timer->alarm_high << 32) | timer->alarm_low;
            if (now < alarm) {
                esp_timer_impl_set_alarm_id(alarm, 0);
                break;
            }
            Timer *next = timer->next;
            if (next)
                next->previous_link = timer->previous_link;
            *timer->previous_link = next;
            processed = true;
            if ((uintptr_t)timer->callback == 0xf0de1e1eU) {
                free(timer);
                continue;
            }
            mark_callback(timer, true);
            u64 period = ((u64)(timer->period_high_flags & 0x00ffffffU) << 32) | timer->period_low;
            if (period) {
                memw();
                u32 flags = timer->period_high_flags >> 24;
                i32 late = (i32)((now - alarm) / period);
                u64 base = late > 1 && (flags & 2) ? now : alarm;
                alarm = base + period;
                timer->alarm_low = (u32)alarm;
                timer->alarm_high = (u32)(alarm >> 32);
                timer_insert(timer, 1);
            } else {
                timer->alarm_low = 0;
                timer->alarm_high = 0;
            }
            void *arg = timer->argument;
            TimerCallback callback = timer->callback;
            timer_list_unlock(0);
            callback(arg);
            timer_list_lock(0);
            mark_callback(timer, false);
        }
        timer_list_unlock(0);
    }
}
