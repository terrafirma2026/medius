/* Medius v3.6.2 host | vPortExitCritical
 * Native entry: 0x4038a3a8. Function-byte SHA-256:
 * a0a364be65bf58881a13d97e561912d12741d9f2e1e9f13c5a346677900ca6be
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x40381d24.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40381d24.
 *
 * Releases a recursive spinlock and restores interrupt state when nesting permits.
 *
 * Calls: __assert_func, _xtos_set_intlevel.
 *
 * Called by: apb_backup_dma_unlock, shared_intr_isr, esp_intr_enable, esp_intr_disable, esp_intr_noniram_disable, esp_intr_noniram_enable,
 * periph_rcc_exit, rtc_isr, regi2c_ctrl_read_reg_mask, regi2c_ctrl_write_reg, regi2c_ctrl_write_reg_mask, lock_acquire_generic,
 * _lock_close, __retarget_lock_init, __retarget_lock_init_recursive, esp_timer_impl_set_alarm_id, esp_crosscore_isr, esp_crosscore_int_send,
 * timer_remove, uart_select_notify_isr, esp_cache_sync_ops_exit_critical_section, esp_cache_unfreeze_caches_enable_interrupts, prvSendAcquireGeneric, prvReceiveGeneric; plus 173
 * other direct targets.
 *
 * Original function-byte SHA-256:
 * 674dbfc45ed34b221495fd5388ba9a7aae163b18d2ed60d090167d93e3205bdc.
 */

/*
 * Release one recursion level of lock and one critical nesting level on this CPU.
 * lock: the same live, initialized portMUX successfully entered by this CPU;
 * calls must balance successful entries. No value is returned.
 *
 * Asserts on NULL before changing PS. With interrupt level 3, verifies full
 * PRID ownership, decrements and stores count, then marks owner FREE if count
 * became zero. A nonzero remaining count > 255 is fatal. In particular, an
 * invalid original count of zero is stored as 0xffffffff before that assertion;
 * this routine does not undo a corrupt release.
 *
 * Restores the inner complete PS with WSR/RSYNC before inspecting per-CPU
 * critical nesting. Nonpositive signed nesting is fatal after the lock release.
 * Otherwise decrements that separate counter and, only on transition 1->0,
 * restores the saved outer INTLEVEL through ROM _xtos_set_intlevel. It does
 * not restore the entire saved outer PS, clear the saved slot, yield, free
 * the lock, or verify balanced use of different lock objects. Requires
 * valid per-CPU state and appropriate shared-memory ordering/lifetime.
 */
void vPortExitCritical(PortMux *lock)
{
    if (lock == 0)
        __assert_func(0, 0, 0, 0);
    unsigned int previous_ps;
    __asm__ volatile ("rsil %0,3" : "=a"(previous_ps) : : "memory");
    unsigned int owner_id = xtensa_read_prid();
    if (lock->owner != owner_id)
        __assert_func(0, 0, 0, 0);

    unsigned int remaining = lock->count - 1U;
    lock->count = remaining;
    if (remaining == 0)
        lock->owner = PORTMUX_FREE_OWNER;
    else if (remaining > 255U)
        __assert_func(0, 0, 0, 0);
    __asm__ volatile ("wsr %0,ps\n\trsync" : : "a"(previous_ps) : "memory");

    unsigned int core_id = (xtensa_read_prid() >> 13) & 1U;
    unsigned int nesting = PORT_CRITICAL_NESTING[core_id];
    if ((int)nesting <= 0)
        __assert_func(0, 0, 0, 0);
    nesting -= 1U;
    PORT_CRITICAL_NESTING[core_id] = nesting;
    if (nesting == 0)
        (void)_xtos_set_intlevel((int)PORT_SAVED_PS[core_id]);
}
