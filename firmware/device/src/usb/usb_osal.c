/* Medius device v3.6.2. USB task/interrupt queue and semaphore adapters. */
#include "ep0_policy.h"

extern int xQueueReceiveFromISR(void *, void *, int *);            /* 0x403979b8 */
extern int xQueueReceive(void *, void *, u32);                      /* 0x403976b0 */
extern int xQueueGenericSendFromISR(void *, const void *, int *, int); /* 0x4039759c */
extern int xQueueGenericSend(void *, const void *, u32, int);       /* 0x40397458 */
extern int xQueueGiveFromISR(void *, int *);                        /* 0x40397634 */
extern int xQueueSemaphoreTake(void *, u32);                        /* 0x40397794 */
extern void *xQueueCreateCountingSemaphore(u32, u32);               /* 0x42033c94 */
extern void *xQueueGenericCreate(u32, u32, u8);                     /* 0x42033d38 */
extern void vQueueDelete(void *);                                   /* 0x42033c74 */
extern void usb_yield_from_isr(void);                               /* 0x40396c34 */

/* MULUH by 0x10624dd3 followed by >> 6 implements division by 1000.
 * The preceding 32-bit product wraps before division. */
static inline u32 ticks(u32 timeout)
{
    return timeout == UINT32_MAX ? UINT32_MAX : (timeout * 1000U) / 1000U;
}

/* Native entry: 0x40390c30. */
/* SHA-256 [0x40390c30, 0x40390caa): 2eaf735b906738ad6563186e6869f9b261d35a5e7c9c4ee2f8164f298b29a82d */
int usb_osal_mq_recv(void *queue, u32 *event, u32 timeout)
{
    int woken = 0;
    if (xPortInIsrContext()) {
        if (xQueueReceiveFromISR(queue, event, &woken) != 1) return -14;
        if (woken == 1) usb_yield_from_isr();
        return 0;
    }
    return xQueueReceive(queue, event, ticks(timeout)) == 1 ? 0 : -14;
}

/* Native entry: 0x40390cac. */
/* SHA-256 [0x40390cac, 0x40390d13): 7131e9f998cea3ffaafb42d5575441a0862d15072404154873cebccda9843ef7 */
int usb_osal_mq_send(void *queue, u32 event)
{
    int woken = 0;
    if (xPortInIsrContext()) {
        if (xQueueGenericSendFromISR(queue, &event, &woken, 0) != 1) return -14;
        if (woken == 1) usb_yield_from_isr();
        return 0;
    }
    return xQueueGenericSend(queue, &event, UINT32_MAX, 0) == 1 ? 0 : -14;
}

/* Native entry: 0x4202fd6c. */
/* SHA-256 [0x4202fd6c, 0x4202fd7d): ba4843fcb90bb02b393b5fdecb4aa2307c5cb04ebb60dab009297460ad1fbb1a */
void *usb_osal_sem_create(u32 initial)
{
    return xQueueCreateCountingSemaphore(1, initial);
}

/* Native entry: 0x4202fd80. */
/* SHA-256 [0x4202fd80, 0x4202fdb1): 55fec76652a494edec4b0c80eb26da0b6c5e904eb98ef5fc3083f36a3f5dcbb2 */
int usb_osal_sem_take(void *signal, u32 timeout)
{
    return xQueueSemaphoreTake(signal, ticks(timeout)) == 1 ? 0 : -14;
}

/* Native entry: 0x4202fdb4. */
/* SHA-256 [0x4202fdb4, 0x4202fe1f): 8f2845cbf6e78be6b18209d558ca25246bd1bbabb36f73f89dff345fd732e003 */
int usb_osal_sem_give(void *signal)
{
    int woken = 0;
    if (xPortInIsrContext()) {
        if (xQueueGiveFromISR(signal, &woken) != 1) return -14;
        if (woken == 1) usb_yield_from_isr();
        return 0;
    }
    return xQueueGenericSend(signal, NULL, 0, 0) == 1 ? 0 : -14;
}

/* Native entry: 0x4202fe20. */
/* SHA-256 [0x4202fe20, 0x4202fe33): 1d88ac03e11d7adbb9e8fbc0e1b5016cae0592f29dbb39e1a8f04f69be932697 */
void *usb_osal_mq_create(u32 depth)
{
    return xQueueGenericCreate(depth, sizeof(u32), 0);
}

/* Native entry: 0x4202fe34. */
/* SHA-256 [0x4202fe34, 0x4202fe3e): 0f54da97d068c1a3ee27b7c7f17cf1f31c47f6d28340a5b8f72f09a8711a054e */
void usb_osal_mq_delete(void *queue)
{
    vQueueDelete(queue);
}

/* Native entry: 0x403a52ec. */
/* SHA-256 [0x403a52ec, 0x403a536a): 6456a77063fba96b0b33468199459a2a0271647c334a5561d364e4e4967c2a3d */
/* Incoming SETUP now carries the timestamp captured at interrupt entry.
 * Publish generation and both timestamp words before testing the wait
 * flag. The cancellation path yields on any nonzero wake indication. */
void ep0_cancel_pending_reply(u32 time_low, u32 time_high)
{
    fence();
    u32 generation = *USB_U32(0x3fcd0294U);
    fence();
    *USB_U32(0x3fcd0284U) = generation;
    fence();
    *USB_U32(0x3fcd0200U) = time_low;
    fence();
    *USB_U32(0x3fcd0204U) = time_high;
    if (!shared_get(USB_U8(0x3fcc9a4bU))) return;
    void *signal = *USB_PTR(0x3fcc9a4cU);
    if (!signal) return;
    shared_set(USB_U8(0x3fcd0209U), 1);
    shared_set(USB_U8(0x3fcc9a4bU), 0);
    int woken = 0;
    xQueueGiveFromISR(signal, &woken);
    if (woken) usb_yield_from_isr();
}
