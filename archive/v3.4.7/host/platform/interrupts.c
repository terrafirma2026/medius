/* Medius v3.4.7 host — platform/interrupts.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x403765b0. */
/*
 * Medius v3.4.7 — host application; 0x403765b0.
 *
 * Snapshots the shared-node head, acquires the interrupt allocator spinlock, and walks every
 * node. Calls a handler only when its disabled bit is clear and its optional volatile status
 * register intersects the mask. The lock remains held across callbacks. It neither acknowledges
 * peripheral flags nor schedules tasks itself.
 *
 * Calls: vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Indirect call: each enabled shared node supplies isr(argument).
 *
 * Original function-byte SHA-256:
 * b83175b56787ac6b543f2df00ccd9ee2129f7ab97816ee85f41f9600289a33f6.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * argument: Live shared vector descriptor passed through the void-pointer ISR ABI. Its head is
 *   snapshotted before taking the allocator lock; the status pointer is cached per node.
 * Returns: Nothing.
 * Requirements/effects: Walks all shared nodes under the allocator lock, including during
 *   callbacks. Skips disabled nodes and status filters that do not intersect; NULL status register
 *   is unfiltered. Does not clear peripheral status. Handlers must obey ISR restrictions and
 *   preserve node/list lifetime during traversal.
 */

void shared_intr_isr(void *argument)
{
    const volatile InterruptVector *vector = argument;
    volatile SharedInterrupt *node = vector->shared_vec_info;
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffffU);
    while (node != NULL) {
        unsigned int state = node->disabled_source;
        if ((state & 1U) == 0) {
            volatile unsigned int *status_register = node->statusreg;
            bool pending = true;
            if (status_register != NULL) {
                memw();
                unsigned int status = *status_register;
                unsigned int mask = node->statusmask;
                pending = (status & mask) != 0;
            }
            if (pending) {
                InterruptHandler handler = node->isr;
                void *handler_argument = node->argument;
                handler(handler_argument);
            }
        }
        node = node->next;
    }
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
}

/* Native entry: 0x403765ec. */
/*
 * Medius v3.4.7 — host application; 0x403765ec.
 *
 * Rejects NULL with 0x102, clears the shared node disabled bit when present, and enables its
 * source under the allocator lock. External sources reconnect through the interrupt matrix;
 * negative internal sources require the owning CPU and enable its CPU interrupt bit. Returns zero
 * or invalid-argument after unlocking.
 *
 * Calls: xt_ints_on, intr_matrix_set, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: esp_timer_impl_init.
 *
 * Original function-byte SHA-256:
 * 4f02b655a2f6533e53af17bc1fd935aa95c9ce2e195919e8845c9f81ee7898cc.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. The handle and its
   vector/shared nodes must be valid. Source enable/disable does not acknowledge peripheral
   interrupt status. */

/*
 * handle: Live interrupt handle; NULL is rejected.
 * Returns: 0 on success or0x102 for NULL/wrong CPU on an internal source.
 * Requirements/effects: Under the allocator lock clears a shared-node disabled bit, then
 *   reconnects external sources through the matrix or enables the owning CPU internal interrupt
 *   bit. Does not acknowledge peripheral status. Internal-source calls must run on the owner CPU;
 *   an error need not undo prior shared-node state changes.
 */

int esp_intr_enable(InterruptHandle *handle)
{
    if (handle == NULL)
        return 0x102;

    xPortInIsrContext();
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffffU);
    const volatile InterruptHandle *handle_view = handle;
    volatile SharedInterrupt *shared = handle_view->shared_vector_desc;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    int source;
    if (shared != NULL) {
        unsigned int state = shared->disabled_source & ~1U;
        shared->disabled_source = state;
        source = (int)(state << 15) >> 16;
    } else {
        source = vector->source;
    }

    unsigned int vector_word = vector->flags_cpu_intno;
    unsigned int owner_cpu = (vector_word >> 16) & 1U;
    unsigned int interrupt_number = (vector_word >> 17) & 31U;
    if (source < 0) {
        unsigned int current_cpu = (xtensa_read_prid() >> 13) & 1U;
        if (current_cpu != owner_cpu) {
            xPortInIsrContext();
            vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
            return 0x102;
        }
        xt_ints_on(1U << interrupt_number);
    } else {
        intr_matrix_set(owner_cpu,source,interrupt_number);
    }
    xPortInIsrContext();
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    return 0;
}

/* Native entry: 0x40376668. */
/*
 * Medius v3.4.7 — host application; 0x40376668.
 *
 * Rejects NULL, marks a shared node disabled, and scans same-source nodes so an external source
 * is disconnected only when no enabled sibling needs it. External sources route to disabled
 * input6; internal sources clear the CPU interrupt bit only on the owning CPU. Uses the recursive
 * allocator critical section; returns zero or 0x102.
 *
 * Calls: __assert_func, xt_ints_off, intr_matrix_set, vPortExitCritical,
 * xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Called by: intr_free_for_current_cpu, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * 03be268197bcd2b7d0e7c8eca030095771cef0fe71627c0af6e49fca986dd7d5.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. The handle and its
   vector/shared nodes must be valid. Source enable/disable does not acknowledge peripheral
   interrupt status. */

/*
 * handle: Live interrupt handle; NULL is rejected.
 * Returns: 0 on success or0x102 for NULL/wrong CPU on an internal source.
 * Requirements/effects: Under the allocator lock marks a shared node disabled and scans same-
 *   source siblings. Disconnects an external source to matrix input6 only if no enabled sibling
 *   needs it. Internal sources clear their CPU bit on the owner. Does not free the handle or
 *   acknowledge peripheral flags.
 */

int esp_intr_disable(InterruptHandle *handle)
{
    if (handle == NULL)
        return 0x102;

    xPortInIsrContext();
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffffU);
    const volatile InterruptHandle *handle_view = handle;
    volatile SharedInterrupt *shared = handle_view->shared_vector_desc;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    bool enabled_sibling = false;
    int source;
    if (shared != NULL) {
        unsigned int state = shared->disabled_source | 1U;
        shared->disabled_source = state;
        volatile SharedInterrupt *node = vector->shared_vec_info;
        source = (int)(state << 15) >> 16;
        if (node == NULL)
            __assert_func(NULL,0,NULL,NULL);
        do {
            unsigned int sibling_state = node->disabled_source;
            int sibling_source = (int)(sibling_state << 15) >> 16;
            if (sibling_source == source && (sibling_state & 1U) == 0) {
                enabled_sibling = true;
                break;
            }
            node = node->next;
        } while (node != NULL);
    } else {
        source = vector->source;
    }

    if (source < 0) {
        unsigned int current_cpu = (xtensa_read_prid() >> 13) & 1U;
        unsigned int vector_word = vector->flags_cpu_intno;
        if (((vector_word >> 16) & 1U) != current_cpu) {
            xPortInIsrContext();
            vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
            return 0x102;
        }
        xt_ints_off(1U << ((vector_word >> 17) & 31U));
    } else if (!enabled_sibling) {
        unsigned int vector_word = vector->flags_cpu_intno;
        intr_matrix_set((vector_word >> 16) & 1U,source,6);
    }
    xPortInIsrContext();
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    return 0;
}

/* Native entry: 0x40376720. */
/*
 * Medius v3.4.7 — host application; 0x40376720.
 *
 * Under the allocator lock, rejects nested disable with abort, marks this CPU cache-disabled
 * state, masks its registered non-IRAM interrupt bits, invokes RTC non-IRAM masking, and saves
 * only bits that were previously enabled. It preserves IRAM-designated CPU interrupts; that
 * designation is not a transitive audit of handler data/callees.
 *
 * Calls: rtc_isr_noniram_disable, xt_ints_off, abort, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: spi_flash_op_block_func, spi_flash_disable_interrupts_caches_and_other_cpu, esp_cache_freeze_caches_disable_interrupts.
 *
 * Original function-byte SHA-256:
 * 4feff97f24bea92b4d4a333638c880e074228204e7e8834d827a036937321be7.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * Returns: Nothing; nested disable aborts.
 * Requirements/effects: For this PRID-selected CPU, holds the allocator lock, marks non-IRAM
 *   interrupts disabled, snapshots INTENABLE, masks registered non-IRAM CPU bits, invokes RTC
 *   masking and saves only formerly enabled bits. Must be paired with enable on the same CPU. IRAM
 *   designation does not verify every handler callee or data address.
 */

void esp_intr_noniram_disable(void)

