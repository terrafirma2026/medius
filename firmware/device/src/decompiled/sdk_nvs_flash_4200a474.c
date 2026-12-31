/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200a474. 0 conflicting call view(s).
 * SHA-256 03f88cc3c6abfbfa520fad7198da01fa837fe37458c9ba2a75d6f605474a1c95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a474 FUN_4200a474 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs15NVSHandleSimple20get_used_entry_countERj(int param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  *param_2 = 0;
  iVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') &&
     (iVar1 = fw__ZN3nvs7Storage22calcEntriesInNamespaceEhRj(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),&frame.uStack_28
                          ), iVar1 == 0)) {
    *param_2 = frame.uStack_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200a4c4. 0 conflicting call view(s).
 * SHA-256 e771e873faa64b9792454f6f531d261d010e2210d2c0274b6fc51af8202c1e2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a4c4 FUN_4200a4c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN3nvs12NVSPartitionD0Ev(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x4200a4d0. 0 conflicting call view(s).
 * SHA-256 b9656a4a8d7ee0d0f8a75e86c39810aabe505d7b82a94e0a990e8c00d8af3674 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a4d0 FUN_4200a4d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition8read_rawEjPvj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_esp_partition_read_raw(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4200a4e8. 0 conflicting call view(s).
 * SHA-256 d133eb034edee4d9937a17162c030d61dd921cea453d29b4c9452c44a8f465e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a4e8 FUN_4200a4e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition4readEjPvj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_esp_partition_read(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4200a500. 0 conflicting call view(s).
 * SHA-256 6ab2113272404e2ee95df2c0e6c1ee00fa05ccabcb8d52f588ac9ea70928e13b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a500 FUN_4200a500 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition9write_rawEjPKvj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_esp_partition_write_raw(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4200a518. 0 conflicting call view(s).
 * SHA-256 af42dfd2f74ca61cbaa7f99ecb3afdc7789cba38bffb38d011b2b2c334c84fe0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a518 FUN_4200a518 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition5writeEjPKvj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_esp_partition_write(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4200a530. 0 conflicting call view(s).
 * SHA-256 d7636c752be2447d97c2dab056927386bc4610d63a0ab3775762c35df41e13b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a530 FUN_4200a530 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition11erase_rangeEjj(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw_esp_partition_erase_range(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  return uVar1;
}

/* Native entry 0x4200a544. 0 conflicting call view(s).
 * SHA-256 163b37045d6e19060ff9428f8422f254d86eb38a6da6efee1db6168dc0493e25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a544 FUN_4200a544 */

void fw__ZN3nvs12NVSPartitionC1EPK15esp_partition_t(undefined4 *param_1, int param_2)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_3c056cf8;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return;
}

/* Native entry 0x4200a560. 0 conflicting call view(s).
 * SHA-256 cb6056bf1290febb052ad021b49d8904fa77eac35e75979b1625ae2de0365056 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a560 FUN_4200a560 */

undefined4 fw__ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE(undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = fw_esp_partition_find_first(1,2,param_1);
  uVar2 = 0x105;
  if ((iVar1 != 0) && (uVar2 = 0x1119, *(char *)(iVar1 + 0x29) == '\0')) {
    iVar3 = fw_malloc(0x10);
    uVar2 = 0x101;
    if (iVar3 != 0) {
      fw__ZN3nvs12NVSPartitionC1EPK15esp_partition_t(iVar3,iVar1);
      uVar2 = 0;
      *param_2 = iVar3;
    }
  }
  return uVar2;
}

/* Native entry 0x4200a59c. 0 conflicting call view(s).
 * SHA-256 89c0aaeb746c2e4200fe18e29a5448e78c7a551e43d24d48dfb2da712d6a338c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a59c FUN_4200a59c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN3nvs19NVSPartitionManagerD0Ev(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x4200a5a8. 0 conflicting call view(s).
 * SHA-256 bd001da547cc2c750df38b78757b5a7b7e908e2e0a3a2daa44b4b7ecf6d4951c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a5a8 FUN_4200a5a8 */

void fw__ZN3nvs19NVSPartitionManager12get_instanceEv(void)
{
  if ((DAT_3fcc712c == (undefined4 *)0x0) &&
     (DAT_3fcc712c = (undefined4 *)fw_malloc(0x28), DAT_3fcc712c != (undefined4 *)0x0)) {
    *DAT_3fcc712c__ptr = &PTR_FUN_3c056d2c;
    DAT_3fcc712c__ptr[1] = 0;
    DAT_3fcc712c__ptr[2] = 0;
    DAT_3fcc712c__ptr[3] = 0;
    DAT_3fcc712c__ptr[4] = 0;
    DAT_3fcc712c__ptr[5] = 0;
    DAT_3fcc712c__ptr[6] = 0;
    DAT_3fcc712c__ptr[7] = 0;
    DAT_3fcc712c__ptr[8] = 0;
    DAT_3fcc712c__ptr[9] = 0;
  }
  return;
}

/* Native entry 0x4200a5e0. 0 conflicting call view(s).
 * SHA-256 f3f27efddeacaef4d2acba1362dc30212b20e51a619e75041bf4c9573c329ef7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a5e0 FUN_4200a5e0 */

void fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc(int param_1, char *param_2)
{
  int iVar1;
  char *__s1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    __s1 = (char *)(**(code **)(**(int **)(iVar1 + 8) + 8))();
    iVar2 = strcmp(__s1,param_2);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return;
}

/* Native entry 0x4200a604. 1 conflicting call view(s).
 * SHA-256 22e86b3ad10b47728bfc7a5eb4e548409f333fd3b6101661751cc25d77e48985 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a604 FUN_4200a604 */

int fw__ZN3nvs19NVSPartitionManager11open_handleEPKcS2_15nvs_open_mode_tPPNS_15NVSHandleSimpleE(
    int param_1, undefined4 param_2, undefined4 param_3, int param_4,
    undefined4 *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar4 = 0x102;
  if ((param_5 != (undefined4 *)0x0) && (iVar4 = 0x1101, *(int *)(param_1 + 0x18) != 0)) {
    iVar1 = fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc__gh_args2_r32(param_1,param_2);
    iVar4 = 0x110f;
    if (iVar1 != 0) {
      if (param_4 - 1U < 2) {
        iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0x28))();
        iVar4 = 0x10d;
        if (iVar2 != 0) goto LAB_4200a6c5;
      }
      iVar2 = fw__ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh(iVar1,param_3,-((1 < param_4 - 1U) - 1),&frame.uStack_25);
      iVar4 = iVar2;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)fw_malloc(0x14);
        iVar4 = 0x101;
        if (puVar3 != (undefined4 *)0x0) {
          *(undefined1 *)(puVar3 + 4) = frame.uStack_25;
          *(bool *)((int)puVar3 + 0x11) = param_4 == 0;
          *(bool *)((int)puVar3 + 0x12) = param_4 == 2;
          iVar4 = *(int *)(param_1 + 8);
          *puVar3 = &PTR_FUN_3c056cb4;
          puVar3[3] = iVar1;
          *(undefined1 *)((int)puVar3 + 0x13) = 1;
          if (iVar4 != 0) {
            *(undefined4 **)(iVar4 + 8) = puVar3;
          }
          puVar3[1] = iVar4;
          puVar3[2] = 0;
          *(undefined4 **)(param_1 + 8) = puVar3;
          if (*(int *)(param_1 + 4) == 0) {
            *(undefined4 **)(param_1 + 4) = puVar3;
          }
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          *param_5 = puVar3;
          iVar4 = iVar2;
        }
      }
    }
  }
LAB_4200a6c5:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x4200a6e0. 1 conflicting call view(s).
 * SHA-256 4059b2f2c753d2377a3f8d16fb613b5bd89492957c8faee38d0c2a2137071a8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a6e0 FUN_4200a6e0 */

int fw__ZN3nvs19NVSPartitionManager11init_customEPNS_9PartitionEmm(int param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  piVar2 = (int *)fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc__gh_args2_r32(param_1,uVar1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)fw_malloc(0x68);
    if (piVar2 == (int *)0x0) {
      return 0x101;
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[8] = 0;
    piVar2[9] = 0;
    piVar2[10] = 0;
    piVar2[0xe] = 0;
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    piVar2[0x19] = 0;
    piVar2[2] = (int)param_2;
    piVar4 = piVar2;
  }
  else {
    for (piVar4 = *(int **)(param_1 + 0x1c); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
      if (param_2 == piVar4) {
        fw__ZN14intrusive_listIN3nvs9PartitionEE5eraseENS2_8iteratorE(param_1 + 0x1c,param_2);
        (**(code **)(*param_2 + 4))(param_2);
        break;
      }
    }
    piVar4 = (int *)0x0;
  }
  iVar3 = fw__ZN3nvs7Storage4initEmm(piVar2,param_3,param_4);
  if (piVar4 != (int *)0x0) {
    if (iVar3 == 0) {
      iVar5 = *(int *)(param_1 + 0x14);
      if (iVar5 != 0) {
        *(int **)(iVar5 + 4) = piVar4;
      }
      *piVar4 = iVar5;
      piVar4[1] = 0;
      *(int **)(param_1 + 0x14) = piVar4;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int **)(param_1 + 0x10) = piVar4;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    else {
      fw__ZN3nvs7StorageD1Ev(piVar4);
      fw_free(piVar4);
    }
  }
  return iVar3;
}

/* Native entry 0x4200a790. 1 conflicting call view(s).
 * SHA-256 7699950ef15ad32a16e4b1b17e14bcf40e58b1126e284bfdcb7e50c611cbf894 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a790 FUN_4200a790 */

int fw__ZN3nvs19NVSPartitionManager14init_partitionEPKc(int param_1, char *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int *local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  sVar1 = strlen(param_2);
  iVar2 = 0x102;
  if (0x10 < sVar1) goto LAB_4200a7ed;
  piVar3 = (int *)fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc__gh_args2_r32(param_1,param_2);
  if (piVar3 == (int *)0x0) {
    frame.local_28 = piVar3;
    iVar2 = fw__ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE(param_2,&frame.local_28);
    if (iVar2 != 0) goto LAB_4200a7ed;
    uVar4 = (**(code **)(*frame.local_28 + 0x24))();
    iVar2 = fw__ZN3nvs19NVSPartitionManager11init_customEPNS_9PartitionEmm(param_1,frame.local_28,0,uVar4 >> 0xc);
    if (iVar2 != 0) {
      if (frame.local_28 != (int *)0x0) {
        (**(code **)(*frame.local_28 + 4))();
      }
      goto LAB_4200a7ed;
    }
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = frame.local_28;
    }
    frame.local_28[1] = iVar2;
    frame.local_28[2] = 0;
    *(int **)(param_1 + 0x20) = frame.local_28;
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(int **)(param_1 + 0x1c) = frame.local_28;
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  iVar2 = 0;
LAB_4200a7ed:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200a82c. 1 conflicting call view(s).
 * SHA-256 cfd5767dac8d7ec36cf2cef2e0a6bd1fc6d6fac1c25b6957093656195a7ddb9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a82c FUN_4200a82c */

undefined4 fw__ZN3nvs19NVSPartitionManager12close_handleEPNS_15NVSHandleSimpleE(int param_1, int param_2)
{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  while( true ) {
    if (iVar1 == 0) {
      return 0x1107;
    }
    if (param_2 == iVar1) break;
    iVar1 = *(int *)(iVar1 + 8);
  }
  fw__ZN14intrusive_listIN3nvs15NVSHandleSimpleEE5eraseENS2_8iteratorE__gh_args1(param_1 + 4);
  return 0;
}

/* Native entry 0x4200a854. 2 conflicting call view(s).
 * SHA-256 1c034c5ec164a604c7898ab8b0cdb9562bc1bffc94594de7cba2290b1d09e8b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a854 FUN_4200a854 */

undefined4 fw__ZN3nvs19NVSPartitionManager16deinit_partitionEPKc(int param_1, char *param_2)
{
  int *piVar1;
  char *__s1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar1 = (int *)fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc__gh_args2_r32(param_1,param_2);
  uVar2 = 0x1101;
  if (piVar1 != (int *)0x0) {
    for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
      if (*(int **)(iVar4 + 0xc) == piVar1) {
        *(undefined1 *)(iVar4 + 0x13) = 0;
        fw__ZN14intrusive_listIN3nvs15NVSHandleSimpleEE5eraseENS2_8iteratorE__gh_args0();
      }
    }
    iVar4 = *piVar1;
    piVar3 = (int *)piVar1[1];
    if (iVar4 == 0) {
      *(int **)(param_1 + 0x10) = piVar3;
    }
    else {
      *(int **)(iVar4 + 4) = piVar3;
    }
    if (piVar3 == (int *)0x0) {
      *(int *)(param_1 + 0x14) = iVar4;
    }
    else {
      *piVar3 = iVar4;
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    fw__ZN3nvs7StorageD1Ev(piVar1);
    fw_free(piVar1);
    for (piVar1 = *(int **)(param_1 + 0x1c); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      __s1 = (char *)(**(code **)(*piVar1 + 8))(piVar1);
      iVar4 = strcmp(__s1,param_2);
      if (iVar4 == 0) {
        fw__ZN14intrusive_listIN3nvs9PartitionEE5eraseENS2_8iteratorE(param_1 + 0x1c,piVar1);
        (**(code **)(*piVar1 + 4))(piVar1);
        break;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x4200a8ec. 0 conflicting call view(s).
 * SHA-256 6872b8a88a1df3030ff19619c06e9cb7cc12eefccc107a043779bece85a743c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a8ec FUN_4200a8ec */

undefined4 fw__ZNK3nvs4Item14calculateCrc32Ev(int param_1)
{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 8,0x10);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 0x18,8);
  return uVar1;
}

/* Native entry 0x4200a914. 0 conflicting call view(s).
 * SHA-256 dc677efb2956bee06f83ce5a40239a599724beaa5345b404ed00891ae3035a4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a914 FUN_4200a914 */

undefined4 fw__ZNK3nvs4Item26calculateCrc32WithoutValueEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,1);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 8,0x10);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 3,1);
  return uVar1;
}

/* Native entry 0x4200a93c. 0 conflicting call view(s).
 * SHA-256 3a798742297ce119b50e38e40c54667d00b686834fe263222efc4d3f3c20cb68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a93c FUN_4200a93c */

undefined4 fw__ZN3nvs4Item14calculateCrc32EPKhjPm(undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *param_3;
  }
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1,param_2);
  return uVar1;
}

