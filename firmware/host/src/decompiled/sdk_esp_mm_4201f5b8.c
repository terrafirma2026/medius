/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201f5b8. 0 conflicting call view(s).
 * SHA-256 bc68eb1b0e791e5b2013ec52d044608e3bb8cb0e65cd160ae04a7c897b0a8185 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f5b8 FUN_4201f5b8 */

/* WARNING: Removing unreachable block (ram,0x4201f6c4) */
/* WARNING: Removing unreachable block (ram,0x4201f6ab) */
/* WARNING: Removing unreachable block (ram,0x4201f654) */
/* WARNING: Removing unreachable block (ram,0x4201f65c) */
/* WARNING: Removing unreachable block (ram,0x4201f670) */
/* WARNING: Removing unreachable block (ram,0x4201f6fa) */
/* WARNING: Removing unreachable block (ram,0x4201f686) */
/* WARNING: Removing unreachable block (ram,0x4201f5fa) */

void fw_esp_mmu_map_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      undefined4 uStack_4c;
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_48 = 0;
  frame.uStack_44 = 0x2000000;
  frame.uStack_40 = 0x2000000;
  frame.uStack_4c = 9;
  frame.uStack_34 = 0x1f;
  frame.uStack_30 = 3;
  frame.uStack_38 = 0x1fa0000;
  frame.uStack_3c = 0x60000;
  DAT_3fcd5d58 = 1;
  memcpy(&DAT_3fcd5d5c,&frame.uStack_4c,0x28);
  DAT_3fcd5d80 = &DAT_3fcd5d7c;
  DAT_3fcd5d7c = 0;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201f750. 1 conflicting call view(s).
 * SHA-256 b352a5dd3c80e6fba773d3111fea0bb5345a4073ea7b0248c2bb2406014cf7a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f750 FUN_4201f750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map_get_max_consecutive_free_block_size(uint param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;

  uVar3 = _DAT_3fcb26a8;
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar2 = 0x116;
  }
  else {
    if (((param_1 & 1) == 0) || ((param_1 & 0x14) == 0)) {
      *param_3 = 0;
      fw__lock_acquire(&DAT_3fcd5d84);
      uVar3 = 0;
      if ((DAT_3fcd5d58 != 0) &&
         ((uVar3 = 0, (~DAT_3fcd5d74 & param_1) == 0 && ((~DAT_3fcd5d78 & param_2) == 0)))) {
        uVar3 = DAT_3fcd5d70;
      }
      *param_3 = uVar3;
      fw__lock_release(&DAT_3fcd5d84);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): invalid caps\n";
    uVar2 = 0x117;
  }
  fw_esp_log__gh_args7(1,uVar3,pcVar4,uVar1,_DAT_3fcb26a8,"esp_mmu_map_get_max_consecutive_free_block_size",
               uVar2);
  return 0x102;
}

