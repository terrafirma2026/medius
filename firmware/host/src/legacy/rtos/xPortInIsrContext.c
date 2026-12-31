/* Medius v3.6.2 host | xPortInIsrContext
 * Native entry: 0x4038a25c. Function-byte SHA-256:
 * ed883b41a2d4a342a90bfbc8d16f6786da7c7d3e8092747fdf8fcff1a7828210
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x40381bf8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40381bf8.
 *
 * Checks whether the current core has a nonzero interrupt nesting count.
 *
 * Calls: _xtos_set_intlevel.
 *
 * Called by: apb_backup_dma_unlock, apb_backup_dma_lock, esp_intr_enable, esp_intr_disable, esp_intr_noniram_disable, esp_intr_noniram_enable,
 * periph_rcc_enter, periph_rcc_exit, regi2c_ctrl_read_reg_mask, regi2c_ctrl_write_reg, regi2c_ctrl_write_reg_mask, esp_timer_impl_set_alarm_id,
 * timer_remove, esp_cache_sync_ops_enter_critical_section, esp_cache_sync_ops_exit_critical_section, esp_cache_freeze_caches_disable_interrupts, esp_cache_unfreeze_caches_enable_interrupts, prvNotifyQueueSetContainer,
 * xTaskIncrementTick, vTaskSwitchContext, xTaskRemoveFromEventList, multi_heap_aligned_alloc_offs, multi_heap_free, multi_heap_malloc; plus 37
 * other direct targets.
 *
 * Original function-byte SHA-256:
 * 4bf054c97e57d1977a846e3ec2454e12551761615f301abb38dd6b6c3fd43fcb.
 */

/*
 * Snapshot this CPU's interrupt-nesting count with interrupt level set to 3.
 * Takes no arguments and returns exactly 0 or 1 as a FreeRTOS BaseType_t.
 * PRID bit 13 selects one of the two per-CPU counters; the full PRID is not
 * an array index. No spinlock is acquired and no counter is changed.
 *
 * RSIL saves the complete previous PS. The ROM _xtos_set_intlevel call
 * restores only its INTLEVEL field, not the entire PS. Requires initialized
 * port counters and normal Xtensa privileged execution; the observation can
 * become stale after the interrupt level is restored.
 */
int xPortInIsrContext(void)
{
    unsigned int previous_ps;
    __asm__ volatile ("rsil %0,3" : "=a"(previous_ps) : : "memory");
    unsigned int core_id = (xtensa_read_prid() >> 13) & 1U;
    unsigned int interrupt_nesting = PORT_INTERRUPT_NESTING[core_id];
    (void)_xtos_set_intlevel((int)previous_ps);
    return interrupt_nesting != 0;
}
