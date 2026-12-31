#include "registers.h"

/* 0x4202fea0  usbd_reset_event */
void fn_usbd_reset_event(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r10 = r2;
    r8 = literal_4202e064;  /* usbd_set_address */
    invoke(r8);
    r6 = literal_4202e034;  /* 0x00000af4 */
    r9 = literal_4202e044;  /* 0x00000810 */
    r4 = r2 * r6;
    r8 = literal_4202e048;  /* 0x3fcc4e00 */
    r9 = r4 + r9;
    r8 = r8 + r9;
    r10 = multiply_u16(r2, r6);
    r9 = literal_4202e04c;  /* 0x0000086c */
    r7 = literal_4202e030;  /* 0x3fcc4df4 */
    r10 = r10 + r9;
    r3 = 0;
    *(volatile u16 *)r8 = r3;
    r12 = 0x100;
    r11 = 0;
    r10 = r7 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202e068;  /* ep0_default_wakeup_enabled */
    invoke(r8);
    r9 = literal_4202e058;  /* 0x00000823 */
    r8 = r7 + r4;
    r11 = literal_4202e054;  /* 0x0000081e */
    r9 = r8 + r9;
    r12 = *(volatile u32 *)(r8 + 24);
    r11 = r8 + r11;
    *(volatile u8 *)r9 = r3;
    r9 = literal_4202e050;  /* 0x00000821 */
    *(volatile u8 *)r11 = r3;
    r8 = r8 + r9;
    r9 = *(volatile u32 *)r12;
    *(volatile u8 *)r8 = r10;
    r5 = sp + 12;
    if (r9 == 0) goto block_4202ff89;
    r10 = 0;
    invoke(r9);
    r8 = *(volatile u8 *)(r10 + 7);
    r9 = 32;
    if (r9 < r8) goto block_4202ff8c;
    r9 = 64;
    if (r8 < 8) goto block_4202ff32;
    r11 = literal_4202e05c;  /* 0x01000101 */
    r10 = r8 - 8;
    if ((r11 & (1u << (r10 & 31u))) == 0) goto block_4202ff32;
block_4202ff30: ;
    r9 = r8;
block_4202ff32: ;
    r8 = literal_4202e060;  /* 0x00800507 */
    r4 = sp + 4;
    r3 = 0;
    r11 = r4;
    r10 = r2;
    *(volatile u16 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u8 *)(sp + 10) = r3;
    r8 = literal_4202e06c;  /* usbd_ep_open */
    invoke(r8);
    r11 = r4;
    r10 = r2;
    *(volatile u8 *)(sp + 6) = r3;
    r8 = literal_4202e06c;  /* usbd_ep_open */
    invoke(r8);
    r12 = 0;
    r11 = 1;
    r10 = r2;
    r8 = literal_4202e070;  /* usbd_class_event_notify */
    invoke(r8);
    r6 = r2 * r6;
    r8 = literal_4202e03c;  /* 0x00000af0 */
    r7 = r7 + r6;
    r7 = r7 + r8;
    r8 = *(volatile u32 *)r7;
    r11 = 1;
    r10 = r2;
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4202ff94;
    return;
block_4202ff89: ;
    goto block_4202ff89;
block_4202ff8c: ;
    r9 = 64;
    if (r8 != 64) goto block_4202ff32;
    goto block_4202ff30;
block_4202ff94: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4202ff9c  usbd_desc_register */
void fn_usbd_desc_register(void)
{
    frame_allocate(32);
    r12 = literal_4202e034;  /* 0x00000af4 */
    r7 = (r2 >> 0) & 0xffu;
    r10 = multiply_u16(r7, r12);
    r2 = literal_4202e030;  /* 0x3fcc4df4 */
    r11 = 0;
    r10 = r2 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r12 = literal_4202e034;  /* 0x00000af4 */
    r13 = literal_4202e074;  /* 0x0000096c */
    r7 = r7 * r12;
    r11 = literal_4202e07c;  /* 0x00000978 */
    r12 = literal_4202e078;  /* 0x00000970 */
    r10 = literal_4202e084;  /* 0x00000a30 */
    r9 = literal_4202e088;  /* 0x00000a38 */
    r8 = r2 + r7;
    r13 = r8 + r13;
    r12 = r8 + r12;
    r11 = r8 + r11;
    r10 = r8 + r10;
    r9 = r8 + r9;
    *(volatile u32 *)(r8 + 24) = r3;
    r8 = -128;
    *(volatile u8 *)r12 = r8;
    r8 = literal_4202e080;  /* usbd_event_ep0_in_complete_handler */
    r14 = 0;
    *(volatile u32 *)r11 = r8;
    r8 = literal_4202e08c;  /* usbd_event_ep0_out_complete_handler */
    *(volatile u8 *)r13 = r14;
    *(volatile u8 *)r10 = r14;
    *(volatile u32 *)r9 = r8;
    return;
}

/* 0x4202fff4  usbd_add_interface */
void fn_usbd_add_interface(void)
{
    frame_allocate(32);
    r8 = literal_4202e034;  /* 0x00000af4 */
    r2 = (r2 >> 0) & 0xffu;
    r10 = literal_4202e030;  /* 0x3fcc4df4 */
    r8 = r2 * r8;
    r9 = literal_4202e074;  /* 0x0000096c */
    r8 = r10 + r8;
    r8 = r8 + r9;
    r11 = 0x2bd;
    r9 = *(volatile u8 *)r8;
    r2 = r2 * r11;
    r11 = literal_4202e090;  /* 0x00000820 */
    r2 = r2 + r9;
    r2 = r2 * 4u + r11;
    *(volatile u8 *)(r3 + 24) = r9;
    r10 = r10 + r2;
    r9 = r9 + 1;
    *(volatile u32 *)(r10 + 12) = r3;
    *(volatile u8 *)r8 = r9;
    return;
}

/* 0x4203002c  usbd_add_endpoint */
void fn_usbd_add_endpoint(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)r3;
    r2 = (r2 >> 0) & 0xffu;
    r9 = (r8 >> 4) & 0x7u;
    if (r9 != 0) goto block_42030062;
    r9 = sign_extend(r8, 7);
    r10 = *(volatile u32 *)(r3 + 4);
    if ((s32)r9 < 0) goto block_42030064;
    r9 = literal_4202e034;  /* 0x00000af4 */
    r11 = r8 * 2u + r8;
    r2 = r2 * r9;
    r9 = literal_4202e030;  /* 0x3fcc4df4 */
    r11 = r11 * 4u + r2;
    r9 = r9 + r11;
    r11 = literal_4202e084;  /* 0x00000a30 */
    r12 = literal_4202e088;  /* 0x00000a38 */
    r11 = r9 + r11;
    *(volatile u8 *)r11 = r8;
    r9 = r9 + r12;
    *(volatile u32 *)r9 = r10;
block_42030062: ;
    return;
block_42030064: ;
    r11 = literal_4202e034;  /* 0x00000af4 */
    r9 = (r8 >> 0) & 0x7fu;
    r2 = r2 * r11;
    r9 = r9 * 2u + r9;
    r11 = r9 * 4u + r2;
    r9 = literal_4202e030;  /* 0x3fcc4df4 */
    r12 = literal_4202e07c;  /* 0x00000978 */
    r9 = r9 + r11;
    r11 = literal_4202e078;  /* 0x00000970 */
    r11 = r9 + r11;
    *(volatile u8 *)r11 = r8;
    r9 = r9 + r12;
    *(volatile u32 *)r9 = r10;
    return;
}

