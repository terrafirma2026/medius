/* Medius v3.4.7 host: generic flash OS yield dispatch. */
#include "../include/types.h"

/* Native entry: 0x4038c2d4. */
/* Original function-byte SHA-256:
 * 9bb7486d5b4212e90763b17e9f975126c491e5b487f35af86b4fcf8e66c28e29. */
/* Read OS check_yield callback at +0x18; absent callback returns 0 without
 * accessing the OS context. Otherwise call it with !!wip and a request word.
 * Success with request bit 0 clear returns 0; when set, reload OS functions
 * and context, call yield at +0x1c with a separate status word, and return its
 * result (the word itself is unused). check_yield timeout 0x107 is normalized
 * to success; any other nonzero check error aborts. Yield errors are propagated
 * without that normalization. No OS-table/yield-pointer validation or own wait. */
int spi_flash_chip_generic_yield(EspFlash *chip,unsigned int write_in_progress)
{
    const volatile EspFlash *flash_state = chip;
    int (*check_yield_callback)(FlashOsContext *,unsigned int,unsigned int *) =
        flash_state->os_functions->check_yield;
    if (check_yield_callback == 0)
        return 0;
    unsigned int yield_request_flags;
    int check_status = check_yield_callback(flash_state->os_context,(unsigned int)(write_in_progress != 0),&yield_request_flags);
    if (check_status == 0) {
        if ((yield_request_flags & 1U) == 0)
            return 0;
        const volatile MainFlashOsFunctions *os_callbacks = flash_state->os_functions;
        FlashOsContext *os_context = flash_state->os_context;
        int (*yield_callback)(FlashOsContext *,unsigned int *) = os_callbacks->yield;
        unsigned int unused_yield_status;
        return yield_callback(os_context,&unused_yield_status);
    }
    if (check_status == 0x107)
        return 0;
    abort();
}