{
  uint previous_intenable;
  uint current_core;
  uint mask;

  xPortInIsrContext();
  xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffff);
  current_core = xtensa_read_prid();
  current_core = current_core >> 0xd & 1;
  unsigned char already_disabled = INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core];
  mask = INTERRUPT_ALLOCATOR_STATE->non_iram_mask[current_core];
  if (already_disabled != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core] = '\x01';
  previous_intenable = xtensa_read_intenable();
  xt_ints_off(mask);
  rtc_isr_noniram_disable(current_core);
  INTERRUPT_ALLOCATOR_STATE->saved_non_iram_enabled[current_core] = mask & previous_intenable;
  xPortInIsrContext();
  vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
  return;
}

/* Native entry: 0x40376774. */
/*
 * Medius v3.4.7 — host application; 0x40376774.
 *
 * Under the allocator lock, aborts without a matching disable, clears the per-CPU disabled flag,
 * restores the saved non-IRAM CPU interrupt bits and invokes RTC non-IRAM restoration. This is a
 * paired mask restoration, not an unconditional enable of all interrupts.
 *
 * Calls: rtc_isr_noniram_enable, xt_ints_on, abort, vPortExitCritical, xPortEnterCriticalTimeout,
 * xPortInIsrContext.
 *
 * Called by: spi_flash_op_block_func, spi_flash_enable_interrupts_caches_and_other_cpu, esp_cache_unfreeze_caches_enable_interrupts.
 *
 * Original function-byte SHA-256:
 * 74bae91e85aad6e9e0eeda37d2797bad04455bf9e719992898d54cfb0c7b4bda.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * Returns: Nothing; missing matching disable aborts.
 * Requirements/effects: Under the allocator lock clears this CPU disabled flag, restores its saved
 *   non-IRAM interrupt mask and invokes RTC restoration. Does not enable arbitrary interrupts that
 *   were disabled before the paired mask operation.
 */

void esp_intr_noniram_enable(void)

{
  uint current_core;
  uint mask;

  xPortInIsrContext();
  xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,0xffffffff);
  current_core = xtensa_read_prid();
  current_core = current_core >> 0xd & 1;
  unsigned char already_disabled = INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core];
  mask = INTERRUPT_ALLOCATOR_STATE->saved_non_iram_enabled[current_core];
  if (already_disabled == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  INTERRUPT_ALLOCATOR_STATE->non_iram_disabled[current_core] = '\0';
  xt_ints_on(mask);
  rtc_isr_noniram_enable(current_core);
  xPortInIsrContext();
  vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
  return;
}

/* Native entry: 0x403767b8. */
/*
 * Medius v3.4.7 — host application; 0x403767b8.
 *
 * Enables the current CPU interrupt bit through xt_ints_on(1U << (number &31)). The API argument
 * is a CPU interrupt number, not an external peripheral matrix source; no range check is
 * performed.
 *
 * Calls: xt_ints_on.
 *
 * Called by: esp_cache_err_int_init, esp_int_wdt_cpu_init, esp_ipc_isr_port_init, esp_mprot_set_prot.
 *
 * Original function-byte SHA-256:
 * 184584daf88a21f8603a5a3748143e21e6190f2002fe74eb66df8da0ba436caf.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * interrupt_number: CPU interrupt number, not a peripheral matrix source; low5 bits are used.
 * Returns: Nothing; old INTENABLE returned by the lower helper is discarded.
 * Requirements/effects: Enables that bit on the current CPU. No number validation, matrix routing,
 *   descriptor update or peripheral acknowledgement.
 */

void esp_intr_enable_source(uint interrupt_number)

{
  xt_ints_on(1U << (interrupt_number & 0x1f));
  return;
}

/* Native entry: 0x403767c8. */
/*
 * Medius v3.4.7 — host application; 0x403767c8.
 *
 * Disables the current CPU interrupt bit through xt_ints_off(1U << (number &31)). Does not edit
 * the matrix, shared descriptors or peripheral flags, and does not validate the number.
 *
 * Calls: xt_ints_off.
 *
 * Called by: esp_cache_err_int_init, esp_int_wdt_cpu_init, esp_ipc_isr_port_init, esp_mprot_set_prot.
 *
 * Original function-byte SHA-256:
 * 5ce8c8eeed790cfdbbc004908a28badd87f4b419977b817ee3d9d0fad25a0a41.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * interrupt_number: CPU interrupt number; low5 bits are used without validation.
 * Returns: Nothing.
 * Requirements/effects: Disables that bit on the current CPU through xt_ints_off. Does not alter
 *   routing, descriptors or peripheral status.
 */

void esp_intr_disable_source(uint interrupt_number)

{
  xt_ints_off(1U << (interrupt_number & 0x1f));
  return;
}

/* Native entry: 0x403767fc. */
/*
 * Medius v3.4.7 — host application; 0x403767fc.
 *
 * Snapshots masked RTC status once, walks the 20-byte callback list under its spinlock, and
 * releases/reacquires that lock around each matching callback. Writes the original snapshot to
 * RTC INT_CLR after the walk, including unclaimed bits. This dispatcher does not reread status
 * between callbacks.
 *
 * Calls: vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Callback: each matching node supplies handler(handler_arg).
 *
 * Original function-byte SHA-256:
 * 0f4f016309cfde4ec51caaf45eb23866dd4da4b316a4687f6182beddb30b694f.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/*
 * unused_argument: Unused interrupt-registration context; this dispatcher reads the global
 *   callback list.
 * Returns: Nothing; acknowledges the original status snapshot after dispatch.
 * Requirements/effects: Runs in interrupt context. The list and callbacks must remain valid while
 *   the lock is released around each callback; no timeout or status resampling is added.
 */

void rtc_isr(void *unused_argument)
{
    (void)unused_argument;
    memw();
    unsigned int status = RTC_INT_ST;
    xPortEnterCriticalTimeout(&RTC_INTERRUPT_STATE->lock,0xffffffffU);
    volatile RtcIsrHandler *node = RTC_INTERRUPT_STATE->handlers;
    while (node != NULL) {
        unsigned int mask = node->mask;
        if ((status & mask) != 0) {
            vPortExitCritical(&RTC_INTERRUPT_STATE->lock);
            void *handler_argument = node->handler_arg;
            InterruptHandler handler = node->handler;
            handler(handler_argument);
            xPortEnterCriticalTimeout(&RTC_INTERRUPT_STATE->lock,0xffffffffU);
        }
        node = node->next;
    }
    vPortExitCritical(&RTC_INTERRUPT_STATE->lock);
    memw();
    RTC_INT_CLR = status;
}

/* Native entry: 0x4037684c. */
/*
 * Medius v3.4.7 — host application; 0x4037684c.
 *
 * Acts only when cpu matches the CPU owning the RTC interrupt. Under the RTC peripheral atomic
 * guard, ORs the first INT_ENA read into the saved enable mask and writes a second INT_ENA read
 * AND the cache-safe mask. Repeated calls accumulate saved bits; this helper has no nesting check
 * or peripheral acknowledgement.
 *
 * Calls: periph_rcc_enter, periph_rcc_exit.
 *
 * Called by: esp_intr_noniram_disable.
 *
 * Original function-byte SHA-256:
 * 33b2926871bd4c7d233a7a1dc079cb00f6ee47dcb62b6f2983fbd74870cbaa43.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * cpu: CPU being suspended; only the CPU owning rtc_isr_handle changes the RTC enable register.
 * Returns: Nothing; a non-owning CPU returns immediately.
 * Requirements/effects: ORs current enables into the saved mask, then applies the cache-safe mask
 *   under the peripheral guard. Repeated calls accumulate state without a nesting check.
 */

void rtc_isr_noniram_disable(uint cpu)
{
  uint initial_enables;
  uint current_enables;
  uint saved_enables;
  uint cache_safe_mask;

  if ((uint)RTC_INTERRUPT_STATE->owner_cpu != cpu) {
    return;
  }
  periph_rcc_enter();
  memw();
  initial_enables = RTC_INT_ENA;
  saved_enables = RTC_INTERRUPT_STATE->saved_enables;
  memw();
  current_enables = RTC_INT_ENA;
  cache_safe_mask = RTC_INTERRUPT_STATE->cache_safe_mask;
  RTC_INTERRUPT_STATE->saved_enables = saved_enables | initial_enables;
  memw();
  RTC_INT_ENA = current_enables & cache_safe_mask;
  periph_rcc_exit();
}

/* Native entry: 0x40376888. */
/*
 * Medius v3.4.7 — host application; 0x40376888.
 *
 * On the owning CPU only, enters the peripheral atomic guard, overwrites RTC INT_ENA with the
 * saved mask and then clears that saved mask. It restores the saved full enable state rather than
 * ORing current enables, and neither validates pairing nor acknowledges pending status.
 *
 * Calls: periph_rcc_enter, periph_rcc_exit.
 *
 * Called by: esp_intr_noniram_enable.
 *
 * Original function-byte SHA-256:
 * b1c93caa1061d4e92fff2afe31d299ffe3b898a29e81eb0b3ef39bd94825639a.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * cpu: CPU being resumed; only the RTC interrupt owner restores its enable register.
 * Returns: Nothing; a non-owning CPU returns immediately.
 * Requirements/effects: Overwrites enables with the saved mask and clears that saved mask under
 *   the peripheral guard. The caller must pair suspension/resumption; current enables are not ORed
 *   into the restore.
 */

