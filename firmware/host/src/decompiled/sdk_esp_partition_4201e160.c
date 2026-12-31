/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201e160. 2 conflicting call view(s).
 * SHA-256 5fe74850e441a548f905280a46361638ff2824fc1b9a5d0836b09f764d537678 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e160 FUN_4201e160 */

int fw_ensure_partitions_loaded(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_puStack_c4[4];
      undefined4 *puStack_c4;
      byte pad_1_pvStack_b4[12];
      void *pvStack_b4;
      undefined4 uStack_b0;
      short sStack_ac;
      byte bStack_aa;
      byte bStack_a9;
      undefined4 uStack_a8;
      undefined4 uStack_a4;
      char acStack_a0[16];
      uint uStack_90;
      undefined1 auStack_8c[88];
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *__src;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  fw__lock_acquire(&DAT_3fcd5d4c);
  if (DAT_3fcd5d50 == (undefined4 *)0x0) {
    MD5Init(frame.auStack_8c);
    iVar3 = fw_spi_flash_mmap(0,0x1000,2,&frame.pvStack_b4,&frame.uStack_b0);
    if (iVar3 == 0) {
      __src = (void *)((int)frame.pvStack_b4 + 0x8000);
      pvVar7 = (void *)((int)frame.pvStack_b4 + 0x9000);
      frame.puStack_c4 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)0x0;
      frame.pvStack_b4 = __src;
      while (memcpy(&frame.sStack_ac,__src,0x20), frame.sStack_ac != -0x1415) {
        if (frame.sStack_ac != 0x50aa) goto LAB_4201e288;
        r_llc_rem_phy_upd_proc_continue_hook(frame.auStack_8c,&frame.sStack_ac,0x20);
        puVar4 = (undefined4 *)fw_calloc(1,0x34);
        uVar1 = frame.uStack_90;
        uVar5 = DAT_3fcb30e4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_4201e288;
        uVar8 = (uint)frame.bStack_aa;
        uVar9 = (uint)frame.bStack_a9;
        puVar4[4] = frame.uStack_a4;
        *puVar4 = uVar5;
        puVar4[5] = 0x1000;
        puVar4[3] = frame.uStack_a8;
        puVar4[1] = uVar8;
        puVar4[2] = uVar9;
        iVar3 = fw_esp_efuse_is_flash_encryption_enabled();
        uVar2 = 0;
        if (iVar3 != 0) {
          uVar2 = fw_is_partition_encrypted(uVar1 & 1,uVar8,uVar9);
        }
        *(undefined1 *)((int)puVar4 + 0x29) = uVar2;
        *(byte *)((int)puVar4 + 0x2a) = (byte)(frame.uStack_90 >> 1) & 1;
        *(undefined1 *)(puVar4 + 0xb) = 0;
        strncpy((char *)(puVar4 + 6),frame.acStack_a0,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          puVar4[0xc] = frame.puStack_c4;
          frame.puStack_c4 = puVar4;
        }
        else {
          puVar4[0xc] = puVar6[0xc];
          puVar6[0xc] = puVar4;
        }
        __src = (void *)((int)__src + 0x20);
        if (__src == pvVar7) goto LAB_4201e288;
        puVar6 = puVar4;
      }
      if (__src == (void *)0x0) {
LAB_4201e288:
        uVar5 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"partition","E (%lu) %s: No MD5 found in partition table\n",uVar5,"partition"
                    );
        iVar3 = 0x105;
      }
      else {
        MD5Final(frame.auStack_34,frame.auStack_8c);
        iVar3 = memcmp(frame.auStack_34,(void *)((int)__src + 0x10),0x10);
        if (iVar3 == 0) {
          DAT_3fcd5d50 = frame.puStack_c4;
          fw_spi_flash_munmap(frame.uStack_b0);
          goto LAB_4201e306;
        }
        uVar5 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"partition","E (%lu) %s: Partition table MD5 mismatch\n",uVar5,"partition");
        iVar3 = 0x103;
      }
      if (frame.puStack_c4 != (undefined4 *)0x0) {
        do {
          puVar6 = (undefined4 *)frame.puStack_c4[0xc];
          fw_free(frame.puStack_c4);
          frame.puStack_c4 = puVar6;
        } while (puVar6 != (undefined4 *)0x0);
      }
      fw_spi_flash_munmap(frame.uStack_b0);
    }
    uVar5 = fw_esp_log_timestamp();
    fw_esp_log(1,"partition","E (%lu) %s: load_partitions returned 0x%x\n",uVar5,"partition",iVar3
                );
  }
  else {
LAB_4201e306:
    iVar3 = 0;
  }
  fw__lock_release(&DAT_3fcd5d4c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x4201e364. 1 conflicting call view(s).
 * SHA-256 18a2c2d4bfe79f5a64bd26e407290a0775b1dc225487047c3fe826237608fc45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e364 FUN_4201e364 */

int * fw_esp_partition_next(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_1[3] != 0) {
    fw__lock_acquire(&DAT_3fcd5d4c);
    iVar3 = param_1[3];
    if (iVar3 != 0) {
      iVar2 = *param_1;
      do {
        if (iVar2 != 0xff) {
          while (iVar2 != *(int *)(iVar3 + 4)) {
            iVar3 = *(int *)(iVar3 + 0x30);
            param_1[3] = iVar3;
            if (iVar3 == 0) goto LAB_4201e3dd;
            if (iVar2 == *(int *)(iVar3 + 4)) break;
            iVar3 = *(int *)(iVar3 + 0x30);
            param_1[3] = iVar3;
            if (iVar3 == 0) goto LAB_4201e3dd;
          }
        }
        if (((param_1[1] == 0xff) || (param_1[1] == *(int *)(iVar3 + 8))) &&
           (((char *)param_1[2] == (char *)0x0 ||
            (iVar1 = strcmp((char *)param_1[2],(char *)(iVar3 + 0x18)), iVar1 == 0)))) break;
        iVar3 = *(int *)(iVar3 + 0x30);
        param_1[3] = iVar3;
      } while (iVar3 != 0);
    }
LAB_4201e3dd:
    fw__lock_release(&DAT_3fcd5d4c);
    iVar3 = param_1[3];
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x30);
      param_1[4] = iVar3;
      param_1[3] = iVar2;
      return param_1;
    }
  }
  fw_free(param_1);
  return (int *)0x0;
}