/* Native entry 0x4200a954. 0 conflicting call view(s).
 * SHA-256 7676a7d807c39f224396130c14cfd811d4d8eb717c03835cdd3b31df98ec436b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a954 FUN_4200a954 */

bool fw__ZNK3nvs4Item22checkHeaderConsistencyEh(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = fw__ZNK3nvs4Item14calculateCrc32Ev(param_1);
  if (iVar2 != iVar1) {
    return false;
  }
  uVar3 = (uint)*(byte *)(param_1 + 1);
  if (0x42 < uVar3) {
    if (uVar3 != 0x48) {
      return false;
    }
    if (*(char *)(param_1 + 2) != '\x01') {
      return false;
    }
    if (*(char *)(param_1 + 3) == -1) {
      return (bool)-((0x7c060 < *(uint *)(param_1 + 0x18)) + -1);
    }
    return false;
  }
  if (uVar3 < 0x41) {
    if (uVar3 < 9) {
      if (uVar3 == 0) {
        return false;
      }
      if ((0x116U >> (uVar3 & 0x1f) & 1) == 0) {
        return false;
      }
    }
    else {
      uVar4 = uVar3 - 0x11 & 0xff;
      if (0x17 < uVar4) {
        return false;
      }
      if ((1U << ((byte)(uVar3 - 0x11) & 0x1f) & 0x88008b) == 0) {
        if (uVar4 != 0x10) {
          return false;
        }
        goto LAB_4200a9b5;
      }
    }
    iVar1 = *(byte *)(param_1 + 2) - 1;
  }
  else {
    if ((uVar3 == 0x42) && (*(char *)(param_1 + 3) == -1)) {
      return false;
    }
LAB_4200a9b5:
    if ((((param_2 & 0xff) - 0x7d) * -0x20 & 0xffff) < (uint)*(ushort *)(param_1 + 0x18)) {
      return false;
    }
    if ((-((param_2 & 0xff) - 0x7e) & 0xff) < (uint)*(byte *)(param_1 + 2)) {
      return false;
    }
    iVar1 = ((*(ushort *)(param_1 + 0x18) + 0x1f >> 5) + 1 & 0xff) - (uint)*(byte *)(param_1 + 2);
  }
  return iVar1 == 0;
}

/* Native entry 0x4200aa24. 0 conflicting call view(s).
 * SHA-256 c88ca2f210b12642ca05bf7dd7efad77054e878ced79a8bfc32360b5a029ebc6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aa24 FUN_4200aa24 */

void fw__ZN3nvs4LockC1Ev(void)
{
  fw__lock_acquire(&DAT_3fcc7130);
  return;
}

/* Native entry 0x4200aa34. 0 conflicting call view(s).
 * SHA-256 274433759cc1769625d67673ecc732e2cd210af4035c3f4ca7665dec2c7b4aef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aa34 FUN_4200aa34 */

void fw__ZN3nvs4LockD1Ev(void)
{
  fw__lock_release(&DAT_3fcc7130);
  return;
}

/* Native entry 0x4200aa44. 1 conflicting call view(s).
 * SHA-256 cad9c740c9c7c050f898a6a6cd464eb13f1c42ab8c5073aec576057574ae0f0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aa44 FUN_4200aa44 */

undefined4 fw__ZN3nvs8HashList6insertERKNS_4ItemEj(int *param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar1 = fw__ZNK3nvs4Item26calculateCrc32WithoutValueEv(param_2);
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    iVar5 = param_1[1];
    uVar4 = *(uint *)(iVar5 + 8);
    if (uVar4 < 0x1d) {
      *(uint *)(iVar5 + 8) = uVar4 + 1;
      *(uint *)(uVar4 * 4 + iVar5 + 0xc) = param_3 & 0xff | uVar1 << 8;
      return 0;
    }
  }
  piVar2 = (int *)fw_malloc(0x80);
  if (piVar2 == (int *)0x0) {
    return 0x101;
  }
  fw__ZN3nvs8HashList13HashListBlockC1Ev__gh_args0();
  iVar5 = param_1[1];
  if (iVar5 != 0) {
    *(int **)(iVar5 + 4) = piVar2;
  }
  *piVar2 = iVar5;
  piVar2[1] = 0;
  param_1[1] = (int)piVar2;
  if (*param_1 == 0) {
    *param_1 = (int)piVar2;
  }
  piVar2[3] = param_3 & 0xff | uVar1 << 8;
  iVar5 = piVar2[2];
  param_1[2] = iVar3 + 1;
  piVar2[2] = iVar5 + 1;
  return 0;
}

/* Native entry 0x4200aab8. 0 conflicting call view(s).
 * SHA-256 df797f33786128d4211662b340d1e4611d80da79a828b7402b21a16a32c3b1ec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aab8 FUN_4200aab8 */