/* 0x4203008c  usbd_send_remote_wakeup */
void fn_usbd_send_remote_wakeup(void)
{
    frame_allocate(32);
    r9 = literal_4202e034;  /* 0x00000af4 */
    r10 = (r2 >> 0) & 0xffu;
    r9 = r10 * r9;
    r8 = literal_4202e030;  /* 0x3fcc4df4 */
    r8 = r8 + r9;
    r9 = literal_4202e090;  /* 0x00000820 */
    r9 = r8 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_420300c5;
    r9 = literal_4202e050;  /* 0x00000821 */
    r9 = r8 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_420300c5;
    r9 = literal_4202e038;  /* 0x00000822 */
    r8 = r8 + r9;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420300c5;
    r8 = literal_4202e094;  /* usbd_set_remote_wakeup */
    invoke(r8);
    r2 = r10;
    return;
block_420300c5: ;
    r2 = -1;
    return;
}

/* 0x420300cc  usbd_wait_late_sync_setup */
void fn_usbd_wait_late_sync_setup(void)
{
    frame_allocate(48);
    r8 = literal_4202e098;  /* 0x3fcd66bc */
    r2 = (r2 >> 0) & 0xffu;
    r12 = r8 + r2;
    memory_barrier();
    r9 = *(volatile u8 *)r12;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_420300f4;
block_420300e2: ;
    r8 = r8 + r2;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r8 = 1;
    r2 = r2 ^ r8;
    r2 = (r2 >> 0) & 0xffu;
    return;
block_420300f4: ;
    r9 = literal_4202e09c;  /* 0x3fcd66c8 */
    r11 = r3 | r3;
    r9 = r2 * 4u + r9;
    r10 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 12) = r12;
    fn_usb_osal_sem_take();
    r8 = literal_4202e098;  /* 0x3fcd66bc */
    if (r10 != 0) goto block_420300e2;
    r12 = *(volatile u32 *)(sp + 12);
    r8 = r8 + r2;
    memory_barrier();
    *(volatile u8 *)r12 = r10;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r8 = 1;
    r2 = r2 ^ r8;
    r2 = (r2 >> 0) & 0xffu;
    return;
}

