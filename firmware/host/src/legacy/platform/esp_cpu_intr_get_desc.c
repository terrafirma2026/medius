/* Medius v3.6.2 host | esp_cpu_intr_get_desc
 * Native entry: 0x42007dd0. Function-byte SHA-256:
 * f6ded21cabf4d29daa0ef46884fdc762872abd3239051e7f7dea13b07456b819
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x42006d9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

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
