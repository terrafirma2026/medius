/* Medius v3.6.2 host | ledc_fade_hw_acquire
 * Native entry: 0x4201c138. Function-byte SHA-256:
 * 66904f84cc17cfc264d27c953c1f7dc08292f610c68335f7ac72395f61f945c5
 * Reviewed source: v3.4.7 host/drivers/ledc.c, 0x420140b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

static __inline__ __attribute__((always_inline)) LedcDriverContext *volatile *
ledc_driver_object_slot(unsigned int mode_index)
{
    return (LedcDriverContext *volatile *)(uintptr_t)
        ((unsigned int)(uintptr_t)LEDC_CONTEXT_SLOT + mode_index * 4U);
}
static __inline__ __attribute__((always_inline)) LedcFadeState *volatile *
ledc_driver_fade_slot(unsigned int mode_index,unsigned int channel_id)
{
    return (LedcFadeState *volatile *)(uintptr_t)
        ((unsigned int)(uintptr_t)LEDC_FADE_SLOTS + (mode_index * 8U + channel_id) * 4U);
}

/*
 * Medius v3.4.7 host application; 0x420140b8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * c982aaa521b17045fef1145d65a7e214c7c623bf95496735f070562a0ca4b479.
 */

/* If a fade record exists, take its hardware semaphore with UINT32_MAX
 * timeout, then clear the selected fade-end interrupt-enable bit under the
 * driver spinlock. Ignore semaphore/critical-entry results; neither start nor
 * stop a fade here, and leave the semaphore taken for the caller to release.
 * Mode/channel and the context are unchecked. Native SSL/SRC rotates ~1 by
 * (channel+4)&31; retain that wrapping mask even for invalid channel values. */
void ledc_fade_hw_acquire(unsigned int speed_mode,unsigned int channel_id)
{
    LedcFadeState *fade_context = *ledc_driver_fade_slot(speed_mode,channel_id);
    if (fade_context == NULL)
        return;
    xQueueSemaphoreTake(fade_context->hardware_semaphore,0xffffffffU);
    xPortEnterCriticalTimeout(LEDC_SPINLOCK,-1);
    LedcDriverContext *context = *ledc_driver_object_slot(speed_mode);
    LedcDeviceRegisters *device = context->hal.device;
    memw();
    unsigned int interrupt_enable_mask = device->interrupt_enable;
    unsigned int fade_interrupt_clear_mask = ~(1U << ((channel_id + 4U) & 31U));
    memw();
    device->interrupt_enable = interrupt_enable_mask & fade_interrupt_clear_mask;
    vPortExitCritical(LEDC_SPINLOCK);
}