/* 0x42030128  usbd_submit_sync_setup */
void fn_usbd_submit_sync_setup(void)
{
    frame_allocate(48);
    r7 = literal_4202e09c;  /* 0x3fcd66c8 */
    r2 = (r2 >> 0) & 0xffu;
    r7 = r2 * 4u + r7;
    r8 = *(volatile u32 *)r7;
    r11 = r3 | r3;
    r13 = r4;
    if (r8 == 0) goto block_420301ca;
    r9 = literal_4202e034;  /* 0x00000af4 */
    r8 = literal_4202e030;  /* 0x3fcc4df4 */
    r9 = r2 * r9;
    r8 = r8 + r9;
    r9 = literal_4202e0a0;  /* 0x00000824 */
    r4 = r8 + r9;
    r8 = *(volatile u32 *)r4;
    if (r8 == 0) goto block_420301ca;
    r8 = literal_4202e0a4;  /* 0x3fcd66cc */
    r12 = 8;
    r10 = r2 * 8u + r8;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e0a4;  /* 0x3fcd66cc */
    r9 = 0;
    r8 = r2 * 8u + r8;
    r10 = *(volatile u32 *)r7;
    *(volatile u16 *)(r8 + 6) = r9;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r9;
    fn_usb_osal_sem_take();
    r8 = literal_4202e0a8;  /* 0x3fcd66c4 */
    r3 = (r2 >> 0) & 0xffffu;
    r9 = r8 + r2;
    r8 = literal_4202e0ac;  /* 0x3fcd66ec */
    r6 = r9;
    r9 = *(volatile u32 *)(sp + 8);
    r3 = r3 * 4u + r8;
    r11 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r9;
    r12 = 5;
    r10 = r3;
    r8 = literal_42000a58;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r10 = *(volatile u32 *)r4;
    r11 = 3;
    r8 = literal_4202e0b0;  /* usb_osal_mq_send */
    invoke(r8);
    if ((s32)r10 < 0) goto block_420301be;
    r10 = *(volatile u32 *)r7;
    r11 = *(volatile u32 *)(sp + 12);
    fn_usb_osal_sem_take();
    if ((s32)r10 < 0) goto block_420301ce;
    memory_barrier();
    r2 = *(volatile u8 *)r6;
    r2 = (r2 >> 0) & 0xffu;
    return;
block_420301be: ;
    r12 = 5;
    r11 = 1;
    r10 = r3;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
block_420301ca: ;
    r2 = 0;
block_420301cc: ;
    return;
block_420301ce: ;
    r8 = literal_4202e098;  /* 0x3fcd66bc */
    r9 = 1;
    r8 = r8 + r2;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r2 = 0;
    goto block_420301cc;
}