void rtc_isr_noniram_enable(uint cpu)
{
  uint saved_enables;

  if ((uint)RTC_INTERRUPT_STATE->owner_cpu != cpu) {
    return;
  }
  periph_rcc_enter();
  saved_enables = RTC_INTERRUPT_STATE->saved_enables;
  memw();
  RTC_INT_ENA = saved_enables;
  RTC_INTERRUPT_STATE->saved_enables = 0;
  periph_rcc_exit();
}

/* Native entry: 0x4037b930. */
/*
 * Medius v3.4.7 — host application; 0x4037b930.
 *
 * Prints the supplied diagnostic argument as an integer and the current CPU from PRID bit13, then
 * returns. The default ISR table supplies an interleaved index (IRQ*2+CPU), which is not divided
 * back into a plain IRQ number here. No interrupt masking, acknowledgement or panic is performed
 * in this body.
 *
 * Calls: ets_printf.
 *
 * Original function-byte SHA-256:
 * 6dd1ae6a84667961c07fd3c6950cf76d6d55da8dd26cf1bc56a0056351465a45.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr.c. */

/*
 * diagnostic_argument: 32-bit diagnostic value formatted as an integer; the default ISR table
 *   supplies IRQ*2+CPU, not a plain IRQ number.
 * Returns: Nothing; returns after ets_printf.
 * Requirements/effects: Reads PRID for CPU reporting. Does not dereference diagnostic_argument,
 *   acknowledge/mask the interrupt or panic; ROM printing is an external dependency.
 */

void xt_unhandled_interrupt(void *diagnostic_argument)
{
  uint prid = xtensa_read_prid();

  ets_printf("Unhandled interrupt %d on cpu %d!\n", (int)diagnostic_argument, (prid >> 13) & 1U);
  return;
}

/* Native entry: 0x4037d2b0. */
/*
 * Medius v3.4.7 — host application; 0x4037d2b0.
 *
 * Acknowledges a cross-core interrupt, consumes its saved reason mask, and dispatches enabled actions.
 *
 * Calls: esp_backtrace_print, _frxt_setup_switch, task_wdt_timeout_abort, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Original function-byte SHA-256:
 * 17cad56c6c30a13ddba7092a071bd54dd3c0ed4b808bcefb095862d3e67e1f6a.
 */

/*
 * reason_word: Borrowed writable, aligned 32-bit reason-mask address passed by interrupt
 *   allocation. No NULL or association check is performed.
 * Returns: No value. A delegated timeout-abort helper may transfer control without returning.
 * Requirements/effects: Snapshots PRID bit 13 and clears that core's interrupt register at
 *   0x600c0030+4*core before entering the shared reason mux with timeout 0xffffffff cycles; the
 *   entry result is ignored. Reads the caller-supplied reason word once, clears it, then exits the
 *   same mux. Dispatches the saved value in order: bit0 requests the FreeRTOS switch, bit2 calls
 *   esp_backtrace_print(100) and ignores its status, bit4 calls task_wdt_timeout_abort(false).
 *   Frequency-switch bit1, GDB bit3 and other bits cause no C action in this build, but are
 *   consumed by the clear. Later changes to the reason word do not alter this dispatch. PRID
 *   selects the interrupt acknowledgement independently of the passed pointer. This body does not
 *   supply its own bounds, lifetime or concurrency guarantee.
 */

void esp_crosscore_isr(void *reason_word)
{
    PortMuxWords *reason_lock = CROSSCORE_REASON_LOCK;
    volatile CrosscoreReasonMask *reason = reason_word;
    uint core = (xtensa_read_prid() >> 13) & 1U;
    /* Acknowledge this CPU's interrupt before taking the shared reason mux. */
    memw();
    CPU_INTERRUPT_FROM_CPU[core] = 0;

    (void)xPortEnterCriticalTimeout(reason_lock, -1);
    memw();
    CrosscoreReasonMask pending = *reason;
    memw();
    *reason = 0;
    vPortExitCritical(reason_lock);

    /* Dispatch the saved snapshot; later writers cannot change this dispatch. */
    if ((pending & 1U) != 0)
        _frxt_setup_switch();
    if ((pending & 4U) != 0)
        (void)esp_backtrace_print(100);
    if ((pending & 16U) != 0)
        task_wdt_timeout_abort(false);
}

/* Native entry: 0x4037d30c. */
/*
 * Medius v3.4.7 — host application; 0x4037d30c.
 *
 * ORs a reason mask under the cross-core spinlock and triggers the selected CPU interrupt.
 *
 * Calls: __assert_func, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: esp_crosscore_int_send_yield, esp_crosscore_int_send_print_backtrace, esp_crosscore_int_send_twdt_abort.
 *
 * Original function-byte SHA-256:
 * 63842ccc2a590f5f8511fa715be452af6f8952787988d418c1f37ab5f8518e64.
 */

/* ORs a reason mask under the cross-core spinlock and triggers the selected CPU interrupt.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1. The compiled signed check rejects values greater than1 but does
 *   not separately reject negatives.
 * reason_mask: Reason bits ORed into the target CPU pending-reason word under the shared spinlock.
 * Returns: Nothing; triggers the selected CPU software-interrupt register after releasing the
 *   lock.
 * Requirements/effects: Caller supplies a valid nonnegative CPU ID and initialized shared
 *   reason/lock state. Does not wait for acknowledgement or clear existing reason bits.
 */

void esp_crosscore_int_send(int core_id,uint reason_mask)

{
  if (1 < core_id) {
                    /* WARNING: Subroutine does not return */
    __assert_func((char *)0x0,0,(char *)0x0,(char *)0x0);
  }
  xPortEnterCriticalTimeout(CROSSCORE_REASON_LOCK,0xffffffff);
  /* Native ADDX4 wraps the signed CPU word; the assertion has no lower bound. */
  volatile CrosscoreReasonMask *reason = (volatile CrosscoreReasonMask *)(
      (uintptr_t)CROSSCORE_REASONS + (unsigned int)core_id * sizeof(CrosscoreReasonMask));
  memw();
  unsigned int pending_reasons = *reason;
  pending_reasons |= reason_mask;
  memw();
  *reason = pending_reasons;
  vPortExitCritical(CROSSCORE_REASON_LOCK);
  if (core_id == 0) {
    memw();
    CPU_INTERRUPT_FROM_CPU[0] = 1;
  }
  else {
    memw();
    CPU_INTERRUPT_FROM_CPU[1] = 1;
  }
  return;
}

/* Native entry: 0x4037d35c. */
/*
 * Medius v3.4.7 — host application; 0x4037d35c.
 *
 * Requests a scheduler yield using cross-core interrupt reason bit 0.
 *
 * Calls: esp_crosscore_int_send.
 *
 * Called by: prvSendAcquireGeneric, prvReceiveGeneric, vRingbufferReturnItem, xQueueGenericReset, vPortYieldOtherCore, prvAddNewTaskToReadyList,
 * vTaskDelete, vTaskDelay, vTaskPrioritySet, xTaskResumeAll, ulTaskGenericNotifyTake, xTaskGenericNotify,
 * xQueueGenericSend, xQueuePeek, xQueueReceive, xQueueSemaphoreTake.
 *
 * Original function-byte SHA-256:
 * 7c521c839fafe9bfdc0e286d4a31a680a03e68cc0ed16261443e4e0fecabf709.
 */

/* Requests a scheduler yield using cross-core interrupt reason bit 0.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1 forwarded to the shared cross-core send helper.
 * Returns: Nothing.
 * Requirements/effects: Requests scheduler yield bit0 through the same locked reason-
 *   word/interrupt-trigger path. Caller supplies a valid CPU; completion is asynchronous.
 */

void esp_crosscore_int_send_yield(int core_id)

{
  esp_crosscore_int_send(core_id,1);
  return;
}

/* Native entry: 0x4037d36c. */
/*
 * Medius v3.4.7 — host application; 0x4037d36c.
 *
 * Requests a backtrace on the selected CPU using reason bit 2.
 *
 * Calls: esp_crosscore_int_send.
 *
 * Called by: task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * 914cbf3d231b8ac8b46c9c59bd0967e10c8e2c7683b660ca96e597c17f245018.
 */