uint fw__ZN3nvs8HashList4findEjRKNS_4ItemE(int *param_1, uint param_2, undefined4 param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = fw__ZNK3nvs4Item26calculateCrc32WithoutValueEv(param_3);
  iVar3 = *param_1;
  do {
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    for (iVar4 = 0; *(int *)(iVar3 + 8) != iVar4; iVar4 = iVar4 + 1) {
      iVar5 = iVar4 * 4 + iVar3;
      uVar2 = (uint)*(byte *)(iVar5 + 0xc);
      if (((param_2 <= uVar2) && (*(uint *)(iVar5 + 0xc) >> 8 == (uVar1 & 0xffffff))) &&
         (uVar2 != 0xff)) {
        return uVar2;
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}

/* Native entry 0x4200aafc. 0 conflicting call view(s).
 * SHA-256 1367ae4d3468a70c7282d4c8158136867ac81e5bc751df968d0c37fce7de89c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aafc FUN_4200aafc */

void fw__ZN3nvs8HashList5clearEv(int *param_1)
{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    fw__ZN14intrusive_listIN3nvs8HashList13HashListBlockEE5eraseENS3_8iteratorE(param_1,iVar1);
    fw_free(iVar1);
    iVar1 = iVar2;
  }
  return;
}

/* Native entry 0x4200ab1c. 0 conflicting call view(s).
 * SHA-256 d99b976d6263ac1d286ca6b8ef9ae5ba8c7c5d2e8e1cca643bbe0cdfe0339c00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ab1c FUN_4200ab1c */

void fw__ZN3nvs8HashListD1Ev(undefined4 param_1)
{
  fw__ZN3nvs8HashList5clearEv(param_1);
  return;
}

/* Native entry 0x4200ab28. 0 conflicting call view(s).
 * SHA-256 05e4ba52f9429435d2865ce30678008fde40a59c3ed418e474440d428b59ec80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ab28 FUN_4200ab28 */

undefined4 fw__ZN3nvs8HashList5eraseEj(int *param_1, uint param_2)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = *param_1;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    iVar7 = *(int *)(iVar3 + 8);
    bVar2 = false;
    bVar1 = false;
    for (iVar6 = 0; iVar7 != iVar6; iVar6 = iVar6 + 1) {
      iVar5 = iVar6 * 4 + iVar3;
      uVar4 = (uint)*(byte *)(iVar5 + 0xc);
      if (uVar4 == param_2) {
        *(undefined1 *)(iVar5 + 0xc) = 0xff;
        uVar4 = 0xff;
        bVar2 = true;
      }
      bVar1 = (bool)(bVar1 | uVar4 != 0xff);
      if ((bVar1) && (bVar2)) {
        return 1;
      }
    }
    iVar6 = *(int *)(iVar3 + 4);
    if (!bVar1) {
      fw__ZN14intrusive_listIN3nvs8HashList13HashListBlockEE5eraseENS3_8iteratorE(param_1,iVar3);
      fw_free(iVar3);
    }
    if (bVar2) break;
    iVar3 = iVar6;
  }
  return 1;
}

/* Native entry 0x4200ab8c. 0 conflicting call view(s).
 * SHA-256 6907068e37db4966041b29d8ac70b29b51d4dd4b840aa089fd1ba3b2a96e428c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ab8c FUN_4200ab8c */

void fw__ZN3nvs4Page6HeaderC1Ev(int param_1)
{
  memset((void *)(param_1 + 9),0xff,0x13);
  return;
}

/* Native entry 0x4200aba0. 0 conflicting call view(s).
 * SHA-256 15a2a8aba67cad2f1fdb30f3f44bc8020da0ac7bcb4cd5cef7639be1a6e3a13b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aba0 FUN_4200aba0 */

void fw__ZN3nvs4PageC1Ev(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xfe;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0;
  fw__ZN3nvs8HashListC1Ev(param_1 + 0x11);
  param_1[0x14] = 0;
  return;
}

/* Native entry 0x4200abcc. 0 conflicting call view(s).
 * SHA-256 5f8ee43321fe544f193b14b2c01066fe86f10a67ca5edef9553f166bb4c04d1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200abcc FUN_4200abcc */

undefined4 fw__ZN3nvs4Page6Header14calculateCrc32Ev(int param_1)
{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1 + 4,0x18);
  return uVar1;
}

/* Native entry 0x4200abe0. 0 conflicting call view(s).
 * SHA-256 cb9b74d836a299557bce7d4f8ecb317138f5a9724ab4b174eaa154ff81af17ec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200abe0 FUN_4200abe0 */

int fw__ZN3nvs4Page10initializeEv(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined1 uStack_3c;
      byte pad_1_uStack_28[19];
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  memw();
  iVar2 = -1;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (*(int *)(param_1 + 0xc) == -1) {
    *(undefined4 *)(param_1 + 0xc) = 0xfffffffe;
    fw__ZN3nvs4Page6HeaderC1Ev(&frame.uStack_44);
    frame.uStack_40 = *(undefined4 *)(param_1 + 0x10);
    frame.uStack_3c = *(undefined1 *)(param_1 + 0x14);
    frame.uStack_44 = 0xfffffffe;
    frame.uStack_28 = fw__ZN3nvs4Page6Header14calculateCrc32Ev(&frame.uStack_44);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                      (*(int **)(param_1 + 0x50),*(undefined4 *)(param_1 + 8),&frame.uStack_44,0x20);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      for (puVar1 = (undefined4 *)(param_1 + 0x18); (undefined4 *)(param_1 + 0x38) != puVar1;
          puVar1 = puVar1 + 1) {
        *puVar1 = 0xffffffff;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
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

/* Native entry 0x4200ac5c. 0 conflicting call view(s).
 * SHA-256 6bc741da4e6aeaf8847d388c2544b2e555d0d8df7afdacd2f941652051b6847f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ac5c FUN_4200ac5c */

int fw__ZN3nvs4Page14alterPageStateENS0_9PageStateE(int param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  piVar3 = *(int **)(param_1 + 0x50);
  memw();
  uVar4 = *(undefined4 *)(param_1 + 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_28 = param_2;
  iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,uVar4,&frame.local_28,4);
  iVar1 = DAT_3fcc68c8;
  if (iVar2 != 0) {
    param_2 = 0;
  }
  memw();
  memw();
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (frame.iStack_24 != iVar1) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200aca4. 0 conflicting call view(s).
 * SHA-256 878b0f7370092ee72e18ff35e33276e8927d3f5d26bd99fb15c2ac222458bd58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aca4 FUN_4200aca4 */

int fw__ZN3nvs4Page15purgeEntryRangeEjj(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_3 < 0x7f) && (param_2 < param_3)) {
    memset(frame.auStack_44,0,0x20);
    do {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                        (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x40 + param_2 * 0x20,
                         frame.auStack_44,0x20);
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        break;
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  else {
    iVar1 = -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200ad20. 0 conflicting call view(s).
 * SHA-256 8c02b56c968dd2c1930c3de8c7d56ec5b4ed182d51b5169f636c69a7f6ccdb3e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ad20 FUN_4200ad20 */

undefined4 fw__ZN3nvs4Page10purgeEntryEj(undefined4 param_1, int param_2)
{
  undefined4 uVar1;

  uVar1 = fw__ZN3nvs4Page15purgeEntryRangeEjj(param_1,param_2,param_2 + 1);
  return uVar1;
}

/* Native entry 0x4200ad34. 0 conflicting call view(s).
 * SHA-256 e799537c1a7a16a841e5df8021f3a95d4c0494e87c03ad7d7fde2e10a2705515 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ad34 FUN_4200ad34 */

int fw__ZN3nvs4Page5eraseEv(int param_1)
{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x1c))
                    (*(int **)(param_1 + 0x50),*(undefined4 *)(param_1 + 8),0x1000);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    fw__ZN3nvs8HashList5clearEv(param_1 + 0x44);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar1;
}

/* Native entry 0x4200ad6c. 0 conflicting call view(s).
 * SHA-256 e0a2d45476217416932eaad2f4ee62e8ab70bce631e35a9ab03cc87f6068948b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ad6c FUN_4200ad6c */

undefined4 fw__ZN3nvs4Page11markFreeingEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x110b;
  if ((*(uint *)(param_1 + 0xc) & 0xfffffffd) == 0xfffffffc) {
    uVar1 = fw__ZN3nvs4Page14alterPageStateENS0_9PageStateE(param_1,0xfffffff8);
  }
  return uVar1;
}

/* Native entry 0x4200ad90. 0 conflicting call view(s).
 * SHA-256 4103551dd3044d386c66b306acbd02dc53ecd80b7d0095e9c438b2c87979e011 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ad90 FUN_4200ad90 */

undefined4 fw__ZN3nvs4Page8markFullEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x110b;
  if (*(int *)(param_1 + 0xc) == -2) {
    uVar1 = fw__ZN3nvs4Page14alterPageStateENS0_9PageStateE(param_1,0xfffffffc);
  }
  return uVar1;
}

/* Native entry 0x4200adb0. 0 conflicting call view(s).
 * SHA-256 9a2625cf164deefcff41627361b1110950c2edbe3a03f92710885c9c3738383e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200adb0 FUN_4200adb0 */

int fw__ZN3nvs4Page16purgeErasedItemsEh(int param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int local_48;
      char local_44[2];
      byte bStack_42;
      byte pad_1_local_24[29];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = 0x110b;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = 0;
    do {
      iVar1 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(param_1 + 0x18,uVar2,&frame.local_48);
      if (iVar1 != 0) {
        iVar1 = -1;
        goto LAB_4200ae32;
      }
      if (frame.local_48 == 0) {
        iVar1 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar2,frame.local_44);
        if (iVar1 != 0) goto LAB_4200ae32;
        iVar1 = fw__ZNK3nvs4Item22checkHeaderConsistencyEh(frame.local_44,uVar2);
        if ((iVar1 == 0) || (frame.local_44[0] != param_2)) goto LAB_4200ae04;
        iVar1 = fw__ZN3nvs4Page15purgeEntryRangeEjj(param_1,uVar2,frame.bStack_42 + uVar2);
        if (iVar1 != 0) goto LAB_4200ae32;
        uVar2 = uVar2 + frame.bStack_42;
      }
      else {
LAB_4200ae04:
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < 0x7e);
    iVar1 = 0;
  }
LAB_4200ae32:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200ae50. 0 conflicting call view(s).
 * SHA-256 96b791494ec3f3496ead088ba6b08a1c3de8ad6d390101ea8343cfad5379514f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ae50 FUN_4200ae50 */

undefined4 fw__ZN3nvs4Page20updateFirstUsedEntryEjj(int param_1, int param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  memw();
  iVar4 = *(int *)(param_1 + 0x3c);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (iVar4 == param_2) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    uVar3 = *(uint *)(param_1 + 0x38);
    for (uVar2 = iVar4 + param_3; uVar2 < (uint)(0x7e < uVar3) * 0x7e + (0x7e >= uVar3) * uVar3;
        uVar2 = uVar2 + 1) {
      iVar4 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(param_1 + 0x18,uVar2,&frame.iStack_28);
      if (iVar4 != 0) goto LAB_4200ae6a;
      if (frame.iStack_28 == 2) {
        *(uint *)(param_1 + 0x3c) = uVar2;
        break;
      }
    }
    uVar1 = 0;
  }
  else {
LAB_4200ae6a:
    uVar1 = 0xffffffff;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200aeb8. 0 conflicting call view(s).
 * SHA-256 6ac8c43e0c9f65255bdcf8131c740f57a74091b6f4f72c6d6c3823f029a589a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aeb8 FUN_4200aeb8 */

int fw__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(int param_1, uint param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 < 0x7e) {
    iVar1 = fw__ZN19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3setEjS2_(param_1 + 0x18,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = (param_2 >> 4 & 0xffff) * 4;
      frame.uStack_28 = *(undefined4 *)(param_1 + 0x18 + iVar1);
      iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                        (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x20 + iVar1,&frame.uStack_28,4
                        );
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      goto LAB_4200aed4;
    }
  }
  iVar1 = -1;
LAB_4200aed4:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200af28. 0 conflicting call view(s).
 * SHA-256 aa1e0966ff1c89572a2eb8ca3d7af7f2a9c5d5c0fd069619a56f1f3db057a2ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200af28 FUN_4200af28 */

int fw__ZN3nvs4Page10writeEntryERKNS_4ItemE(int param_1, undefined4 param_2)
{
  int iVar1;

  iVar1 = -1;
  if (*(uint *)(param_1 + 0x38) < 0x7e) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x18))
                      (*(int **)(param_1 + 0x50),
                       *(int *)(param_1 + 8) + 0x40 + *(uint *)(param_1 + 0x38) * 0x20,param_2,0x20)
    ;
    if (iVar1 == 0) {
      iVar1 = fw__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(param_1,*(undefined4 *)(param_1 + 0x38),2);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x3c) == -1) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x38);
        }
        *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return iVar1;
}