/* 0x420301e0  usbd_initialize */
void fn_usbd_initialize(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_420301eb;
block_420301e8: ;
    goto block_420301e8;
block_420301eb: ;
    r8 = literal_4202dfd0;  /* 0x3fcd66e0 */
    r10 = 4;
    *(volatile u32 *)(r8 + 4) = r3;
    fn_usb_osal_mq_create();
    r3 = literal_4202e030;  /* 0x3fcc4df4 */
    r6 = literal_4202e09c;  /* 0x3fcd66c8 */
    r7 = r3 + 0x800;
    r9 = *(volatile u32 *)r6;
    *(volatile u32 *)(r7 + 36) = r10;
    r8 = r10;
    if (r9 == 0) goto block_4203029a;
block_42030209: ;
    r10 = literal_4202e098;  /* 0x3fcd66bc */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r10 = literal_4202e0b8;  /* 0x3fcd66c0 */
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    if (r8 == 0) goto block_420302b7;
    r13 = literal_4202e0bc;  /* usbd_ep0_thread */
    r11 = literal_42000498;  /* 0x00001800 */
    r10 = literal_4202e0c0;  /* 0x3c056fcc */
    r14 = 0;
    r12 = 4;
    fn_usb_osal_thread_create_with_reserved_ep0();
    *(volatile u32 *)(r7 + 40) = r10;
    r6 = r10;
    if (r10 == 0) goto block_420302a9;
    r9 = literal_4202e0c8;  /* 0x3fcc57f4 */
    r6 = r3 + 0x900;
    r8 = *(volatile u8 *)(r6 + 108);
    *(volatile u32 *)(r9 + 240) = r4;
    if (r8 == 0) goto block_4203026e;
    r8 = literal_4202e0c4;  /* 0x0000082c */
    r3 = r3 + r8;
block_4203024a: ;
    r8 = *(volatile u32 *)r3;
    r12 = 0;
    r11 = 11;
    r10 = r12;
    if (r8 == 0) goto block_4203025b;
    r8 = *(volatile u32 *)(r8 + 12);
    if (r8 == 0) goto block_4203025b;
    invoke(r8);
block_4203025b: ;
    r2 = r2 + 1;
    r8 = *(volatile u8 *)(r6 + 108);
    r2 = (r2 >> 0) & 0xffu;
    r3 = r3 + 4;
    if (r2 < r8) goto block_4203024a;
    r8 = literal_4202e0c8;  /* 0x3fcc57f4 */
    r4 = *(volatile u32 *)(r8 + 240);
block_4203026e: ;
    r11 = 11;
    r10 = 0;
    invoke(r4);
    r10 = 0;
    fn_usb_dc_init();
    r8 = -3;
    r2 = r10;
    if (r10 == r8) goto block_42030286;
    return;
block_42030286: ;
    r10 = *(volatile u32 *)(r7 + 40);
    fn_sub_4200df08();
    r10 = *(volatile u32 *)(r7 + 36);
    fn_usb_osal_mq_delete();
    r8 = 0;
    *(volatile u32 *)(r7 + 40) = r8;
    *(volatile u32 *)(r7 + 36) = r8;
    return;
block_4203029a: ;
    r10 = r2 | r2;
    fn_usb_osal_sem_create();
    r8 = *(volatile u32 *)(r7 + 36);
    *(volatile u32 *)r6 = r10;
    goto block_42030209;
block_420302a9: ;
    r10 = *(volatile u32 *)(r7 + 36);
    r2 = -1;
    fn_usb_osal_mq_delete();
    *(volatile u32 *)(r7 + 36) = r6;
block_420302b5: ;
    return;
block_420302b7: ;
    *(volatile u32 *)(r7 + 40) = r8;
    r2 = -1;
    goto block_420302b5;
}

