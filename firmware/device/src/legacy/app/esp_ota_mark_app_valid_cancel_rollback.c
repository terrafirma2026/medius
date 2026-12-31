/* Medius v3.6.2 device | esp_ota_mark_app_valid_cancel_rollback
 * Native entry: 0x4201f7b0. Function-byte SHA-256:
 * 47dfb2ebf95bab5e537b22dc1ee316213633c8ffc4412d78f6c4fa57d28e6a9e
 * Reviewed source: v3.4.7 device/app/firmware.c, 0x4200eae0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * eb36143d8de2580839ada2a728f0de7b80fa2c5e61648c61da340e35039f87ec. */
/* Forward valid=true to the shared SDK current-image marking routine
 * and return its full error code. No local status conversion or extra action;
 * current-image selection and OTA metadata changes belong to that routine. */
int esp_ota_mark_app_valid_cancel_rollback(void)
{
    return esp_ota_current_ota_is_workable(true);
}
