/* Medius v3.6.2 device | input_flush_if_pending
 * Native entry: 0x4037e41c. Function-byte SHA-256:
 * 2f51cf89c0bf87e31be4a817ae4f3c748342e745076a8405607d17e8a6a0f237
 * Reviewed source: v3.4.7 device/link/usb_messages.c, 0x42033be4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 18da2dc57f8c1fd3a4137cb80c819830fe242ce757976e117df62407bd9892fe. */
/* Flush pending synthetic input only if its sampled BYTE count is nonzero.
 * The native wrapper adds no MEMW, lock, count reset, retry or return status. */
void input_flush_if_pending(void)
{
    if (INPUT_PENDING_COUNT!=0)
        input_flush_pending();
}
