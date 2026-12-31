#include "registers.h"

/* 0x4203c7a0  device_forward_out_frame */
void fn_device_forward_out_frame(void)
{
    frame_allocate(32);
    r12 = r4;
    r11 = r3;
    r10 = r2;
    r8 = literal_4202e988;  /* link_try_direct_frame */
    invoke(r8);
    if (r10 == 0) goto block_4203c7d1;
block_4203c7b1: ;
    return;
block_4203c7b3: ;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203c7b1;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203c7b1;
block_4203c7d1: ;
    r13 = r4;
    r12 = r3;
    r11 = 0;
    r10 = r2;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    if (r10 == 0) goto block_4203c7b3;
    goto block_4203c7b1;
}