/* Requests a backtrace on the selected CPU using reason bit 2.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1 forwarded to the shared cross-core send helper.
 * Returns: Nothing.
 * Requirements/effects: Requests backtrace bit2 through the same locked reason-word/interrupt-
 *   trigger path. Caller supplies a valid CPU; completion is asynchronous.
 */

void esp_crosscore_int_send_print_backtrace(int core_id)

{
  esp_crosscore_int_send(core_id,4);
  return;
}

/* Native entry: 0x4037d37c. */
/*
 * Medius v3.4.7 — host application; 0x4037d37c.
 *
 * Requests a task-watchdog abort on the selected CPU using reason bit 4.
 *
 * Calls: esp_crosscore_int_send.
 *
 * Called by: task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * c57c1dbfd8fa83c54b23616a08c26105df95b965672d47e415e00a72e13def90.
 */

/* Requests a task-watchdog abort on the selected CPU using reason bit 4.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1 forwarded to the shared cross-core send helper.
 * Returns: Nothing.
 * Requirements/effects: Requests task-watchdog abort bit4 through the same locked reason-
 *   word/interrupt-trigger path. Caller supplies a valid CPU; completion is asynchronous.
 */

void esp_crosscore_int_send_twdt_abort(int core_id)

{
  esp_crosscore_int_send(core_id,0x10);
  return;
}

/* Native entry: 0x4038d8c0. */
/*
 * Medius v3.4.7 — host application; 0x4038d8c0.
 *
 * Exchanges INTENABLE with zero, synchronizes, writes old_mask|mask, synchronizes and returns the
 * old 32-bit mask. Local CPU operation; no software virtual-priority mask is compiled into this
 * build.
 *
 * Called by: esp_intr_enable, esp_intr_noniram_enable, esp_intr_enable_source, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * bcccc147325dd13e6344c73af64329090a11c380a898efef542cb4d7f1d6a8f4.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr_asm.S. */

/*
 * mask: 32-bit CPU interrupt bits to enable.
 * Returns: Previous INTENABLE mask, before the exchange.
 * Requirements/effects: Local CPU register operation. Atomically exchanges INTENABLE with0 using
 *   XSR, executes RSYNC, writes the mask formed by ORing mask into the saved value, then executes
 *   RSYNC again. No peripheral acknowledgement, matrix routing or software virtual-priority mask
 *   is involved.
 */

uint xt_ints_on(uint mask)
{
  uint previous_mask = 0;
  /* XSR exchanges zero with INTENABLE in a single native operation. */
  __asm__ volatile ("xsr.intenable %0\n\trsync" : "+a"(previous_mask) : : "memory");
  uint new_mask = previous_mask | mask;
  __asm__ volatile ("wsr.intenable %0\n\trsync" : : "a"(new_mask) : "memory");
  return previous_mask;
}

/* Native entry: 0x4038d8d8. */
/*
 * Medius v3.4.7 — host application; 0x4038d8d8.
 *
 * Exchanges INTENABLE with zero, synchronizes, writes old_mask&~mask, synchronizes and returns
 * the old 32-bit mask. Its previous inferred 64-bit return/extra source argument were decompiler
 * register artifacts.
 *
 * Called by: esp_intr_disable, esp_intr_noniram_disable, esp_intr_disable_source, esp_restart_noos.
 *
 * Original function-byte SHA-256:
 * b5287bc6ea6fbef10d28fc3f13b4db268833c4786075db9deeeb074f012e6298.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr_asm.S. */

/*
 * mask: 32-bit CPU interrupt bits to disable.
 * Returns: Previous INTENABLE mask, before the exchange.
 * Requirements/effects: Local CPU register operation. Atomically exchanges INTENABLE with0 using
 *   XSR, executes RSYNC, writes the mask formed by clearing mask bits from the saved value, then
 *   executes RSYNC again. No peripheral acknowledgement, matrix routing or software virtual-
 *   priority mask is involved.
 */

uint xt_ints_off(uint mask)
{
  uint previous_mask = 0;
  /* XSR exchanges zero with INTENABLE in a single native operation. */
  __asm__ volatile ("xsr.intenable %0\n\trsync" : "+a"(previous_mask) : : "memory");
  uint new_mask = previous_mask & ~mask;
  __asm__ volatile ("wsr.intenable %0\n\trsync" : : "a"(new_mask) : "memory");
  return previous_mask;
}

/* Native entry: 0x42004224. */
/*
 * Medius v3.4.7 — host application; 0x42004224.
 *
 * Returns 0/1 after checking fixed CPU interrupt properties, requested level/edge mode, runtime
 * reservation/nonshared use, shared IRAM compatibility, and any preinstalled low-level handler.
 * Asserts shared/nonshared flags are not both set. A forced interrupt may use a special-purpose
 * slot; reserved slots still fail.
 *
 * Calls: __assert_func, esp_cpu_intr_get_desc, xt_int_has_handler.
 *
 * Called by: esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * ed7c923f56bf8dd2cd8a0db82124256976173f6642be168f500c22ad4040f988.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * vector: Candidate descriptor or initialized temporary with an encoded interrupt number.
 * flags: Requested allocator flags, including accepted levels, edge/shared/IRAM policy.
 * cpu: CPU used for the fixed hardware descriptor lookup.
 * forced_number: -1 for general selection; a forced slot can admit a special-purpose interrupt.
 * Returns: 1 if usable,0 if rejected; mutually set shared/nonshared runtime flags assert.
 * Requirements/effects: Checks hardware reservation/level/trigger, descriptor use state, shared
 *   IRAM compatibility and preinstalled low-level handler. Does not reserve or modify the
 *   descriptor and takes no lock; caller serializes selection. The handler-table probe uses the
 *   current PRID CPU, so allocator callers pass their current CPU.
 */

int is_vect_desc_usable(InterruptVector *vector,int flags,int cpu,int forced_number)
{
    const volatile InterruptVector *view = vector;
    unsigned int interrupt_number = (view->flags_cpu_intno >> 17) & 31U;
    CpuInterruptDescription hardware;
    esp_cpu_intr_get_desc(cpu,(int)interrupt_number,&hardware);
    const volatile CpuInterruptDescription *fixed = &hardware;
    unsigned int hardware_flags = fixed->flags;
    if ((hardware_flags & 2U) != 0)
        return 0;
    if (forced_number == -1 && (hardware_flags & 1U) != 0)
        return 0;
    int priority = fixed->priority;
    if (((unsigned int)flags & (1U << ((unsigned int)priority & 31U))) == 0)
        return 0;
    int trigger_type = fixed->type;
    if ((flags & 0x200U) != 0 ? trigger_type == 0 : trigger_type == 1)
        return 0;

    unsigned int runtime_flags = (unsigned int)(short)view->flags_low16;
    if ((runtime_flags & 1U) != 0)
        return 0;
    if ((runtime_flags & 0xcU) == 0xcU)
        __assert_func(NULL,0,NULL,NULL);
    if ((runtime_flags & 8U) != 0)
        return 0;
    if ((runtime_flags & 4U) != 0) {
        if ((flags & 0x100U) == 0)
            return 0;
        return (((unsigned int)flags >> 10) & 1U) == ((runtime_flags >> 1) & 1U);
    }
    unsigned int current_cpu = (xtensa_read_prid() >> 13) & 1U;
    return (xt_int_has_handler((int)interrupt_number,(int)current_cpu) ^ 1) & 0xff;
}

/* Native entry: 0x420042c0. */
/*
 * Medius v3.4.7 — host application; 0x420042c0.
 *
 * Finds an existing descriptor for CPU/number or allocates and zeroes 16 internal byte-accessible
 * bytes, packs the one-bit CPU/five-bit number, and inserts it into the global list sorted by CPU
 * then interrupt number. Returns NULL on allocation failure. Caller holds allocator lock;
 * existing descriptors persist after free.
 *
 * Calls: heap_caps_malloc, memset.
 *
 * Called by: esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * 3fa5707db3b2c4802846d8b54be92930f717b327aa06c8dab5c32aa76e8314bb.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * interrupt_number: Validated CPU interrupt0..31; not range-checked here.
 * cpu: Validated CPU0 orCPU1; not independently range-checked here.
 * Returns: Existing descriptor, newly allocated descriptor, or NULL on allocation failure.
 * Requirements/effects: Caller holds the allocator lock. Allocates/zeroes16 internal byte-
 *   accessible bytes if absent, encodes one CPU bit and five interrupt bits, and inserts sorted by
 *   CPU then number. Descriptors remain allocated for reuse after handle cleanup.
 */

