/* Medius v3.6.2 host | __esp_system_init_fn_init_efuse_check
 * Native entry: 0x42002ad0. Function-byte SHA-256:
 * 85d3279c4863b071de7abc38c0d7fea4573c5e7dd88540c93ecb988a768c5000
 * Reviewed source: v3.4.7 host/platform/component_startup.c, 0x42002150.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 86c00df47ddc1368c930bdd72d861e41621a9f4ecc99945613423b92de3bf2cd. */
/* SDK CORE/CPU0 priority1 eFuse-error startup check. Call the public check
 * and restart on ANY nonzero WORD result; zero returns0. The native ESP32-S3
 * utility is a success-only stub, so this call chain does not inspect eFuse
 * registers in this build. Keep the call and failure branch; do not infer that
 * coding errors or other security conditions have actually been validated.
 */
int __esp_system_init_fn_init_efuse_check(void)
{
    int status = esp_efuse_check_errors();
    if (status != 0)
        esp_restart();
    return status;
}
