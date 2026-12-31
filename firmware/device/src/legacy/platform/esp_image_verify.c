/* Medius v3.6.2 device | esp_image_verify
 * Native entry: 0x42021f70. Function-byte SHA-256:
 * 59e4440a07a1ce513511a7b48e04bdac98758147c6a912c83a17933d161f0918
 * Reviewed source: v3.4.7 device/platform/image_verify.c, 0x4200fbc8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 09773d3e9e98072ad8167de40128346a623cfdab2a890771b3ea0fe4fd0457bf. */
/* Forward mode, position and metadata to image_load and return its status.
 * This wrapper adds no validation, cleanup or policy.
 */
int esp_image_verify(unsigned int mode,const ImagePosition *position,
    ImageMetadataScratch *metadata)
{
    return image_load(mode,position,metadata);
}
