/* Medius v3.6.2 host | motion_input_program_ready
 * Native entry: 0x40392548. Function-byte SHA-256:
 * 4ff70d5c64775473df05cd7d8299480d275fca0418f20b6c589f3c516c57f3b2
 * Layout verified from the active fields at 0x3fcc4274. The old +0x24 gap is absent.
 * Reviewed source: v3.4.7 host/app/motion.c, 0x4038ba1c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5866eea733a53b816e4e42d97b38a6a5f17cda572d4749e121ec98ff1241cdb7. */
/*
 * Return0 unless the separately fenced enabled and input_enabled bytes are
 * both nonzero. If both pass, return the raw program-ready byte after another
 * MEMW. Reads short-circuit in that order; the result is not normalized to1.
 * No lock, reset-request check or coherent policy/program snapshot is supplied.
 */
unsigned char motion_input_program_ready(void)
{
    memw();unsigned char policy_enabled=MOTION_ENGINE->enabled;
    if(!policy_enabled)return 0;
    memw();unsigned char input_policy_enabled=MOTION_ENGINE->input_enabled;
    if(!input_policy_enabled)return 0;
    memw();return MOTION_PROGRAM_READY;
}