/* Native entry 0x4200af80. 0 conflicting call view(s).
 * SHA-256 a4ea6b1aca36c599f07dcc80adf42521c24ae0a9dae6ab8fe255ef438f95e280 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200af80 FUN_4200af80 */

int fw__ZN3nvs4Page9copyItemsERS0_(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int local_48;
      undefined1 auStack_44[2];
      byte bStack_42;
      byte pad_1_iStack_24[29];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar3 = 0x1102;
  if ((*(int *)(param_1 + 0x3c) != -1) &&
     ((*(int *)(param_2 + 0xc) != -1 || (iVar3 = fw__ZN3nvs4Page10initializeEv(param_2), iVar3 == 0)))) {
    uVar1 = *(uint *)(param_1 + 0x3c);
    while (uVar1 < 0x7e) {
      iVar3 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(param_1 + 0x18,uVar1,&frame.local_48);
      if (iVar3 != 0) {
LAB_4200afdf:
        iVar3 = -1;
        goto LAB_4200afb9;
      }
      if (frame.local_48 == 2) {
        iVar3 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar1,frame.auStack_44);
        if (((iVar3 != 0) ||
            (iVar3 = fw__ZN3nvs8HashList6insertERKNS_4ItemEj(param_2 + 0x44,frame.auStack_44,*(undefined4 *)(param_2 + 0x38)),
            iVar3 != 0)) || (iVar3 = fw__ZN3nvs4Page10writeEntryERKNS_4ItemE(param_2,frame.auStack_44), iVar3 != 0))
        goto LAB_4200afb9;
        uVar2 = frame.bStack_42 + uVar1;
        if (0x7e < uVar2) goto LAB_4200afdf;
        while (uVar1 = uVar1 + 1, uVar1 < uVar2) {
          iVar3 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar1,frame.auStack_44);
          if ((iVar3 != 0) || (iVar3 = fw__ZN3nvs4Page10writeEntryERKNS_4ItemE(param_2,frame.auStack_44), iVar3 != 0))
          goto LAB_4200afb9;
        }
      }
      else {
        if (*(uint *)(param_1 + 0x3c) == uVar1) goto LAB_4200afdf;
        uVar2 = uVar1 + 1;
      }
      uVar1 = uVar2;
    }
    iVar3 = 0;
  }
LAB_4200afb9:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x4200b04c. 0 conflicting call view(s).
 * SHA-256 93670d0ac02ab8ad2189278280e0c78d894ab786b07a4531ede918ab2777b02a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b04c FUN_4200b04c */

int fw__ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE(int param_1, uint param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 < 0x7f) {
    uVar1 = param_3 - 1;
    uVar3 = uVar1 >> 4;
    if (param_2 < param_3) {
      for (; (int)param_2 <= (int)uVar1; uVar1 = uVar1 - 1) {
        iVar4 = fw__ZN19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3setEjS2_(param_1 + 0x18,uVar1,param_4);
        if (iVar4 != 0) goto LAB_4200b07d;
        uVar2 = 0xffffffff;
        if (param_2 != uVar1) {
          uVar2 = uVar1 - 1 >> 4;
        }
        if (uVar3 != uVar2) {
          frame.uStack_28 = *(undefined4 *)(param_1 + 0x18 + uVar3 * 4);
          iVar4 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                            (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x20 + uVar3 * 4,
                             &frame.uStack_28,4);
          if (iVar4 != 0) goto LAB_4200b07f;
        }
        uVar3 = uVar2;
      }
      iVar4 = 0;
      goto LAB_4200b07f;
    }
  }
LAB_4200b07d:
  iVar4 = -1;
LAB_4200b07f:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x4200b0ec. 0 conflicting call view(s).
 * SHA-256 828d1d2132e0e6aae16a5034121aed7c092e0f2b4223e5cb0b78aa68a87f88f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b0ec FUN_4200b0ec */

int fw__ZN3nvs4Page14writeEntryDataEPKhj(int param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  int iVar2;

  iVar2 = -1;
  if ((((param_3 & 0x1f) == 0) && (uVar1 = *(uint *)(param_1 + 0x38), uVar1 != 0xffffffff)) &&
     (*(int *)(param_1 + 0x3c) != -1)) {
    if (uVar1 < 0x7e) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x18))
                        (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x40 + uVar1 * 0x20,
                         param_2,param_3);
      if (iVar2 == 0) {
        uVar1 = param_3 >> 5 & 0xffff;
        iVar2 = fw__ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE(param_1,*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x38) + uVar1,2);
        if (iVar2 == 0) {
          *(short *)(param_1 + 0x40) = (short)(param_3 >> 5) + *(short *)(param_1 + 0x40);
          *(uint *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + uVar1;
          return 0;
        }
        return iVar2;
      }
    }
    else {
      iVar2 = -1;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar2;
}

/* Native entry 0x4200b154. 0 conflicting call view(s).
 * SHA-256 04d055d1cd5797f3ebc8e147f9997f29e5f42eb4411eb28d31290804d16111e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b154 FUN_4200b154 */