/* 0x420302e0  usbd_deinitialize */
void fn_usbd_deinitialize(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_420302eb;
block_420302e8: ;
    goto block_420302e8;
block_420302eb: ;
    r10 = r2 | r2;
    fn_usb_dc_deinit();
    r7 = literal_4202e030;  /* 0x3fcc4df4 */
    r6 = r7 + 0x800;
    r10 = *(volatile u32 *)(r6 + 40);
    if (r10 == 0) goto block_420302fe;
    fn_sub_4200df08();
block_420302fe: ;
    r10 = *(volatile u32 *)(r6 + 36);
    if (r10 == 0) goto block_42030305;
    fn_usb_osal_mq_delete();
block_42030305: ;
    r8 = r7 + 0xa00;
    r8 = *(volatile u32 *)(r8 + 240);
    r11 = 12;
    r10 = 0;
    invoke(r8);
    r6 = r7 + 0x900;
    r8 = *(volatile u8 *)(r6 + 108);
    if (r8 == 0) goto block_4203033d;
    r8 = literal_4202e0c4;  /* 0x0000082c */
    r7 = r7 + r8;
block_4203031f: ;
    r8 = *(volatile u32 *)r7;
    r12 = 0;
    r11 = 12;
    r10 = r12;
    if (r8 == 0) goto block_42030330;
    r8 = *(volatile u32 *)(r8 + 12);
    if (r8 == 0) goto block_42030330;
    invoke(r8);
block_42030330: ;
    r2 = r2 + 1;
    r8 = *(volatile u8 *)(r6 + 108);
    r2 = (r2 >> 0) & 0xffu;
    r7 = r7 + 4;
    if (r2 < r8) goto block_4203031f;
block_4203033d: ;
    r2 = 0;
    return;
}

/* 0x4203ab70  ep0_pending_affects_setup */
void fn_ep0_pending_affects_setup(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)r2;
    r9 = 96;
    r8 = r8 & r9;
    r11 = *(volatile u8 *)(r2 + 1);
    r12 = r2;
    if (r8 == 32) goto block_4203abd5;
    r9 = 0;
    r10 = 1;
    if (r8 == 0) r10 = r9;
    r8 = 2;
    r8 = r8 < r3;
    r2 = r10 | r8;
    if (r2 != 0) goto block_4203abd1;
    if (r11 != 8) goto block_4203ab9b;
    goto block_4203ac22;
block_4203ab9b: ;
    r8 = 8;
    if (r8 >= r11) goto block_4203abf4;
    r8 = 11;
    if (r11 != r8) goto block_4203aba8;
    goto block_4203ac58;
block_4203aba8: ;
    if (r8 < r11) goto block_4203ac14;
    r8 = 9;
    if (r11 != r8) goto block_4203abb3;
    goto block_4203ac6a;
block_4203abb3: ;
    if (r3 != 1) goto block_4203abb9;
    goto block_4203ac7f;
block_4203abb9: ;
    return;
block_4203abbb: ;
    if (r11 != 6) goto block_4203abb9;
    r3 = r3 - 1;
    r8 = 1;
    if (r3 != 0) r8 = r2;
    r4 = (r4 >> 0) & 0x1u;
    r9 = r8 & r4;
    if ((r8 & r4) == 0) goto block_4203abd1;
    goto block_4203ac96;
block_4203abd1: ;
    r2 = r9;
block_4203abd3: ;
    return;
