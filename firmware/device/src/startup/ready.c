/* Medius v3.6.2 device. Native task setup and ready-list publication.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"

#define CURRENT PTR(Task *volatile, 0x3fcc6dd0)
#define SUSPEND_COUNTS PTR(volatile u32, 0x3fcc6b20)
#define ACTIVE SLOT(u32, 0x3fcc6b48)
#define COUNT SLOT(u32, 0x3fcc6b54)
#define SEQUENCE SLOT(u32, 0x3fcc6b34)
#define HIGHEST_READY SLOT(u32, 0x3fcc6b4c)
#define READY PTR(List, 0x3fcc6bdc)
#define TASK_LOCK PTR(void, 0x3fcb72f0)
extern void vPortYieldOtherCore(u32);
extern void esp_crosscore_int_send_yield(u32);

typedef struct {
    u32 enabled_stored, saved_reserved;
    void *save_area;
} CoprocessorHeader;
typedef struct {
    u32 exit_dispatch, pc, ps, a[16];
    u8 unknown76[36];
    u32 thread_pointer;
    u8 remainder[76];
} InitialFrame;
_Static_assert(sizeof(InitialFrame) == 192 && offsetof(InitialFrame, thread_pointer) == 112 &&
               offsetof(InitialFrame, a[6]) == 36, "Xtensa exception frame");

/* Native entry: 0x40396e58. [0x40396e58, 0x40396e7c)
 * Original function-byte SHA-256:
 * f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa. */
void vListInitialise(List *list)
{
    volatile List *target = list;
    ListLink *end = &list->end;
    memw();
    target->index = end;
    memw();
    target->end.value = UINT32_MAX;
    memw();
    target->end.next = end;
    memw();
    target->end.previous = end;
    memw();
    target->count = 0;
}

/* Native entry: 0x40396e7c. [0x40396e7c, 0x40396e88)
 * Original function-byte SHA-256:
 * bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71. */
void vListInitialiseItem(ListItem *item)
{
    memw();
    ((volatile ListItem *)item)->container = NULL;
}

/* Stack grows down. In both images the initialized TLS range is 16 bytes,
 * the zero-fill range is empty, and the aligned thread pointer bias is 8.
 * The saved entry is the caller-supplied function, with argument in A6. */
/* Native entry: 0x4203398c. [0x4203398c, 0x42033a2e)
 * Original function-byte SHA-256:
 * 494abf5c8b18bf55918f3198477828c7a9bdff4e01b38c27e076c0feecaacd50. */
u8 *pxPortInitialiseStack(u8 *top, TaskEntry entry, void *argument)
{
    require(((uintptr_t)top & 15U) == 0);
    uintptr_t base = ((uintptr_t)top - 0x13cU) & ~15U;
    volatile CoprocessorHeader *cp = PTR(volatile CoprocessorHeader, base);
    cp->save_area = PTR(void, base + 16U);
    cp->enabled_stored = 0;
    cp->saved_reserved = 0;
    u8 *tls = PTR(u8, base - 16U);
    memcpy(tls, PTR(const u8, 0x3c058d0c), 16);
    memset(tls + 16, 0, 0);
    u8 *bottom = tls - sizeof(InitialFrame);
    memset(bottom, 0, sizeof(InitialFrame));
    volatile InitialFrame *frame = (volatile InitialFrame *)bottom;
    frame->exit_dispatch = 0x403872a0U; /* _xt_user_exit */
    frame->a[1] = (uintptr_t)tls;
    frame->a[0] = 0;
    frame->pc = (uintptr_t)entry;
    frame->a[6] = (uintptr_t)argument;
    frame->ps = 0x50030;
    frame->thread_pointer = (uintptr_t)tls - 8U;
    return bottom;
}

/* The creator zeroes the TCB before this call. With a null name, leave
 * the entire name field alone. The priority check follows stack filling. */
/* Native entry: 0x40397cf0. [0x40397cf0, 0x40397d79)
 * Original function-byte SHA-256:
 * 19e313bef5c2e89483d6769e933f24407ce2f5a8bee8dee200a27ecbaa4bc296. */
void prvInitialiseNewTask(TaskEntry entry, const char *name, u32 bytes, void *argument,
                          u32 priority, Task **output, Task *task, u32 cpu)
{
    memset(task->stack, 0xa5, bytes);
    u8 *top = PTR(u8, ((uintptr_t)task->stack + bytes - 1U) & ~15U);
    task->stack_end = top;
    if (name) {
        for (u32 i = 0; i < sizeof task->name; ++i) {
            char ch = name[i];
            task->name[i] = ch;
            if (!ch)
                break;
        }
        task->name[15] = 0;
    }
    require(priority <= 24);
    task->priority = priority;
    task->affinity = cpu;
    task->base_priority = priority;
    vListInitialiseItem(&task->state);
    vListInitialiseItem(&task->event);
    task->state.owner = task;
    memw();
    task->event.links.value = 25U - priority;
    task->event.owner = task;
    task->top_of_stack = pxPortInitialiseStack(top, entry, argument);
    if (output)
        *output = task;
}

