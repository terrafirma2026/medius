/* Medius v3.6.2 host | esp_log_impl_unlock
 * Native entry: 0x4038c0a4. Function-byte SHA-256:
 * 60eab21ab5630119054db3508dacdfb63155a4a5b9699af95a77bf5131161afb
 * Reviewed source: v3.4.7 host/platform/logging.c, 0x40386f30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3f151b9fab76671ed292cba2f57bc8c7b088f68a073cb9b44bd8ba89c1096420. */
/*
 * Queries scheduler state first. State 1 does nothing; other states read
 * the current shared mutex and give it through queue-send(NULL,0,0).
 * Ignores the result and does not create or validate the handle, confirm
 * prior acquisition, choose an ISR API or protect later output callbacks.
 */
void esp_log_impl_unlock(void)
{
    if (xTaskGetSchedulerState() != 1)
        xQueueGenericSend(LOG_STATE->mutex,0,0,0);
}
