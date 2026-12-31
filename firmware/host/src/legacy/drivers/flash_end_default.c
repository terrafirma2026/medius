/* Medius v3.6.2 host | flash_end_default
 * Native entry: 0x403932ac. Function-byte SHA-256:
 * e08e50d3b90fd1f666237431e09af6b35a87e421267c41ab1ca865ad623fc14a
 * Reviewed source: v3.4.7 host/drivers/flash_callbacks.c, 0x4037d7c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e08e50d3b90fd1f666237431e09af6b35a87e421267c41ab1ca865ad623fc14a. */
/* Default flash-operation end. Invoke OS end when present, even after an
 * earlier nonzero status; preserve that status over the hook's result. With
 * status0 return the hook result, or0 if absent. No chip checks or cache work. */
int flash_end_default(EspFlash *flash_chip,int operation_status)
{
    volatile EspFlash *flash_state = flash_chip;
    const volatile MainFlashOsFunctions *os_callbacks = flash_state->os_functions;
    if (os_callbacks != NULL) {
        int (*end_operation)(FlashOsContext *) = os_callbacks->end;
        if (end_operation != NULL) {
            int end_status = end_operation(flash_state->os_context);
            if (operation_status == 0)
                return end_status;
        }
    }
    return operation_status;
}