InterruptVector *get_desc_for_int(int interrupt_number,int cpu)
{
    InterruptVector *cursor = INTERRUPT_ALLOCATOR_STATE->vector_head;
    while (cursor != NULL) {
        const volatile InterruptVector *view = cursor;
        unsigned int word = view->flags_cpu_intno;
        if (((word >> 16) & 1U) == (unsigned int)cpu &&
            ((word >> 17) & 31U) == (unsigned int)interrupt_number)
            return cursor;
        cursor = view->next;
    }
    InterruptVector *output = heap_caps_malloc(16,0x804);
    if (output == NULL)
        return NULL;
    memset(output,0,16);
    volatile InterruptVector *initial = output;
    unsigned int word = initial->flags_cpu_intno;
    unsigned int number_bits = (unsigned int)interrupt_number & 31U;
    unsigned int cpu_bit = (unsigned int)cpu & 1U;
    initial->flags_cpu_intno = (word & 0xffc0ffffU) | (number_bits << 17) | (cpu_bit << 16);

    cursor = INTERRUPT_ALLOCATOR_STATE->vector_head;
    InterruptVector *previous = NULL;
    while (cursor != NULL) {
        const volatile InterruptVector *view = cursor;
        unsigned int cursor_word = view->flags_cpu_intno;
        if (cpu_bit < ((cursor_word >> 16) & 1U))
            break;
        unsigned int output_word = initial->flags_cpu_intno;
        if (((cursor_word ^ output_word) & 0x10000U) == 0 &&
            number_bits <= ((cursor_word >> 17) & 31U))
            break;
        previous = cursor;
        cursor = view->next;
    }
    if (previous == NULL) {
        initial->next = cursor;
        INTERRUPT_ALLOCATOR_STATE->vector_head = output;
    } else {
        ((volatile InterruptVector *)previous)->next = output;
        initial->next = cursor;
    }
    return output;
}

/* Native entry: 0x42004368. */
/*
 * Medius v3.4.7 — host application; 0x42004368.
 *
 * Validates sharing, trigger mode, C-handler level, status mask and IRAM address; chooses a
 * compatible CPU interrupt on the current core, creates a descriptor/optional shared node,
 * installs the handler, routes the matrix, updates cache-disable masks and starts enabled unless
 * requested disabled. Returns 0, NO_MEM0x101, INVALID_ARG0x102 or NOT_FOUND0x105; optional result
 * receives an 8-byte handle. Status filtering is implemented by the shared ISR path.
 *
 * Calls: heap_caps_malloc, esp_intr_disable, esp_log_timestamp, esp_log_write, __assert_func, free,
 * xt_ints_on, is_vect_desc_usable, get_desc_for_int, esp_cpu_intr_get_desc, xt_set_interrupt_handler, intr_matrix_set, memset,
 * vPortExitCritical, xPortEnterCriticalTimeout, xthal_set_intclear.
 *
 * Called by: esp_intr_alloc.
 *
 * Original function-byte SHA-256:
 * 584bdf083855b2ec3c44e12da9c3bd0c75c1936df21f0765027f06d1c18a9f5a.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. The seventh allocator
   parameter is the caller-owned handle-output slot on the stack. The no-free-input log also has a
   seventh stack argument: the effective flags. A NULL output slot frees only the temporary
   handle, leaving the interrupt registered. */

/*
 * source: Peripheral interrupt source or supported negative internal-source identifier.
 * flags: Requested level, sharing, edge, IRAM and initially-disabled flags.
 * status_reg: Optional32-bit MMIO address for a shared-handler status filter.
 * status_mask: Filter bits; must be nonzero when status_reg is nonzero.
 * handler: C callback when permitted by level/sharing flags; IRAM requests validate its code
 *   address.
 * argument: Opaque context for handler; must remain valid while installed.
 * result: Optional writable output for the allocated8-byte handle. NULL frees only this handle
 *   wrapper after successful installation.
 * Returns: 0 on success;0x101 for allocation failure,0x102 for rejected arguments/flag
 *   combinations,0x105 if no compatible CPU interrupt is available.
 * Requirements/effects: Task-context allocator on the current CPU, using its allocator spinlock.
 *   Selects/reuses a compatible vector, allocates a shared node when requested, installs
 *   callbacks, routes nonnegative sources and records non-IRAM mask policy. Internal sources map
 *   to fixed CPU slots; shared internal and shared edge requests are rejected. Normal allocation
 *   enables the CPU bit, then applies initial-disable if requested. Shared status filters are
 *   checked during dispatch, not acknowledged here. Failure does not publish result. IRAM address
 *   admission does not audit callback data or callees.
 */

int esp_intr_alloc_intrstatus(int source,int flags,uint status_reg,uint status_mask,
    InterruptHandler handler,void *argument,InterruptHandle **result)
{
    if ((flags & 0x300U) == 0x300U)
        return 0x102;
    bool has_handler = handler != NULL;
    bool shared_request = (flags & 0x100U) != 0;
    if ((flags & 0xf0U) != 0 && (has_handler || shared_request))
        return 0x102;
    if (shared_request && (!has_handler || source < 0))
        return 0x102;
    if (status_reg != 0 && status_mask == 0)
        return 0x102;
    if (has_handler && (flags & 0x400U) != 0) {
        unsigned int address = (unsigned int)(uintptr_t)handler;
        if (address - 0x40370000U > 0x6ffffU &&
            address - 0x600fe000U > 0x1fffU &&
            address - 0x40000000U > 0x5ffffU)
            return 0x102;
    }
    if (((unsigned int)flags & 0xfeU) == 0)
        flags |= shared_request ? 2U : 0xeU;

    int forced_number;
    switch (source) {
    case -1: forced_number = 6; break;
    case -2: forced_number = 15; break;
    case -3: forced_number = 16; break;
    case -4: forced_number = 7; break;
    case -5: forced_number = 29; break;
    case -6: forced_number = 11; break;
    default: forced_number = -1; break;
    }
    InterruptHandle *handle = heap_caps_malloc(8,0x804);
    if (handle == NULL)
        return 0x101;
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,-1);
    unsigned int cpu = (xtensa_read_prid() >> 13) & 1U;
    InterruptVector empty_vector;
    memset(&empty_vector,0,16);
    volatile InterruptVector *empty = &empty_vector;
    unsigned int search_flags = (unsigned int)flags;
    if ((search_flags & 0xfeU) == 0)
        search_flags |= 0xeU;
    InterruptVector *list_head = INTERRUPT_ALLOCATOR_STATE->vector_head;
    InterruptVector *candidate = list_head;
    unsigned int candidate_word;
    unsigned int selected_number = 0xffffffffU;

    /* Reusing this source takes precedence over every alternative vector. */
    while (candidate != NULL) {
        volatile InterruptVector *view = candidate;
        unsigned int runtime_flags = view->flags_low16;
        if ((runtime_flags & 4U) == 0) {
            int registered_source = view->source;
            if (registered_source == source) {
                candidate_word = view->flags_cpu_intno;
                if (((candidate_word >> 16) & 1U) == cpu)
                    goto reuse_source;
            }
        } else {
            candidate_word = view->flags_cpu_intno;
            if (((candidate_word >> 16) & 1U) == cpu) {
                volatile SharedInterrupt *node = view->shared_vec_info;
                if (node == NULL)
                    __assert_func(NULL,0,NULL,NULL);
                do {
                    unsigned int state = node->disabled_source;
                    if (((int)(state << 15) >> 16) == source)
                        goto reuse_source;
                    node = node->next;
                } while (node != NULL);
            }
        }
        candidate = view->next;
    }

    if (forced_number != -1) {
        candidate = list_head;
        while (candidate != NULL) {
            volatile InterruptVector *view = candidate;
            unsigned int word = view->flags_cpu_intno;
            if (((word >> 16) & 1U) == cpu &&
                ((word >> 17) & 31U) == (unsigned int)forced_number)
                break;
            candidate = view->next;
        }
        if (candidate == NULL) {
            unsigned int word = empty->flags_cpu_intno;
            empty->flags_cpu_intno = (word & 0xffc1ffffU) |
                (((unsigned int)forced_number & 31U) << 17);
            candidate = &empty_vector;
        }
        if (!is_vect_desc_usable(candidate,(int)search_flags,(int)cpu,forced_number))
            goto no_usable_interrupt;
        selected_number = (((volatile InterruptVector *)candidate)->flags_cpu_intno >> 17) & 31U;
        goto allocate_descriptor;
    }

    int best_priority = 9;
    int best_shared_count = 0x7fffffff;
    for (unsigned int number = 0; number != 32; ++number) {
        candidate = number == 0 ? list_head : INTERRUPT_ALLOCATOR_STATE->vector_head;
        while (candidate != NULL) {
            volatile InterruptVector *view = candidate;
            unsigned int word = view->flags_cpu_intno;
            if (((word >> 16) & 1U) == cpu && ((word >> 17) & 31U) == number)
                break;
            candidate = view->next;
        }
        if (candidate == NULL) {
            unsigned int word = empty->flags_cpu_intno;
            empty->flags_cpu_intno = (word & 0xffc1ffffU) | (number << 17);
            candidate = &empty_vector;
        }
        CpuInterruptDescription hardware;
        esp_cpu_intr_get_desc((int)cpu,(int)number,&hardware);
        if (!is_vect_desc_usable(candidate,(int)search_flags,(int)cpu,-1))
            continue;

        if (shared_request) {
            unsigned int runtime_flags = ((volatile InterruptVector *)candidate)->flags_low16;
            if ((runtime_flags & 4U) != 0) {
                volatile SharedInterrupt *node = ((volatile InterruptVector *)candidate)->shared_vec_info;
                unsigned int count = 0;
                while (node != NULL) {
                    node = node->next;
                    ++count;
                }
                int priority = ((volatile CpuInterruptDescription *)&hardware)->priority;
                if ((int)count < best_shared_count || priority < best_priority) {
                    best_shared_count = (int)count;
                    best_priority = priority;
                    selected_number = number;
                }
                continue;
            }
            /* After choosing any candidate, later unused slots do not compete. */
            if (selected_number != 0xffffffffU)
                continue;
        }
        int priority = ((volatile CpuInterruptDescription *)&hardware)->priority;
        if (priority < best_priority) {
            best_priority = priority;
            selected_number = number;
        }
    }
    if (selected_number == 0xffffffffU)
        goto no_usable_interrupt;
    goto allocate_descriptor;

