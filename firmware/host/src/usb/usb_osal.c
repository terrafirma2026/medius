/* Medius host 3.6.2. USB OS abstraction layer and controller adapters. */
#include "medius_host_usb.h"
#include <stdlib.h>

/* RTOS calls at the boundary of this reconstruction. The USB task wrapper
 * uses the hub entry signature for this caller. */
extern int xTaskCreatePinnedToCore(void (*)(HostBus *), const char *, u32,
                                   HostBus *, u32, void **, int);   /* 0x40389eac */
extern void vTaskDelete(void *);                                  /* 0x40388690 */
extern void *xTaskGetCurrentTaskHandle(void);                      /* 0x403894c4 */
extern u32 uxTaskPriorityGet(void *);                              /* 0x403888a0 */
extern void vTaskPrioritySet(void *, u32);                         /* 0x403888d4 */
extern void vPortYield(void);                                      /* 0x4038a5e0 */
extern void *xQueueCreateCountingSemaphore(u32, u32);              /* 0x40387a18 */
extern void *xQueueCreateMutex(u8);                                /* 0x40387b74 */
extern void *xQueueGenericCreate(u32, u32, u8);                    /* 0x40387998 */
extern void vQueueDelete(void *);                                 /* 0x4038819c */
extern int xQueueGiveFromISR(void *, int *);                       /* 0x40387d14 */
extern int xQueueGenericSendFromISR(void *, const void *, int *, int); /* 0x40387c50 */
extern int xQueueReceiveFromISR(void *, void *, int *);             /* 0x403880e0 */
extern int xQueueReceive(void *, void *, u32);                     /* 0x40387d98 */
extern void _frxt_setup_switch(void);                              /* 0x4038a4c0 */

struct UsbOsalTimer {
    void (*callback)(void *);
    void *argument;
    u8 periodic, reserved9[3];
    u32 milliseconds;
    void *handle;
};
USB_SIZE(UsbOsalTimer, 20);

static u32 usb_ticks(u32 ms)
{
    /* MULUH by 0x10624dd3, then >> 6, divides a wrapped product by 1000. */
    return (ms * 1000u) / 1000u;
}

static int isr_result(int ok, int woken)
{
    if (ok != 1) return -14;
    if (woken == 1) _frxt_setup_switch();
    return 0;
}

/* Native entry: 0x40383a80. */
/* Native body 20 bytes, ranges in spans.json, SHA-256 8f101ac6707bbbe7d044423f36910c4226a8f94737ac35af5a3643f42f438dce */
/* The context query is executed in both critical-section adapters. */
u32 usbh_critical_enter(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout((void *)0x3fca60a0u, -1);
    return 0;
}

/* Native entry: 0x40383a94. */
/* Native body 14 bytes, ranges in spans.json, SHA-256 cba1f81de54c42b156177741be1ec05c69f8c855856b07e65765eac282f62b0b */
void usbh_critical_exit(u32 ignored)
{
    (void)ignored;
    xPortInIsrContext();
    vPortExitCritical((void *)0x3fca60a0u);
}

/* Native entry: 0x420282c4. */
/* Native body 17 bytes, ranges in spans.json, SHA-256 e10a0ddd8c6bbb0237a8a84d38da2ec1c04ea4fc516e95c69a9d4302a38fe7cf */
int usbh_kill_urb(HostUrb *urb)
{
    return usbh_cancel_urb(urb, NULL);
}

/* Native entry: 0x42028348. */
/* Native body 78 bytes, ranges in spans.json, SHA-256 b8c61403d2c639a103e18bf4e123cdcfc2d2d9f6a7754311f2b8b8fe9450e91e */
/* Invert the USB priority, pin to core zero and return the output handle. */
void *usb_osal_thread_create(char *name, u32 stack, u32 priority,
                             void (*entry)(HostBus *), HostBus *arg)
{
    void *handle = NULL;
    xTaskCreatePinnedToCore(entry, name, stack, arg, 24u - priority, &handle, 0);
    return handle;
}

/* Native entry: 0x42028398. */
/* Native body 14 bytes, ranges in spans.json, SHA-256 af2eb8abf4e779afece655f81043d8a8b2b74e88ab12a43239fac2a5e213929b */
void usb_osal_thread_delete(void *thread)
{
    vTaskDelete(thread);
}

/* Native entry: 0x420283a8. */
/* Native body 47 bytes, ranges in spans.json, SHA-256 c5061a9c147d6b6ea5b389ac9beef382b2f14f354d7aca7660101513d59d5154 */
void usb_osal_thread_schedule_other(void)
{
    void *task = xTaskGetCurrentTaskHandle();
    u32 priority = uxTaskPriorityGet(task);
    vTaskPrioritySet(task, 0);
    vPortYield();
    vTaskPrioritySet(task, priority);
}

/* Native entry: 0x420283d8. */
/* Native body 17 bytes, ranges in spans.json, SHA-256 995f39072d81e4411634a59943877c98225079316920e550505e50469d41bd23 */
void *usb_osal_sem_create(u32 initial)
{
    return xQueueCreateCountingSemaphore(1, initial);
}

/* Native entry: 0x420283ec. */
/* Native body 14 bytes, ranges in spans.json, SHA-256 eb097267faf8d9c1558e56b21a70c590c1a5497beece890276589840390430bb */
void usb_osal_sem_delete(void *sem)
{
    vQueueDelete(sem);
}

/* Native entry: 0x420283fc. */
/* Native body 64 bytes, ranges in spans.json, SHA-256 3508c5389f89e8d5718f28e7ba85d0207bb7294ded615d5ed7e6b74a29ce6df9 */
int usb_osal_sem_take(void *sem, u32 ms)
{
    u32 ticks = ms == UINT32_MAX ? ms : usb_ticks(ms);
    return xQueueSemaphoreTake(sem, ticks) == 1 ? 0 : -14;
}

