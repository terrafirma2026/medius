/* Medius v3.6.2 host. Core service task bodies.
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

/* Native entry: 0x420039b0. [0x420039b0, 0x420039ce)
 * Original function-byte SHA-256:
 * 0230e6cb02bfb97b382dbb2fa8df97a0e04c29f449848fe5469f50f58da8723e. */
void esp_ipc_isr_init(void)
{
    u32 cpu = core_id();
    esp_ipc_isr_port_init(cpu);
    if (cpu) {
        memw();
        SLOT(u32, 0x3fcb318c) = 1;
    }
}

/* One task per CPU. A wake can service both callback slots. Mode 1 signals
 * the caller on acceptance. Mode 2 signals only after the work has run. */
/* Native entry: 0x40375838. [0x40375838, 0x403758f7)
 * [0x403758f8, 0x4037590f)
 * [0x40375910, 0x40375913)
 * Original function-byte SHA-256:
 * 1b1cde2da27e1dea54ae87575e154b664f9145b7f044536500ada098b4883633. */
void ipc_task(void *argument)
{
    u32 cpu = (uintptr_t)argument;
    require(cpu == core_id());
    esp_ipc_isr_init();
    volatile IpcDispatch *p = PTR(volatile IpcDispatch, 0x3fcb311c);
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
#define DELETED_COUNT SLOT(u32, 0x3fcb3424)
#define TASK_COUNT SLOT(u32, 0x3fcb340c)
#define TERMINATED PTR(volatile List, 0x3fcb3428)
#define TASK_LOCK PTR(void, 0x3fca5cd0)
#define CURRENT PTR(Task *volatile, 0x3fcb3688)

/* Call every registered hook. Only the low bit contributes to the decision
 * to put this CPU into its idle wait. */
/* Native entry: 0x4202c084. [0x4202c084, 0x4202c0b7)
 * Original function-byte SHA-256:
 * 014222d42eb43c821c86c36752a8a89cbaa853a097b0ec533f83de97d3d84438. */
void esp_vApplicationIdleHook(void)
{
    IdleHook *hooks = PTR(IdleHook, 0x3fcb3214) + 8 * core_id();
    u32 allow_wait = 1;
    for (unsigned i = 0; i < 8; ++i) {
        IdleHook hook = hooks[i];
        if (hook)
            allow_wait &= (u32)hook();
    }
    if (allow_wait)
        esp_cpu_wait_for_intr();
}

static void prvDeleteTCB(Task *task)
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
        __assert_func(NULL, 0, NULL, NULL);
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
/* Native entry: 0x403885c4. [0x403885c4, 0x403885f9)
 * [0x403885fc, 0x4038863e)
 * [0x40388640, 0x4038864b)
 * [0x4038864c, 0x40388664)
 * [0x40388665, 0x4038868d)
 * Original function-byte SHA-256:
 * 2e11fe61f473aba52a0fbb132ba0d2582e778e32f8984d32f15f86ec967113fd. */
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
#define TIMER_HEAD SLOT(Timer *, 0x3fcd5db8)
#define TIMER_LOCKS PTR(u8, 0x3fca6620)
extern int xPortInIsrContext(void);
extern void esp_timer_impl_set_alarm_id(u64, u32);
extern void timer_insert(Timer *, u32);

static void timer_list_lock(u32 dispatch)
{
    (void)xPortInIsrContext();
    xPortEnterCriticalTimeout(TIMER_LOCKS + 8U * (u16)dispatch, FOREVER);
}

static void timer_list_unlock(u32 dispatch)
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
/* Native entry: 0x42022250. [0x42022250, 0x420222bf)
 * [0x420222c0, 0x4202239f)
 * [0x420223a0, 0x420223af)
 * [0x420223b2, 0x420223d3)
 * Original function-byte SHA-256:
 * 081f8f5020a84143f759c3781363421e8189a52f97b4858c72013e7b0f4791d1. */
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
            TimerCallback callback = timer->callback;
            void *arg = timer->argument;
            timer_list_unlock(0);
            callback(arg);
            timer_list_lock(0);
            mark_callback(timer, false);
        }
        timer_list_unlock(0);
    }
}