/* Native entry 0x4201f7dc. 8 conflicting call view(s).
 * SHA-256 cfb145f15466616a9ec448e7e305dcf88e7f9b7681d550f5b16a563062c822f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f7dc FUN_4201f7dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map_virt(
    uint param_1, uint param_2, int param_3, uint param_4, uint param_5,
    uint param_6, uint *param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      undefined4 *puStack_50;
      byte pad_1_puStack_48[4];
      undefined4 *puStack_48;
      uint *puStack_44;
      uint uStack_40;
      byte pad_1_uStack_34[8];
      uint uStack_34;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;

  uVar13 = _DAT_3fcb26a8;
  if ((param_2 & 0xffff) == 0) {
    if ((param_1 & 0xffff) == 0) {
      if (((param_5 & 1) == 0) || ((param_5 & 0x14) == 0)) {
        uVar18 = 0;
        fw__lock_acquire(&DAT_3fcd5d84);
        uVar13 = _DAT_3fcb26a8;
        if (DAT_3fcd5d58 != 0) {
          uVar12 = param_3 + 0xffffU & 0xffff0000;
          frame.uStack_40 = param_1 & 0x1ffffff;
          puVar6 = &DAT_3fcd5d5c;
          iVar4 = 0;
          iVar17 = DAT_3fcd5d58;
          do {
            iVar17 = iVar17 + -1;
            if ((((~*(uint *)(puVar6 + 0x18) & param_5) == 0) &&
                ((~*(uint *)(puVar6 + 0x1c) & param_4) == 0)) &&
               (uVar12 <= *(uint *)(puVar6 + 0x14))) {
              if (param_1 == 0) goto LAB_4201f905;
              if ((*(uint *)(puVar6 + 4) <= frame.uStack_40) &&
                 (uVar10 = uVar12 + frame.uStack_40, uVar10 <= *(uint *)(puVar6 + 8))) {
                puVar7 = *(uint **)(puVar6 + 0x20);
                goto joined_r0x4201f8b1;
              }
            }
            iVar4 = iVar4 + 1;
            puVar6 = puVar6 + 0x28;
          } while (iVar17 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
        }
LAB_4201f8d9:
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,uVar13,"E (%lu) %s: %s(%d): no such vaddr range\n",uVar3,_DAT_3fcb26a8,
                     "esp_mmu_map_virt",0x20a);
        uVar13 = 0x105;
        goto LAB_4201fd18;
      }
      uVar3 = fw_esp_log_timestamp();
      pcVar14 = "E (%lu) %s: %s(%d): invalid caps\n";
      uVar5 = 0x203;
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      pcVar14 =
      "E (%lu) %s: %s(%d): vaddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
      ;
      uVar5 = 0x202;
    }
  }
  else {
    uVar3 = fw_esp_log_timestamp();
    pcVar14 =
    "E (%lu) %s: %s(%d): paddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
    ;
    uVar5 = 0x201;
  }
  fw_esp_log__gh_args7(1,uVar13,pcVar14,uVar3,_DAT_3fcb26a8,"esp_mmu_map_virt",uVar5);
  return 0x102;
joined_r0x4201f8b1:
  if (puVar7 == (uint *)0x0) goto LAB_4201f905;
  if (puVar7[4] != 0) {
    if (frame.uStack_40 < puVar7[1]) {
      if (*puVar7 < uVar10) goto LAB_4201f8d9;
      goto LAB_4201f905;
    }
    if (uVar10 <= *puVar7) goto LAB_4201f905;
  }
  puVar7 = (uint *)puVar7[9];
  goto joined_r0x4201f8b1;
LAB_4201f905:
  iVar17 = (&DAT_3fcd5d7c)[iVar4 * 10];
  frame.puStack_50 = (undefined4 *)0x0;
  frame.puStack_48 = (undefined4 *)0x0;
  if (iVar17 == 0) {
    frame.puStack_50 = (undefined4 *)fw_heap_caps_calloc(1,0x2c,0x804);
    uVar13 = _DAT_3fcb26a8;
    if (frame.puStack_50 == (undefined4 *)0x0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,uVar13,"E (%lu) %s: %s(%d): no mem\n",uVar3,_DAT_3fcb26a8,"esp_mmu_map_virt",
                   0x211);
      uVar13 = 0x101;
      goto LAB_4201fd18;
    }
    uVar13 = (&DAT_3fcd5d6c)[iVar4 * 10];
    iVar17 = (&DAT_3fcd5d7c)[iVar4 * 10];
    *frame.puStack_50 = uVar13;
    frame.puStack_50[1] = uVar13;
    frame.puStack_50[4] = 0;
    frame.puStack_50[5] = param_5;
    frame.puStack_50[9] = iVar17;
    if (iVar17 == 0) {
      (&DAT_3fcd5d80)[iVar4 * 10] = frame.puStack_50 + 9;
    }
    else {
      *(undefined4 **)(iVar17 + 0x28) = frame.puStack_50 + 9;
    }
    (&DAT_3fcd5d7c)[iVar4 * 10] = frame.puStack_50;
    frame.puStack_50[10] = &DAT_3fcd5d7c + iVar4 * 10;
    frame.puStack_48 = (undefined4 *)fw_heap_caps_calloc(1,0x2c,0x804);
    uVar13 = _DAT_3fcb26a8;
    if (frame.puStack_48 != (undefined4 *)0x0) {
      piVar9 = (int *)(&DAT_3fcd5d80)[iVar4 * 10];
      uVar13 = (&DAT_3fcd5d64)[iVar4 * 10];
      frame.puStack_48[10] = piVar9;
      *frame.puStack_48 = uVar13;
      frame.puStack_48[1] = uVar13;
      frame.puStack_48[4] = 0;
      frame.puStack_48[5] = param_5;
      frame.puStack_48[9] = 0;
      *piVar9 = (int)frame.puStack_48;
      iVar17 = (&DAT_3fcd5d7c)[iVar4 * 10];
      (&DAT_3fcd5d80)[iVar4 * 10] = frame.puStack_48 + 9;
      if (iVar17 != 0) goto LAB_4201fa08;
      goto LAB_4201fa99;
    }
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,uVar13,"E (%lu) %s: %s(%d): no mem\n",uVar3,_DAT_3fcb26a8,"esp_mmu_map_virt",
                 0x21b);
    uVar13 = 0x101;
  }
  else {
LAB_4201fa08:
    uVar13 = _DAT_3fcb26a8;
    uVar18 = uVar12 + param_2;
    do {
      if (*(uint *)(iVar17 + 0x20) == param_4) {
        uVar11 = *(uint *)(iVar17 + 0x1c);
        uVar10 = *(uint *)(iVar17 + 0x18);
        bVar1 = uVar11 < uVar18;
        if ((!bVar1) && (uVar10 <= param_2)) {
          if (param_7 != (uint *)0x0) {
            *param_7 = (*(int *)(iVar17 + 8) - uVar10) + param_2;
          }
          uVar13 = 0x103;
          goto LAB_4201fccb;
        }
        if (((param_6 & 1) == 0) &&
           ((bVar2 = param_2 < uVar10 && uVar10 < uVar18, param_2 < uVar10 && uVar10 < uVar18 ||
            (bVar2 = param_2 < uVar11 && bVar1, param_2 < uVar11 && bVar1)))) goto LAB_4201fd24;
      }
      iVar17 = *(int *)(iVar17 + 0x24);
    } while (iVar17 != 0);
    bVar2 = false;
LAB_4201fd24:
    if (((param_6 & 1) != 0) || (!bVar2)) {
LAB_4201fa99:
      puVar7 = (uint *)fw_heap_caps_calloc(1,0x2c,0x804);
      uVar13 = _DAT_3fcb26a8;
      if (puVar7 != (uint *)0x0) {
        if (param_1 == 0) {
          frame.uStack_40 = 0;
          frame.uStack_34 = 0;
LAB_4201fb7e:
          puVar8 = (uint *)(&DAT_3fcd5d7c)[iVar4 * 10];
          bVar1 = false;
          frame.puStack_44 = (uint *)0x0;
          uVar18 = 0;
          uVar10 = puVar8[1];
          do {
            uVar13 = _DAT_3fcb26a8;
            uVar15 = *puVar8;
            uVar11 = uVar15 - uVar10;
            if ((bVar1) || (uVar11 == 0)) {
LAB_4201fc26:
              uVar16 = puVar8[1];
            }
            else {
              bVar1 = param_1 == 0 && uVar12 <= uVar11;
              if (param_1 == 0 && uVar12 <= uVar11) {
                *puVar7 = uVar10;
                uVar11 = uVar11 - uVar12;
                uVar16 = puVar8[1];
                frame.puStack_44 = puVar8;
              }
              else {
                if (param_1 == 0 || uVar10 > frame.uStack_40) goto LAB_4201fc26;
                uVar16 = puVar8[1];
                if (uVar15 < frame.uStack_34) {
                  if (frame.uStack_40 < uVar16) {
                    uVar3 = fw_esp_log_timestamp();
                    pcVar14 =
                    "E (%lu) %s: %s(%d): cannot map virtual address, range overlaps with existing mapping\n"
                    ;
                    uVar5 = 0x28a;
                    goto LAB_4201fb47;
                  }
                }
                else {
                  uVar11 = frame.uStack_40 - uVar10;
                  uVar15 = uVar15 - frame.uStack_34;
                  uVar11 = (uVar15 < uVar11) * uVar11 + (uVar15 >= uVar11) * uVar15;
                  *puVar7 = frame.uStack_40;
                  frame.puStack_44 = puVar8;
                  bVar1 = param_1 != 0 && uVar10 <= frame.uStack_40;
                }
              }
            }
            puVar8 = (uint *)puVar8[9];
            uVar18 = (uVar18 < uVar11) * uVar11 + (uVar18 >= uVar11) * uVar18;
            uVar10 = uVar16;
            if (puVar8 == (uint *)0x0) {
              if (!bVar1) {
                    /* WARNING: Subroutine does not return */
                fw___assert_func__gh_args4(0,0,0,0);
              }
              piVar9 = (int *)frame.puStack_44[10];
              puVar7[9] = (uint)frame.puStack_44;
              puVar7[10] = (uint)piVar9;
              *piVar9 = (int)puVar7;
              uVar10 = *puVar7;
              frame.puStack_44[10] = (uint)(puVar7 + 9);
              (&DAT_3fcd5d70)[iVar4 * 10] = uVar18;
              uVar18 = uVar12 + uVar10;
              puVar7[7] = uVar12 + param_2;
              puVar7[1] = uVar18;
              puVar7[4] = uVar12;
              puVar7[5] = param_5;
              puVar7[6] = param_2;
              puVar7[8] = param_4;
              if ((param_5 & 1) == 0) {
                uVar10 = uVar10 | 0x3c000000;
                uVar18 = uVar18 | 0x3c000000;
              }
              else {
                uVar10 = uVar10 | 0x42000000;
                uVar18 = uVar18 | 0x42000000;
              }
              puVar7[3] = uVar18;
              puVar7[2] = uVar10;
              fw_s_do_mapping(param_4,uVar10,param_2,uVar12);
              if (param_7 != (uint *)0x0) {
                *param_7 = puVar7[2];
              }
              fw__lock_release(&DAT_3fcd5d84);
              return 0;
            }
          } while( true );
        }
        if ((param_5 & 1) == 0) {
          uVar18 = frame.uStack_40 | 0x3c000000;
        }
        else {
          uVar18 = frame.uStack_40 | 0x42000000;
        }
        if (param_1 == uVar18) {
          if ((frame.uStack_40 < (uint)(&DAT_3fcd5d60)[iVar4 * 10]) ||
             (frame.uStack_34 = uVar12 + frame.uStack_40, (uint)(&DAT_3fcd5d64)[iVar4 * 10] < frame.uStack_34)) {
            uVar3 = fw_esp_log_timestamp();
            pcVar14 = "E (%lu) %s: %s(%d): virtual address range is outside the region\n";
            uVar5 = 0x26c;
          }
          else {
            if ((uint)(&DAT_3fcd5d6c)[iVar4 * 10] <= frame.uStack_40) goto LAB_4201fb7e;
            uVar3 = fw_esp_log_timestamp();
            pcVar14 = "E (%lu) %s: %s(%d): virtual address range is referencing reserved memory\n";
            uVar5 = 0x26e;
          }
        }
        else {
          uVar3 = fw_esp_log_timestamp();
          pcVar14 = "E (%lu) %s: %s(%d): invalid virtual address for target and caps\n";
          uVar5 = 0x26a;
        }
