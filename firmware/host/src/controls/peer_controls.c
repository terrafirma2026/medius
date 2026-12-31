#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern void host_send_clone_snapshot(void);
extern int sub_4200e0c8(void *, void *, uint16_t *);
extern void vendor_log(const char *, ...);
extern int64_t esp_timer_get_time(void);
extern void sub_40378134(void);
extern int sub_40383778(void *, int, void *, void (*)(void), unsigned);
extern void dwc2_host_close_periodic(void *, int);

/* 0x4201aa70. Initialize the motion workspace only with a valid source. */
int motion_workspace_initialize(uint8_t *workspace, const uint32_t *source)
{
    if (!workspace || !source || !source[0]) return -1;
    memset(workspace, 0, 0x800);
    *(const uint32_t **)workspace = source;
    *(uint32_t *)(workspace + 4) = 1;
    *(uint16_t *)(workspace + 0x51a) = 32767;
    return 0;
}

/* 0x4202d19c. Invalidate the periodic handle before handing it off.
 * If the deferred close cannot be queued, close it synchronously. */
void host_release_periodic(unsigned index, void *controller)
{
    uint8_t *slot = (uint8_t *)0x3fcc2ad0 + 168 * index;
    int *handle = (int *)(slot + 56);
    int old = *handle;
    *handle = -1;
    if (old < 0) return;
    unsigned tag = ((unsigned)slot[72] << 8) | index;
    if (sub_40383778(controller, old, slot, sub_40378134, tag))
        dwc2_host_close_periodic(controller, old);
}

/* 0x42036914. Defer the snapshot if the previous send is still in flight. */
void host_request_clone_snapshot(void)
{
    void **mutex = (void **)0x3fcbb8e4;
    xQueueSemaphoreTake(*mutex, UINT32_MAX);
    uint8_t busy = *(volatile uint8_t *)0x3fcbb8ea;
    *(uint8_t *)0x3fcbb88e = 1;
    if (busy) *(volatile uint8_t *)0x3fcbb8e9 = 1;
    else host_send_clone_snapshot();
    xQueueGenericSend(*mutex, NULL, 0, 0);
}

static int positive_limit(int value)
{
    if (value < 1) return 1;
    return value > 32767 ? 32767 : value;
}

/* 0x4203eee4. Publish both signed limits in the same critical section. */
void host_set_axis_limits(int x, int y)
{
    void *lock = (void *)0x3fca6140;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    *(int16_t *)0x3fca6148 = positive_limit(x);
    *(int16_t *)0x3fca614a = positive_limit(y);
    vPortExitCritical(lock);
}

/* 0x420390a8. Start the timeout clock only for a successful restart. */
int host_gamepad_restart(void *context)
{
    uint16_t *size = (uint16_t *)0x3fcb7db4;
    volatile uint32_t *state = (volatile uint32_t *)0x3fcb499c;
    int status = sub_4200e0c8(context, (void *)0x3fcb7db8, size);
    vendor_log((const char *)0x3c04288c, *size);
    if (status < 0) {
        vendor_log((const char *)0x3c0428ac, status);
        *state = 0;
    } else {
        *(volatile uint32_t *)0x3fcb4998 = esp_timer_get_time() / 1000;
        *state = 2;
    }
    return status;
}