/* Native entry: 0x4202843c. */
/* Native body 108 bytes, ranges in spans.json, SHA-256 e5a9d2daefec2070e39895d97f722431481d6ddb367eecc51be72b43003e1ede */
int usb_osal_sem_give(void *sem)
{
    int woken = 0;
    if (xPortInIsrContext()) {
        int ok = xQueueGiveFromISR(sem, &woken);
        return isr_result(ok, woken);
    }
    return xQueueGenericSend(sem, NULL, 0, 0) == 1 ? 0 : -14;
}

/* Native entry: 0x420284ac. */
/* Native body 16 bytes, ranges in spans.json, SHA-256 892789890e72c3f92d25bc82c0f002aa5199c622c20639a0965e3bb6c38e91b0 */
void *usb_osal_mutex_create(void)
{
    return xQueueCreateMutex(1);
}

/* Native entry: 0x420284bc. */
/* Native body 14 bytes, ranges in spans.json, SHA-256 5b5211babf363e204beab72c35426da2de961bc0484403f39f116f04aac3fe1f */
void usb_osal_mutex_delete(void *mutex)
{
    vQueueDelete(mutex);
}

/* Native entry: 0x420284cc. */
/* Native body 24 bytes, ranges in spans.json, SHA-256 89384307a0728a8e75de4c385cfe8ecc947d1fa468dd8bd5bbb43dbb98acd1a4 */
int usb_osal_mutex_take(void *mutex)
{
    return xQueueSemaphoreTake(mutex, UINT32_MAX) == 1 ? 0 : -14;
}

/* Native entry: 0x420284e4. */
/* Native body 28 bytes, ranges in spans.json, SHA-256 e1e8b926f614034cd3329724bb1ef18e3b0a602dfc83ffa7633492e4740912b0 */
int usb_osal_mutex_give(void *mutex)
{
    return xQueueGenericSend(mutex, NULL, 0, 0) == 1 ? 0 : -14;
}

/* Native entry: 0x42028500. */
/* Native body 20 bytes, ranges in spans.json, SHA-256 3a3bd24b1e7e09d10867d293e72f218df122aea10cb01026633b87f986c2947a */
void *usb_osal_mq_create(u32 length)
{
    return xQueueGenericCreate(length, sizeof(u32), 0);
}

/* Native entry: 0x42028514. */
/* Native body 14 bytes, ranges in spans.json, SHA-256 63e81840e9466df7f2213eb93471a68c8fc05d8c49a1d67453941823fef59840 */
void usb_osal_mq_delete(void *queue)
{
    vQueueDelete(queue);
}

/* Native entry: 0x42028524. */
/* Native body 116 bytes, ranges in spans.json, SHA-256 1d753960504d0ea79fd7d1a11fbebebcb53716b5e1ed6f4d41e62e584781f182 */
/* The queue stores a copy of one word, including the hub worker sentinels. */
int usbh_queue_send_value(void *queue, u32 value)
{
    int woken = 0;
    if (xPortInIsrContext()) {
        int ok = xQueueGenericSendFromISR(queue, &value, &woken, 0);
        return isr_result(ok, woken);
    }
    return xQueueGenericSend(queue, &value, UINT32_MAX, 0) == 1 ? 0 : -14;
}

/* Native entry: 0x4202859c. */
/* Native body 150 bytes, ranges in spans.json, SHA-256 38c5b95ce8695c5a0a8703977235005eb11280e868039abb0662512e21c6cd7f */
int usb_osal_mq_recv(void *queue, u32 *value, u32 ms)
{
    int woken = 0;
    if (xPortInIsrContext()) {
        int ok = xQueueReceiveFromISR(queue, value, &woken);
        return isr_result(ok, woken);
    }
    u32 ticks = ms == UINT32_MAX ? ms : usb_ticks(ms);
    return xQueueReceive(queue, value, ticks) == 1 ? 0 : -14;
}

/* Native entry: 0x42028634. */
/* Native body 47 bytes, ranges in spans.json, SHA-256 3b2272c510c70d1c80472436495b5db368e4a70070554174703aeb45a79a0d41 */
/* Stop first, then reread handle and start in the requested mode. */
void usb_osal_timer_start(UsbOsalTimer *timer)
{
    volatile UsbOsalTimer *t = timer;
    esp_timer_stop(t->handle);
    uint64_t us = t->milliseconds * UINT64_C(1000);
    u8 periodic = t->periodic;
    void *handle = t->handle;
    if (periodic) esp_timer_start_periodic(handle, us);
    else esp_timer_start_once(handle, us);
}

/* Native entry: 0x42028664. */
/* Native body 32 bytes, ranges in spans.json, SHA-256 922b44d299cbdf2e8c75dfab2390e21111fe51c6cb86d9747811b2878f73e6f3 */
void usb_osal_msleep(u32 ms)
{
    vTaskDelay(usb_ticks(ms));
}

/* Native entry: 0x42028684. */
/* Native body 16 bytes, ranges in spans.json, SHA-256 bc76e2e0089333f673950d8c3bfb84144fbf0841ff8449b4dc58b1b90c6b3833 */
void *usb_osal_malloc(u32 size)
{
    return malloc(size);
}

/* Native entry: 0x42028694. */
/* Native body 14 bytes, ranges in spans.json, SHA-256 133e8385d4a8a232ad23c5ae34c68b9104fbac492ee59db38e6e74a1db720093 */
void usb_osal_free(void *block)
{
    free(block);
}