LAB_4201fb47:
        fw_esp_log__gh_args7(1,uVar13,pcVar14,uVar3,_DAT_3fcb26a8,"esp_mmu_map_virt",uVar5);
        fw_free(puVar7);
        goto LAB_4201fcc8;
      }
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,uVar13,"E (%lu) %s: %s(%d): no mem\n",uVar3,_DAT_3fcb26a8,"esp_mmu_map_virt",
                   0x253);
      uVar13 = 0x101;
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,uVar13,
                   "E (%lu) %s: %s(%d): paddr block is overlapped with an already mapped paddr block\n"
                   ,uVar3,_DAT_3fcb26a8,"esp_mmu_map_virt",0x24e);
LAB_4201fcc8:
      uVar13 = 0x102;
    }
LAB_4201fccb:
    if (frame.puStack_48 != (undefined4 *)0x0) {
      iVar17 = frame.puStack_48[9];
      piVar9 = (int *)frame.puStack_48[10];
      if (iVar17 == 0) {
        (&DAT_3fcd5d80)[iVar4 * 10] = piVar9;
      }
      else {
        *(int **)(iVar17 + 0x28) = piVar9;
      }
      *piVar9 = iVar17;
      fw_free(frame.puStack_48);
    }
    if (frame.puStack_50 == (undefined4 *)0x0) goto LAB_4201fd18;
  }
  iVar17 = frame.puStack_50[9];
  piVar9 = (int *)frame.puStack_50[10];
  if (iVar17 == 0) {
    (&DAT_3fcd5d80)[iVar4 * 10] = piVar9;
  }
  else {
    *(int **)(iVar17 + 0x28) = piVar9;
  }
  *piVar9 = iVar17;
  fw_free(frame.puStack_50);
