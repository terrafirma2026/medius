/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42001f5c. 0 conflicting call view(s).
 * SHA-256 e8a8c21f9ffbb1794c7e1c4f67d5221ad4297cead29de5f3179a1c67ad4cdc61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001f5c FUN_42001f5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_esp_flash_choose_correct_mode(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_bootloader_flash_is_octal_mode_enabled();
  if (iVar1 != 0) {
    if (1 < DAT_3fcb71dc) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("W (%lu) %s: Octal flash chip is using but %s mode is selected, will automatically switch to Octal mode\n"
                 ,uVar2,"spi_flash","dio");
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0x10;
    DAT_3fcb8b7c = 0x10;
  }
  return;
}

/* Native entry 0x42001f98. 2 conflicting call view(s).
 * SHA-256 92db2c19959bdce4715977d66c8e66327f7257fad877c9599a946bb385527d2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001f98 FUN_42001f98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_init_default_chip(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_5c[4];
      undefined1 auStack_5c[12];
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
  int iVar4;
  uint uVar5;

  puVar1 = DAT_3fceffe4;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_5c,0,0x38);
  frame.uStack_50 = 1;
  frame.uStack_48 = 1;
  frame.uStack_30 = 0x50;
  iVar2 = ets_efuse_get_spiconfig();
  frame.uStack_48 = iVar2 == 0;
  fw_s_esp_flash_choose_correct_mode(frame.auStack_5c);
  fw_spi_flash_chip_list_check__gh_args2(&PTR_DAT_3fcb8b6c,*puVar1);
  iVar2 = fw_spi_flash_timing_is_tuned();
  if (iVar2 != 0) {
    frame.uStack_36 = 1;
    fw_spi_timing_get_flash_timing_param__gh_args1(frame.auStack_5c);
  }
  frame.uStack_2c = 0xffffffff;
  if (frame.iStack_40 == 0) {
    memw();
    uVar5 = DAT_600030ec;
    frame.uStack_2c = 0xa0;
    uVar5 = uVar5 & 3;
    if (((uVar5 != 2) && (frame.uStack_2c = 0xf0, uVar5 != 3)) && (frame.uStack_2c = 0x50, uVar5 != 0)) {
      frame.uStack_2c = 0x78;
    }
  }
  iVar2 = fw_memspi_host_init_pointers(&DAT_3fcb8b90,frame.auStack_5c);
  if ((iVar2 == 0) && (iVar2 = fw_esp_flash_init_main(&PTR_DAT_3fcb8b6c), iVar2 == 0)) {
    if (DAT_3fcb8b80 < (uint)puVar1[1]) {
      if (DAT_3fcb71dc != 0) {
        uVar3 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Detected size(%dk) smaller than the size in the binary image header(%dk). Probe failed.\n"
                   ,uVar3,"spi_flash",DAT_3fcb8b80 >> 10,(uint)puVar1[1] >> 10);
      }
      iVar2 = 0x104;
    }
    else {
      if (((uint)puVar1[1] < DAT_3fcb8b80) && (1 < DAT_3fcb71dc)) {
        uVar3 = fw_esp_log_timestamp();
        ets_printf("W (%lu) %s: Detected size(%dk) larger than the size in the binary image header(%dk). Using the size in the binary image header.\n"
                   ,uVar3,"spi_flash",DAT_3fcb8b80 >> 10,(uint)puVar1[1] >> 10);
      }
      if (((uint)puVar1[1] < 0x1000001) || (iVar4 = fw_esp_mspi_32bit_address_flash_feature_check(), iVar4 == 0)) {
        DAT_3fcb8b80 = puVar1[1];
        DAT_3fcc6838 = &PTR_DAT_3fcb8b6c;
      }
      else {
        if (DAT_3fcb71dc != 0) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: %s(%d): 32bit address feature check failed\n",uVar3,"spi_flash",
                     "esp_flash_init_default_chip",0x24b);
        }
        iVar2 = iVar4;
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42002100. 0 conflicting call view(s).
 * SHA-256 a8ee9a7b86f9e3f5aab31100f152e529933ddfb0053425e8f86bbac72f09210d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002100 FUN_42002100 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_app_init(void)
{
  int iVar1;

  fw_spi_flash_init_lock();
  fw_spi_flash_guard_set(s__9_xZ7__3fcb8cb9 + 3);
  iVar1 = fw_esp_flash_app_init_os_functions();
  if (iVar1 == 0) {
    iVar1 = fw_esp_flash_app_enable_os_functions(&PTR_DAT_3fcb8b6c);
  }
  return iVar1;
}

/* Native entry 0x42002124. 1 conflicting call view(s).
 * SHA-256 470b48ba0ae9ca4737c88e9b95344d691a26e53873873c963f94d4845450d1b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002124 FUN_42002124 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_flash(void)
{
  int iVar1;

  fw_esp_flash_app_init();
  iVar1 = fw_esp_flash_init_default_chip();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_spi_flash_needs_reset_check();
  fw_esp_log_util_set_cache_enabled_cb(fw_spi_flash_cache_enabled);
  return 0;
}

/* Native entry 0x42002154. 1 conflicting call view(s).
 * SHA-256 a264abc01c239306e31d791e61d2775920d74d10b84d078c364febb034ba5948 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002154 FUN_42002154 */

