/* Medius v3.6.2 host | motion_delta_restore
 * Native entry: 0x40391324. Function-byte SHA-256:
 * 090903ea393e9efab4ed06072735bf4467e69f5fdaad354d02216f6d4d95f4f7
 * Reviewed source: v3.4.7 host/app/motion_completion.c, 0x4038904c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Clamp a signed64 pending/interpolated sum to +/-0x40000000. */
static unsigned int motion_output_clamp_signed(long long signed_sum)
{
    if (signed_sum < -0x40000000LL)return 0xc0000000U;
    if (signed_sum > 0x40000000LL)return 0x40000000U;
    return (unsigned int)signed_sum;
}

/*
 * Medius v3.4.7 — host application; 0x4038904c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * a450c5e952b77dfaf74cdab8c6bd275571468a4418b34cef370eb19942c47b93.
 */

/*
 * Restore four signed16 little-endian deltas at metadata offsets16,18,20,22
 * to the four pending motion axes under the pending lock. metadata must provide
 * 24 readable bytes; alignment is unrestricted. Each delta reads its high byte
 * before its low byte, then samples the corresponding signed32 accumulator.
 * Add in signed64 arithmetic and saturate to[-0x40000000,0x40000000], storing
 * each result before reading the next metadata pair. An input alias into the
 * pending storage can therefore observe earlier stores; no entry copy is made.
 * The first16 bytes are not read. Lock acquisition status is ignored. No MEMW,
 * zeroing, interpolation update, notification, retry or value return occurs.
 */
void motion_delta_restore(const unsigned char *report_metadata)
{
    const volatile unsigned char *metadata_bytes=report_metadata;
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    for (unsigned int axis_index=0;axis_index<4;++axis_index) {
        unsigned int delta_high_byte=metadata_bytes[17+2*axis_index];
        unsigned int delta_low_byte=metadata_bytes[16+2*axis_index];
        short signed_delta=(short)((delta_high_byte<<8)|delta_low_byte);
        unsigned int pending_axis_bits=MOTION_PENDING_AXES[axis_index];
        MOTION_PENDING_AXES[axis_index]=motion_output_clamp_signed((long long)(int)pending_axis_bits+signed_delta);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
}
