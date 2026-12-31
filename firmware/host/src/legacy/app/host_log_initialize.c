/* Medius v3.6.2 host | host_log_initialize
 * Native entry: 0x4203638c. Function-byte SHA-256:
 * c342296fd57f7b851527654bd0ca297ed88ace31a0ecf588d2ef4249c10ae9a8
 * Reviewed source: v3.4.7 host/app/logging.c, 0x42027cb0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * eb36b2923927a10c1f43b7fd3190b7f226b29f12d70b900510abb4c208435b9c. */
/*
 * Installs the reviewed host log hook through esp_log_set_vprintf and ignores
 * the previous callback. The alias supplies the same native12-byte va_list
 * register ABI as the hook's explicit raw-descriptor view. No extra reset,
 * transport setup, allocation, flush or success check is performed here.
 */
void host_log_initialize(void)
{
    esp_log_set_vprintf(host_log_vprintf);
}
