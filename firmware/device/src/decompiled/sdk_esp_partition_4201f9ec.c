/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201f9ec. 0 conflicting call view(s).
 * SHA-256 7305b79b518acc815cda82410044cbad22c7cbea5206aedb0c4a5a91d7f67846 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f9ec FUN_4201f9ec */

uint fw_is_partition_encrypted(uint param_1, int param_2, uint param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_esp_efuse_is_flash_encryption_enabled();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = -((1 < param_2 - 2U) - 1) & 0xff | (uint)(param_2 == 0), uVar2 == 0))
  {
    uVar2 = param_1 | (param_2 == 1 && ((param_3 & 0xfffffffb) == 0 || param_3 == 0x90));
  }
  return uVar2;
}

/* Native entry 0x4201fa3c. 3 conflicting call view(s).
 * SHA-256 f92a557c53c2fe110a931797d0a2fcb2561460197c6bae1e2e4b0028ea790ea7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fa3c FUN_4201fa3c */

int fw_ensure_partitions_loaded(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pvStack_b4[4];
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
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  void *__src;
  undefined4 *puVar7;
  void *pvVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw__lock_acquire(&DAT_3fcd67e8);
  if (DAT_3fcd67ec == (undefined4 *)0x0) {
    MD5Init(frame.auStack_8c);
    iVar2 = fw_spi_flash_mmap(0,0x1000,2,&frame.pvStack_b4,&frame.uStack_b0);
    if (iVar2 == 0) {
      pvVar8 = (void *)((int)frame.pvStack_b4 + 0x9000);
      puVar6 = (undefined4 *)0x0;
      __src = (void *)((int)frame.pvStack_b4 + 0x8000);
      puVar7 = (undefined4 *)0x0;
      frame.pvStack_b4 = __src;
      for (; pvVar8 != __src; __src = (void *)((int)__src + 0x20)) {
        memcpy(&frame.sStack_ac,__src,0x20);
        if (frame.sStack_ac == -0x1415) {
          if (__src != (void *)0x0) {
            MD5Final(frame.auStack_34,frame.auStack_8c);
            iVar5 = memcmp(frame.auStack_34,(void *)((int)__src + 0x10),0x10);
            if (iVar5 == 0) {
              DAT_3fcd67ec = puVar6;
              goto LAB_4201fbd5;
            }
            uVar4 = fw_esp_log_timestamp();
            fw_esp_log__gh_args5(1,"partition","E (%lu) %s: Partition table MD5 mismatch\n",uVar4,
                         "partition");
            iVar2 = 0x103;
            goto LAB_4201fb7d;
          }
          break;
        }
        if (frame.sStack_ac != 0x50aa) break;
        r_llc_rem_phy_upd_proc_continue_hook(frame.auStack_8c,&frame.sStack_ac,0x20);
        puVar3 = (undefined4 *)fw_calloc(1,0x34);
        if (puVar3 == (undefined4 *)0x0) break;
        *puVar3 = DAT_3fcc6838;
        puVar3[1] = (uint)frame.bStack_aa;
        puVar3[3] = frame.uStack_a8;
        puVar3[2] = (uint)frame.bStack_a9;
        puVar3[4] = frame.uStack_a4;
        puVar3[5] = 0x1000;
        uVar1 = fw_is_partition_encrypted__gh_args1(frame.uStack_90 & 1);
        *(undefined1 *)((int)puVar3 + 0x29) = uVar1;
        *(byte *)((int)puVar3 + 0x2a) = (byte)(frame.uStack_90 >> 1) & 1;
        *(undefined1 *)(puVar3 + 0xb) = 0;
        strncpy((char *)(puVar3 + 6),frame.acStack_a0,0x10);
        if (puVar7 == (undefined4 *)0x0) {
          puVar3[0xc] = puVar6;
          puVar6 = puVar3;
        }
        else {
          puVar3[0xc] = puVar7[0xc];
          puVar7[0xc] = puVar3;
        }
        puVar7 = puVar3;
      }
      uVar4 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"partition","E (%lu) %s: No MD5 found in partition table\n",uVar4,"partition");
      iVar2 = 0x105;
LAB_4201fb7d:
      while (puVar6 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)puVar6[0xc];
        fw_free(puVar6);
        puVar6 = puVar7;
      }
LAB_4201fbd5:
      fw_spi_flash_munmap(frame.uStack_b0);
      if (iVar2 == 0) goto LAB_4201fa5d;
    }
    uVar4 = fw_esp_log_timestamp();
    fw_esp_log(1,"partition","E (%lu) %s: load_partitions returned 0x%x\n",uVar4,"partition",iVar2
                );
  }
  else {
LAB_4201fa5d:
    iVar2 = 0;
  }
  fw__lock_release(&DAT_3fcd67e8);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4201fc00. 1 conflicting call view(s).
 * SHA-256 27f86d842a5e6da219a600fbdc6540222b116deaa6ff3919de631c38adb58dce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fc00 FUN_4201fc00 */