int fw__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh(
    int param_1, undefined1 param_2, undefined1 param_3, char *param_4,
    void *param_5, uint param_6, undefined1 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_64[4];
      undefined1 auStack_64[4];
      undefined4 uStack_60;
      byte pad_1_uStack_4c[16];
      undefined2 uStack_4c;
      undefined2 uStack_4a;
      undefined4 uStack_48;
      undefined1 uStack_44;
      undefined1 uStack_43;
      undefined1 uStack_42;
      undefined1 uStack_41;
      byte pad_1_acStack_3c[4];
      char acStack_3c[12];
      uint uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  memw();
  iVar3 = *(int *)(param_1 + 0xc);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar2 = 0x110b;
  if ((iVar3 == 0) ||
     (((iVar3 == -1 && (iVar2 = fw__ZN3nvs4Page10initializeEv(param_1), iVar2 != 0)) ||
      (iVar2 = 0x110a, *(int *)(param_1 + 0xc) == -4)))) goto LAB_4200b187;
  sVar1 = strlen(param_4);
  iVar2 = 0x1109;
  if ((0xf < sVar1) || (iVar2 = 0x110e, 4000 < param_6)) goto LAB_4200b187;
  iVar3 = fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(param_3);
  if (iVar3 == 0) {
    iVar2 = 0x102;
    if (8 < param_6) goto LAB_4200b187;
    iVar4 = 1;
    uVar5 = 0x20;
  }
  else {
    uVar5 = (param_6 + 0x1f & 0xffffffe0) + 0x20;
    iVar4 = (param_6 + 0x1f >> 5) + 1;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  iVar2 = 0x110a;
  if ((iVar6 == -1) || (0x7e < (uint)(iVar6 + iVar4))) goto LAB_4200b187;
  frame.uStack_42 = (undefined1)(uVar5 >> 5);
  frame.uStack_41 = param_7;
  frame.acStack_3c[0] = -1;
  frame.acStack_3c[1] = -1;
  frame.acStack_3c[2] = -1;
  frame.acStack_3c[3] = -1;
  frame.acStack_3c[4] = -1;
  frame.acStack_3c[5] = -1;
  frame.acStack_3c[6] = -1;
  frame.acStack_3c[7] = -1;
  frame.acStack_3c[8] = -1;
  frame.acStack_3c[9] = -1;
  frame.acStack_3c[10] = -1;
  frame.acStack_3c[0xb] = -1;
  frame.uStack_30 = 0xffffffff;
  frame.uStack_2c = 0xffffffff;
  frame.uStack_28 = 0xffffffff;
  frame.uStack_44 = param_2;
  frame.uStack_43 = param_3;
  strncpy(frame.acStack_3c,param_4,0xf);
  frame.uStack_30 = frame.uStack_30 & 0xffffff;
  memcpy(frame.auStack_64,&frame.uStack_44,0x20);
  iVar2 = fw__ZN3nvs8HashList6insertERKNS_4ItemEj(param_1 + 0x44,frame.auStack_64,iVar6);
  if (iVar2 != 0) goto LAB_4200b187;
  if (iVar3 == 0) {
    memcpy(&frame.uStack_4c,param_5,param_6);
    frame.uStack_60 = fw__ZNK3nvs4Item14calculateCrc32Ev(frame.auStack_64);
LAB_4200b268:
    iVar4 = fw__ZN3nvs4Page10writeEntryERKNS_4ItemE(param_1,frame.auStack_64);
  }
  else {
    frame.uStack_48 = fw__ZN3nvs4Item14calculateCrc32EPKhjPm(param_5,param_6,0);
    frame.uStack_4c = (undefined2)param_6;
    frame.uStack_4a = 0xffff;
    frame.uStack_60 = fw__ZNK3nvs4Item14calculateCrc32Ev(frame.auStack_64);
    iVar2 = fw__ZN3nvs4Page10writeEntryERKNS_4ItemE(param_1,frame.auStack_64);
    if (iVar2 != 0) goto LAB_4200b187;
    uVar5 = param_6 & 0x1f;
    iVar3 = param_6 - uVar5;
    if ((iVar3 == 0) || (iVar4 = fw__ZN3nvs4Page14writeEntryDataEPKhj(param_1,param_5,iVar3), iVar4 == 0)) {
      if (uVar5 == 0) goto LAB_4200b187;
      memset(frame.auStack_64,0xff,0x20);
      memcpy(frame.auStack_64,(void *)((int)param_5 + iVar3),uVar5);
      goto LAB_4200b268;
    }
  }
  iVar2 = iVar4;
LAB_4200b187:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200b2f0. 0 conflicting call view(s).
 * SHA-256 d5175b075f1371a3164abcca0c351a8bb6871a5c9bb043e0eedf588155a24e1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b2f0 FUN_4200b2f0 */

int fw__ZN3nvs4Page17eraseEntryAndSpanEjb(int param_1, uint param_2, char param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int local_48;
      undefined1 auStack_44[2];
      byte bStack_42;
      byte pad_1_iStack_24[29];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar1 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(param_1 + 0x18,param_2,&frame.local_48);
  if (iVar1 == 0) {
    if (frame.local_48 == 2) {
      iVar1 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,param_2,frame.auStack_44);
      if (iVar1 != 0) goto LAB_4200b31d;
      iVar1 = fw__ZNK3nvs4Item22checkHeaderConsistencyEh(frame.auStack_44,param_2 & 0xff);
      if (iVar1 == 0) {
        fw__ZN3nvs8HashList5eraseEj(param_1 + 0x44,param_2);
        iVar1 = fw__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(param_1,param_2,0);
        *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
        *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
        goto LAB_4200b37a;
      }
      fw__ZN3nvs8HashList5eraseEj(param_1 + 0x44,param_2);
      uVar3 = (uint)frame.bStack_42;
      iVar4 = param_2 + uVar3;
      iVar1 = iVar4;
      while (iVar1 = iVar1 + -1, (int)param_2 <= iVar1) {
        iVar2 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(param_1 + 0x18,iVar1,&frame.local_48);
        if (iVar2 != 0) goto LAB_4200b31b;
        if (frame.local_48 == 2) {
          *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
        }
        *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
      }
      if (uVar3 == 1) {
        iVar1 = fw__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(param_1,param_2,0);
      }
      else {
        iVar1 = fw__ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE(param_1,param_2,iVar4,0);
      }
      if (iVar1 != 0) goto LAB_4200b31d;
      if (param_3 != '\0') {
        if (uVar3 == 1) {
          iVar1 = fw__ZN3nvs4Page10purgeEntryEj(param_1,param_2);
        }
        else {
          iVar1 = fw__ZN3nvs4Page15purgeEntryRangeEjj(param_1,param_2,iVar4);
        }
        if (iVar1 != 0) goto LAB_4200b31d;
      }
    }
    else {
      iVar1 = fw__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(param_1,param_2,0);
LAB_4200b37a:
      if ((iVar1 != 0) || ((param_3 != '\0' && (iVar1 = fw__ZN3nvs4Page10purgeEntryEj(param_1,param_2), iVar1 != 0)))
         ) goto LAB_4200b31d;
      uVar3 = 1;
    }
    if ((*(uint *)(param_1 + 0x3c) != param_2) ||
       (iVar1 = fw__ZN3nvs4Page20updateFirstUsedEntryEjj(param_1,param_2,uVar3), iVar1 == 0)) {
      if (*(uint *)(param_1 + 0x38) < uVar3 + param_2) {
        *(uint *)(param_1 + 0x38) = uVar3 + param_2;
      }
      iVar1 = 0;
      goto LAB_4200b31d;
    }
  }
LAB_4200b31b:
  iVar1 = -1;
LAB_4200b31d:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200b44c. 0 conflicting call view(s).
 * SHA-256 41c1d67cf4e8160d48c922ea61e800d1901bbb2fb547bdbd3813b812adee29d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b44c FUN_4200b44c */

int fw__ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv(int param_1, int param_2, uint param_3, void *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  void *__dest;
  int iVar3;
  int iVar4;
  size_t __n;

  iVar4 = *(int *)(param_1 + 0xc);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar3 = 0x110b;
  if (iVar4 != 0) {
    uVar1 = (uint)*(ushort *)(param_2 + 0x18);
    __dest = param_4;
    uVar2 = param_3;
    while (uVar2 = uVar2 + 1, uVar2 < *(byte *)(param_2 + 2) + param_3) {
      iVar3 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar2,frame.auStack_44);
      if (iVar3 != 0) goto LAB_4200b49a;
      __n = (uVar1 < 0x20) * uVar1 + (uint)(uVar1 >= 0x20) * 0x20;
      memcpy(__dest,frame.auStack_44,__n);
      uVar1 = uVar1 - __n;
      __dest = (void *)((int)__dest + __n);
    }
    iVar4 = fw__ZN3nvs4Item14calculateCrc32EPKhjPm(param_4,*(undefined2 *)(param_2 + 0x18),0);
    iVar3 = 0;
    if ((iVar4 != *(int *)(param_2 + 0x1c)) && (iVar3 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,param_3,1), iVar3 == 0)
       ) {
      iVar3 = 0x1102;
    }
  }
LAB_4200b49a:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x4200b4e4. 0 conflicting call view(s).
 * SHA-256 265e6e35bd3210226d989459c7adf75696ff23e2c6fd239bc6b2319fcbc2fb5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b4e4 FUN_4200b4e4 */

int fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(
    int param_1, byte param_2, byte param_3, char *param_4, uint *param_5,
    byte *param_6, byte param_7, byte param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_64[4];
      uint uStack_64;
      byte pad_1_iStack_48[24];
      int iStack_48;
      byte bStack_44;
      byte bStack_43;
      undefined1 uStack_42;
      byte bStack_41;
      byte pad_1_acStack_3c[4];
      char acStack_3c[15];
      undefined1 uStack_2d;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar7 = *(int *)(param_1 + 0xc);
  bVar2 = iVar7 == -0x10;
  bVar3 = iVar7 == 0;
  if (((!bVar2 && !bVar3) && (bVar4 = iVar7 == -1, !bVar4 && (!bVar2 && !bVar3))) &&
     (uVar6 = *param_5, uVar6 < 0x7e)) {
    uVar8 = *(uint *)(param_1 + 0x3c);
    uVar6 = (uVar6 < uVar8) * uVar8 + (uVar6 >= uVar8) * uVar6;
    uVar8 = *(uint *)(param_1 + 0x38);
    if (((param_2 != 0xff || (bVar4 || (bVar2 || bVar3))) &&
        (param_4 != (char *)0x0 || (bVar4 || (bVar2 || bVar3)))) &&
       ((param_3 != 0x42 || bVar4 || (param_7 != 0xff)))) {
      frame.uStack_2c = 0xffffffff;
      frame.uStack_28 = 0xffffffff;
      frame.uStack_42 = 0;
      frame.bStack_41 = param_7;
      frame.bStack_44 = param_2;
      frame.bStack_43 = param_3;
      strncpy(frame.acStack_3c,param_4,0xf);
      frame.uStack_2d = 0;
      uVar6 = fw__ZN3nvs8HashList4findEjRKNS_4ItemE(param_1 + 0x44,uVar6,&frame.bStack_44);
      if (0x7d < uVar6) goto LAB_4200b524;
    }
    while (uVar6 < (uVar8 < 0x7e) * uVar8 + (uint)(uVar8 >= 0x7e) * 0x7e) {
      iVar7 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(param_1 + 0x18,uVar6,&frame.iStack_48);
      if (iVar7 != 0) {
        iVar7 = -1;
        goto LAB_4200b52a;
      }
      frame.uStack_64 = uVar6 + 1;
      if (frame.iStack_48 != 2) goto LAB_4200b6ab;
      iVar7 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar6,param_6);
      if (iVar7 != 0) {
LAB_4200b5b5:
        *(undefined4 *)(param_1 + 0xc) = 0;
        goto LAB_4200b52a;
      }
      iVar5 = fw__ZNK3nvs4Item22checkHeaderConsistencyEh(param_6,uVar6);
      if (iVar5 == 0) {
        iVar7 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar6,1);
        if (iVar7 != 0) goto LAB_4200b5b5;
      }
      else {
        bVar1 = param_6[1];
        iVar5 = fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(bVar1);
        if (iVar5 != 0) {
          frame.uStack_64 = param_6[2] + uVar6;
        }
        if (((param_2 == 0xff) || (*param_6 == param_2)) &&
           (((param_4 == (char *)0x0 ||
             (iVar5 = strncmp(param_4,(char *)(param_6 + 8),0xf), iVar5 == 0)) &&
            ((((param_7 == 0xff || (param_3 != 0x42)) || (param_6[3] == param_7)) &&
             ((param_7 != 0xff || bVar1 == 0x42 || (param_3 != 0x42)))))))) {
          if ((param_3 != 0x41) || (param_7 != 0xff)) {
            if (param_3 == 0x48) {
              if ((param_6[3] != 0xff) || ((param_8 != 0xff && (param_6[0x1d] != param_8))))
              goto LAB_4200b6ab;
LAB_4200b6c9:
              if (bVar1 != param_3) {
                if (((param_2 & param_7) == 0xff) && (param_4 == (char *)0x0)) goto LAB_4200b6ab;
                *param_5 = uVar6;
                goto LAB_4200b6df;
              }
            }
            else if (param_3 != 0xff) goto LAB_4200b6c9;
            *param_5 = uVar6;
          }
          else {
            if (bVar1 != 0x48) {
              if (bVar1 != 0x42) goto LAB_4200b6c9;
              goto LAB_4200b6ab;
            }
LAB_4200b6df:
            iVar7 = 0x1103;
          }
          goto LAB_4200b52a;
        }
      }
LAB_4200b6ab:
      uVar6 = frame.uStack_64;
    }
  }
