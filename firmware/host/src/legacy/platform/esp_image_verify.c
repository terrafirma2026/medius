/* Medius v3.6.2 host | esp_image_verify
 * Native entry: 0x42020bfc. Function-byte SHA-256:
 * f5f7e15ead693b4fbfe9bad35dee9f9021e88d13d19648eb13f5e7d42cd1ebba
 * Reviewed source: v3.4.7 host/platform/image_verify.c, 0x42011fd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 09773d3e9e98072ad8167de40128346a623cfdab2a890771b3ea0fe4fd0457bf. */
/* Forward all three native WORD arguments to the image verifier and return
 * its status. This wrapper adds no validation, cleanup or policy.
 */
int esp_image_verify(unsigned int mode,const ImagePosition *position,
    ImageMetadataScratch *metadata)
{
    return image_load(mode,position,metadata);
}