LAB_4201fd18:
  fw__lock_release(&DAT_3fcd5d84);
  return uVar13;
}

/* Native entry 0x4201fd38. 1 conflicting call view(s).
 * SHA-256 e56cd6d81d5f3470706d69aff22816ccf650f828cf11c5e9cbd56caa2e2c0d6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fd38 FUN_4201fd38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, int param_6)
{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = _DAT_3fcb26a8;
  if (param_6 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,uVar2,"E (%lu) %s: %s(%d): null pointer\n",uVar1,_DAT_3fcb26a8,"esp_mmu_map",
                 0x2c4);
    uVar2 = 0x102;
  }
  else {
    uVar2 = fw_esp_mmu_map_virt(0,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}

/* Native entry 0x4201fd84. 2 conflicting call view(s).
 * SHA-256 f876a6c6607b24f4403db856743912018ad1b2eff5ae1441ba5f8f372cd26372 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fd84 FUN_4201fd84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_unmap(uint param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;

  uVar2 = _DAT_3fcb26a8;
  if (param_1 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,uVar2,"E (%lu) %s: %s(%d): null pointer\n",uVar1,_DAT_3fcb26a8,"esp_mmu_unmap",
                 0x2ea);
    uVar2 = 0x102;
  }
  else {
    fw__lock_acquire(&DAT_3fcd5d84);
    uVar2 = _DAT_3fcb26a8;
    if (((DAT_3fcd5d58 == 0) || (param_1 = param_1 & 0x1ffffff, param_1 < DAT_3fcd5d6c)) ||
       (DAT_3fcd5d64 <= param_1)) {
      uVar1 = fw_esp_log_timestamp();
      pcVar8 = "E (%lu) %s: %s(%d): munmap target pointer is outside external memory regions\n";
      uVar5 = 0x2fa;
    }
    else {
      if (DAT_3fcd5d7c != (uint *)0x0) {
        puVar3 = DAT_3fcd5d7c;
        while (puVar3 = (uint *)puVar3[9], puVar3 != (uint *)0x0) {
          if (((puVar3 != DAT_3fcd5d7c) && (puVar3 != (uint *)**(int **)(DAT_3fcd5d80 + 4))) &&
             (param_1 == *puVar3)) {
            piVar6 = (int *)puVar3[9];
            iVar9 = *(int *)(**(int **)(puVar3[10] + 4) + 4);
            piVar6[10] = puVar3[10];
            uVar4 = *piVar6 - iVar9;
            DAT_3fcd5d70 = (uVar4 < DAT_3fcd5d70) * DAT_3fcd5d70 + (uVar4 >= DAT_3fcd5d70) * uVar4;
            uVar7 = puVar3[4];
            uVar4 = puVar3[2];
            *(int **)puVar3[10] = piVar6;
            fw_s_do_unmapping(uVar4,uVar7);
            fw_free(puVar3);
            fw__lock_release(&DAT_3fcd5d84);
            return 0;
          }
        }
      }
      uVar1 = fw_esp_log_timestamp();
      pcVar8 = "E (%lu) %s: %s(%d): munmap target pointer isn\'t mapped yet\n";
      uVar5 = 0x312;
    }
    fw_esp_log__gh_args7(1,uVar2,pcVar8,uVar1,_DAT_3fcb26a8,"esp_mmu_unmap",uVar5);
    fw__lock_release(&DAT_3fcd5d84);
    uVar2 = 0x105;
  }
  return uVar2;
}

/* Native entry 0x4201fe8c. 2 conflicting call view(s).
 * SHA-256 c11704f6c785d3457204255151dbf3c3529b1419cbc775b16ad9965b44171cc4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fe8c FUN_4201fe8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_vaddr_to_paddr(int param_1, uint *param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;

  uVar3 = _DAT_3fcb26a8;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = (uint)(param_1 == 0);
  if (param_1 == 0) {
LAB_4201feb1:
    uVar1 = fw_esp_log_timestamp();
    pcVar6 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar5 = 899;
  }
  else {
    if (param_2 == (uint *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 != 0) goto LAB_4201feb1;
    iVar2 = fw_mmu_hal_check_valid_ext_vaddr_region(0,param_1,1,3);
    uVar3 = _DAT_3fcb26a8;
    if (iVar2 != 0) {
      frame.local_2c = uVar4;
      frame.local_28 = uVar4;
      fw__lock_acquire(&DAT_3fcd5d84);
      iVar2 = fw_mmu_hal_vaddr_to_paddr(0,param_1,&frame.local_2c,&frame.local_28);
      fw__lock_release(&DAT_3fcd5d84);
      uVar3 = _DAT_3fcb26a8;
      if (iVar2 == 0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,uVar3,"E (%lu) %s: %s(%d): vaddr isn\'t mapped\n",uVar1,_DAT_3fcb26a8,
                     "esp_mmu_vaddr_to_paddr",0x38a);
        uVar3 = 0x105;
      }
      else {
        *param_2 = frame.local_2c;
        *param_3 = frame.local_28;
        uVar3 = 0;
      }
      goto LAB_4201ff72;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar6 = "E (%lu) %s: %s(%d): not a valid external virtual address\n";
    uVar5 = 900;
  }
  fw_esp_log__gh_args7(1,uVar3,pcVar6,uVar1,_DAT_3fcb26a8,"esp_mmu_vaddr_to_paddr",uVar5);
  uVar3 = 0x102;
LAB_4201ff72:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

