/* Medius v3.6.2 device. Creation, scheduler handoff and startup services.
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
/* Native entry: 0x42034228. [0x42034228, 0x420342bb)
 * Original function-byte SHA-256:
 * edeca81649f61a7dc89499119828ad7c84b7e9f28317aa2b3e76ac34e0df80f5. */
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
    task->allocation_mode = 0;
    task->stack = stack;
    prvInitialiseNewTask(entry, name, bytes, argument, priority, output, task, cpu);
    prvAddNewTaskToReadyList(task);
    return 1;
}

/* Both storage validity tests precede the null check. The wrapper leaves
 * ownership of this memory with the caller, including on failure. */
/* Native entry: 0x420342bc. [0x420342bc, 0x42034392)
 * Original function-byte SHA-256:
 * 0aab84204b6203851f73122c3a375e5776acef80ca4584300dd09cdc6a36b888. */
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

/* Native entry: 0x42033ad0. [0x42033ad0, 0x42033b0b)
 * Original function-byte SHA-256:
 * de4b541c3dea80c572e4007ab2940f068a1094660b58f6187bc95360cf739699. */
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
/* Native entry: 0x4039920c. [0x4039920c, 0x40399213)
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

/* Native entry: 0x42034134. [0x42034134, 0x42034226)
 * Original function-byte SHA-256:
 * 9ec53fd1466781e8c3ad359a190261fbac031c525563187afd651888806d8a05. */
void vTaskStartScheduler(void)
{
    Task *volatile *idle = PTR(Task *volatile, 0x3fcc6b28);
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
        void *kernel_lock = PTR(void, 0x3fcb72f0);
        mask_interrupts();
        xPortEnterCriticalTimeout(kernel_lock, FOREVER);
        memw();
        SLOT(u32, 0x3fcc6b30) = FOREVER; /* Next unblock time. */
        memw();
        SLOT(u32, 0x3fcc6b48) = 1;       /* Scheduler active. */
        memw();
        SLOT(u32, 0x3fcc6b50) = 0;       /* Tick count. */
        vPortExitCritical(kernel_lock);
        (void)xPortStartScheduler();
    } else {
        require(status != -1);
    }
returned:
    memw();
    (void)SLOT(u32, 0x3c056c74); /* Discarded debugger bound read. */
}

/* Entry to the native dispatcher uses CALL0 convention. Its restoration
 * path sets DISPATCH_STARTED[cpu] to 1 before returning to a task. */
/* Native entry: 0x42033a8c. [0x42033a8c, 0x42033acf)
 * Original function-byte SHA-256:
 * 78545337b0075db8ba7acdbc3a1ff41d0fb6199cfd856e2e6280d82480d1f1c9. */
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
    __asm__ volatile ("callx0 %0" :: "a"(0x40396cdcU) : "a0", "memory");
    return 1;
}

/* First constructor. IPC uses two arrays of statically backed queues,
 * but creates both task stacks dynamically. */
/* Native entry: 0x420026ec. [0x420026ec, 0x42002793)
 * Original function-byte SHA-256:
 * 51a2b3e5aef3b1dcc5faf3e1164647fd0d4ec47983b2d6b21ca0c8a4a3d1cbb5. */
void esp_ipc_init(void)
{
    StaticQueue *mutex_storage = PTR(StaticQueue, 0x3fcb8da8);
    StaticQueue *signal_storage = PTR(StaticQueue, 0x3fcb8d00);
    Queue *volatile *mutexes = PTR(Queue *volatile, 0x3fcc68a4);
    Queue *volatile *signals = PTR(Queue *volatile, 0x3fcc689c);
    Task **handles = PTR(Task *, 0x3fcc68ac);
    char name[] = "ipcX";
    for (u32 cpu = 0; cpu < 2; ++cpu) {
        name[3] = (char)('0' + cpu);
        mutexes[cpu] = rtos_create_static_mutex_type(1, &mutex_storage[cpu]);
        signals[cpu] = rtos_create_static_queue(1, 0, NULL, &signal_storage[cpu], 3);
        require(xTaskCreatePinnedToCore(ipc_task, name, 1280, (void *)(uintptr_t)cpu,
                                        24, &handles[cpu], cpu) == 1);
    }
}

#define TIMER_TASK SLOT(Task *, 0x3fcd6850)
/* Native entry: 0x42023490. [0x42023490, 0x420234a9)
 * Original function-byte SHA-256:
 * 190c751d7be8f749252cc4de9bfa5bc96b41f7e56a5ba83c07b8a48d3f67a962. */
void timer_task_delete(void)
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

/* Native entry: 0x420236e0. [0x420236e0, 0x42023752)
 * [0x42023755, 0x42023776)
 * Original function-byte SHA-256:
 * 41c708fb6fe256729e55bf97b8950167e6241e642fe87d0c8309024095431893. */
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

/* Native entry: 0x42023778. [0x42023778, 0x4202378e)
 * Original function-byte SHA-256:
 * 56f13cf93d47eae21dbd9f6967770405d344b24f8b1313b38e40abe3a4f4c2e1. */
int esp_timer_init_os(void)
{
    return TIMER_TASK ? 0 : esp_timer_init();
}

/* USB OS abstraction. The priority scale runs in the opposite direction. */
/* Native entry: 0x4202fd14. [0x4202fd14, 0x4202fd5f)
 * Original function-byte SHA-256:
 * 2c21aa1bddd9ac022a8058b152b481d7357600d197b3b5808a1a9c710a13849f. */
Task *usb_osal_thread_create(const char *name, u32 bytes, u32 usb_priority,
                             TaskEntry entry, void *argument)
{
    Task *created = NULL;
    (void)xTaskCreatePinnedToCore(entry, name, bytes, argument, 24U - usb_priority, &created, 0);
    return created;
}

#define EP0_STACK SLOT(void *, 0x3fcd35e8)
#define EP0_TCB SLOT(Task *, 0x3fcd35ec)
#define EP0_AVAILABLE SLOT(u8, 0x3fcb8540)

/* Native entry: 0x4200de50. [0x4200de50, 0x4200de94)
 * Original function-byte SHA-256:
 * 79a016d4f7bf6fcde3467a2754f1acbb3e20ef24bf3d39dbf5c3dbe0381666ce. */
void control_endpoint_reserve_task_storage(void)
{
    EP0_STACK = heap_caps_malloc(6144, 0x804);
    Task *control = heap_caps_malloc(100, 0x804);
    EP0_TCB = control;
    void *stack = EP0_STACK;
    if (!control || !stack) {
        heap_caps_free(stack);
        heap_caps_free(EP0_TCB);
        EP0_STACK = NULL;
        EP0_TCB = NULL;
    }
}

/* Native entry: 0x4200de94. [0x4200de94, 0x4200df07)
 * Original function-byte SHA-256:
 * 5cb589a61d4f0f1c886ad62322fa9977abdf833760854ad12434783327309336. */
Task *usb_osal_thread_create_with_reserved_ep0(const char *name, u32 bytes, u32 usb_priority,
                                               TaskEntry entry, void *argument)
{
    if (strcmp(name, "usbd_ep0") == 0) {
        void *stack = EP0_STACK;
        if (bytes <= 6144 && stack && EP0_AVAILABLE) {
            Task *created = xTaskCreateStaticPinnedToCore(entry, name, 6144, argument,
                                                          24U - usb_priority, stack, EP0_TCB, 0);
            SLOT(Task *, 0x3fcd35e4) = created;
            EP0_AVAILABLE = 0;
            return created;
        }
    }
    return usb_osal_thread_create(name, bytes, usb_priority, entry, argument);
}
