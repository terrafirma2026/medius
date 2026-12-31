/* Medius v3.6.2 host | mpu_hal_set_region_access
 * Native entry: 0x420266c0. Function-byte SHA-256:
 * 28972646dab358f6a4231e05410cb543282e199cca8ce69571dcfbcd2d5f2b20
 * Reviewed source: v3.4.7 host/memory/mapping.c, 0x4201ebf8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 28972646dab358f6a4231e05410cb543282e199cca8ce69571dcfbcd2d5f2b20. */
/*
 * region: Signed raw region ID. Its unsigned low-32-bit shift by 29 selects a 512-MiB base; no
 *   range check is performed, so IDs alias modulo eight.
 * access: ILLEGAL (0), RW (1), X (2), or RWX (3). Every other raw value leaves both translation
 *   banks unchanged.
 * Returns: No value.
 * Requirements/effects: ILLEGAL writes I-TLB attribute 15, ISYNC, D-TLB attribute 15, then DSYNC.
 *   RW writes only D-TLB attribute 0 and DSYNC; X writes only I-TLB attribute 3 and ISYNC; RWX
 *   writes only D-TLB attribute 2 and DSYNC. The other bank is not restored by these permissive
 *   modes. Inline assembly states the native attributes/address operand order explicitly. The SDK
 *   API returns void: the original implementation's shifted A2 is an incidental register value,
 *   not a promised result. Physical access enforcement depends on processor translation state and
 *   is not simulated here.
 */
void mpu_hal_set_region_access(int region, MpuAccess access)
{
    /* Regions are 512 MiB. Unsigned shifting retains the native low-32-bit
       operation for every raw ID, including negative/out-of-range inputs. */
    unsigned int address = (unsigned int)region << 29;
    switch (access) {
    case MPU_REGION_ILLEGAL:
        __asm__ volatile ("witlb %0, %1\nisync\nwdtlb %0, %1\ndsync"
            :: "a"(15U), "a"(address) : "memory");
        break;
    case MPU_REGION_RW:
        __asm__ volatile ("wdtlb %0, %1\ndsync"
            :: "a"(0U), "a"(address) : "memory");
        break;
    case MPU_REGION_X:
        __asm__ volatile ("witlb %0, %1\nisync"
            :: "a"(3U), "a"(address) : "memory");
        break;
    case MPU_REGION_RWX:
        __asm__ volatile ("wdtlb %0, %1\ndsync"
            :: "a"(2U), "a"(address) : "memory");
        break;
    default:
        break;
    }
}
