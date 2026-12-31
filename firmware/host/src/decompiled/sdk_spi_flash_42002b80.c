/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42002b80. 0 conflicting call view(s).
 * SHA-256 ca400fb539bfd6bbc0a2bd41817913f49bf94b4113a706c996f616772da2605b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002b80 FUN_42002b80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_esp_flash_choose_correct_mode(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_bootloader_flash_is_octal_mode_enabled();
  if (iVar1 != 0) {
    if (1 < DAT_3fca5bc0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("W (%lu) %s: Octal flash chip is using but %s mode is selected, will automatically switch to Octal mode\n"
                 ,uVar2,"spi_flash",&DAT_3c04030c);
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0x10;
    DAT_3fca6668 = 0x10;
  }
  return;
}

/* Native entry 0x42002bbc. 2 conflicting call view(s).
 * SHA-256 260af852e609faec5e649688a689c125902f2088803fe967beda7c9562e49e47 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002bbc FUN_42002bbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_init_default_chip(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_5c[4];
      undefined4 local_5c[3];
      undefined1 uStack_50;
      byte pad_1_uStack_48[7];
      undefined1 uStack_48;
      byte pad_1_iStack_40[7];
      int iStack_40;
      byte pad_1_uStack_36[6];
      undefined1 uStack_36;
      byte pad_1_uStack_30[5];
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;

  puVar1 = DAT_3fceffe4;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar6 = 0xd;
  puVar4 = frame.local_5c;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  frame.uStack_50 = 1;
  frame.uStack_48 = 1;
  frame.uStack_30 = 0x50;
  iVar6 = ets_efuse_get_spiconfig();
  frame.uStack_48 = iVar6 == 0;
  fw_s_esp_flash_choose_correct_mode(frame.local_5c);
  fw_spi_flash_chip_list_check__gh_args2(&PTR_DAT_3fca6658,*puVar1);
  iVar6 = fw_spi_flash_timing_is_tuned();
  if (iVar6 != 0) {
    frame.uStack_36 = 1;
    fw_spi_timing_get_flash_timing_param__gh_args1(frame.local_5c);
  }
  frame.uStack_2c = 0xffffffff;
  if (frame.iStack_40 == 0) {
    frame.uStack_2c = 0xa0;
    memw();
    uVar5 = DAT_600030ec;
    uVar5 = uVar5 & 3;
    if (((uVar5 != 2) && (frame.uStack_2c = 0xf0, uVar5 != 3)) && (frame.uStack_2c = 0x50, uVar5 != 0)) {
      frame.uStack_2c = 0x78;
    }
  }
  iVar6 = fw_memspi_host_init_pointers(&DAT_3fca667c,frame.local_5c);
  if (iVar6 == 0) {
    iVar2 = fw_esp_flash_init_main(&PTR_DAT_3fca6658);
    iVar6 = iVar2;
    if (iVar2 == 0) {
      uVar5 = puVar1[1];
      if (DAT_3fca666c < uVar5) {
        if (DAT_3fca5bc0 != 0) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Detected size(%dk) smaller than the size in the binary image header(%dk). Probe failed.\n"
                     ,uVar3,"spi_flash",DAT_3fca666c >> 10,(uint)puVar1[1] >> 10);
        }
        iVar6 = 0x104;
      }
      else {
        if ((uVar5 < DAT_3fca666c) && (1 < DAT_3fca5bc0)) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf("W (%lu) %s: Detected size(%dk) larger than the size in the binary image header(%dk). Using the size in the binary image header.\n"
                     ,uVar3,"spi_flash",DAT_3fca666c >> 10,(uint)puVar1[1] >> 10);
          uVar5 = puVar1[1];
        }
        if (0x1000000 < uVar5) {
          iVar6 = fw_esp_mspi_32bit_address_flash_feature_check();
          if (iVar6 != 0) {
            if (DAT_3fca5bc0 != 0) {
              uVar3 = fw_esp_log_timestamp();
              ets_printf("E (%lu) %s: %s(%d): 32bit address feature check failed\n",uVar3,
                         "spi_flash","esp_flash_init_default_chip",0x24b);
            }
            goto LAB_42002d24;
          }
          uVar5 = puVar1[1];
        }
        DAT_3fcb30e4 = &PTR_DAT_3fca6658;
        iVar6 = iVar2;
        DAT_3fca666c = uVar5;
      }
    }
  }
LAB_42002d24:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar6;
}

/* Native entry 0x42002d3c. 0 conflicting call view(s).
 * SHA-256 094dcd2726bda05c47dd182ad84cedd6bdb619607b3035fe9b892647aa8ddb36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d3c FUN_42002d3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_app_init(void)
{
  int iVar1;

  fw_spi_flash_init_lock();
  fw_spi_flash_guard_set(&PTR_FUN_3fca67ac);
  iVar1 = fw_esp_flash_app_init_os_functions();
  if (iVar1 == 0) {
    iVar1 = fw_esp_flash_app_enable_os_functions(&PTR_DAT_3fca6658);
  }
  return iVar1;
}

/* Native entry 0x42002d60. 1 conflicting call view(s).
 * SHA-256 1bc8732b6a0005c338203d8a10674fdb5f65c3def2d50fbf9d57192920271588 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d60 FUN_42002d60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_flash(void)
{
  int iVar1;

  fw_esp_flash_app_init();
  iVar1 = fw_esp_flash_init_default_chip();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_spi_flash_needs_reset_check();
  fw_esp_log_util_set_cache_enabled_cb(fw_spi_flash_cache_enabled);
  return 0;
}

/* Native entry 0x42002d90. 2 conflicting call view(s).
 * SHA-256 c62f9201a1e4c5e4dee6b0dfc29eae7739926fd7955ef50d59314beb4a615c5c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d90 FUN_42002d90 */

void fw_spi_flash_init_lock(void)
{
  DAT_3fcb30f0 = fw_xQueueCreateMutex__gh_args1_r32(4);
  if (DAT_3fcb30f0 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x42002db4. 0 conflicting call view(s).
 * SHA-256 2c5f388437824b4b02b35ac051f5f2e34a1b7b8e59277c37220be0238b7f55ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002db4 FUN_42002db4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_op_lock(void)
{
  fw_xQueueTakeMutexRecursive(DAT_3fcb30f0,0xffffffff);
  return;
}

/* Native entry 0x42002dc8. 0 conflicting call view(s).
 * SHA-256 1f88f8c8b308125c3598492130ab0e8f7e95e733467c7ef303e04b6eed1f5b57 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002dc8 FUN_42002dc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_op_unlock(void)
{
  fw_xQueueGiveMutexRecursive(DAT_3fcb30f0);
  return;
}

/* Native entry 0x42002dd8. 3 conflicting call view(s).
 * SHA-256 0ab92713e1d8de3fc277b6b9cfb4fb3f2a0aaf469a3a99e8d6890de602ce0c8d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002dd8 FUN_42002dd8 */

undefined4 fw_mmap_lock_init(void)
{
  fw__lock_init(&DAT_3fcb30f8);
  DAT_3fcb30fc = 0;
  DAT_3fcb3100 = 0;
  DAT_3fcb3104 = 0;
  DAT_3fcb3108 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  if (DAT_3fcb3108 != 0) {
    DAT_3fcb310c = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
    if (DAT_3fcb310c != 0) {
      return 0;
    }
    if (DAT_3fcb3108 != 0) {
      fw_vQueueDelete__gh_args0();
      DAT_3fcb3108 = 0;
    }
  }
  return 0x101;
}

/* Native entry 0x42002e34. 0 conflicting call view(s).
 * SHA-256 987a76716c90558638bba5e7f060d56d4be01e4e2f30d9fe1ac665cda3d94a18 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002e34 FUN_42002e34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mmap_lock_freeze(void)
{
  fw__lock_acquire(&DAT_3fcb30f8);
  if ((DAT_3fcb3104 < 1) && (DAT_3fcb30fc == '\0')) {
    DAT_3fcb30fc = '\x01';
    fw__lock_release(&DAT_3fcb30f8);
  }
  else {
    DAT_3fcb3100 = DAT_3fcb3100 + 1;
    fw__lock_release(&DAT_3fcb30f8);
    fw_xQueueSemaphoreTake(DAT_3fcb3108,0xffffffff);
  }
  return;
}

/* Native entry 0x42002e78. 1 conflicting call view(s).
 * SHA-256 d3d10c8f59b00fde313b1513cefdbb3d0b1e58640ae129230784949235adce9a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002e78 FUN_42002e78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mmap_lock_acquire(void)
{
  fw__lock_acquire(&DAT_3fcb30f8);
  if (DAT_3fcb30fc == '\0') {
    if (-1 < DAT_3fcb3104) {
      DAT_3fcb3104 = DAT_3fcb3104 + 1;
      fw__lock_release(&DAT_3fcb30f8);
      return;
    }
  }
  else if (DAT_3fcb3104 < 1) {
    DAT_3fcb3104 = DAT_3fcb3104 + -1;
    fw__lock_release(&DAT_3fcb30f8);
    fw_xQueueSemaphoreTake(DAT_3fcb310c,0xffffffff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x42002ecc. 3 conflicting call view(s).
 * SHA-256 d3bda2042386d3b1b00e0c7358e7f32c6d0fb266acd50dd64673b9f62006599a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ecc FUN_42002ecc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mmap_lock_unfreeze(void)
{
  int iVar1;
  int iVar2;

  if ((DAT_3fcb30fc == '\0') || (0 < DAT_3fcb3104)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw__lock_acquire(&DAT_3fcb30f8);
  if (DAT_3fcb3104 < 0) {
    iVar1 = -DAT_3fcb3104;
    DAT_3fcb30fc = '\0';
    DAT_3fcb3104 = iVar1;
    fw__lock_release(&DAT_3fcb30f8);
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      fw_xQueueGenericSend__gh_args3(DAT_3fcb310c,0,0);
    } while (iVar2 != iVar1);
  }
  else if (DAT_3fcb3100 < 1) {
    DAT_3fcb30fc = '\0';
    fw__lock_release(&DAT_3fcb30f8);
  }
  else {
    DAT_3fcb3100 = DAT_3fcb3100 + -1;
    DAT_3fcb30fc = '\x01';
    fw__lock_release(&DAT_3fcb30f8);
    fw_xQueueGenericSend__gh_args3(DAT_3fcb3108,0,0);
  }
  return;
}

/* Native entry 0x42002f64. 3 conflicting call view(s).
 * SHA-256 fe74e7815b8ad0057d94007f207e695cc9af240a11ea6f034058677201e5c27a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002f64 FUN_42002f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mmap_lock_release(void)
{
  fw__lock_acquire(&DAT_3fcb30f8);
  if ((DAT_3fcb3104 < 1) || (DAT_3fcb30fc != '\0')) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  DAT_3fcb3104 = DAT_3fcb3104 + -1;
  if ((DAT_3fcb3104 == 0) && (0 < DAT_3fcb3100)) {
    DAT_3fcb3100 = DAT_3fcb3100 + -1;
    DAT_3fcb30fc = '\x01';
    fw__lock_release__gh_args0();
    fw_xQueueGenericSend(DAT_3fcb3108,0,0,0);
  }
  else {
    fw__lock_release__gh_args0();
  }
  return;
}

/* Native entry 0x42002fc8. 0 conflicting call view(s).
 * SHA-256 bb5c5399d60173bf2651cfddfbfae4b8040a71f89222437f873d71de493e94a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002fc8 FUN_42002fc8 */

undefined4 fw_flash_mmap_lock_init(void)
{
  undefined4 uVar1;

  uVar1 = fw_mmap_lock_init();
  return uVar1;
}

/* Native entry 0x42002fd4. 0 conflicting call view(s).
 * SHA-256 36ddf9d62a6b285bc8f633c1a48a98ea6a6cfad56c2c6dbcc0cb364b8c3fbbb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002fd4 FUN_42002fd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_flash_mmap_lock_freeze(void)
{
  fw_mmap_lock_freeze();
  return;
}

/* Native entry 0x42002fdc. 0 conflicting call view(s).
 * SHA-256 440bbf593071abecda73e2d62209cc38e858c395706335868f2955f9d496a328 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002fdc FUN_42002fdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_flash_mmap_lock_unfreeze(void)
{
  fw_mmap_lock_unfreeze();
  return;
}

/* Native entry 0x42002fe4. 1 conflicting call view(s).
 * SHA-256 e3a7e7f3671442a4cf99a409a0a048f93acfd0522dc0e24f899d7d9f2d4f098b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002fe4 FUN_42002fe4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_mmap(uint param_1, uint param_2, uint param_3, uint *param_4, int *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (((0xffffff < param_1) || (uVar5 = (uint)(0x1000000 < param_2), 0x1000000 < param_2)) ||
     (0x1000000 - param_2 < param_1)) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log(1,"flash_mmap",
                 "E (%lu) %s: Address 0x%08x is out of range for 24bit flash mapping, see CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_QUAD_FLASH and CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_OCTAL_FLASH for more details\n"
                 ,uVar1,"flash_mmap",param_1);
    iVar2 = 0x102;
    goto LAB_42003107;
  }
  frame.local_28 = uVar5;
  piVar3 = (int *)fw_heap_caps_calloc(1,0xc,0x800);
  if (piVar3 == (int *)0x0) {
    iVar2 = 0x101;
    goto LAB_42003107;
  }
  puVar4 = (uint *)fw_heap_caps_calloc(1,4,0x800);
  if (puVar4 == (uint *)0x0) {
    iVar2 = 0x101;
LAB_420030f8:
    fw_free(piVar3);
  }
  else {
    *piVar3 = (int)puVar4;
    piVar3[2] = param_3 >> 1 & 1 ^ 1;
    uVar1 = 0x12;
    if ((param_3 & 1) != 0) {
      uVar1 = 9;
    }
    fw_mmap_lock_acquire();
    iVar2 = fw_esp_mmu_map(param_1,param_2,1,uVar1,1,&frame.local_28);
    if (iVar2 == 0) {
      uVar5 = 1;
      *puVar4 = frame.local_28;
    }
    else if (iVar2 != 0x103) {
      fw_mmap_lock_release();
      fw_free(puVar4);
      goto LAB_420030f8;
    }
    piVar3[1] = uVar5;
    if (DAT_3fcb30f4 < 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    DAT_3fcb30f4 = DAT_3fcb30f4 + 1;
    *param_4 = frame.local_28;
    *param_5 = (int)piVar3;
    if (piVar3[2] != 0) {
      fw_mmap_lock_release();
    }
    iVar2 = 0;
  }
LAB_42003107:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42003120. 1 conflicting call view(s).
 * SHA-256 7de3e7e8e447ebe1a0baf3b202d7b54e2277adfc65889bf83df95b7fc6ae7f7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003120 FUN_42003120 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_munmap(int *param_1)
{
  int iVar1;
  int iVar2;

  if (param_1[2] != 0) {
    fw_mmap_lock_acquire();
  }
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      iVar2 = fw_esp_mmu_unmap(*(undefined4 *)(iVar1 * 4 + *param_1));
      if (iVar2 == 0x105) goto LAB_42003143;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  DAT_3fcb30f4 = DAT_3fcb30f4 + -1;
  if (-1 < DAT_3fcb30f4) {
    fw_mmap_lock_release();
    fw_free(*param_1);
    fw_free(param_1);
    return;
  }
LAB_42003143:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4200317c. 0 conflicting call view(s).
 * SHA-256 037957244b0fae0eb563e6ad6a76d191fc839f8d4ab80ce1da4cd6e8c5578d53 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200317c FUN_4200317c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_spi_flash_mmap_get_free_pages(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  uVar1 = 9;
  if (param_1 != 1) {
    uVar1 = 0x12;
  }
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_28 = 0;
  fw_esp_mmu_map_get_max_consecutive_free_block_size(uVar1,1,&frame.uStack_28);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return GH_SLICE2(frame.uStack_28,2);
}

/* Native entry 0x420031c0. 0 conflicting call view(s).
 * SHA-256 d9c9ba6cda2bbdeca4169c37476dc219165b47d88f2ed181c2052e3f08f1197a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420031c0 FUN_420031c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_cache2phys(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 != 0) {
    frame.uStack_2c = 0;
    frame.uStack_28 = 0;
    iVar1 = fw_esp_mmu_vaddr_to_paddr(param_1,&frame.uStack_2c,&frame.uStack_28);
    if (iVar1 == 0) {
      uVar2 = frame.uStack_2c;
      goto LAB_420031ef;
    }
  }
  uVar2 = 0xffffffff;
LAB_420031ef:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42003208. 1 conflicting call view(s).
 * SHA-256 9ff5b1c4e935fb64da9a65b85fc77a263dcbcbfd62d036da1b6928d5fdd3cb42 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003208 FUN_42003208 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_mspi_get_io(uint param_1)
{
  uint uVar1;

  if (10 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  if (param_1 == 5) {
    uVar1 = ets_efuse_get_wp_pad();
    if (uVar1 == 0x3f) {
      return 0x1c;
    }
    return uVar1 & 0x3f;
  }
  if (param_1 < 5) {
    uVar1 = ets_efuse_get_spiconfig();
    if (uVar1 != 0) {
LAB_4200325d:
      return uVar1 >> (param_1 * 6 & 0x1f) & 0x3f;
    }
  }
  else {
    uVar1 = fw_esp_rom_efuse_get_opiconfig();
    if (uVar1 != 0) {
      param_1 = param_1 - 6 & 0xffff;
      goto LAB_4200325d;
    }
  }
  return (uint)(byte)(&DAT_3c045f60)[param_1];
}

/* Native entry 0x42003270. 1 conflicting call view(s).
 * SHA-256 e382c224dd6d2fc5c4621b564937353247c49fcee353d958392a9ef6fc7d4140 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003270 FUN_42003270 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_mspi_pin_reserve(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar1 = 0;
  uVar4 = 0;
  uVar5 = 0;
LAB_42003280:
  do {
    iVar2 = fw_bootloader_flash_is_octal_mode_enabled();
    if (iVar2 == 0) {
      if (4 < iVar1 - 6U) {
        uVar3 = fw_esp_mspi_get_io(iVar1);
        uVar7 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
        if ((uVar3 & 0x20) == 0) {
          uVar6 = uVar7;
          uVar7 = 0;
        }
        else {
          uVar6 = 0;
        }
        if (uVar3 < 0x40) {
          uVar4 = uVar4 | uVar6;
          uVar5 = uVar5 | uVar7;
        }
        iVar1 = iVar1 + 1;
        goto LAB_42003280;
      }
    }
    else {
      uVar3 = fw_esp_mspi_get_io(iVar1);
      uVar7 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
      if ((uVar3 & 0x20) == 0) {
        uVar6 = uVar7;
        uVar7 = 0;
      }
      else {
        uVar6 = 0;
      }
      if (uVar3 < 0x40) {
        uVar4 = uVar4 | uVar6;
        uVar5 = uVar5 | uVar7;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0xb) {
      fw_esp_gpio_reserve__gh_args2(uVar4,uVar5);
      return;
    }
  } while( true );
}

/* Native entry 0x42026154. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026154 FUN_42026154 */

void fw_spi_flash_chip_list_check(void)
{
  return;
}

/* Native entry 0x4203efb4. 0 conflicting call view(s).
 * SHA-256 5deff6a4f0730408d76c81935c541d7b5750180afb6cf49faff5acab2c215855 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203efb4 FUN_4203efb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_flash_read_chip_id(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_read_id_core(param_1,param_2,1);
  return uVar1;
}

/* Native entry 0x4203efc8. 0 conflicting call view(s).
 * SHA-256 c4335d39cad75cde28319f8f313d27795b83bc7c388fe597030af1cd233c12be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203efc8 FUN_4203efc8 */

undefined4 fw_esp_flash_app_init_os_functions(void)
{
  undefined4 uVar1;

  fw__lock_init(&DAT_3fcb30e8);
  uVar1 = fw_flash_mmap_lock_init();
  return uVar1;
}

/* Native entry 0x4203efdc. 0 conflicting call view(s).
 * SHA-256 ee23d3a4dc39442d7a292feb7efd284842298cd921f808f881ef8b2bcb219f77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203efdc FUN_4203efdc */

undefined4 fw_esp_flash_app_enable_os_functions(int param_1)
{
  DAT_3fca66d4 = 0;
  DAT_3fca66d8 = 0;
  DAT_3fca66dc = 0;
  DAT_3fca66e0 = 0;
  DAT_3fca66e4 = 0;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_3fca66ac;
  *(undefined4 **)(param_1 + 0xc) = &DAT_3fca66d4;
  return 0;
}

/* Native entry 0x4203f000. 0 conflicting call view(s).
 * SHA-256 7c471db305ae442490818c2a731fdb18241aa3787542670b9a69e05ef64a10dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f000 FUN_4203f000 */

undefined4 fw_esp_flash_set_dangerous_write_protection(int param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0x102;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe | (param_2 ^ 0xffffffff) & 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

