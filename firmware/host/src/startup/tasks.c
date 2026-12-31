/* Medius v3.6.2 host. Creation, scheduler handoff and startup services.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"

extern void *pvPortMalloc(size_t);
extern void vPortFree(void *);
extern int xPortcheckValidStackMem(const void *);
extern int xPortCheckValidTCBMem(const void *);
extern void prvInitialiseNewTask(TaskEntry, const char *, u32, void *, u32, Task **, Task *, u32);
extern void prvAddNewTaskToReadyList(Task *);
extern void prvIdleTask(void *);
extern void _xt_coproc_init(void);
extern void vPortSetupTimer(void);
extern void xthal_window_spill(void);
extern void ipc_task(void *);
extern void esp_timer_task(void *);
extern int esp_timer_impl_init(Callback);
extern void esp_timer_isr(void);

/* The native seventh argument is the first outgoing stack word. Allocation
 * uses bytes, with the stack requested before the 100-byte control block. */
/* Native entry: 0x40389eac. [0x40389eac, 0x40389f2f)
 * [0x40389f30, 0x40389f38)
 * [0x40389f3b, 0x40389f3d)
 * Original function-byte SHA-256:
 * 1d19404c845368f4ac784e8c17b2e013c9fa78aed6cad537eb0d459a5498f3ee. */
int xTaskCreatePinnedToCore(TaskEntry entry, const char *name, u32 bytes,
                            void *argument, u32 priority, Task **output, u32 cpu)
{
    require(cpu <= 1 || cpu == ANY_CPU);
    void *stack = pvPortMalloc(bytes);
    if (!stack)
        return -1;
    Task *task = pvPortMalloc(sizeof *task);
    if (!task) {
        vPortFree(stack);
        return -1;
    }
    memset(task, 0, sizeof *task);
    task->stack = stack;
    task->allocation_mode = 0;
    prvInitialiseNewTask(entry, name, bytes, argument, priority, output, task, cpu);
    prvAddNewTaskToReadyList(task);
    return 1;
}

/* Both storage validity tests precede the null check. The wrapper leaves
 * ownership of this memory with the caller, including on failure. */
/* Native entry: 0x40389f40. [0x40389f40, 0x4038a008)
 * Original function-byte SHA-256:
 * dd445300c636d0f39fdece0a69b93265472cfc0e595f47ce55146116be9e3ba9. */
Task *xTaskCreateStaticPinnedToCore(TaskEntry entry, const char *name, u32 bytes,
                                    void *argument, u32 priority, void *stack,
                                    Task *task, u32 cpu)
{
    require(xPortcheckValidStackMem(stack));
    require(xPortCheckValidTCBMem(task));
    require(cpu <= 1 || cpu == ANY_CPU);
    volatile u32 size;
    memw();
    size = 100;
    memw();
    require(size == sizeof *task);
    memw();
    (void)size;
    if (!task || !stack)
        return NULL;
    memset(task, 0, sizeof *task);
    task->allocation_mode = 2;
    task->stack = stack;
    Task *created;
    prvInitialiseNewTask(entry, name, bytes, argument, priority, &created, task, cpu);
    prvAddNewTaskToReadyList(task);
    return created;
}

/* Native entry: 0x4038a790. [0x4038a790, 0x4038a7c6)
 * Original function-byte SHA-256:
 * b744e889575eb3e24b06766d87edcdd886c4f776516f4bb201ca3b22707d75cc. */
void vApplicationGetIdleTaskMemory(Task **task, void **stack, u32 *bytes)
{
    void *allocation = pvPortMalloc(1792);
    Task *control = pvPortMalloc(100);
    require(control && allocation);
    *task = control;
    *stack = allocation;
    *bytes = 1792;
}

/* A weak stub. The esp_timer task is created separately during stage 1. */
/* Native entry: 0x4038a990. [0x4038a990, 0x4038a997)
 * Original function-byte SHA-256:
 * 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f. */
int xTimerCreateTimerTask(void)
{
    return 1;
}

static void mask_interrupts(void)
{
    u32 previous;
    __asm__ volatile ("rsil %0, 3" : "=a"(previous) :: "memory");
}

/* Native entry: 0x4038a008. [0x4038a008, 0x4038a0e0)
 * Original function-byte SHA-256:
 * 934911589f02e315dd43b2536119fff455ccd855085f1fd9af53d533ee0fdd2d. */
void vTaskStartScheduler(void)
{
    Task *volatile *idle = PTR(Task *volatile, 0x3fcb33e0);
    char name[16] = "IDLE0";
    for (u32 cpu = 0; cpu < 2; ++cpu) {
        name[4] = (char)('0' + cpu);
        Task *control = NULL;
        void *stack = NULL;
        u32 bytes;
        vApplicationGetIdleTaskMemory(&control, &stack, &bytes);
        Task *task = xTaskCreateStaticPinnedToCore(prvIdleTask, name, bytes, NULL, 0,
                                                   stack, control, cpu);
        idle[cpu] = task;
        if (!task)
            goto returned;
    }

    int status = xTimerCreateTimerTask();
    if (status == 1) {
        void *kernel_lock = PTR(void, 0x3fca5cd0);
        mask_interrupts();
        xPortEnterCriticalTimeout(kernel_lock, FOREVER);
        memw();
        SLOT(u32, 0x3fcb33e8) = FOREVER; /* Next unblock time. */
        memw();
        SLOT(u32, 0x3fcb3400) = 1;       /* Scheduler active. */
        memw();
        SLOT(u32, 0x3fcb3408) = 0;       /* Tick count. */
        vPortExitCritical(kernel_lock);
        (void)xPortStartScheduler();
    } else {
        require(status != -1);
    }
returned:
    memw();
    (void)SLOT(u32, 0x3c046830); /* Discarded debugger bound read. */
}

