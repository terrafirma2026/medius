/* Medius v3.6.2 device | nvs_page_get_variable_tailroom
 * Native entry: 0x420282b4. Function-byte SHA-256:
 * e767ed6ea96a8d0e84617944fbf44556ae9aaac618a2c619960eafc63cadc3ee
 * Reviewed source: v3.4.7 device/platform/nvs_page.c, 0x42015d54.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * fdb1c99c2ba736698961ea0d39f0278375d12ba8bc95318b8b46731dbc78e7a2. */
/* Return 4000 bytes for UNINITIALIZED and zero for FULL. Otherwise sample
 * next-free once: indices 0..124 yield (125-index)*32 bytes, reserving an item
 * entry; larger indices yield zero. INVALID/CORRUPT states take this same
 * cursor calculation. No state validation, flash read or allocation occurs. */
unsigned int nvs_page_get_variable_tailroom(NvsPage *page)
{
    const volatile NvsPage *state = page;
    unsigned int page_state = state->state;
    if (page_state == NVS_PAGE_STATE_UNINITIALIZED)
        return (NVS_PAGE_ENTRY_COUNT - 1U) * NVS_PAGE_ENTRY_SIZE;
    if (page_state == NVS_PAGE_STATE_FULL)
        return 0;
    size_t next_free = state->next_free_entry;
    return next_free < NVS_PAGE_ENTRY_COUNT - 1U
        ? (((NVS_PAGE_ENTRY_COUNT - 1U) - next_free) & 0xffffU)
            * NVS_PAGE_ENTRY_SIZE
        : 0;
}