/* Native entry 0x4201e3f4. 1 conflicting call view(s).
 * SHA-256 dd425357df314d19c63d0420745f48d2f012f6e055f7f974aff302463d5d6c8e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e3f4 FUN_4201e3f4 */

int fw_esp_partition_find_err(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int iVar2;

  iVar2 = DAT_3fcd5d50;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
    if ((iVar2 == 0) && (iVar2 = fw_ensure_partitions_loaded(), iVar2 != 0)) {
      return iVar2;
    }
    if ((param_1 != 0xff) || (param_2 == 0xff)) {
      piVar1 = (int *)fw_malloc(0x14);
      if (piVar1 == (int *)0x0) {
        *param_4 = 0;
        return 0x101;
      }
      piVar1[3] = DAT_3fcd5d50;
      piVar1[4] = 0;
      *param_4 = (int)piVar1;
      *piVar1 = param_1;
      piVar1[1] = param_2;
      piVar1[2] = param_3;
      iVar2 = fw_esp_partition_next__gh_args0();
      *param_4 = iVar2;
      if (iVar2 == 0) {
        return 0x105;
      }
      return 0;
    }
  }
  return 0x102;
}

/* Native entry 0x4201e468. 1 conflicting call view(s).
 * SHA-256 a0a1a6811b57d16971ba92b5ae6a652233b2b49e521e657ef7652b2698dd4685 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e468 FUN_4201e468 */

