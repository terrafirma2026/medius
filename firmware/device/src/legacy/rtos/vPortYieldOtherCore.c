/* Medius v3.6.2 device | vPortYieldOtherCore
 * Native entry: 0x40397180. Function-byte SHA-256:
 * 64bfc46bab77e55de6c0b2e5548eef672c789bc2e446a59c6bce722226d636bf
 * Reviewed source: v3.4.7 device/rtos/kernel_helpers.c, 0x40386ae4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 29ec2fb591a3df0b985993e864a3494e68aa297effc935ecc487eb1358314bd8. */
/* Forward core_id unchanged to the cross-core yield-interrupt sender.
 * No core-range check, scheduler-state check, local switch or completion wait
 * is added. The callee supplies its interrupt/mailbox effects. Returns void. */
void vPortYieldOtherCore(int core_id)
{
    esp_crosscore_int_send_yield(core_id);
}