reuse_source:
    if (forced_number != -1 &&
        ((candidate_word >> 17) & 31U) != (unsigned int)forced_number)
        goto no_usable_interrupt;
    if (!is_vect_desc_usable(candidate,(int)search_flags,(int)cpu,forced_number))
        goto no_usable_interrupt;
    selected_number = (((volatile InterruptVector *)candidate)->flags_cpu_intno >> 17) & 31U;

allocate_descriptor:;
    InterruptVector *vector = get_desc_for_int((int)selected_number,(int)cpu);
    if (vector == NULL)
        goto allocation_failed;
    volatile InterruptVector *view = vector;
    unsigned int interrupt_mask;
    unsigned int vector_flags;
    if (shared_request) {
        SharedInterrupt *node = heap_caps_malloc(24,0x804);
        if (node == NULL)
            goto allocation_failed;
        memset(node,0,24);
        volatile SharedInterrupt *initial = node;
        unsigned int old_state = initial->disabled_source;
        unsigned int previous_flags = view->flags_low16;
        SharedInterrupt *previous_head = view->shared_vec_info;
        initial->statusreg = (volatile unsigned int *)(uintptr_t)status_reg;
        initial->statusmask = status_mask;
        initial->disabled_source = (old_state & 0xfffe0000U) |
            (((unsigned int)source & 0xffffU) << 1);
        initial->isr = handler;
        initial->argument = argument;
        initial->next = previous_head;
        view->shared_vec_info = node;
        view->flags_low16 = (unsigned short)(previous_flags | 4U);
        if (selected_number > 31)
            __assert_func(NULL,0,NULL,NULL);
        xt_set_interrupt_handler(selected_number,shared_intr_isr,vector);
        vector_flags = view->flags_low16;
        interrupt_mask = 1U << (selected_number & 31U);
    } else {
        view->flags_low16 = 8;
        if (has_handler) {
            if (selected_number > 31)
                __assert_func(NULL,0,NULL,NULL);
            xt_set_interrupt_handler(selected_number,handler,argument);
        }
        interrupt_mask = 1U << (selected_number & 31U);
        if ((flags & 0x200U) != 0) {
            if (selected_number > 31)
                __assert_func(NULL,0,NULL,NULL);
            xthal_set_intclear(interrupt_mask);
            vector_flags = view->flags_low16;
        } else {
            vector_flags = has_handler ? view->flags_low16 : 8U;
        }
        view->source = (short)source;
    }
    unsigned int non_iram_mask = INTERRUPT_ALLOCATOR_STATE->non_iram_mask[cpu];
    if ((flags & 0x400U) != 0) {
        vector_flags |= 2U;
        non_iram_mask &= ~interrupt_mask;
    } else {
        vector_flags &= ~2U;
        non_iram_mask |= interrupt_mask;
    }
    INTERRUPT_ALLOCATOR_STATE->non_iram_mask[cpu] = non_iram_mask;
    view->flags_low16 = (unsigned short)vector_flags;
    if (source >= 0)
        intr_matrix_set((int)cpu,source,(int)selected_number);
    SharedInterrupt *handle_shared = view->shared_vec_info;
    volatile InterruptHandle *initial_handle = handle;
    initial_handle->vector_desc = vector;
    initial_handle->shared_vector_desc = handle_shared;
    xt_ints_on(interrupt_mask);
    if ((flags & 0x800U) != 0)
        esp_intr_disable(handle);
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    if (result == NULL)
        free(handle);
    else
        *(InterruptHandle *volatile *)result = handle;
    return 0;

allocation_failed:
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    free(handle);
    return 0x101;

no_usable_interrupt:
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    free(handle);
    unsigned int timestamp = esp_log_timestamp();
    const char *const volatile *name_slot = (const char *const volatile *)(
        (uintptr_t)INTERRUPT_SOURCE_NAMES + (unsigned int)source * sizeof(const char *));
    const char *source_name = *name_slot;
    esp_log_write(1,"intr_alloc",INTERRUPT_ALLOCATION_FAILURE_FORMAT,
        timestamp,"intr_alloc",source_name,(unsigned int)flags);
    return 0x105;
}

/* Native entry: 0x4200485c. */
/*
 * Medius v3.4.7 — host application; 0x4200485c.
 *
 * Five-argument wrapper around esp_intr_alloc_intrstatus with status register/mask both zero.
 * Returns the allocator status. A NULL result suppresses handle ownership for the caller but the
 * handler allocation remains connected.
 *
 * Calls: esp_intr_alloc_intrstatus.
 *
 * Called by: vSystimerSetup, rtc_isr_register, esp_timer_impl_init, esp_crosscore_int_init, esp_task_wdt_impl_timer_allocate,
 * link_init, usb_hc_low_level_init.
 *
 * Original function-byte SHA-256:
 * 6de9412066768ab89275324af40277a0522457fdda8c5ca1ccda071a7b4da70b.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * source: SDK source identifier, forwarded to the full allocator.
 * flags: Allocator level/sharing/IRAM/initial-disable flags.
 * handler: Optional C handler when permitted by the selected level/flags.
 * argument: Opaque handler context.
 * result: Optional writable handle output. NULL leaves the installed connection without a returned
 *   handle.
 * Returns: Status from esp_intr_alloc_intrstatus.
 * Requirements/effects: Forwards status-register and mask as0; no filtering or additional
 *   validation is supplied by this wrapper.
 */

int esp_intr_alloc(int source,int flags,InterruptHandler handler,void *argument,
                  InterruptHandle **result)

{
  int status;

  status = esp_intr_alloc_intrstatus(source,flags,0,0,handler,argument,result);
  return status;
}

/* Native entry: 0x42004874. */
/*
 * Medius v3.4.7 — host application; 0x42004874.
 *
 * Compiled void specialization of the SDK internal free routine. Disables the source under the
 * allocator lock, unlinks/frees its shared node, and resets the handler/flags/source when the
 * last user leaves. Clears the non-IRAM mask bit, retains the 16-byte vector descriptor for
 * reuse, unlocks, then frees the 8-byte handle. Callers synthesize the SDK always-success result;
 * no C return is recovered here.
 *
 * Calls: esp_intr_disable, __assert_func, free, xt_set_interrupt_handler, vPortExitCritical,
 * xPortEnterCriticalTimeout.
 *
 * Called by: intr_free_for_other_cpu, esp_intr_free.
 *
 * Original function-byte SHA-256:
 * 177476acbde5d53325f8e603ed310eb479cc3af386d71e460993b41eaac96c09.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. The handle and its
   vector/shared nodes must be valid. Source enable/disable does not acknowledge peripheral
   interrupt status. */

/*
 * handle: Live handle being destroyed on its owner CPU; NULL/stale values are invalid.
 * Returns: Nothing; compiled specialization has no C status result.
 * Requirements/effects: Under the allocator lock disables the source and unlinks/frees a shared
 *   node. For the last user resets the low-level handler, clears flags and non-IRAM mask bit and
 *   marks source-99. Retains the vector descriptor. Unlocks then frees the8-byte handle. Does not
 *   wipe callback data or synchronize arbitrary concurrent users.
 */