/* Entry to the native dispatcher uses CALL0 convention. Its restoration
 * path sets DISPATCH_STARTED[cpu] to 1 before returning to a task. */
/* Native entry: 0x4038a180. [0x4038a180, 0x4038a1b4)
 * Original function-byte SHA-256:
 * 2b5406f599644d82ec0ab6012acc9e0624636c30fbff0c74ddef19d484410d3d. */
int xPortStartScheduler(void)
{
    mask_interrupts();
    _xt_coproc_init();
    vPortSetupTimer();
    u32 cpu = core_id();
    memw();
    SCHEDULER_RUNNING[cpu] = 1;
    memw();
    DISPATCH_STARTED[cpu] = 0;
    xthal_window_spill();
    __asm__ volatile ("callx0 %0" :: "a"(0x4038a56cU) : "a0", "memory");
    return 1;
}

/* First constructor. IPC uses two arrays of statically backed queues,
 * but creates both task stacks dynamically. */
/* Native entry: 0x420033a8. [0x420033a8, 0x42003454)
 * Original function-byte SHA-256:
 * ff74457d884cd301a8b7a5b0094a196231600b9513de647664cf09759a0cebed. */
void esp_ipc_init(void)
{
    StaticQueue *mutex_storage = PTR(StaticQueue, 0x3fca6954);
    StaticQueue *signal_storage = PTR(StaticQueue, 0x3fca68ac);
    Queue *volatile *mutexes = PTR(Queue *volatile, 0x3fcb3150);
    Queue *volatile *signals = PTR(Queue *volatile, 0x3fcb3148);
    Task **handles = PTR(Task *, 0x3fcb3158);
    char name[] = "ipcX";
    for (u32 cpu = 0; cpu < 2; ++cpu) {
        name[3] = (char)('0' + cpu);
        mutexes[cpu] = rtos_create_static_mutex_type(1, &mutex_storage[cpu]);
        signals[cpu] = rtos_create_static_queue(1, 0, NULL, &signal_storage[cpu], 3);
        require(xTaskCreatePinnedToCore(ipc_task, name, 1280, (void *)(uintptr_t)cpu,
                                        24, &handles[cpu], cpu) == 1);
    }
}

#define TIMER_TASK SLOT(Task *, 0x3fcd5db4)
static void timer_task_delete(void)
{
    Task *task = TIMER_TASK;
    if (task) {
        vTaskDelete(task);
        TIMER_TASK = NULL;
    }
}

static void timer_error(const char *format)
{
    if (EARLY_LOG_LEVEL)
        ets_printf(format, esp_log_timestamp(), "esp_timer");
}

/* Native entry: 0x420224f8. [0x420224f8, 0x4202250f)
 * [0x42022510, 0x42022527)
 * [0x42022528, 0x4202254f)
 * [0x42022551, 0x42022572)
 * [0x42022575, 0x420225a6)
 * Original function-byte SHA-256:
 * 99c92e581186071d058db1497e5d81d552dff07c382005cf2a5d290e958982b6. */
int esp_timer_init(void)
{
    if (TIMER_TASK) {
        timer_error("E (%lu) %s: Task is already initialized\n");
        return 0x103;
    }
    if (xTaskCreatePinnedToCore(esp_timer_task, "esp_timer", 4096, NULL, 22,
                                (Task **)&TIMER_TASK, 0) != 1) {
        timer_error("E (%lu) %s: Not enough memory to create timer task\n");
        return 0x101;
    }
    int status = esp_timer_impl_init(esp_timer_isr);
    if (status) {
        timer_error("E (%lu) %s: ISR init failed\n");
        timer_task_delete();
    }
    return status;
}

/* Native entry: 0x420225a8. [0x420225a8, 0x420225be)
 * Original function-byte SHA-256:
 * 700c20f6cec6a3afa580565522aa5570088a9a7dd4c9512a4a638580ff74080e. */
int esp_timer_init_os(void)
{
    return TIMER_TASK ? 0 : esp_timer_init();
}

/* USB OS abstraction. The priority scale runs in the opposite direction. */
/* Native entry: 0x42028348. [0x42028348, 0x42028396)
 * Original function-byte SHA-256:
 * b8c61403d2c639a103e18bf4e123cdcfc2d2d9f6a7754311f2b8b8fe9450e91e. */
void *usb_osal_thread_create(char *name, u32 bytes, u32 usb_priority,
                             void (*worker)(HostBus *), HostBus *argument)
{
    TaskEntry entry = (TaskEntry)worker;
    Task *created = NULL;
    (void)xTaskCreatePinnedToCore(entry, name, bytes, argument, 24U - usb_priority, &created, 0);
    return created;
}