undefined4 fw_esp_partition_find(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  if ((((DAT_3fcd5d50 == 0) && (iVar1 = fw_ensure_partitions_loaded(), iVar1 != 0)) ||
      ((param_1 == 0xff && (param_2 != 0xff)))) ||
     (piVar2 = (int *)fw_malloc(0x14), piVar2 == (int *)0x0)) {
    uVar3 = 0;
  }
  else {
    *piVar2 = param_1;
    iVar1 = DAT_3fcd5d50;
    piVar2[1] = param_2;
    piVar2[3] = iVar1;
    piVar2[2] = param_3;
    piVar2[4] = 0;
    uVar3 = fw_esp_partition_next__gh_args0();
  }
  return uVar3;
}

/* Native entry 0x4201e4b4. 2 conflicting call view(s).
 * SHA-256 d4c071395a482e06d01d038ce2b92d872c9950968e2b1cd7263d2beb997b161c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e4b4 FUN_4201e4b4 */

undefined4 fw_esp_partition_find_first(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if ((((DAT_3fcd5d50 != 0) || (iVar2 = fw_ensure_partitions_loaded(), iVar2 == 0)) &&
      ((param_1 != 0xff || (param_2 == 0xff)))) &&
     (piVar1 = (int *)fw_malloc(0x14), piVar1 != (int *)0x0)) {
    *piVar1 = param_1;
    iVar2 = DAT_3fcd5d50;
    piVar1[1] = param_2;
    piVar1[3] = iVar2;
    piVar1[2] = param_3;
    piVar1[4] = 0;
    iVar2 = fw_esp_partition_next__gh_args0();
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x10);
      fw_free__gh_args0();
      return uVar3;
    }
  }
  return 0;
}

/* Native entry 0x4201e50c. 0 conflicting call view(s).
 * SHA-256 7f95ad2330ee735c32bc11ff87373450f623851d6531b7dbbb6c7dfbbcbc0920 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e50c FUN_4201e50c */

