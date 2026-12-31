/* Medius device v3.6.2: publish and service power-state notifications.
 * Caller-visible native names are retained where no stronger name is present
 * in functions.csv. Fixed addresses refer to the device release only. */
#include "power_native.h"

/* Native entry: 0x42049880. sub_42049880; 124 native bytes.
 * SHA-256: de0281988a52d19a61daf32d58a3e6c836803e0244463eee04818c41c1254c7a. */
void sub_42049880(void)
{
    if (!SHARED(uint8_t, 0x3fcc9a58) || !LOCAL(void *, 0x3fcc92b0)) return;
    if (!xPortInIsrContext()) {
        xTaskGenericNotify(LOCAL(void *, 0x3fcc92b0), 0, 4, 1, 0);
    } else {
        int woken = 0;
        xTaskGenericNotifyFromISR(LOCAL(void *, 0x3fcc92b0), 0, 4, 1, 0, &woken);
        if (woken) _frxt_setup_switch();
    }
}

/* Native entry: 0x4203ecd0. sub_4203ecd0; 79 native bytes.
 * SHA-256: 8777f0d1edd315f3210dd38584c9589656d2c503e8af692fb79bb20352fb589f. */
void sub_4203ecd0(int request_wakeup)
{
    if (request_wakeup && SHARED(uint8_t, 0x3fcc9a61) &&
        !SHARED(uint8_t, 0x3fcc9a60)) sub_4203cdc8();
    if (!SHARED(uint8_t, 0x3fccdc78) &&
        (sub_42011fb4() || SHARED(uint8_t, 0x3fccc475))) sub_4037a110();
}

/* Native entry: 0x42046a84. sub_42046a84; 22 native bytes.
 * SHA-256: 73ad91ff3566b594371b99b6769123a65bfba14bb5a18ec20261388fa3967153. */
uint8_t sub_42046a84(void)
{
    return SHARED(uint8_t, 0x3fcc9a61) ^ 1u;
}

/* Native entry: 0x4203d150. sub_4203d150; 66 native bytes.
 * SHA-256: 1a396d27a6d4103db04c3e5085d91c806e87d317fcf52abf4eb4e73eb5277497. */
void sub_4203d150(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout((void *)0x3fcb7590, -1);
    SHARED(uint8_t, 0x3fcc8892) = 0;
    SHARED(uint8_t, 0x3fcc8881) = 0;
    SHARED(uint8_t, 0x3fcc8880) = 0;
    xPortInIsrContext();
    vPortExitCritical((void *)0x3fcb7590);
}

/* Native entry: 0x4203d194. sub_4203d194; 47 native bytes.
 * SHA-256: 053c8494432e535b9bcccff842bd19c8a51d74e4330c8ecdf7d623dc34fc573e. */
void sub_4203d194(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout((void *)0x3fcb84a8, -1);
    SHARED(uint32_t, 0x3fcd0234) = 0;
    xPortInIsrContext();
    vPortExitCritical((void *)0x3fcb84a8);
}

/* Native entry: 0x4203dd6c. sub_4203dd6c; 70 native bytes.
 * SHA-256: 0c804a881d47d901ab0366774d4c0d380175c8bfd1670c88e4a1be9beed318cc. */
uint8_t sub_4203dd6c(uint8_t kind)
{
    xPortEnterCriticalTimeout((void *)0x3fcb84c4, -1);
    uint32_t now = (uint32_t)esp_timer_get_time();
    uint8_t sequence = LOCAL(uint8_t, 0x3fcd0b5c) + 1u;
    uint32_t slot = sequence & 15u;
    uint8_t *record = (uint8_t *)0x3fcd0adc + slot * 8;
    LOCAL(uint8_t, 0x3fcd0b5c) = sequence;
    *(uint32_t *)(record + 4) = 0;
    *(uint32_t *)record = now | 1u;
    record[4] = sequence;
    record[5] = kind;
    vPortExitCritical((void *)0x3fcb84c4);
    return sequence;
}
