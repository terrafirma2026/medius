/* Medius v3.6.2 host | esp_vApplicationTickHook
 * Native entry: 0x40387510. Function-byte SHA-256:
 * 2360cec605d7c8d432822f520d8f6531725f3f75da9fb73dcfca01286a776d69
 * Reviewed source: v3.4.7 host/rtos/hooks.c, 0x40376018.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376018.
 *
 * Calls each non-NULL callback in this CPU eight-slot tick-hook table in ascending slot order,
 * with no arguments, in tick ISR context. No lock is held around invocation and no task is
 * created. Hook execution time adds to tick ISR latency.
 *
 * Called by: SysTickIsrHandler.
 *
 * Indirect call: invokes each current CPU tick-hook callback without arguments.
 *
 * Original function-byte SHA-256:
 * ec79b5ec1873d4b341f3db1908ddd77692ea75304ff990a442dfd93ca46092d6.
 */

/* Calls each non-NULL callback in this CPU eight-slot tick-hook table in ascending slot order,
   with no arguments, in tick ISR context. No lock is held around invocation and no task is
   created. Hook execution time adds to tick ISR latency. Reference: ESP-IDF v5.4.4
   components/esp_system/freertos_hooks.c. */

/*
 * Returns: Nothing; invokes non-NULL hooks for the current CPU.
 * Requirements/effects: Tick ISR context. Hooks take no arguments, must be ISR-safe and extend ISR
 *   latency. No lock protects invocation.
 */

void esp_vApplicationTickHook(void)
{
  uint core = (xtensa_read_prid() >> 13) & 1U;
  for (uint slot = 0; slot < 8; ++slot) {
    FreertosTickHook callback = FREERTOS_TICK_HOOKS[core][slot];
    if (callback != 0) {
      callback();
    }
  }
}
