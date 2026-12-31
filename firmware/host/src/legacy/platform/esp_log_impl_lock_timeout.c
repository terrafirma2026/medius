/* Medius v3.6.2 host | esp_log_impl_lock_timeout
 * Native entry: 0x4038c074. Function-byte SHA-256:
 * 308dc1766a52f9a02257986314656466fa0d990b43f9f987e264a14781f36000
 * Reviewed source: v3.4.7 host/platform/logging.c, 0x40386f00.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 406aa7cccf783cbdfed5526b15b215c6ee97185f34282a1ff5357f96fa6ae34a. */
/*
 * Lazily creates/stores a mutex before checking scheduler state, without
 * guarding concurrent creation or testing constructor failure. State 1
 * returns true without a take. Other states reread the shared mutex WORD,
 * call the task semaphore API with timeout 10 ticks and return result == 1.
 * Ten is a tick argument, not a measured timeout; no ISR-specific path/MEMW.
 */
bool esp_log_impl_lock_timeout(void)
{
    if (LOG_STATE->mutex == 0)
        LOG_STATE->mutex = log_create_mutex(1);
    if (xTaskGetSchedulerState() == 1) return true;
    return xQueueSemaphoreTake(LOG_STATE->mutex,10) == 1;
}
