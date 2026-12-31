#include "registers.h"

/* 0x40392f38  spi_flash_encryption_hal_done */
void fn_spi_flash_encryption_hal_done(void)
{
    frame_allocate(32);
    r8 = literal_403751e4;  /* 0x600cc058 */
block_40392f3e: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 == 1) goto block_40392f3e;
    r9 = literal_403751e8;  /* 0x600cc050 */
    r10 = 1;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
block_40392f50: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 != 3) goto block_40392f50;
    return;
}

/* 0x40396c34  _frxt_setup_switch */
void fn__frxt_setup_switch(void)
{
    frame_allocate(16);
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = literal_40375450;  /* 0x3fcc6dd8 */
    r2 = r3 * 4u + r2;
    r3 = 1;
    *(volatile u32 *)r2 = r3;
    return;
}

/* 0x403764f0  efuse_hal_flash_encryption_enabled */
void fn_efuse_hal_flash_encryption_enabled(void)
{
    frame_allocate(32);
    r8 = literal_40374578;  /* 0x60007000 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 52);
    r8 = (r8 >> 18) & 0x7u;
block_40376500: ;
    if (r8 != 0) goto block_40376504;
    return;
block_40376504: ;
    r9 = (r8 >> 0) & 0x1u;
    r2 = r2 ^ r9;
    r8 = r8 >> 1;
    goto block_40376500;
}

/* 0x40392ef4  spi_flash_encryption_hal_prepare */
void fn_spi_flash_encryption_hal_prepare(void)
{
    frame_allocate(32);
    r8 = literal_403751d4;  /* 0x600cc040 */
    r9 = r4 >> 5;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_403751d8;  /* 0x600cc048 */
    r9 = 64;
    memory_barrier();
    *(volatile u32 *)r8 = r2;
    r2 = (r2 >> 0) & 0x3fu;
    r8 = r4 + r2;
    r11 = r3;
    r12 = r4;
    if (r9 >= r8) goto block_40392f1e;
    fn_abort();
block_40392f1e: ;
    r10 = literal_403751dc;  /* 0x600cc000 */
    r10 = r2 + r10;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_403751e0;  /* 0x600cc04c */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    return;
}

/* 0x403969b8  __stack_chk_fail */
void fn___stack_chk_fail(void)
{
    frame_allocate(32);
    r10 = literal_40375400;  /* 0x3fcb8e50 */
    fn_esp_system_abort();
}

/* 0x4039ed08  esp_flash_read_encrypted */
void fn_esp_flash_read_encrypted(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 8) = r3;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r10 = sp + 12;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r11;
    r11 = literal_4037443c;  /* 0x3fcb8ce0 */
    *(volatile u32 *)r10 = r2;
    r11 = *(volatile u32 *)r11;
    r3 = sp + 28;
    r11 = *(volatile u32 *)(r11 + 8);
    r6 = r5;
    invoke(r11);
    r2 = r10;
    if (r10 != 0) goto block_4039ed7d;
    r11 = literal_4037442c;  /* 0x3fceffe4 */
    r9 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)r11;
    r10 = r9 + r5;
    r11 = *(volatile u32 *)(r11 + 4);
    if (r11 < r10) goto block_4039ed90;
    if (r5 == 0) goto block_4039ed7d;
    r2 = 0x102;
    if (r4 == 0) goto block_4039ed7d;
    r5 = (r9 >> 0) & 0xffffu;
    r10 = (r9 >> 16) & 0xffffu;
    r13 = sp + 20;
    r14 = sp + 24;
    r12 = 2;
    r11 = r5 + r6;
    r10 = r10 << 16;
    r8 = literal_4037569c;  /* spi_flash_mmap */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_4039ed7d;
    r11 = *(volatile u32 *)(sp + 20);
    r12 = r6;
    r11 = r11 + r5;
    r10 = r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 24);
    r8 = literal_403756a0;  /* spi_flash_munmap */
    invoke(r8);
block_4039ed7d: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4039ed96;
    fn___stack_chk_fail();
block_4039ed90: ;
    r2 = 0x104;
    goto block_4039ed7d;
block_4039ed96: ;
    return;
}

/* 0x4039fb7c  spi_flash_chip_generic_write_encrypted */
void fn_spi_flash_chip_generic_write_encrypted(void)
{
    frame_allocate(48);
    r8 = literal_40375664;  /* 0x3fcc6838 */
    r8 = *(volatile u32 *)r8;
    if (r8 == r2) goto block_4039fb8e;
block_4039fb87: ;
    r10 = 0x106;
block_4039fb8a: ;
    r2 = r10;
    return;
block_4039fb8e: ;
    r7 = literal_403756f0;  /* 0x3fcb8c38 */
    r11 = r5;
    r8 = *(volatile u32 *)(r7 + 20);
    r10 = r4;
    invoke(r8);
    if (r10 == 0) goto block_4039fb87;
    r8 = *(volatile u32 *)r7;
    invoke(r8);
block_4039fba2: ;
    if (r5 != 0) goto block_4039fbae;
    r8 = *(volatile u32 *)(r7 + 4);
    invoke(r8);
    r10 = 0;
    goto block_4039fb8a;
block_4039fbae: ;
    r8 = (r4 >> 0) & 0x3fu;
    if (r8 != 0) goto block_4039fbc6;
    r8 = 63;
    r6 = 64;
    if (r8 < r5) goto block_4039fbce;
block_4039fbba: ;
    r8 = 31;
    r6 = 32;
    if (r8 < r5) goto block_4039fbce;
    r6 = 16;
    goto block_4039fbce;
block_4039fbc6: ;
    r8 = (r4 >> 0) & 0x1fu;
    r6 = 16;
    if (r8 == 0) goto block_4039fbba;
block_4039fbce: ;
    r8 = *(volatile u32 *)(r7 + 8);
    r11 = r3;
    r10 = r4;
    r12 = r6;
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 4);
    r11 = 0;
    r8 = *(volatile u32 *)(r8 + 44);
    r10 = r2;
    invoke(r8);
    if (r10 != 0) goto block_4039fc1c;
    r8 = *(volatile u32 *)(r7 + 12);
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 4);
    r13 = r5;
    r8 = *(volatile u32 *)(r8 + 68);
    r12 = r4;
    r11 = r3;
    r10 = r2;
    invoke(r8);
    if (r10 != 0) goto block_4039fc1c;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = r2;
    r9 = *(volatile u32 *)(r8 + 4);
    r8 = *(volatile u32 *)(r8 + 84);
    r11 = *(volatile u32 *)(r9 + 16);
    invoke(r8);
    if (r10 != 0) goto block_4039fc1c;
    r8 = *(volatile u32 *)(r7 + 16);
    r5 = r5 - r6;
    invoke(r8);
    r3 = r3 + r6;
    r4 = r4 + r6;
    goto block_4039fba2;
block_4039fc1c: ;
    r8 = *(volatile u32 *)(r7 + 16);
    *(volatile u32 *)(sp + 12) = r10;
    invoke(r8);
    r8 = *(volatile u32 *)(r7 + 4);
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
    goto block_4039fb8a;
}
