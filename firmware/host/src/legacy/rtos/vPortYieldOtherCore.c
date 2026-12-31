/* Medius v3.6.2 host | vPortYieldOtherCore
 * Native entry: 0x4038a410. Function-byte SHA-256:
 * 24ffef1c16a25bb6d9cb4be97e4ab69f24e3621fae9b5cf83bfd518fe3b804a7
 * Reviewed source: v3.4.7 host/rtos/kernel_helpers.c, 0x40381d8c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c02b74f3e1ed5379d285a57c14faf184aac926bfc2c6bbae0d78aaa9e353ce4c. */
/* Forward core_id unchanged to the cross-core yield-interrupt sender.
 * No core-range check, scheduler-state check, local switch or completion wait
 * is added. The callee supplies its interrupt/mailbox effects. Returns void. */
void vPortYieldOtherCore(int core_id)
{
    esp_crosscore_int_send_yield(core_id);
}