block_4203abd5: ;
    r3 = r3 - 1;
    r8 = 1;
    r9 = 0;
    if (r3 != 0) r8 = r9;
    r2 = r4 & r8;
    if ((r4 & r8) == 0) goto block_4203abb9;
    r2 = -10;
    r2 = r11 & r2;
    r2 = r2 - 2;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    return;
block_4203abf4: ;
    if (r11 == 3) goto block_4203ac3e;
    if (r11 >= 4) goto block_4203abbb;
    if (r11 != 0) goto block_4203ac38;
    r2 = (r4 >> 2) & 0x1u;
    if (r3 == 0) goto block_4203abb9;
    r2 = r4 & r3;
    if (r3 == 1) goto block_4203abb9;
    r8 = 11;
    r8 = r4 & r8;
    r2 = 1;
    if (r8 == 0) r2 = r8;
    return;
block_4203ac14: ;
    if (r11 != 12) goto block_4203abb9;
    r3 = r3 - 2;
    if (r3 != 0) r4 = r2;
    r2 = (r4 >> 0) & 0x1u;
    return;
block_4203ac22: ;
    if (r3 != 0) goto block_4203abb9;
    if ((r4 & (1u << (r3 & 31u))) == 0) goto block_4203abb9;
    fn_ep0_has_cached_config();
    r8 = 1;
    r2 = r10 ^ r8;
    r2 = (r2 >> 0) & 0xffu;
    return;
block_4203ac38: ;
    if (r11 == 1) goto block_4203ac3e;
    goto block_4203abb9;
block_4203ac3e: ;
    if (r3 == 0) goto block_4203ac72;
    if (r3 == 2) goto block_4203ac46;
    goto block_4203abb9;
block_4203ac46: ;
    r8 = *(volatile u8 *)(r12 + 2);
    if (r8 != 0) goto block_4203abb9;
    r9 = 11;
    r9 = r4 & r9;
    r2 = 1;
    if (r9 == 0) r2 = r8;
    return;
block_4203ac58: ;
    if (r3 == 1) goto block_4203ac5e;
    goto block_4203abb9;
block_4203ac5e: ;
    r8 = 19;
    r8 = r4 & r8;
    r2 = 1;
    if (r8 == 0) r2 = r8;
    return;
block_4203ac6a: ;
    r4 = (r4 >> 4) & 0x1u;
    if (r3 == 0) r2 = r4;
    return;
block_4203ac72: ;
    r8 = *(volatile u8 *)(r12 + 2);
    r4 = (r4 >> 2) & 0x1u;
    r8 = r8 - 1;
    if (r8 == 0) r2 = r4;
    return;
block_4203ac7f: ;
    r4 = (r4 >> 0) & 0x3u;
    if (r4 == 0) goto block_4203abb9;
    r10 = *(volatile u8 *)(r12 + 4);
    fn_ep0_has_cached_alternate();
    r2 = r10 ^ r3;
    r2 = (r2 >> 0) & 0xffu;
    return;
block_4203ac96: ;
    r11 = *(volatile u8 *)(r12 + 3);
    r9 = r2 | r2;
    r8 = r11 - 33;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_4203aca8;
    goto block_4203abd1;
block_4203aca8: ;
    r10 = *(volatile u8 *)(r12 + 4);
    fn_ep0_has_cached_hid_reply();
    r8 = 1;
    r9 = r10 ^ r8;
    r9 = (r9 >> 0) & 0xffu;
    r2 = r9 | r9;
    goto block_4203abd3;
}

