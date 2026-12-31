/* Medius v3.6.2 host | esp_ipc_isr_port_init
 * Native entry: 0x420039d0. Function-byte SHA-256:
 * 692b5c5570b9c715e733352746cc941cd7da26e584625e9bf1678ccc6620a66d
 * Reviewed source: v3.4.7 host/rtos/ipc.c, 0x420032b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420032b4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 7280f4e3e21cd7b06f11c105154ef8d21b46f7df60bcf740737168a9bbbc4407.
 */

/* Disable current CPU interrupt28, route source81+core to interrupt28 on the
 * requested CPU, then re-enable current CPU interrupt28. Caller supplies the
 * matching valid CPU (the wrapper uses PRID bit13). No independent bounds check,
 * prior-enable restoration, handler installation, allocation or return status.
 * Source addition retains native32 wrap for out-of-contract core values. */
void esp_ipc_isr_port_init(int core)
{
    esp_intr_disable_source(28);
    intr_matrix_set(core,(int)((unsigned int)core + 81U),28);
    esp_intr_enable_source(28);
}