void intr_free_for_current_cpu(InterruptHandle *handle)
{
    xPortEnterCriticalTimeout(INTERRUPT_ALLOCATOR_LOCK,-1);
    esp_intr_disable(handle);
    const volatile InterruptHandle *handle_view = handle;
    volatile InterruptVector *vector = handle_view->vector_desc;
    unsigned int flags = vector->flags_low16;
    if ((flags & 4U) != 0) {
        SharedInterrupt *node = vector->shared_vec_info;
        if (node == NULL)
            __assert_func(NULL,0,NULL,NULL);
        SharedInterrupt *target = handle_view->shared_vector_desc;
        SharedInterrupt *previous = NULL;
        while (true) {
            SharedInterrupt *next = ((volatile SharedInterrupt *)node)->next;
            if (node == target) {
                if (previous == NULL)
                    vector->shared_vec_info = next;
                else
                    ((volatile SharedInterrupt *)previous)->next = next;
                free(node);
                vector = handle_view->vector_desc;
                if (vector->shared_vec_info == NULL)
                    goto reset_vector;
                break;
            }
            if (next == NULL)
                break;
            previous = node;
            node = next;
        }
        /* A missing shared target still reaches native handle cleanup. */
        flags = vector->flags_low16;
    }
    if ((flags & 8U) == 0)
        goto unlock_and_free_handle;

reset_vector:;
    unsigned int word = vector->flags_cpu_intno;
    unsigned int number = (word >> 17) & 31U;
    xt_set_interrupt_handler(number,NULL,(void *)(uintptr_t)number);
    vector = handle_view->vector_desc;
    unsigned int old_flags = vector->flags_low16;
    vector->flags_low16 = (unsigned short)(old_flags & 0xfff2U);
    unsigned int current_word = vector->flags_cpu_intno;
    unsigned int owner_cpu = (current_word >> 16) & 1U;
    unsigned int interrupt_mask = 1U << ((current_word >> 17) & 31U);
    unsigned int non_iram_mask = INTERRUPT_ALLOCATOR_STATE->non_iram_mask[owner_cpu];
    vector->source = -99;
    INTERRUPT_ALLOCATOR_STATE->non_iram_mask[owner_cpu] = non_iram_mask & ~interrupt_mask;

unlock_and_free_handle:
    vPortExitCritical(INTERRUPT_ALLOCATOR_LOCK);
    free(handle);
}

/* Native entry: 0x42004934. */
/*
 * Medius v3.4.7 — host application; 0x42004934.
 *
 * IPC callback that invokes intr_free_for_current_cpu on the owning CPU. The argument is the
 * interrupt handle; the wrapper returns no value and adds no lock or allocation.
 *
 * Calls: intr_free_for_current_cpu.
 *
 * Original function-byte SHA-256:
 * e2a108084ad8477f25c0db3d5dca1547a9ebbc094f6f83014d3b52ca118789e1.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * argument: Live interrupt handle supplied as the IPC callback context.
 * Returns: Nothing.
 * Requirements/effects: Delegates to intr_free_for_current_cpu on the IPC target CPU. Does not add
 *   another lock or allocate memory.
 */

void intr_free_for_other_cpu(void *argument)

{
  intr_free_for_current_cpu(argument);
  return;
}

/* Native entry: 0x42004940. */
/*
 * Medius v3.4.7 — host application; 0x42004940.
 *
 * Rejects NULL. For unpinned tasks or another owning CPU, uses blocking IPC to free on the owner
 * and maps IPC failure to -1. Otherwise performs local cleanup and returns zero. Successful free
 * invalidates the handle; vector descriptors remain allocated for reuse.
 *
 * Calls: xTaskGetCoreID, esp_ipc_call_blocking, intr_free_for_current_cpu.
 *
 * Called by: usb_hc_low_level_deinit, gdma_del_rx_channel, gdma_del_tx_channel.
 *
 * Original function-byte SHA-256:
 * a6397c891037e35acc027fbff0d06cd5fcd17404dfad0cf4541658e0606f1ab8.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/*
 * handle: Live interrupt handle to destroy; NULL is rejected.
 * Returns: 0 on success,0x102 for NULL, or-1 if owner-CPU blocking IPC fails.
 * Requirements/effects: Unpinned tasks always use owner-CPU IPC; pinned tasks on another CPU also
 *   use IPC. Same-owner pinned tasks free locally. On success the handle is invalid and vector
 *   descriptor storage persists. Task-context API; blocking IPC and handle lifetime must be valid.
 */

int esp_intr_free(InterruptHandle *handle)
{
    if (handle == NULL)
        return 0x102;
    int task_affinity = xTaskGetCoreID(NULL);
    const volatile InterruptHandle *handle_view = handle;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    unsigned int owner_cpu = (vector->flags_cpu_intno >> 16) & 1U;
    if (task_affinity == 0x7fffffff || owner_cpu != ((xtensa_read_prid() >> 13) & 1U)) {
        int ipc_status = esp_ipc_call_blocking(owner_cpu,intr_free_for_other_cpu,handle);
        return ipc_status == 0 ? 0 : -1;
    }
    intr_free_for_current_cpu(handle);
    return 0;
}

/* Native entry: 0x42004e48. */
/*
 * Medius v3.4.7 — host application; 0x42004e48.
 *
 * Lazily installs the IRAM RTC dispatcher on matrix source39, initially disabling all RTC enables
 * and clearing pending bits. Allocates a 20-byte internal callback node, records
 * mask/handler/argument/flags, updates the cache-safe mask using flags bit0, and prepends the
 * node under the list lock. Returns allocator failure, NO_MEM0x101 or zero. A node allocation
 * failure leaves an already installed dispatcher in place. No callback or mask validation is
 * supplied.
 *
 * Calls: heap_caps_malloc, esp_intr_get_cpu, esp_intr_alloc, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: esp_brownout_init.
 *
 * Original function-byte SHA-256:
 * e83a37499f3c8ff3919417b5350390b21a1323edd7b98583c6c7626875515dc7.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/rtc_module.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * handler: Callback invoked as handler(handler_arg) when a captured RTC status bit intersects its
 *   mask.
 * handler_arg: Opaque callback context stored unchanged in the allocated node.
 * rtc_intr_mask: RTC status/enable bits assigned to this callback.
 * flags: Node flags; bit0 includes its mask in the cache-safe interrupt set, while a clear bit
 *   removes those bits.
 * Returns: 0 on success; the first interrupt-allocation error, or 0x101 when the 20-byte callback-
 *   node allocation fails.
 * Requirements/effects: Lazily installs the dispatcher and prepends a node under rtc_handler_lock.
 *   Caller supplies a valid callback and suitable mask; an already installed dispatcher remains
 *   after node-allocation failure.
 */

int rtc_isr_register(InterruptHandler handler, void *handler_arg,
                     uint rtc_intr_mask, uint flags)
{
  int status;
  RtcIsrHandler *node;
  uint old_cache_mask;
  uint new_cache_mask;

  xPortEnterCriticalTimeout(&RTC_INTERRUPT_STATE->lock, 0xffffffffU);
  if (RTC_ISR_HANDLE == (InterruptHandle *)0) {
    memw();
    RTC_INT_ENA = 0;
    memw();
    RTC_INT_CLR = 0xffffffffU;
    status = esp_intr_alloc(39, 0x400, rtc_isr, (void *)0, (InterruptHandle **)&RTC_ISR_HANDLE);
    if (status != 0) {
      vPortExitCritical(&RTC_INTERRUPT_STATE->lock);
      return status;
    }
    RTC_INTERRUPT_STATE->owner_cpu = esp_intr_get_cpu(RTC_ISR_HANDLE);
  }
  vPortExitCritical(&RTC_INTERRUPT_STATE->lock);

  node = heap_caps_malloc(20, 0x800);
  if (node == (RtcIsrHandler *)0) {
    return 0x101;
  }
  volatile RtcIsrHandler *initial = node;
  initial->mask = rtc_intr_mask;
  initial->flags = flags;
  initial->handler = handler;
  initial->handler_arg = handler_arg;
  xPortEnterCriticalTimeout(&RTC_INTERRUPT_STATE->lock, 0xffffffffU);
  old_cache_mask = RTC_INTERRUPT_STATE->cache_safe_mask;
  RtcIsrHandler *previous_head = RTC_INTERRUPT_STATE->handlers;
  new_cache_mask = old_cache_mask & ~rtc_intr_mask;
  if ((flags & 1U) != 0) {
    new_cache_mask = old_cache_mask | rtc_intr_mask;
  }
  initial->next = previous_head;
  RTC_INTERRUPT_STATE->handlers = node;
  RTC_INTERRUPT_STATE->cache_safe_mask = new_cache_mask;
  vPortExitCritical(&RTC_INTERRUPT_STATE->lock);
  return 0;
}