/* 0x4203ad00  ep0_dispatch_sync_route */
void fn_ep0_dispatch_sync_route(void)
{
    frame_allocate(64);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = r3 - 10;
    r11 = r2;
    if (r9 >= r8) goto block_4203ad20;
    if (r3 != 0) goto block_4203adcd;
block_4203ad20: ;
    r2 = sp + 20;
    r12 = 8;
    r10 = r2;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u8 *)r2;
    r8 = 0;
    *(volatile u16 *)(r2 + 6) = r8;
    *(volatile u32 *)(sp + 12) = r9;
    r6 = *(volatile u8 *)(r2 + 1);
    r8 = literal_4202e7c0;  /* ep0_get_request_policy */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = (r9 >> 5) & 0x3u;
    r12 = (r9 >> 0) & 0x1fu;
    if (r8 != 0) goto block_4203ad6d;
    r8 = r6 - 8;
    r8 = (r8 >> 0) & 0xffu;
    r13 = 1;
    r8 = r13 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ad67;
    r11 = r6 - 5;
    if (r11 != 0) r13 = r8;
    if (r13 == 0) goto block_4203ad6d;
block_4203ad67: ;
    r8 = *(volatile u8 *)(r10 + 6);
    if (r8 == 1) goto block_4203adbc;
block_4203ad6d: ;
    r8 = (r9 >> 2) & 0x7u;
    if (r8 == 0) goto block_4203ad78;
    r8 = *(volatile u8 *)(r10 + 2);
    if (r8 == 2) goto block_4203add9;
block_4203ad78: ;
    r10 = 0;
    if (r12 == 0) goto block_4203adbc;
block_4203ad7d: ;
    *(volatile u32 *)(sp + 12) = r12;
    fn_ep0_select_sync_pool();
    r8 = literal_4202e7bc;  /* 0x3fcd35e1 */
    r12 = *(volatile u32 *)(sp + 12);
    r10 = r2;
    r11 = r3;
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_4202e7c4;  /* ep0_note_transition */
    invoke(r8);
    r11 = r2;
    r12 = 50;
    r10 = 0;
    fn_usbd_submit_sync_setup();
    r2 = r10;
    r8 = literal_4202e7c8;  /* ep0_advance_generation */
    invoke(r8);
block_4203adaa: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203adec;
    return;
block_4203adbc: ;
    r10 = *(volatile u8 *)(r2 + 1);
    r12 = 0;
    r10 = r10 - 9;
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    goto block_4203ad7d;
block_4203adcd: ;
    r3 = r3 - 3;
    r2 = count_leading_zeroes(r3);
    r2 = r2 >> 5;
    goto block_4203adaa;
block_4203add9: ;
    r8 = *(volatile u8 *)(r10 + 3);
    r9 = (r9 >> 0) & 0x3u;
    r8 = r8 - 1;
    if (r8 == 0) r12 = r9;
    r10 = 0;
    if (r12 != 0) goto block_4203ad7d;
    goto block_4203adbc;
block_4203adec: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42046bac  ep0_has_cached_hid_reply */
void fn_ep0_has_cached_hid_reply(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffu;
    r8 = 33;
    r10 = (r2 >> 0) & 0xffu;
    if (r3 == r8) goto block_42046bf9;
    r8 = literal_4202eb70;  /* 0x3fccbb04 */
    r13 = 0;
    r9 = r8 + 0x400;
    r12 = *(volatile u8 *)(r9 + 162);
    r9 = literal_4202ec78;  /* 0x3fcd1aea */
    r14 = *(volatile u8 *)r9;
    r9 = 0;
block_42046bcd: ;
    r11 = r9 - 16;
    r2 = 1;
    if (r11 == 0) r2 = r13;
    r11 = r9 < r12;
    r2 = r2 & r11;
    if (r2 == 0) goto block_42046c01;
    r11 = *(volatile u8 *)r8;
    if (r11 != 2) goto block_42046bef;
    r11 = *(volatile u8 *)(r8 + 1);
    if (r11 != r14) goto block_42046bef;
    r11 = *(volatile u8 *)(r8 + 2);
    if (r11 == r10) goto block_42046c01;
block_42046bef: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 10;
    goto block_42046bcd;
block_42046bf9: ;
    r8 = literal_4202f0e8;  /* clone_selected_configuration_patched */
    invoke(r8);
    r2 = r10;
block_42046c01: ;
    return;
}