int * fw_esp_partition_next(int *param_1)
{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_1[3] != 0) {
    fw__lock_acquire(&DAT_3fcd67e8);
    while ((iVar2 = param_1[3], iVar2 != 0 &&
           ((((*param_1 != 0xff && (*param_1 != *(int *)(iVar2 + 4))) ||
             ((param_1[1] != 0xff && (param_1[1] != *(int *)(iVar2 + 8))))) ||
            (((char *)param_1[2] != (char *)0x0 &&
             (iVar1 = strcmp((char *)param_1[2],(char *)(iVar2 + 0x18)), iVar1 != 0))))))) {
      param_1[3] = *(int *)(iVar2 + 0x30);
    }
    fw__lock_release(&DAT_3fcd67e8);
    iVar2 = param_1[3];
    if (iVar2 != 0) {
      param_1[4] = iVar2;
      param_1[3] = *(int *)(iVar2 + 0x30);
      return param_1;
    }
  }
  fw_free(param_1);
  return (int *)0x0;
}

/* Native entry 0x4201fc78. 1 conflicting call view(s).
 * SHA-256 c030c74ee2c80c310dee17418a7b2ad43a77d700b9b636db0e8aa54d2490b265 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fc78 FUN_4201fc78 */

int fw_esp_partition_find_err(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int iVar2;

  if (param_4 != (int *)0x0) {
    *param_4 = 0;
    if ((DAT_3fcd67ec == 0) && (iVar2 = fw_ensure_partitions_loaded(), iVar2 != 0)) {
      return iVar2;
    }
    if ((param_1 != 0xff) || (param_2 == 0xff)) {
      piVar1 = (int *)fw_malloc(0x14);
      if (piVar1 == (int *)0x0) {
        *param_4 = 0;
        return 0x101;
      }
      piVar1[3] = DAT_3fcd67ec;
      *piVar1 = param_1;
      piVar1[1] = param_2;
      piVar1[2] = param_3;
      piVar1[4] = 0;
      *param_4 = (int)piVar1;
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

/* Native entry 0x4201fcdc. 0 conflicting call view(s).
 * SHA-256 1ca5103a09a526807f148e3c39b7e1867ce776d06dade2d595dfab6f8936ef46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fcdc FUN_4201fcdc */

undefined4 fw_esp_partition_find(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_partition_find_err(param_1,param_2,param_3,&frame.uStack_28);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = frame.uStack_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4201fd1c. 1 conflicting call view(s).
 * SHA-256 c7c4e6b0fa98444a5f0ac48db3a6aca730727f9f4ece6446f4bbb4625aef07bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fd1c FUN_4201fd1c */

int fw_esp_partition_find_first_err(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = 0x102;
  if (param_4 != (int *)0x0) {
    frame.iStack_28 = 0;
    iVar1 = fw_esp_partition_find_err(param_1,param_2,param_3,&frame.iStack_28);
    if ((iVar1 == 0) && (frame.iStack_28 != 0)) {
      *param_4 = *(int *)(frame.iStack_28 + 0x10);
      fw_free__gh_args0();
      if (*param_4 == 0) {
        iVar1 = 0x105;
      }
    }
    else {
      *param_4 = 0;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201fd7c. 0 conflicting call view(s).
 * SHA-256 d2d915ec1cbbc6a98f2d118218bcce4cb51e6d9fd4e7313a813e4c4a9cfe43dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fd7c FUN_4201fd7c */

undefined4 fw_esp_partition_find_first(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_partition_find_first_err(param_1,param_2,param_3,&frame.uStack_28);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = frame.uStack_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4201fdbc. 0 conflicting call view(s).
 * SHA-256 9355b8a6f34d8154a5686eef7750aca22dd2fd8721df82581d06ca2e4d7eeeea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fdbc FUN_4201fdbc */

void fw_esp_partition_iterator_release(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x4201fdc8. 1 conflicting call view(s).
 * SHA-256 17cfae60245f16a0766343195d62c4ddfcda07328ca640558f291b72f296347e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fdc8 FUN_4201fdc8 */

undefined4 fw_esp_partition_get(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return *(undefined4 *)(param_1 + 0x10);
}

/* Native entry 0x4201fde0. 2 conflicting call view(s).
 * SHA-256 bc636ad708dd5137cf83c1039d7ba8c922404bfa5b7d3fb0d1597d9782fcf219 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fde0 FUN_4201fde0 */

int fw_esp_partition_verify_err(int *param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) {
    iVar1 = 0x102;
  }
  else {
    *param_2 = 0;
    piVar2 = (int *)0x0;
    if ((char)param_1[6] != '\0') {
      piVar2 = param_1 + 6;
    }
    frame.local_28 = 0;
    iVar1 = fw_esp_partition_find_err(param_1[1],param_1[2],piVar2,&frame.local_28);
    if (iVar1 == 0) {
      while (frame.local_28 != 0) {
        piVar2 = *(int **)(frame.local_28 + 0x10);
        if ((((*piVar2 == *param_1) && (piVar2[3] == param_1[3])) && (piVar2[4] == param_1[4])) &&
           (*(char *)((int)piVar2 + 0x29) == *(char *)((int)param_1 + 0x29))) {
          fw_free__gh_args0();
          *param_2 = (int)piVar2;
          goto LAB_4201fe28;
        }
        frame.local_28 = fw_esp_partition_next__gh_args0();
      }
      iVar1 = 0x105;
    }
  }
LAB_4201fe28:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4201fe88. 0 conflicting call view(s).
 * SHA-256 65f89eeed24f8815ce9cb0862564b264d5ab8aa7855a2cd3a3bc7376ad936723 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fe88 FUN_4201fe88 */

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
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_partition_verify_err(param_1,&frame.uStack_28);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = frame.uStack_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4201fec4. 2 conflicting call view(s).
 * SHA-256 e2fcc1604ebe38768ed61d2deba1caa34cc41b77a8c61b541d39fb532081e885 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fec4 FUN_4201fec4 */

int fw_esp_partition_copy(int *param_1, uint param_2, int *param_3, uint param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_3c[4];
      int iStack_3c;
      int iStack_38;
      byte pad_1_uStack_2c[8];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((param_3 == (int *)0x0 || param_3 == param_1) || (param_1 == (int *)0x0)) {
    frame.iStack_3c = 0x102;
  }
  else {
    uVar6 = param_3[4];
    frame.iStack_3c = 0x104;
    if ((param_4 <= uVar6) && (uVar4 = param_1[4], param_2 <= uVar4)) {
      if (*param_3 == DAT_3fcc6838) {
        uVar7 = param_5;
        if (param_5 == 0xffffffff) {
          param_5 = uVar6 - param_4;
          uVar7 = uVar4 - param_2;
        }
        if ((((uVar6 < param_4 + param_5) || (param_4 + param_5 < param_4)) ||
            (uVar4 < param_2 + param_5)) || (param_2 + param_5 < param_2)) {
          frame.iStack_3c = 0x104;
        }
        else {
          frame.iStack_3c = fw_esp_partition_erase_range(param_1,param_2,uVar7 + 0xfff & 0xfffff000);
          if (frame.iStack_3c == 0) {
            if (*(char *)((int)param_3 + 0x29) == '\0') {
              for (; param_5 != 0; param_5 = param_5 - iVar5) {
                iVar5 = (param_5 < 0x1000) * param_5 + (uint)(param_5 >= 0x1000) * 0x1000;
                iVar3 = fw_malloc(iVar5);
                if (iVar3 == 0) {
                  uVar1 = fw_esp_log_timestamp();
                  fw_esp_log(1,"partition",
                               "E (%lu) %s: Failed to allocate memory for chunk (size: %lu)\n",uVar1
                               ,"partition",iVar5);
                  frame.iStack_3c = 0x101;
                  break;
                }
                iVar2 = fw_esp_partition_read(param_3,param_4,iVar3,iVar5);
                if (iVar2 != 0) {
                  uVar1 = fw_esp_log_timestamp();
                  pcVar8 = "E (%lu) %s: Reading from source partition failed (err=0x%x)\n";
                  frame.iStack_3c = iVar2;
LAB_42020076:
                  fw_esp_log(1,"partition",pcVar8,uVar1,"partition",frame.iStack_3c);
                  fw_free(iVar3);
                  break;
                }
                iVar2 = fw_esp_partition_write(param_1,param_2,iVar3,iVar5);
                if (iVar2 != 0) {
                  uVar1 = fw_esp_log_timestamp();
                  pcVar8 = "E (%lu) %s: Writing to destination partition failed (err=0x%x)\n";
                  frame.iStack_3c = iVar2;
                  goto LAB_42020076;
                }
                param_4 = param_4 + iVar5;
                fw_free(iVar3);
                param_2 = param_2 + iVar5;
              }
            }
            else {
              frame.iStack_38 = fw_spi_flash_mmap_get_free_pages(0);
              iVar3 = 0;
              for (; param_5 != 0; param_5 = param_5 - iVar5) {
                uVar6 = frame.iStack_38 * 0x10000;
                iVar5 = (uVar6 < param_5) * uVar6 + (uVar6 >= param_5) * param_5;
                frame.uStack_28 = 0;
                frame.iStack_3c = fw_esp_partition_mmap(param_3,param_4,iVar5,0,&frame.uStack_28,&frame.uStack_2c);
                if (frame.iStack_3c == 0) {
                  iVar3 = fw_esp_partition_write(param_1,param_2,frame.uStack_28,iVar5);
                  if (iVar3 != 0) {
                    uVar1 = fw_esp_log_timestamp();
                    fw_esp_log(1,"partition",
                                 "E (%lu) %s: Writing to destination partition failed (err=0x%x)\n",
                                 uVar1,"partition",iVar3);
                    fw_esp_partition_munmap(frame.uStack_2c);
                    frame.iStack_3c = iVar3;
                    break;
                  }
                  fw_esp_partition_munmap(frame.uStack_2c);
                  iVar3 = 0;
                }
                else {
                  frame.iStack_38 = fw_spi_flash_mmap_get_free_pages(0);
                  iVar3 = iVar3 + 1;
                  if (iVar3 == 3) {
                    uVar1 = fw_esp_log_timestamp();
                    fw_esp_log__gh_args7(1,"partition",
                                 "E (%lu) %s: Failed to mmap source partition after a few attempts, mmu_free_pages = %lu (err=0x%x)\n"
                                 ,uVar1,"partition",frame.iStack_38,frame.iStack_3c);
                    break;
                  }
                  iVar5 = 0;
                }
                param_4 = param_4 + iVar5;
                param_2 = param_2 + iVar5;
              }
            }
          }
          else {
            uVar1 = fw_esp_log_timestamp();
            fw_esp_log(1,"partition",
                         "E (%lu) %s: Erasing destination partition range failed (err=0x%x)\n",uVar1
                         ,"partition",frame.iStack_3c);
          }
        }
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"partition",
                     "E (%lu) %s: Source partition is on external flash. Operation not supported.\n"
                     ,uVar1,"partition");
        frame.iStack_3c = 0x106;
      }
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_3c;
}

/* Native entry 0x42020100. 1 conflicting call view(s).
 * SHA-256 da37f00f4115109ec5a20736374bc5038f820369efcdbf7921a79717ea2e6b93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020100 FUN_42020100 */

undefined4 fw_esp_partition_read(undefined4 *param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 0x102;
  if (((param_2 <= (uint)param_1[4]) && (uVar1 = 0x104, param_4 <= param_1[4] - param_2)) &&
     (uVar1 = 0x106, *(char *)((int)param_1 + 0x29) == '\0')) {
    uVar1 = fw_esp_flash_read(*param_1,param_3,param_2 + param_1[3],param_4);
  }
  return uVar1;
}

/* Native entry 0x42020144. 1 conflicting call view(s).
 * SHA-256 b1508ca9845e0a2491669ff3fba3a51671914ca6d2522012b3450e4960ad5514 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020144 FUN_42020144 */

undefined4 fw_esp_partition_write(undefined4 *param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar1 = 0x102;
    if (((param_2 <= (uint)param_1[4]) && (uVar1 = 0x104, param_4 <= param_1[4] - param_2)) &&
       (uVar1 = 0x106, *(char *)((int)param_1 + 0x29) == '\0')) {
      uVar1 = fw_esp_flash_write(*param_1,param_3,param_2 + param_1[3],param_4);
    }
  }
  return uVar1;
}

/* Native entry 0x42020190. 1 conflicting call view(s).
 * SHA-256 122d52b350a2d234666e0bf7a13603812316b181e63c4d2224817750e054669a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020190 FUN_42020190 */

undefined4 fw_esp_partition_read_raw(undefined4 *param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 0x102;
  if ((param_2 <= (uint)param_1[4]) && (uVar1 = 0x104, param_4 <= param_1[4] - param_2)) {
    uVar1 = fw_esp_flash_read(*param_1,param_3,param_2 + param_1[3],param_4);
  }
  return uVar1;
}

/* Native entry 0x420201cc. 1 conflicting call view(s).
 * SHA-256 d07b8ed03548dfa3944dd5adbdee912c6d938297dc933cf08660e5606c995960 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420201cc FUN_420201cc */

undefined4 fw_esp_partition_write_raw(undefined4 *param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar1 = 0x102;
    if ((param_2 <= (uint)param_1[4]) && (uVar1 = 0x104, param_4 <= param_1[4] - param_2)) {
      uVar1 = fw_esp_flash_write(*param_1,param_3,param_2 + param_1[3],param_4);
    }
  }
  return uVar1;
}

/* Native entry 0x42020210. 1 conflicting call view(s).
 * SHA-256 46444b061b45907b62c5189458961e0cdeec466ee508cab3b2e217a1f8ff01e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020210 FUN_42020210 */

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

/* Native entry 0x42020260. 1 conflicting call view(s).
 * SHA-256 36f278aa7a58af689008e0b3babac41e5a23d3e712df3431451415a1e0696298 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020260 FUN_42020260 */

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
     (iVar1 = 0x106, *param_1 == DAT_3fcc6838)) {
    uVar2 = param_2 + param_1[3] & 0xffff;
    iVar1 = fw_spi_flash_mmap(param_2 + param_1[3] & 0xffff0000,param_3 + uVar2,param_4,param_5,param_6);
    if (iVar1 == 0) {
      *param_5 = *param_5 + uVar2;
    }
  }
  return iVar1;
}

/* Native entry 0x420202bc. 0 conflicting call view(s).
 * SHA-256 2b8dd13a7005e72e019de0cf28b72ce015aee9fdeb10076a5341ae2a7ac7b3f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420202bc FUN_420202bc */

void fw_esp_partition_munmap(undefined4 param_1)
{
  fw_spi_flash_munmap(param_1);
  return;
}

/* Native entry 0x420202c8. 0 conflicting call view(s).
 * SHA-256 4eaf832543da7018294ff8321965ba70bce8d8d26a7bf2c6f763a18cf6bbdf41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420202c8 FUN_420202c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_partition_is_flash_region_writable(uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = fw_esp_partition_find(0xff,0xff,0);
  do {
    if (iVar1 == 0) {
      return 1;
    }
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
  } while( true );
}

/* Native entry 0x42020310. 0 conflicting call view(s).
 * SHA-256 21da0a35677c394e2bc9a6c1cbaf0a9ac742c74f0080ea7a84e71f87d99e1687 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020310 FUN_42020310 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_esp_partition_main_flash_region_safe(uint param_1, int param_2)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;

  cVar2 = '\0';
  if (0x8c00 < param_1) {
    iVar3 = fw_esp_ota_get_running_partition();
    uVar4 = *(uint *)(iVar3 + 0xc);
    bVar1 = uVar4 < param_1 + param_2;
    if (uVar4 <= param_1) {
      bVar1 = param_1 < uVar4 + *(int *)(iVar3 + 0x10);
    }
    cVar2 = -(bVar1 + -1);
  }
  return cVar2;
}