void fw_esp_partition_iterator_release(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x4201e51c. 1 conflicting call view(s).
 * SHA-256 b828c749dddcae06417facb77547f3131a708a1919df83c7e13470d87a773e07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e51c FUN_4201e51c */

undefined4 fw_esp_partition_get(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return *(undefined4 *)(param_1 + 0x10);
}

/* Native entry 0x4201e534. 1 conflicting call view(s).
 * SHA-256 031d39f182b9d28a32c974eeea3a4eb9d5b7a5d153068be97b8922b750d9b8da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e534 FUN_4201e534 */

/* WARNING: Removing unreachable block (ram,0x4201e584) */
/* WARNING: Removing unreachable block (ram,0x4201e58d) */
/* WARNING: Removing unreachable block (ram,0x4201e594) */
/* WARNING: Removing unreachable block (ram,0x4201e59b) */
/* WARNING: Removing unreachable block (ram,0x4201e5a4) */
/* WARNING: Removing unreachable block (ram,0x4201e5b4) */
/* WARNING: Removing unreachable block (ram,0x4201e5ba) */

int fw_esp_partition_verify_err(int param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcb3174;
  memw();
  memw();
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0 || param_1 == 0)) {
    iVar2 = 0x102;
  }
  else {
    *param_2 = 0;
    iVar2 = param_1 + 0x18;
    if (*(char *)(param_1 + 0x18) == '\0') {
      iVar2 = 0;
    }
    iVar2 = fw_esp_partition_find_err__gh_args3(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar2);
    if (iVar2 == 0) {
      iVar2 = 0x105;
    }
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4201e5d8. 0 conflicting call view(s).
 * SHA-256 2d4d915ab1f2b8eee02d9843599c7dd59f2ea66fd6fa0643c6e0eabb63da2a9a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e5d8 FUN_4201e5d8 */

undefined4 fw_esp_partition_verify(undefined4 param_1)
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
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_esp_partition_verify_err(param_1,&frame.uStack_28);
  if (iVar1 != 0) {
    frame.uStack_28 = 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_28;
}

/* Native entry 0x4201e618. 2 conflicting call view(s).
 * SHA-256 b4f5fb0ab60887a3bb0d1e23bba60f87e57abbb8d0871183a6aeb041302fdef9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e618 FUN_4201e618 */

int fw_esp_partition_copy(int *param_1, uint param_2, int *param_3, uint param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_3c[4];
      uint uStack_3c;
      byte pad_1_uStack_2c[12];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if ((param_3 == (int *)0x0 || param_3 == param_1) || (param_1 == (int *)0x0)) {
    uVar5 = 0x102;
  }
  else {
    uVar6 = param_3[4];
    uVar5 = 0x104;
    if ((param_4 <= uVar6) && (uVar7 = param_1[4], param_2 <= uVar7)) {
      if (*param_3 == DAT_3fcb30e4) {
        uVar5 = param_5;
        if (param_5 == 0xffffffff) {
          param_5 = uVar6 - param_4;
          uVar5 = uVar7 - param_2;
        }
        if ((((uVar6 < param_4 + param_5) || (param_4 + param_5 < param_4)) ||
            (uVar7 < param_2 + param_5)) || (param_2 + param_5 < param_2)) {
          uVar5 = 0x104;
        }
        else {
          uVar5 = fw_esp_partition_erase_range(param_1,param_2,uVar5 + 0xfff & 0xfffff000);
          if (uVar5 == 0) {
            if (*(char *)((int)param_3 + 0x29) == '\0') {
              if (param_5 != 0) {
                do {
                  iVar3 = (param_5 < 0x1000) * param_5 + (uint)(param_5 >= 0x1000) * 0x1000;
                  iVar4 = fw_malloc(iVar3);
                  if (iVar4 == 0) {
                    uVar1 = fw_esp_log_timestamp();
                    fw_esp_log(1,"partition",
                                 "E (%lu) %s: Failed to allocate memory for chunk (size: %lu)\n",
                                 uVar1,"partition",iVar3);
                    uVar5 = 0x101;
                    goto LAB_4201e864;
                  }
                  frame.uStack_3c = fw_esp_partition_read(param_3,param_4,iVar4,iVar3);
                  if (frame.uStack_3c != 0) {
                    uVar1 = fw_esp_log_timestamp();
                    pcVar8 = "E (%lu) %s: Reading from source partition failed (err=0x%x)\n";
LAB_4201e826:
                    fw_esp_log(1,"partition",pcVar8,uVar1,"partition",frame.uStack_3c);
                    fw_free(iVar4);
                    uVar5 = frame.uStack_3c;
                    goto LAB_4201e864;
                  }
                  frame.uStack_3c = fw_esp_partition_write(param_1,param_2,iVar4,iVar3);
                  if (frame.uStack_3c != 0) {
                    uVar1 = fw_esp_log_timestamp();
                    pcVar8 = "E (%lu) %s: Writing to destination partition failed (err=0x%x)\n";
                    goto LAB_4201e826;
                  }
                  param_5 = param_5 - iVar3;
                  fw_free(iVar4);
                  param_4 = param_4 + iVar3;
                  param_2 = param_2 + iVar3;
                } while (param_5 != 0);
              }
            }
            else {
              frame.uStack_3c = fw_spi_flash_mmap_get_free_pages(0);
              if (param_5 != 0) {
                frame.uStack_3c = frame.uStack_3c << 0x10;
                iVar3 = 0;
                while( true ) {
                  while( true ) {
                    iVar4 = (frame.uStack_3c < param_5) * frame.uStack_3c + (frame.uStack_3c >= param_5) * param_5;
                    frame.uStack_28 = 0;
                    iVar2 = fw_esp_partition_mmap(param_3,param_4,iVar4,0,&frame.uStack_28,&frame.uStack_2c);
                    if (iVar2 != 0) break;
                    iVar3 = fw_esp_partition_write(param_1,param_2,frame.uStack_28,iVar4);
                    if (iVar3 != 0) {
                      uVar1 = fw_esp_log_timestamp();
                      fw_esp_log(1,"partition",
                                   "E (%lu) %s: Writing to destination partition failed (err=0x%x)\n"
                                   ,uVar1,"partition",iVar3);
                      fw_esp_partition_munmap(frame.uStack_2c);
                      uVar5 = iVar3;
                      goto LAB_4201e864;
                    }
                    param_5 = param_5 - iVar4;
                    fw_esp_partition_munmap(frame.uStack_2c);
                    if (param_5 == 0) {
                      goto LAB_4201e864;
                    }
                    param_4 = param_4 + iVar4;
                    param_2 = param_2 + iVar4;
                    iVar3 = 0;
                  }
                  frame.uStack_3c = fw_spi_flash_mmap_get_free_pages(0);
                  iVar3 = iVar3 + 1;
                  if (iVar3 == 3) break;
                  frame.uStack_3c = frame.uStack_3c << 0x10;
                }
                uVar1 = fw_esp_log_timestamp();
                fw_esp_log__gh_args7(1,"partition",
                             "E (%lu) %s: Failed to mmap source partition after a few attempts, mmu_free_pages = %lu (err=0x%x)\n"
                             ,uVar1,"partition",frame.uStack_3c,iVar2);
                uVar5 = iVar2;
              }
            }
          }
          else {
            uVar1 = fw_esp_log_timestamp();
            fw_esp_log(1,"partition",
                         "E (%lu) %s: Erasing destination partition range failed (err=0x%x)\n",uVar1
                         ,"partition",uVar5);
          }
        }
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"partition",
                     "E (%lu) %s: Source partition is on external flash. Operation not supported.\n"
                     ,uVar1,"partition");
        uVar5 = 0x106;
      }
    }
  }
LAB_4201e864:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar5;
}

