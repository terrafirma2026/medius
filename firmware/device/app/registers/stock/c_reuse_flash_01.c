#include "registers.h"

/* 0x42036554  motion_reset_riding */
void fn_motion_reset_riding(void)
{
    frame_allocate(32);
    r12 = 16;
    r11 = 0;
    r10 = r2 + 4;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = 0;
    *(volatile u32 *)(r2 + 40) = r9;
    *(volatile u32 *)(r2 + 44) = r9;
    *(volatile u32 *)(r2 + 48) = r9;
    *(volatile u32 *)(r2 + 52) = r9;
    r12 = 144;
    r11 = r9;
    r10 = r2 + 56;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    return;
}
