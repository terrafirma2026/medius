/* Medius v3.6.2 host | get_app_description
 * Native entry: 0x42002ac8. Function-byte SHA-256:
 * 759c2f0b50d483e9149e39aa952d62cbe2813083f196e035d192d2ea6015fabb
 * Reviewed source: v3.4.7 host/app/firmware.c, 0x42002148.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 59fb9b2b52857942048bbec00cc3fc4139a8a348c061bcdda57cc135f4da308a. */
/*
 * Returns: Borrowed const pointer to the 256-byte ESP-IDF application description at mapped
 *   DROM0x3c040020.
 * Requirements/effects: One literal load and return. No field reads, validation, allocation,
 *   mutable state or calls; validity and mapping come from the loaded image.
 */
const EspAppDescription *get_app_description(void)
{
    return APPLICATION_DESCRIPTION;
}