/* Native entry: 0x42006d9c. */
/*
 * Medius v3.4.7 — host application; 0x42006d9c.
 *
 * Asserts CPU is 0/1 and output is non-NULL, then reads fixed S3 interrupt priority/type/flags
 * from the per-core table into a 12-byte descriptor. The interrupt number is trusted; this body
 * supplies no separate 0..31 bounds check. No interrupt is installed or enabled.
 *
 * Calls: __assert_func.
 *
 * Called by: is_vect_desc_usable, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * 6ff00171eeb2243c3205d796cff8a8fe0492e110885a9c88b955f7fcfcf9ae1a.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/port/esp32s3/esp_cpu_intr.c. */

/*
 * cpu: CPU0 orCPU1; invalid values assert.
 * interrupt_number: Caller-validated table index0..31; no check is compiled here.
 * description: Required writable12-byte result record; NULL asserts.
 * Returns: Nothing.
 * Requirements/effects: Reads the fixed16-byte table row and selects the CPU flag word. Copies
 *   priority/type/flags only; does not install or enable an interrupt.
 */

void esp_cpu_intr_get_desc(int cpu,int interrupt_number,CpuInterruptDescription *description)
{
    if ((unsigned int)cpu > 1U || description == NULL)
        __assert_func(NULL,0,NULL,NULL);
    const volatile CpuInterruptTableEntry *row = (const volatile CpuInterruptTableEntry *)(
        (uintptr_t)CPU_INTERRUPT_DESCRIPTIONS + (unsigned int)interrupt_number * sizeof(CpuInterruptTableEntry));
    int priority = row->priority;
    int trigger_type = row->type;
    unsigned int flags = row->flags[cpu];
    volatile CpuInterruptDescription *output = description;
    output->priority = priority;
    output->type = trigger_type;
    output->flags = flags;
}

/* Native entry: 0x42012c50. */
/*
 * Medius v3.4.7 — host application; 0x42012c50.
 *
 * Clears a per-core cross-core reason word and allocates its IRAM interrupt handler.
 *
 * Calls: abort, esp_intr_alloc, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: esp_startup_start_app, esp_startup_start_app_other_cores.
 *
 * Original function-byte SHA-256:
 * b95cecc843073adba926f98f52ad43e8bb925e7d7facc114f3efb590a4e46882.
 */

/*
 * Returns: No value on successful allocation; a full-width nonzero allocator result calls abort.
 * Requirements/effects: Calls the shared reason portMUX entry with timeout 0xffffffff cycles,
 *   ignoring its status. Reads PRID inside that section, clears the selected 32-bit reason word,
 *   and exits the same mux. Reads PRID again after exit, then calls esp_intr_alloc with source
 *   79/80, IRAM flag 0x400, esp_crosscore_isr and the corresponding static reason-word address.
 *   The handle-output pointer is NULL. No earlier state is restored on failure: the clear and
 *   critical-exit side effects precede allocation. Call once on each active core; no extra
 *   lifetime, scheduling or contention guarantee is supplied.
 */

void esp_crosscore_int_init(void)
{
    PortMuxWords *reason_lock = CROSSCORE_REASON_LOCK;
    (void)xPortEnterCriticalTimeout(reason_lock, -1);
    uint cleared_core = (xtensa_read_prid() >> 13) & 1U;
    memw();
    CROSSCORE_REASONS[cleared_core] = 0;
    vPortExitCritical(reason_lock);

    /* The allocation uses a fresh core snapshot after the critical section. */
    uint allocation_core = (xtensa_read_prid() >> 13) & 1U;
    int status = esp_intr_alloc(79U + allocation_core, 0x400, /* IRAM handler */
        esp_crosscore_isr, (void *)&CROSSCORE_REASONS[allocation_core], 0);
    if (status != 0)
        abort();
}

/* Native entry: 0x4201e7c4. */
/*
 * Medius v3.4.7 — host application; 0x4201e7c4.
 *
 * Returns -1 for a NULL handle or NULL vector pointer; otherwise extracts the one-bit owner CPU
 * from the vector descriptor. It does not validate that a non-NULL handle is live, acquire a
 * lock, or change interrupt state.
 *
 * Called by: rtc_isr_register.
 *
 * Original function-byte SHA-256:
 * 9aa780d3c051c507265d7e7c060c3c12cff4ba24c29eb4351d555d48a25449c5.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/intr_alloc.c. */

/* Instruction-order recovery preserves the native register/memory accesses. */

/*
 * handle: Interrupt handle whose vector descriptor stores owner CPU in packed bit16; may be NULL.
 * Returns: -1 for NULL handle/vector; otherwise owner CPU 0 or 1.
 * Requirements/effects: Does not lock, validate lifetime or change interrupt state. A non-NULL
 *   handle and vector descriptor must remain live during the read.
 */

int esp_intr_get_cpu(InterruptHandle *handle)
{
    if (handle == NULL)
        return -1;
    const volatile InterruptHandle *handle_view = handle;
    const volatile InterruptVector *vector = handle_view->vector_desc;
    if (vector == NULL)
        return -1;
    return (int)((vector->flags_cpu_intno >> 16) & 1U);
}

/* Native entry: 0x42033164. */
/*
 * Medius v3.4.7 — host application; 0x42033164.
 *
 * Compares the selected (interrupt_number*2+cpu) handler-table entry with xt_unhandled_interrupt.
 * Returns 0/1, without bounds checks, locking or changing the entry.
 *
 * Called by: is_vect_desc_usable.
 *
 * Original function-byte SHA-256:
 * 87f2794f6e45d35532d145f01d659a3db8cc3f247d1c9dd3adf780c6fadaeb1f.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr.c. */

/*
 * interrupt_number: Validated interrupt-table index0..31.
 * cpu: Validated CPU0 orCPU1.
 * Returns: 1 when the stored handler differs from xt_unhandled_interrupt, otherwise0.
 * Requirements/effects: No bounds checks, locks or lifetime protection. Compares only the handler
 *   pointer, without checking its argument or allocator descriptors.
 */

int xt_int_has_handler(int interrupt_number,int cpu)
{
    unsigned int index = (unsigned int)interrupt_number * 2U + (unsigned int)cpu;
    const volatile CpuIsrEntry *entry = (const volatile CpuIsrEntry *)(
        (uintptr_t)CPU_ISR_TABLE + index * sizeof(CpuIsrEntry));
    InterruptHandler handler = entry->handler;
    return handler != xt_unhandled_interrupt;
}

/* Native entry: 0x42033180. */
/*
 * Medius v3.4.7 — host application; 0x42033180.
 *
 * Rejects numbers outside 0..31 and levels above3. Updates the current CPU table argument then
 * handler, returning the previous handler or NULL for the default. NULL handler installs
 * xt_unhandled_interrupt and uses the interleaved table index as its diagnostic argument.
 * Supplies no lock; allocator callers hold their critical section.
 *
 * Called by: intr_free_for_current_cpu, esp_intr_alloc_intrstatus.
 *
 * Original function-byte SHA-256:
 * 7ab8673d183d70bf7fa71dbbf15acad1a49a1875fd129ddfadd7250f5f4f7ac7.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr.c. */

/*
 * interrupt_number: CPU interrupt index; values outside0..31 are rejected.
 * handler: Replacement C handler or NULL to install the default unhandled entry.
 * argument: Opaque handler argument; NULL-handler installation replaces it with the interleaved
 *   table index.
 * Returns: Previous handler, or NULL when it was the default or the requested slot/level is
 *   rejected.
 * Requirements/effects: Accepts only fixed levels at most3. Reads current CPU from PRID, stores
 *   argument before handler, and takes no lock. Caller must provide suitable critical context and
 *   callback/context lifetime.
 */

InterruptHandler xt_set_interrupt_handler(uint interrupt_number,InterruptHandler handler,void *argument)

{
  InterruptHandler previous_handler;
  uint current_core;

  if ((interrupt_number < 0x20) && (CPU_INTERRUPT_LEVELS[interrupt_number] < 4)) {
    current_core = xtensa_read_prid();
    current_core = current_core >> 0xd & 1;
    if (handler == (InterruptHandler)0x0) {
      argument = (void *)(current_core + interrupt_number * 2);
    }
    previous_handler = CPU_ISR_TABLE[interrupt_number][current_core].handler;
    if (handler == (InterruptHandler)0x0) {
      handler = xt_unhandled_interrupt;
    }
    CPU_ISR_TABLE[interrupt_number][current_core].argument = argument;
    CPU_ISR_TABLE[interrupt_number][current_core].handler = handler;
    if (previous_handler != xt_unhandled_interrupt) {
      return previous_handler;
    }
  }
  return (InterruptHandler)0x0;
}