/* Native entry 0x4201e880. 1 conflicting call view(s).
 * SHA-256 fa8aafb3400635e6adf43d3d174ba98a4122a85bc1074ea7f813e5b59820d842 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e880 FUN_4201e880 */

undefined4 fw_esp_partition_write(int *param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar1 = 0x102;
    if ((param_2 <= (uint)param_1[4]) && (uVar1 = 0x104, param_4 <= param_1[4] - param_2)) {
      iVar2 = *param_1;
      if (*(char *)((int)param_1 + 0x29) == '\0') {
        uVar1 = fw_esp_flash_write(iVar2,param_3,param_2 + param_1[3],param_4);
      }
      else {
        uVar1 = 0x106;
        if (iVar2 == DAT_3fcb30e4) {
          uVar1 = fw_esp_flash_write_encrypted(iVar2,param_2 + param_1[3],param_3,param_4);
        }
      }
    }
  }
  return uVar1;
}

/* Native entry 0x4201e8e8. 1 conflicting call view(s).
 * SHA-256 fb6b8a5144b4ba717640c9209a058327bcd5cf4234dedb680a93add53d59b439 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e8e8 FUN_4201e8e8 */

undefined4 fw_esp_partition_erase_range(undefined4 *param_1, uint param_2, uint param_3)
{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar1 = 0x102;
    if ((((param_2 <= (uint)param_1[4]) && (uVar1 = 0x104, param_3 <= param_1[4] - param_2)) &&
        ((param_3 & 0xfff) == 0)) && (uVar1 = 0x102, (param_2 & 0xfff) == 0)) {
      uVar1 = fw_esp_flash_erase_region(*param_1,param_2 + param_1[3],param_3);
    }
  }
  return uVar1;
}

/* Native entry 0x4201e934. 1 conflicting call view(s).
 * SHA-256 470452cc22f7998db384741e98d464e5636f7a3fd953520837168cfccca09681 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e934 FUN_4201e934 */

int fw_esp_partition_mmap(
    int *param_1, uint param_2, uint param_3, undefined4 param_4, int *param_5,
    undefined4 param_6)
{
  int iVar1;
  uint uVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = 0x102;
  if (((param_2 <= (uint)param_1[4]) && (iVar1 = 0x104, param_3 <= param_1[4] - param_2)) &&
     (iVar1 = 0x106, *param_1 == DAT_3fcb30e4)) {
    uVar2 = param_2 + param_1[3] & 0xffff;
    iVar1 = fw_spi_flash_mmap(param_2 + param_1[3] & 0xffff0000,param_3 + uVar2,param_4,param_5,param_6);
    if (iVar1 == 0) {
      *param_5 = *param_5 + uVar2;
    }
  }
  return iVar1;
}

