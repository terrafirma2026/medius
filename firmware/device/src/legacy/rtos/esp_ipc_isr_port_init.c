/* Medius v3.6.2 device | esp_ipc_isr_port_init
 * Native entry: 0x42002c58. Function-byte SHA-256:
 * cf8e2cb5b7d7a4942959c91ff11c1e183f6dc6f99a8cdbc1983e2f1d5f450e82
 * Reviewed source: v3.4.7 device/rtos/ipc.c, 0x42003580.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b04c4a78f7c7480527a272b687d8b16fb66142a780d46eaa123b26167f072bb4. */
/*
 * core: Native signed WORD selecting the requested routing CPU; wrapper passes 0/1.
 * Returns: No value.
 *
 * Disables interrupt 28 on the executing CPU, routes source 81+core to interrupt
 * 28 on the requested CPU, then enables interrupt 28 on the executing CPU.
 * Source addition retains modulo-2^32 native arithmetic for out-of-contract
 * arguments. Does not validate core, restore the prior enable state, install a
 * handler or allocate an interrupt. Caller must match requested/executing CPUs.
 */
void esp_ipc_isr_port_init(int core)
{
    esp_intr_disable_source(28);
    intr_matrix_set(core,(int)((unsigned int)core + 81U),28);
    esp_intr_enable_source(28);
}