LAB_4200b524:
  iVar7 = 0x1102;
LAB_4200b52a:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar7;
}

/* Native entry 0x4200b700. 0 conflicting call view(s).
 * SHA-256 bad4bcf5020771579d85a545af9139298aa9d9312c53238123960c5db7a0def4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b700 FUN_4200b700 */

int fw__ZN3nvs4Page8readItemEhNS_8ItemTypeEPKcPvjhNS_9VerOffsetE(
    int param_1, undefined1 param_2, uint param_3, undefined4 param_4, void *param_5,
    uint param_6, undefined1 param_7, undefined1 param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_48;
      undefined1 auStack_44[24];
      ushort auStack_2c[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_48 = 0;
  iVar2 = 0x110b;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(param_1,param_2,param_3 & 0xff,param_4,&frame.local_48,frame.auStack_44,param_7,param_8
                        );
    if (iVar2 == 0) {
      iVar1 = fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(param_3 & 0xff);
      if (iVar1 == 0) {
        if ((param_3 & 0xf) == param_6) {
          memcpy(param_5,frame.auStack_2c,param_3 & 0xf);
        }
        else {
          iVar2 = 0x1103;
        }
      }
      else {
        iVar2 = 0x110c;
        if (frame.auStack_2c[0] <= param_6) {
          iVar2 = fw__ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv(param_1,frame.auStack_44,frame.local_48,param_5);
        }
      }
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200b7a4. 0 conflicting call view(s).
 * SHA-256 28e646cb32eea450e8ffd058266f97d06ef9908976ab31419f0eae2eb3780805 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b7a4 FUN_4200b7a4 */

int fw__ZN3nvs4Page7cmpItemEhNS_8ItemTypeEPKcPKvjhNS_9VerOffsetE(
    int param_1, undefined1 param_2, uint param_3, undefined4 param_4, void *param_5,
    uint param_6, undefined1 param_7, undefined1 param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_6c[4];
      int local_6c;
      int iStack_68;
      undefined1 auStack_64[2];
      byte bStack_62;
      byte pad_1_auStack_4c[21];
      ushort auStack_4c[2];
      int iStack_48;
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int *piVar7;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_6c = 0;
  iVar1 = 0x110b;
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (iVar1 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(param_1,param_2,param_3 & 0xff,param_4,&frame.local_6c,frame.auStack_64,param_7,
                           param_8), iVar1 != 0)) goto LAB_4200b89f;
  iVar2 = fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(param_3 & 0xff);
  if (iVar2 == 0) {
    if ((param_3 & 0xf) != param_6) {
      iVar1 = 0x1103;
      goto LAB_4200b89f;
    }
    iVar2 = memcmp(param_5,frame.auStack_4c,param_3 & 0xf);
    if (iVar2 == 0) goto LAB_4200b89f;
  }
  else {
    if (param_6 < frame.auStack_4c[0]) {
      iVar1 = 0x110c;
      goto LAB_4200b89f;
    }
    iVar3 = fw__ZN3nvs4Item14calculateCrc32EPKhjPm(param_5,(uint)frame.auStack_4c[0],0);
    iVar2 = frame.local_6c;
    if (iVar3 == frame.iStack_48) {
      uVar4 = (uint)frame.auStack_4c[0];
      uVar6 = frame.local_6c + 1;
      for (uVar5 = uVar6; uVar5 < (uint)frame.bStack_62 + iVar2; uVar5 = uVar5 + 1) {
        iVar3 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar5,frame.auStack_44);
        if (iVar3 != 0) {
LAB_4200b89d:
          iVar1 = iVar3;
          goto LAB_4200b89f;
        }
        __n = (uVar4 < 0x20) * uVar4 + (uint)(uVar4 >= 0x20) * 0x20;
        iVar3 = memcmp(param_5,frame.auStack_44,__n);
        if (iVar3 != 0) {
          iVar3 = 0x1118;
          goto LAB_4200b89d;
        }
        piVar7 = (int *)0x0;
        if (uVar5 != uVar6) {
          piVar7 = &frame.iStack_68;
        }
        frame.iStack_68 = fw__ZN3nvs4Item14calculateCrc32EPKhjPm(frame.auStack_44,__n,piVar7);
        uVar4 = uVar4 - __n;
        param_5 = (void *)((int)param_5 + __n);
      }
      if (frame.iStack_48 == frame.iStack_68) goto LAB_4200b89f;
    }
  }
  iVar1 = 0x1118;
LAB_4200b89f:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200b8c8. 0 conflicting call view(s).
 * SHA-256 51d6c7820cbd3e2d9e1a66d42d363904b347875b7ff39669cb3464ead23e299a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b8c8 FUN_4200b8c8 */

int fw__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE(
    undefined4 param_1, undefined1 param_2, undefined1 param_3, undefined4 param_4,
    undefined1 param_5, undefined1 param_6, undefined1 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_48;
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.uStack_48 = 0;
  iVar1 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(param_1,param_2,param_3,param_4,&frame.uStack_48,frame.auStack_44,param_6,param_7);
  if (iVar1 == 0) {
    iVar1 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,frame.uStack_48,param_5);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200b930. 0 conflicting call view(s).
 * SHA-256 b0fc25560ea39a1c8dcb60a4f8924f90db7a656c8ff4022352a2c7ea6ffb6d4b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b930 FUN_4200b930 */

int fw__ZN3nvs4Page15mLoadEntryTableEv(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_84[4];
      int iStack_84;
      byte pad_1_local_70[16];
      uint local_70;
      int local_6c;
      uint local_68;
      undefined1 uStack_64;
      undefined1 uStack_63;
      byte bStack_62;
      byte pad_1_auStack_5c[5];
      undefined1 auStack_5c[24];
      undefined1 uStack_44;
      undefined1 uStack_43;
      byte bStack_42;
      byte pad_1_iStack_24[29];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;

  memw();
  iVar6 = param_1 + 0x18;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar7 = *(int *)(param_1 + 0xc) + 8;
  if (((uVar7 < 7) && ((1U << ((byte)uVar7 & 0x1f) & 0x51) != 0)) &&
     (frame.iStack_84 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))
                            (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x20,iVar6,0x20),
     frame.iStack_84 != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    goto LAB_4200b96f;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar4 = 0;
  do {
    iVar1 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,iVar4,&frame.local_70);
    if (iVar1 != 0) {
      frame.iStack_84 = -1;
      goto LAB_4200b96f;
    }
    if (frame.local_70 == 2) {
      if (*(int *)(param_1 + 0x3c) == -1) {
        *(int *)(param_1 + 0x3c) = iVar4;
      }
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
    }
    else if (frame.local_70 == 0) {
      *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x7e);
  frame.iStack_84 = 0;
  if (*(uint *)(param_1 + 0xc) != 0xfffffffe) {
    if ((*(uint *)(param_1 + 0xc) & 0xfffffffb) == 0xfffffff8) {
      for (uVar7 = *(uint *)(param_1 + 0x3c); uVar7 < 0x7e; uVar7 = uVar7 + 1) {
        iVar4 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,uVar7,&frame.local_70);
        if (iVar4 != 0) goto LAB_4200bc47;
        if (frame.local_70 == 2) {
          iVar4 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar7,&frame.uStack_44);
          if (iVar4 != 0) goto LAB_4200bb11;
          iVar4 = fw__ZNK3nvs4Item22checkHeaderConsistencyEh(&frame.uStack_44,uVar7);
          if (iVar4 == 0) {
            iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar7,1);
            if (iVar4 != 0) goto LAB_4200bab3;
          }
          else {
            if (frame.bStack_42 == 0) goto LAB_4200bc47;
            iVar4 = fw__ZN3nvs8HashList6insertERKNS_4ItemEj(param_1 + 0x44,&frame.uStack_44,uVar7);
            if (iVar4 != 0) goto LAB_4200bb11;
            uVar3 = (uint)frame.bStack_42;
            iVar4 = fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(frame.uStack_43);
            if (iVar4 != 0) {
              uVar10 = uVar7;
              do {
                uVar10 = uVar10 + 1;
                if (uVar7 + uVar3 <= uVar10) goto LAB_4200bc3b;
                iVar4 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,uVar10,&frame.local_70);
                if (iVar4 != 0) goto LAB_4200bc47;
              } while (frame.local_70 == 2);
              fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar7,1);
            }
LAB_4200bc3b:
            uVar7 = uVar7 + (uVar3 - 1);
          }
        }
      }
    }
    goto LAB_4200b96f;
  }
  iVar4 = 0;
  do {
    iVar1 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,iVar4,&frame.local_70);
    uVar7 = frame.local_70;
    if (iVar1 != 0) goto LAB_4200bc47;
    if (frame.local_70 == 3) {
      *(int *)(param_1 + 0x38) = iVar4;
      break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x7e);
  while (*(uint *)(param_1 + 0x38) < 0x7e) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))
                      (*(int **)(param_1 + 0x50),
                       *(int *)(param_1 + 8) + 0x40 + *(uint *)(param_1 + 0x38) * 0x20,&frame.local_6c,4);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      goto LAB_4200ba84;
    }
    if (frame.local_6c == -1) break;
    uVar8 = *(undefined4 *)(param_1 + 0x38);
    frame.local_68 = uVar7;
    iVar4 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,uVar8,&frame.local_68);
    if (iVar4 != 0) goto LAB_4200bc47;
    iVar4 = fw__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(param_1,uVar8,0);
    if ((iVar4 != 0) || (iVar4 = fw__ZN3nvs4Page10purgeEntryEj(param_1,*(undefined4 *)(param_1 + 0x38)), iVar4 != 0))
    goto LAB_4200bab3;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    if (frame.local_68 == 2) {
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
    }
    *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
  }
  uVar10 = *(uint *)(param_1 + 0x38);
  uVar7 = 0xffffffff;
  for (uVar3 = 0; uVar3 < (uint)(0x7e < uVar10) * 0x7e + (0x7e >= uVar10) * uVar10;
      uVar3 = uVar3 + uVar5) {
    iVar4 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,uVar3,&frame.local_70);
    if (iVar4 != 0) goto LAB_4200bc47;
    if (frame.local_70 == 0) {
LAB_4200baf8:
      uVar5 = 1;
LAB_4200bafa:
      uVar7 = 0xffffffff;
    }
    else {
      if (frame.local_70 == 1) {
        iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar3,1);
        if (iVar4 == 0) goto LAB_4200baf8;
        goto LAB_4200bb11;
      }
      iVar4 = fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(param_1,uVar3,&frame.uStack_64);
      if (iVar4 != 0) goto LAB_4200bb11;
      iVar4 = fw__ZNK3nvs4Item22checkHeaderConsistencyEh(&frame.uStack_64,uVar3);
      uVar7 = uVar3;
      if (iVar4 == 0) {
        iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar3,1);
        if (iVar4 != 0) goto LAB_4200bab3;
        uVar5 = 1;
      }
      else {
        iVar4 = fw__ZN3nvs8HashList6insertERKNS_4ItemEj(param_1 + 0x44,&frame.uStack_64,uVar3);
        if (iVar4 != 0) goto LAB_4200bb11;
        uVar2 = fw__ZN3nvs8HashList4findEjRKNS_4ItemE(param_1 + 0x44,0,&frame.uStack_64);
        iVar4 = fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(frame.uStack_63);
        uVar5 = 1;
        if (iVar4 != 0) {
          uVar5 = (uint)frame.bStack_62;
          for (uVar9 = uVar3; uVar9 < uVar3 + uVar5; uVar9 = uVar9 + 1) {
            iVar4 = fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(iVar6,uVar9,&frame.local_70);
            if (iVar4 != 0) goto LAB_4200bc47;
            if (frame.local_70 != 2) {
              fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar3,1);
              goto LAB_4200bafa;
            }
          }
        }
        if (uVar2 < uVar3) {
          fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,uVar2,1);
        }
      }
    }
  }
  if (uVar7 == 0xffffffff) goto LAB_4200b96f;
  frame.local_68 = 0;
  iVar6 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(param_1,frame.uStack_64,frame.uStack_63,frame.auStack_5c,&frame.local_68,&frame.uStack_44,0xff,0xff);
  if (((iVar6 != 0) || (uVar7 <= frame.local_68)) ||
     (iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(param_1,frame.local_68,1), iVar4 == 0)) goto LAB_4200b96f;
  *(undefined4 *)(param_1 + 0xc) = 0;