/* Native entry 0x4201e98c. 1 conflicting call view(s).
 * SHA-256 93747d62ce5985675f9eb8c075611585aa64c7252b5c747bda72838e3e70143d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e98c FUN_4201e98c */

int fw_esp_partition_read(int *param_1, uint param_2, void *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pvStack_2c[4];
      void *pvStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = 0x102;
  if ((param_2 <= (uint)param_1[4]) && (iVar1 = 0x104, param_4 <= param_1[4] - param_2)) {
    if (*(char *)((int)param_1 + 0x29) == '\0') {
      iVar1 = fw_esp_flash_read(*param_1,param_3,param_2 + param_1[3],param_4);
    }
    else {
      iVar1 = 0x106;
      if ((*param_1 == DAT_3fcb30e4) &&
         (iVar1 = fw_esp_partition_mmap(param_1,param_2,param_4,2,&frame.pvStack_2c,&frame.uStack_28), iVar1 == 0)) {
        memcpy(param_3,frame.pvStack_2c,param_4);
        fw_spi_flash_munmap(frame.uStack_28);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201ea34. 0 conflicting call view(s).
 * SHA-256 31dccab9136b57c41e6641589ad746827949f45c5ec98e258a56d17b66b3cdd1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ea34 FUN_4201ea34 */

void fw_esp_partition_munmap(undefined4 param_1)
{
  fw_spi_flash_munmap(param_1);
  return;
}

/* Native entry 0x4201ea40. 0 conflicting call view(s).
 * SHA-256 773bef08931785f5e7406e25faa9f7b5c02f7ae8503faa21204cede68764e365 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ea40 FUN_4201ea40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_partition_is_flash_region_writable(uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = fw_esp_partition_find(0xff,0xff,0);
  if (iVar1 != 0) {
    do {
      iVar2 = fw_esp_partition_get(iVar1);
      if (*(char *)(iVar2 + 0x2a) != '\0') {
        uVar3 = *(uint *)(iVar2 + 0xc);
        if (param_1 < uVar3) {
          if (uVar3 < param_1 + param_2) {
            return 0;
          }
        }
        else if (param_1 < uVar3 + *(int *)(iVar2 + 0x10)) {
          return 0;
        }
      }
      iVar1 = fw_esp_partition_next(iVar1);
    } while (iVar1 != 0);
  }
  return 1;
}

/* Native entry 0x4201ea94. 0 conflicting call view(s).
 * SHA-256 b659e7f29e6800540cf7f95cf88e97aca63832acf3f78e9d0c2e88f34993d2ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ea94 FUN_4201ea94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_esp_partition_main_flash_region_safe(uint param_1, int param_2)
{
  char cVar1;
  int iVar2;
  uint uVar3;

  cVar1 = '\0';
  if (0x8c00 < param_1) {
    iVar2 = fw_esp_ota_get_running_partition();
    uVar3 = *(uint *)(iVar2 + 0xc);
    if (param_1 < uVar3) {
      cVar1 = -((uVar3 < param_1 + param_2) + -1);
    }
    else {
      cVar1 = -((param_1 < uVar3 + *(int *)(iVar2 + 0x10)) + -1);
    }
  }
  return cVar1;
}

/* Native entry 0x42026560. 0 conflicting call view(s).
 * SHA-256 22c591a8bff22c1a6636979dca5415004506a612c89ec3426182dc4cdd3006b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026560 FUN_42026560 */

uint fw_is_partition_encrypted(uint param_1, int param_2, uint param_3)
{
  uint uVar1;

  uVar1 = -((1 < param_2 - 2U) - 1) & 0xff | (uint)(param_2 == 0);
  if (uVar1 == 0) {
    uVar1 = param_1 | (param_2 == 1 && ((param_3 & 0xfffffffb) == 0 || param_3 == 0x90));
  }
  return uVar1;
}