void fw_spi_flash_init_lock(void)
{
  DAT_3fcc6844 = fw_xQueueCreateMutex(4);
  if (DAT_3fcc6844 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x42002174. 0 conflicting call view(s).
 * SHA-256 0e2f8556a4daf952e6399fb65f8fcd39920a74824cd12ff14c8e168086d52244 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002174 FUN_42002174 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_op_lock(void)
{
  fw_xQueueTakeMutexRecursive(DAT_3fcc6844,0xffffffff);
  return;
}

/* Native entry 0x42002188. 0 conflicting call view(s).
 * SHA-256 96b7b8e480e2ae211e3c45b47f8f9317de0f71e401b4a50067afb7b0a7107539 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002188 FUN_42002188 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_op_unlock(void)
{
  fw_xQueueGiveMutexRecursive(DAT_3fcc6844);
  return;
}

/* Native entry 0x42002198. 3 conflicting call view(s).
 * SHA-256 8eabeef879ee316bc4ea1f80599c796afb93a57f9ee001d8d966395100c7d04a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002198 FUN_42002198 */

undefined4 fw_mmap_lock_init(void)
{
  fw__lock_init(&DAT_3fcc684c);
  DAT_3fcc6850 = 0;
  DAT_3fcc6854 = 0;
  DAT_3fcc6858 = 0;
  DAT_3fcc685c = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  if ((DAT_3fcc685c != 0) && (DAT_3fcc6860 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3), DAT_3fcc6860 != 0)) {
    return 0;
  }
  if (DAT_3fcc685c != 0) {
    fw_vQueueDelete__gh_args0();
    DAT_3fcc685c = 0;
  }
  return 0x101;
}

/* Native entry 0x420021ec. 0 conflicting call view(s).
 * SHA-256 2bb70047ff82258b68391e9d14b67c9e5b5be91ce7de09a89073f4e2101b9626 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420021ec FUN_420021ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mmap_lock_freeze(void)
{
  bool bVar1;

  fw__lock_acquire(&DAT_3fcc684c);
  if ((DAT_3fcc6858 < 1) && (DAT_3fcc6850 == '\0')) {
    DAT_3fcc6850 = '\x01';
    bVar1 = false;
  }
  else {
    bVar1 = true;
    DAT_3fcc6854 = DAT_3fcc6854 + 1;
  }
  fw__lock_release(&DAT_3fcc684c);
  if (bVar1) {
    fw_xQueueSemaphoreTake(DAT_3fcc685c,0xffffffff);
  }
  return;
}

/* Native entry 0x4200222c. 1 conflicting call view(s).
 * SHA-256 3e0f9ec2a095961731a5cc57db3b1897430c886a30b2cdda3f3345c52d5c938f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200222c FUN_4200222c */

void fw_mmap_lock_acquire(void)
{
  char cVar1;
  int iVar2;

  fw__lock_acquire(&DAT_3fcc684c);
  cVar1 = DAT_3fcc6850;
  if (DAT_3fcc6850 == '\0') {
    iVar2 = DAT_3fcc6858 + 1;
    if (-1 < DAT_3fcc6858) {
LAB_42002259:
      DAT_3fcc6858 = iVar2;
      fw__lock_release(&DAT_3fcc684c);
      if (cVar1 != '\0') {
        fw_xQueueSemaphoreTake(DAT_3fcc6860,0xffffffff);
      }
      return;
    }
  }
  else if (DAT_3fcc6858 < 1) {
    iVar2 = DAT_3fcc6858 + -1;
    goto LAB_42002259;
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42002274. 1 conflicting call view(s).
 * SHA-256 1ee021cdbab92b34193c7f3ec6f3bccb76b9ccb9edbc669222655769860e653c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002274 FUN_42002274 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mmap_lock_unfreeze(void)
{
  int iVar1;
  char cVar2;
  int iVar3;

  cVar2 = DAT_3fcc6850;
  if ((DAT_3fcc6850 == '\0') || (0 < DAT_3fcc6858)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw__lock_acquire(&DAT_3fcc684c);
  if (DAT_3fcc6858 < 0) {
    iVar3 = -DAT_3fcc6858;
    DAT_3fcc6858 = iVar3;
  }
  else {
    if (0 < DAT_3fcc6854) {
      DAT_3fcc6854 = DAT_3fcc6854 + -1;
      DAT_3fcc6850 = '\x01';
      iVar3 = 0;
      goto LAB_420022be;
    }
    iVar3 = 0;
  }
  DAT_3fcc6850 = '\0';
  cVar2 = '\0';
LAB_420022be:
  fw__lock_release(&DAT_3fcc684c);
  iVar1 = 0;
  if (cVar2 == '\0') {
    for (; iVar3 != iVar1; iVar1 = iVar1 + 1) {
      fw_xQueueGenericSend(DAT_3fcc6860,0,0,0);
    }
  }
  else {
    fw_xQueueGenericSend(DAT_3fcc685c,0,0,0);
  }
  return;
}

/* Native entry 0x420022fc. 1 conflicting call view(s).
 * SHA-256 a2b281d8ae80379a7250bf0313703a92bcf2167aef21b7dea99205d182e58779 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420022fc FUN_420022fc */

void fw_mmap_lock_release(void)
{
  char cVar1;

  fw__lock_acquire(&DAT_3fcc684c);
  if ((DAT_3fcc6858 < 1) || (DAT_3fcc6850 != '\0')) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  DAT_3fcc6858 = DAT_3fcc6858 + -1;
  if ((DAT_3fcc6858 == 0) && (0 < DAT_3fcc6854)) {
    DAT_3fcc6854 = DAT_3fcc6854 + -1;
    DAT_3fcc6850 = '\x01';
  }
  cVar1 = DAT_3fcc6850;
  fw__lock_release(&DAT_3fcc684c);
  if (cVar1 != '\0') {
    fw_xQueueGenericSend(DAT_3fcc685c,0,0,0);
  }
  return;
}

/* Native entry 0x42002354. 0 conflicting call view(s).
 * SHA-256 cad28280f3c352925dce3bc616770214404479de6f6aeeff4b5f956788666d8f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002354 FUN_42002354 */

undefined4 fw_flash_mmap_lock_init(void)
{
  undefined4 uVar1;

  uVar1 = fw_mmap_lock_init();
  return uVar1;
}

/* Native entry 0x42002360. 0 conflicting call view(s).
 * SHA-256 600a63012ac6c25f4734f763a1f255488365a1d656c635e92342a547e121c374 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002360 FUN_42002360 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_flash_mmap_lock_freeze(void)
{
  fw_mmap_lock_freeze();
  return;
}

/* Native entry 0x42002368. 0 conflicting call view(s).
 * SHA-256 60471fb4a14fc43a848c2dbd6abd8589a1c47539f73e13ff02894ab37fd1c61a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002368 FUN_42002368 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_flash_mmap_lock_unfreeze(void)
{
  fw_mmap_lock_unfreeze();
  return;
}

/* Native entry 0x42002370. 1 conflicting call view(s).
 * SHA-256 65cb690a2f314db24c04f40823b7bb880304b8801c98626e653ae8ee1f0e0d3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002370 FUN_42002370 */

int fw_spi_flash_mmap(uint param_1, uint param_2, uint param_3, uint *param_4, int *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (((0xffffff < param_1) || (0x1000000 < param_2 != 0)) || (0x1000000 - param_2 < param_1)) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log(1,"flash_mmap",
                 "E (%lu) %s: Address 0x%08x is out of range for 24bit flash mapping, see CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_QUAD_FLASH and CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_OCTAL_FLASH for more details\n"
                 ,uVar1,"flash_mmap",param_1);
    iVar2 = 0x102;
    goto LAB_420023ba;
  }
  frame.local_28 = (uint)(0x1000000 < param_2);
  piVar3 = (int *)fw_heap_caps_calloc(1,0xc,0x800);
  if (piVar3 == (int *)0x0) {
    iVar2 = 0x101;
    goto LAB_420023ba;
  }
  puVar4 = (uint *)fw_heap_caps_calloc(1,4,0x800);
  if (puVar4 == (uint *)0x0) {
    iVar2 = 0x101;
LAB_42002450:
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
      *puVar4 = frame.local_28;
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
      if (iVar2 != 0x103) {
        fw_mmap_lock_release();
        fw_free(puVar4);
        goto LAB_42002450;
      }
    }
    piVar3[1] = iVar5;
    if (DAT_3fcc6848 < 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    DAT_3fcc6848 = DAT_3fcc6848 + 1;
    *param_4 = frame.local_28;
    *param_5 = (int)piVar3;
    if (piVar3[2] != 0) {
      fw_mmap_lock_release();
    }
    iVar2 = 0;
  }
LAB_420023ba:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42002488. 1 conflicting call view(s).
 * SHA-256 9ad053fdfe033c63b5b59b8e01576ccae6243ce9980e806fe2da7977a7eb46a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002488 FUN_42002488 */

void fw_spi_flash_munmap(int *param_1)
{
  int iVar1;
  int iVar2;

  if (param_1[2] != 0) {
    fw_mmap_lock_acquire();
  }
  for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    iVar1 = fw_esp_mmu_unmap(*(undefined4 *)(iVar2 * 4 + *param_1));
    if (iVar1 == 0x105) goto LAB_420024c6;
  }
  DAT_3fcc6848 = DAT_3fcc6848 + -1;
  if (-1 < DAT_3fcc6848) {
    fw_mmap_lock_release();
    fw_free(*param_1);
    fw_free(param_1);
    return;
  }
LAB_420024c6:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x420024dc. 0 conflicting call view(s).
 * SHA-256 bc0d7466614bad697ca4ed097f9e5b89924e4b9f45a32607b61de99efe659c21 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420024dc FUN_420024dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_spi_flash_mmap_get_free_pages(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  uVar1 = 0x12;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 1) {
    uVar1 = 9;
  }
  frame.uStack_28 = 0;
  fw_esp_mmu_map_get_max_consecutive_free_block_size(uVar1,1,&frame.uStack_28);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return GH_SLICE2(frame.uStack_28,2);
}

/* Native entry 0x42002520. 0 conflicting call view(s).
 * SHA-256 546395a514b85577d388b658710ca39f3937046fb36f3d30c501be21e24424b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002520 FUN_42002520 */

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
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 != 0) {
    frame.uStack_2c = 0;
    frame.uStack_28 = 0;
    iVar2 = fw_esp_mmu_vaddr_to_paddr(param_1,&frame.uStack_2c,&frame.uStack_28);
    if (iVar2 == 0) {
      uVar1 = frame.uStack_2c;
      goto LAB_42002538;
    }
  }
  uVar1 = 0xffffffff;
LAB_42002538:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42002568. 1 conflicting call view(s).
 * SHA-256 46cad4b376c6259572052621b8f97dba61486b097b2f1c8fb96cb825167cc14d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002568 FUN_42002568 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_mspi_get_io(uint param_1)
{
  uint uVar1;

  if (param_1 == 0xb) {
    uVar1 = fw_esp_psram_io_get_cs_io();
    return uVar1;
  }
  if (10 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_1 == 5) {
    uVar1 = ets_efuse_get_wp_pad();
    if (uVar1 == 0x3f) {
      return 0x1c;
    }
LAB_4200259d:
    uVar1 = uVar1 & 0x3f;
  }
  else {
    if (param_1 < 5) {
      uVar1 = ets_efuse_get_spiconfig();
      if (uVar1 != 0) {
LAB_420025c5:
        uVar1 = uVar1 >> (param_1 * 6 & 0x1f);
        goto LAB_4200259d;
      }
    }
    else {
      uVar1 = fw_esp_rom_efuse_get_opiconfig();
      if (uVar1 != 0) {
        param_1 = param_1 - 6 & 0xffff;
        goto LAB_420025c5;
      }
    }
    uVar1 = (uint)(byte)(&DAT_3c0563d6)[param_1];
  }
  return uVar1;
}

/* Native entry 0x420025d4. 1 conflicting call view(s).
 * SHA-256 3eccae0763c58dca5f802904fd499a8a32588e4e8c267667e931207c9e41d039 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420025d4 FUN_420025d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_mspi_pin_reserve(void)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  uVar4 = 0;
  uVar5 = 0;
  iVar6 = 0;
  do {
    while( true ) {
      iVar1 = fw_bootloader_flash_is_octal_mode_enabled();
      iVar3 = iVar6 + 1;
      if ((iVar1 != 0) || (4 < iVar6 - 6U)) break;
      iVar6 = iVar3;
    }
    uVar2 = fw_esp_mspi_get_io(iVar6);
    if (uVar2 < 0x40) {
      uVar7 = __ashldi3(1,0,uVar2);
      uVar4 = uVar4 | (uint)uVar7;
      uVar5 = uVar5 | (uint)((ulonglong)uVar7 >> 0x20);
    }
    iVar6 = iVar3;
  } while (iVar3 != 0xc);
  fw_esp_gpio_reserve__gh_args2(uVar4,uVar5);
  return;
}

/* Native entry 0x42027e14. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e14 FUN_42027e14 */

void fw_spi_flash_chip_list_check(void)
{
  return;
}

/* Native entry 0x42039644. 0 conflicting call view(s).
 * SHA-256 783d553cb039f57d1a851e1fb4e215895eae447e5678b7f89b5aff25f96fcc60 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039644 FUN_42039644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_flash_read_chip_id(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_read_id_core(param_1,param_2,1);
  return uVar1;
}

/* Native entry 0x42039658. 0 conflicting call view(s).
 * SHA-256 290ea31022aac17c01ab25c6cb39af36f400c2af37993b81a719f7bb0eedb48d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039658 FUN_42039658 */

undefined4 fw_esp_flash_app_init_os_functions(void)
{
  undefined4 uVar1;

  fw__lock_init(&DAT_3fcc683c);
  uVar1 = fw_flash_mmap_lock_init();
  return uVar1;
}

/* Native entry 0x4203966c. 0 conflicting call view(s).
 * SHA-256 143ca922ba0403c12570475de4411fbf5fefd38f0153bebafffa5355e70ea8be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203966c FUN_4203966c */

undefined4 fw_esp_flash_app_enable_os_functions(int param_1)
{
  memset((void *)0x3fcb8bec,0,0x10);
  *(undefined4 **)(param_1 + 0xc) = &DAT_3fcb8be8;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_3fcb8bc0;
  DAT_3fcb8be8 = 0;
  return 0;
}

/* Native entry 0x42039690. 0 conflicting call view(s).
 * SHA-256 d4083bbb5680fe12d4da1f22469b2d884f4ee617f30b440a9a88cc6d96c6fa60 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039690 FUN_42039690 */

undefined4 fw_esp_flash_set_dangerous_write_protection(int param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0x102;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe | (param_2 ^ 0xffffffff) & 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

