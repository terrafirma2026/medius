/* Medius v3.6.2 device | nvs_page_set_sequence
 * Native entry: 0x4202829c. Function-byte SHA-256:
 * 5608282496bc089112ba63dcdc011e8b35c3558ada3bbcbc0a57c4f7e3d08ed8
 * Reviewed source: v3.4.7 device/platform/nvs_page.c, 0x42015ca4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ae353fa1acefec94270c02c2ad3688ad1dd8fc8fbde3cff0c924dde04d422b2c. */
/* Set the in-memory sequence only while UNINITIALIZED. Any other state
 * returns INVALID_STATE (0x110b) without writing. No flash access occurs. */
int nvs_page_set_sequence(NvsPage *page,unsigned int sequence)
{
    volatile NvsPage *state = page;
    if (state->state != NVS_PAGE_STATE_UNINITIALIZED)
        return 0x110b;
    state->sequence = sequence;
    return 0;
}
