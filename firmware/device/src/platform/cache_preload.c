/* Instruction cache working sets for the device. */
#include <stdint.h>
extern void Cache_Disable_ICache_PreLock(unsigned);
extern void Cache_Unlock_ICache_Items(unsigned, unsigned);
extern void Cache_Enable_ICache_PreLock(void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x42013208. Release the previous region before warming all matching ranges. */
void sub_42013208(unsigned id)
{
    struct { unsigned address; uint16_t bytes, way; volatile unsigned cookie; } frame;
    frame.cookie = *(volatile unsigned *)0x3fcc68c8;
    volatile unsigned *active = (volatile unsigned *)0x3fcd3bd0;
    unsigned start = active[0];
    if (start) {
        unsigned end = active[1];
        Cache_Disable_ICache_PreLock(0);
        Cache_Unlock_ICache_Items(start, (end + 31 - start) >> 5);
        active[0] = 0;
    }
    if (id) {
        const unsigned (*regions)[3] = (const unsigned (*)[3])0x3c057000;
        for (unsigned i = 0; i < 7; ++i) {
            if (regions[i][0] != id)
                continue;
            start = regions[i][1];
            unsigned end = regions[i][2];
            frame.bytes = (uint16_t)((end + 31 - start) & ~31u);
            frame.address = start;
            frame.way = 0;
            active[0] = start;
            active[1] = end;
            Cache_Enable_ICache_PreLock(&frame);
            for (unsigned p = start; p < end; p += 32)
                (void)*(volatile const unsigned *)p;
        }
    }
    if (frame.cookie != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}

/* 0x42029158. Xtensa MMU writes require their matching synchronization.
 * Keep these instructions in one small platform function with GCC-allocated operands. */
void mpu_hal_set_region_access(unsigned region, unsigned access)
{
    unsigned address = region << 29;
    switch (access) {
    case 0:
        __asm__ volatile ("witlb %0, %1\nisync\nwdtlb %0, %1\ndsync"
                          :: "a"(15u), "a"(address) : "memory");
        break;
    case 1:
        __asm__ volatile ("wdtlb %0, %1\ndsync" :: "a"(0u), "a"(address) : "memory");
        break;
    case 2:
        __asm__ volatile ("witlb %0, %1\nisync" :: "a"(3u), "a"(address) : "memory");
        break;
    case 3:
        __asm__ volatile ("wdtlb %0, %1\ndsync" :: "a"(2u), "a"(address) : "memory");
        break;
    }
}