static bool allowed(u32 affinity, u32 cpu)
{
    return affinity == cpu || affinity == ANY_CPU;
}

/* Caller holds the kernel lock. A local yield is returned as 1. A remote
 * yield is sent here and returns 0. An equal priority counts only if the
 * third argument is exactly one. */
/* Native entry: 0x40397a98. [0x40397a98, 0x40397b23)
 * Original function-byte SHA-256:
 * 5373ed199b99aa0df5778f369f9fa3fa8c12b0976c2ad2d8e4f51ab7648989ad. */
int prvIsYieldRequiredSMP(Task *task, u32 priority, int include_equal)
{
    require(priority <= 24);
    u32 self = core_id();
    u32 affinity = task->affinity;
    u32 threshold = priority + (include_equal == 1);
    for (u32 i = 0; i < 2; ++i) {
        u32 cpu = self ^ i;
        if (!allowed(affinity, cpu))
            continue;
        memw();
        if (CURRENT[cpu]->priority >= threshold)
            continue;
        memw();
        if (SUSPEND_COUNTS[cpu])
            continue;
        if (cpu == self)
            return 1;
        vPortYieldOtherCore(cpu);
    }
    return 0;
}

static void initialize_lists(void)
{
    for (u32 priority = 0; priority < 25; ++priority)
        vListInitialise(&READY[priority]);
    List *first = PTR(List, 0x3fcc6bc8);
    List *second = PTR(List, 0x3fcc6bb4);
    vListInitialise(first);
    vListInitialise(second);
    vListInitialise(PTR(List, 0x3fcc6b84)); /* Pending CPU0 */
    vListInitialise(PTR(List, 0x3fcc6b98)); /* Pending CPU1 */
    vListInitialise(PTR(List, 0x3fcc6b70)); /* Awaiting deletion */
    vListInitialise(PTR(List, 0x3fcc6b58)); /* Suspended */
    memw();
    SLOT(List *, 0x3fcc6bb0) = first;
    memw();
    SLOT(List *, 0x3fcc6bac) = second;
}

/* Fill the first eligible vacant slot. Only before scheduler startup can
 * a new task displace an occupied slot, including a tie. CPU0 wins ties
 * between cores. Refresh each slot before comparing its priority. */
static void assign_current(Task *task, u32 priority, Task *cpu0)
{
    volatile Task *state = task;
    if (!cpu0 && allowed(state->affinity, 0)) {
        memw();
        CURRENT[0] = task;
        return;
    }
    memw();
    if (!CURRENT[1] && allowed(state->affinity, 1)) {
        memw();
        CURRENT[1] = task;
        return;
    }
    memw();
    if (ACTIVE)
        return;
    for (u32 cpu = 0; cpu < 2; ++cpu) {
        memw();
        if (CURRENT[cpu] && allowed(state->affinity, cpu)) {
            memw();
            if (CURRENT[cpu]->priority <= priority) {
                memw();
                CURRENT[cpu] = task;
                return;
            }
        }
    }
}

static void insert_before_index(List *list, ListItem *item)
{
    volatile List *ready = list;
    volatile ListItem *node = item;
    memw();
    ListLink *index = ready->index;
    memw();
    node->links.next = index;
    memw();
    ListLink *previous = ((volatile ListLink *)index)->previous;
    memw();
    node->links.previous = previous;
    memw();
    previous = ((volatile ListLink *)index)->previous;
    memw();
    ((volatile ListLink *)previous)->next = &item->links;
    memw();
    ((volatile ListLink *)index)->previous = &item->links;
    memw();
    node->container = list;
    memw();
    u32 count = ready->count;
    memw();
    ready->count = count + 1;
}

/* Native entry: 0x42033dfc. [0x42033dfc, 0x42033fc7)
 * Original function-byte SHA-256:
 * c2418790fbee7f827b924db68f6bba02e9f48a2d415fee636c3edd8fec779fb8. */
void prvAddNewTaskToReadyList(Task *task)
{
    xPortEnterCriticalTimeout(TASK_LOCK, FOREVER);
    memw();
    u32 count = COUNT;
    memw();
    COUNT = count + 1;
    memw();
    if (COUNT == 1)
        initialize_lists();
    memw();
    Task *cpu0 = CURRENT[0];
    u32 priority = ((volatile Task *)task)->priority;
    assign_current(task, priority, cpu0);
    u32 sequence = SEQUENCE;
    SEQUENCE = sequence + 1;
    memw();
    u32 highest = HIGHEST_READY;
    if (priority > highest) {
        memw();
        HIGHEST_READY = priority;
    }
    insert_before_index(&READY[priority], &task->state);
    memw();
    if (ACTIVE && prvIsYieldRequiredSMP(task, task->priority, 1) == 1)
        esp_crosscore_int_send_yield(core_id());
    vPortExitCritical(TASK_LOCK);
}