LAB_4200ba84:
  frame.iStack_84 = iVar4;
LAB_4200b96f:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_84;
LAB_4200bab3:
  *(undefined4 *)(param_1 + 0xc) = 0;
  goto LAB_4200ba84;
LAB_4200bb11:
  *(undefined4 *)(param_1 + 0xc) = 0;
  goto LAB_4200ba84;
LAB_4200bc47:
  iVar4 = -1;
  goto LAB_4200ba84;
}

/* Native entry 0x4200bc68. 1 conflicting call view(s).
 * SHA-256 bf00d157aae46d64cac631f571816b18e610e4f71ba64efb0923c9c0db2fbf87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bc68 FUN_4200bc68 */

int fw__ZN3nvs4Page4loadEPNS_9PartitionEm(int param_1, int *param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      int local_44;
      undefined4 uStack_40;
      byte bStack_3c;
      byte pad_1_iStack_28[19];
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = 0x102;
  if (param_2 != (int *)0x0) {
    *(uint *)(param_1 + 8) = param_3 << 0xc;
    *(int **)(param_1 + 0x50) = param_2;
    *(undefined4 *)(param_1 + 0x40) = 0;
    fw__ZN3nvs4Page6HeaderC1Ev(&frame.local_44);
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_3 << 0xc,&frame.local_44,0x20);
    if (iVar1 == 0) {
      if (frame.local_44 == -1) {
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        piVar2 = (int *)fw__ZnajRKSt9nothrow_t__gh_args2(0x200,&DAT_3c0585ac);
        if (piVar2 == (int *)0x0) {
          iVar1 = 0x101;
          goto LAB_4200bcae;
        }
        iVar4 = 0;
        do {
          iVar3 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))
                            (*(int **)(param_1 + 0x50),iVar4 + *(int *)(param_1 + 8),piVar2,0x200);
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
            fw__ZdaPv(piVar2);
            iVar1 = iVar3;
            goto LAB_4200bcae;
          }
          for (piVar5 = piVar2; piVar2 + 0x80 != piVar5; piVar5 = piVar5 + 1) {
            if (*piVar5 != -1) {
              *(undefined4 *)(param_1 + 0xc) = 0xfffffff0;
              goto LAB_4200bd25;
            }
          }
          iVar4 = iVar4 + 0x200;
        } while (iVar4 != 0x1000);
LAB_4200bd25:
        fw__ZdaPv(piVar2);
      }
      else {
        iVar4 = fw__ZN3nvs4Page6Header14calculateCrc32Ev(&frame.local_44);
        if (frame.iStack_28 == iVar4) {
          *(int *)(param_1 + 0xc) = frame.local_44;
          *(undefined4 *)(param_1 + 0x10) = frame.uStack_40;
          if (frame.bStack_3c < 0xfe) {
            iVar1 = 0x1110;
            goto LAB_4200bcae;
          }
          *(byte *)(param_1 + 0x14) = frame.bStack_3c;
        }
        else {
          frame.local_44 = -0x10;
        }
      }
      uVar6 = *(uint *)(param_1 + 0xc);
      if (uVar6 != 0xffffffff) {
        if (((uVar6 & 0xfffffffb) == 0xfffffff8) || (uVar6 == 0xfffffffe)) {
          iVar1 = fw__ZN3nvs4Page15mLoadEntryTableEv(param_1);
        }
        else {
          *(undefined4 *)(param_1 + 0xc) = 0xfffffff0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
LAB_4200bcae:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200bda4. 1 conflicting call view(s).
 * SHA-256 0bbbca3f5d73f5d22c1d2ab958fe35777960470914234c9819a10c6fc20e16c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bda4 FUN_4200bda4 */

void fw__ZN14intrusive_listIN3nvs4PageEE5clearEv(int *param_1)
{
  while (*param_1 != 0) {
    fw__ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE__gh_args1(param_1);
  }
  return;
}

/* Native entry 0x4200bdb8. 0 conflicting call view(s).
 * SHA-256 c9f983eecc2d1225953e39b78db32ef520b6db0ac5bc7cce377864d44318292e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bdb8 FUN_4200bdb8 */

int fw__ZN3nvs11PageManager12activatePageEv(int param_1)
{
  int iVar1;
  int iVar2;

  iVar2 = 0x1105;
  if ((*(int *)(param_1 + 0x14) != 0) &&
     ((iVar1 = *(int *)(param_1 + 0xc), *(int *)(iVar1 + 0xc) != -0x10 ||
      (iVar2 = fw__ZN3nvs4Page5eraseEv(iVar1), iVar2 == 0)))) {
    fw__ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE(param_1 + 0xc,*(undefined4 *)(param_1 + 0xc));
    fw__ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_(param_1,iVar1);
    fw__ZN3nvs4Page12setSeqNumberEm(iVar1,*(undefined4 *)(param_1 + 0x24));
    iVar2 = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return iVar2;
}

/* Native entry 0x4200bdfc. 0 conflicting call view(s).
 * SHA-256 7934f7780aafe8b6e1a64e845f5b6dbaa88e8e0cc8237c807c337d689cf8e150 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bdfc FUN_4200bdfc */

int fw__ZN3nvs11PageManager14requestNewPageEv(int *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = 0x110b;
  if (param_1[5] != 0) {
    if (param_1[5] == 1) {
      iVar4 = 0;
      uVar6 = 0;
      for (iVar2 = *param_1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        uVar5 = -(*(ushort *)(iVar2 + 0x40) - 0x7e);
        if (uVar6 < uVar5) {
          iVar4 = iVar2;
        }
        else {
          uVar5 = uVar6;
        }
        uVar6 = uVar5;
      }
      iVar2 = 0x1105;
      if (uVar6 != 0) {
        sVar1 = *(short *)(iVar4 + 0x40);
        iVar2 = fw__ZN3nvs4Page11markFreeingEv(iVar4);
        if ((iVar2 == 0) && (iVar2 = fw__ZN3nvs11PageManager12activatePageEv(param_1), iVar2 == 0)) {
          iVar3 = param_1[1];
          iVar2 = fw__ZN3nvs4Page9copyItemsERS0_(iVar4,iVar3);
          if (((iVar2 == 0) || (iVar2 == 0x1102)) && (iVar2 = fw__ZN3nvs4Page5eraseEv(iVar4), iVar2 == 0)) {
            if (*(short *)(iVar3 + 0x40) == sVar1) {
              fw__ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE(param_1,iVar4);
              fw__ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_(param_1 + 3,iVar4);
            }
            else {
              iVar2 = -1;
            }
          }
        }
      }
    }
    else {
      iVar2 = fw__ZN3nvs11PageManager12activatePageEv(param_1);
    }
  }
  return iVar2;
}

/* Native entry 0x4200be98. 1 conflicting call view(s).
 * SHA-256 7db5cd57baa98832c58bd2b0be4c7acf18ce90f258edc361045d8dbcf0900b0c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200be98 FUN_4200be98 */

int fw__ZN3nvs11PageManager4loadEPNS_9PartitionEmm(int *param_1, int *param_2, int param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_4c[4];
      uint local_4c;
      uint local_48;
      undefined1 local_44;
      char cStack_43;
      byte bStack_42;
      undefined1 uStack_41;
      byte pad_1_auStack_3c[4];
      undefined1 auStack_3c[24];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;

  memw();
  iVar3 = 0x102;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (param_2 != (int *)0x0) {
    param_1[7] = param_3;
    param_1[8] = param_4;
    fw__ZN14intrusive_listIN3nvs4PageEE5clearEv(param_1);
    piVar8 = param_1 + 3;
    fw__ZN14intrusive_listIN3nvs4PageEE5clearEv(piVar8);
    iVar3 = -1;
    if (param_4 < 0x1861862) {
      iVar3 = param_4 * 0x54 + 4;
    }
    puVar1 = (uint *)fw_malloc(iVar3);
    puVar6 = puVar1;
    if (puVar1 != (uint *)0x0) {
      puVar6 = puVar1 + 1;
      *puVar1 = param_4;
      uVar4 = param_4;
      while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
        fw__ZN3nvs4PageC1Ev__gh_args0();
      }
    }
    iVar3 = param_1[6];
    param_1[6] = (int)puVar6;
    if (iVar3 != 0) {
      for (iVar7 = *(int *)(iVar3 + -4) * 0x54 + iVar3; iVar3 != iVar7; iVar7 = iVar7 + -0x54) {
        fw__ZN3nvs8HashListD1Ev(iVar7 + -0x10);
      }
      fw_free((int *)(iVar3 + -4));
    }
    iVar3 = 0x101;
    if (param_1[6] != 0) {
      iVar9 = param_3 + param_4;
      iVar7 = 0;
      for (; iVar9 != param_3; param_3 = param_3 + 1) {
        iVar3 = fw__ZN3nvs4Page4loadEPNS_9PartitionEm(param_1[6] + iVar7,param_2,param_3);
        if (iVar3 != 0) goto LAB_4200bf4c;
        iVar3 = fw__ZNK3nvs4Page12getSeqNumberERm(param_1[6] + iVar7,&frame.local_4c);
        uVar4 = frame.local_4c;
        if (iVar3 == 0) {
          for (piVar5 = (int *)*param_1; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
            iVar3 = fw__ZNK3nvs4Page12getSeqNumberERm(piVar5,&frame.local_48);
            if ((iVar3 == 0) && (uVar4 < frame.local_48)) {
              iVar3 = param_1[2];
              iVar2 = *piVar5;
              piVar10 = (int *)(param_1[6] + iVar7);
              if (iVar2 == 0) {
                *piVar10 = 0;
                puVar11 = (undefined4 *)*param_1;
                piVar10[1] = (int)puVar11;
                if (puVar11 != (undefined4 *)0x0) {
                  *puVar11 = piVar10;
                }
                *param_1 = (int)piVar10;
                if (param_1[1] == 0) {
                  param_1[1] = (int)piVar10;
                }
              }
              else {
                *(int **)(iVar2 + 4) = piVar10;
                *piVar5 = (int)piVar10;
                piVar10[1] = (int)piVar5;
                *piVar10 = iVar2;
              }
              param_1[2] = iVar3 + 1;
              goto LAB_4200bf8a;
            }
          }
          iVar3 = param_1[6];
          piVar5 = param_1;
        }
        else {
          iVar3 = param_1[6];
          piVar5 = piVar8;
        }
        fw__ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_(piVar5,iVar3 + iVar7);
LAB_4200bf8a:
        iVar7 = iVar7 + 0x54;
      }
      if (param_1[2] == 0) {
        param_1[9] = 0;
        iVar2 = fw__ZN3nvs11PageManager12activatePageEv(param_1);
      }
      else {
        iVar3 = fw__ZNK3nvs4Page12getSeqNumberERm(param_1[1],&frame.local_48);
        if (iVar3 != 0) goto LAB_4200bf4c;
        param_1[9] = frame.local_48 + 1;
        iVar7 = (**(code **)(*param_2 + 0x28))(param_2);
        if (iVar7 != 0) goto LAB_4200bf4c;
        iVar7 = param_1[1];
        uVar4 = 0xffffffff;
        frame.local_48 = 0;
        while (iVar9 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar7,0xff,0xff,0,&frame.local_48,&frame.local_44,0xff,0xff), iVar9 == 0) {
          uVar4 = frame.bStack_42 + frame.local_48;
          frame.local_48 = uVar4;
        }
        if (uVar4 != 0xffffffff) {
          for (iVar9 = *param_1; iVar7 != iVar9; iVar9 = *(int *)(iVar9 + 4)) {
            if ((*(int *)(iVar9 + 0xc) != -8) &&
               (iVar2 = fw__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE(iVar9,frame.local_44,frame.cStack_43,frame.auStack_3c,1,frame.uStack_41,0xff),
               iVar2 == 0)) goto LAB_4200c092;
          }
          if (frame.cStack_43 == 'H') {
            iVar7 = *param_1;
            while ((iVar9 != iVar7 &&
                   ((*(int *)(iVar7 + 0xc) == -8 ||
                    (iVar2 = fw__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE(iVar7,frame.local_44,0x41,frame.auStack_3c,1,frame.uStack_41,0xff),
                    iVar2 != 0))))) {
              iVar7 = *(int *)(iVar7 + 4);
            }
          }
        }
LAB_4200c092:
        for (iVar7 = *param_1; iVar7 != 0; iVar7 = *(int *)(iVar7 + 4)) {
          if (*(int *)(iVar7 + 0xc) == -8) {
            iVar9 = param_1[1];
            if (*(int *)(iVar9 + 0xc) == -2) {
              iVar2 = fw__ZN3nvs4Page5eraseEv(iVar9);
              if (iVar2 != 0) goto LAB_4200bf49;
              fw__ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE(param_1,iVar9);
              fw__ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_(piVar8,iVar9);
            }
            iVar2 = fw__ZN3nvs11PageManager12activatePageEv(param_1);
            if ((iVar2 != 0) ||
               (((iVar2 = fw__ZN3nvs4Page9copyItemsERS0_(iVar7,param_1[1]), iVar2 != 0 && (iVar2 != 0x1102)) ||
                (iVar2 = fw__ZN3nvs4Page5eraseEv(iVar7), iVar2 != 0)))) goto LAB_4200bf49;
            fw__ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE(param_1,iVar7);
            fw__ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_(piVar8,iVar7);
            break;
          }
        }
        if (param_1[5] != 0) goto LAB_4200bf4c;
        iVar2 = 0x110d;
      }
LAB_4200bf49:
      iVar3 = iVar2;
    }
  }
LAB_4200bf4c:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x42028098. 0 conflicting call view(s).
 * SHA-256 026786fd833c377a02601e1eb56960a639950b8682999b224f25092d50061477 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028098 FUN_42028098 */

void fw__ZN14intrusive_listI14NVSHandleEntryE5eraseENS1_8iteratorE(undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  if (iVar1 == 0) {
    *param_1 = piVar2;
  }
  else {
    *(int **)(iVar1 + 4) = piVar2;
  }
  if (piVar2 == (int *)0x0) {
    param_1[1] = iVar1;
  }
  else {
    *piVar2 = iVar1;
  }
  param_1[2] = param_1[2] + -1;
  return;
}

/* Native entry 0x420280bc. 0 conflicting call view(s).
 * SHA-256 4f228f2f33b30590c3cbdc725a4114b8f9f14300e7b382f9fdc2d9ae7a7eb151 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420280bc FUN_420280bc */

undefined4 fw__ZN19CompressedEnumTableIbLj1ELj256EE3setEjb(int param_1, uint param_2, uint param_3)
{
  undefined4 uVar1;
  uint *puVar2;

  uVar1 = 0xffffffff;
  if (param_2 < 0x100) {
    puVar2 = (uint *)((param_2 >> 5 & 0xffff) * 4 + param_1);
    *puVar2 = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *puVar2 |
              (param_3 & 0xff) << 0x20 - (0x20 - (param_2 & 0x1f));
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420280f0. 0 conflicting call view(s).
 * SHA-256 3b88ce33515066e0642f8073cbb3d56b4b0b05c08977ee95e5f3823f1c1b320c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420280f0 FUN_420280f0 */

void fw__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE9push_backEPS2_(int *param_1, int *param_2)
{
  if (param_1[1] != 0) {
    *(int **)(param_1[1] + 4) = param_2;
  }
  *param_2 = param_1[1];
  param_2[1] = 0;
  param_1[1] = (int)param_2;
  if (*param_1 == 0) {
    *param_1 = (int)param_2;
  }
  param_1[2] = param_1[2] + 1;
  return;
}

/* Native entry 0x42028114. 0 conflicting call view(s).
 * SHA-256 24b076120b98f7875deaf157827e128c7513a881ece20d77955ff0cc29e5d4db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028114 FUN_42028114 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple6commitEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if (*(char *)(param_1 + 0x13) != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42028128. 0 conflicting call view(s).
 * SHA-256 e40d1c943b8a9b1be4dc3c1c8eb0ac64c00041cef4c161bdc29362981c2e4a4c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028128 FUN_42028128 */

undefined4 fw__ZNK3nvs15NVSHandleSimple18get_partition_nameEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 8) + 8))();
  return uVar1;
}

/* Native entry 0x4202813c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202813c FUN_4202813c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN3nvs12NVSPartitionD1Ev(void)
{
  return;
}

