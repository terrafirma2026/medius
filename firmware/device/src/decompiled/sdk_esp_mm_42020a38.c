/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42020a38. 0 conflicting call view(s).
 * SHA-256 9193930efc915bf4dcc6c3bdb710be7086dd3e6d9ae06c3589e983b8720bbf76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020a38 FUN_42020a38 */

undefined4 fw_s_get_bus_mask(uint param_1, int param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 + -1 + param_1;
  if (((param_1 < 0x42000000) || (uVar1 = 1, 0x43ffffff < uVar2)) &&
     ((param_1 < 0x3c000000 || (uVar1 = 8, 0x3dffffff < uVar2)))) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return uVar1;
}

/* Native entry 0x42020a7c. 2 conflicting call view(s).
 * SHA-256 a434a2688065cd9bf0da42952fd5d0ec8df69b8cb791b0e0f2c0e966e0aefb93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020a7c FUN_42020a7c */

/* WARNING: Removing unreachable block (ram,0x42020b5f) */
/* WARNING: Removing unreachable block (ram,0x42020b66) */
/* WARNING: Removing unreachable block (ram,0x42020ab9) */

void fw_esp_mmu_map_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_4c[4];
      undefined4 local_4c;
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 uStack_40;
      int iStack_3c;
      int iStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  frame.uStack_48 = 0;
  frame.uStack_44 = 0x2000000;
  frame.uStack_40 = 0x2000000;
  frame.iStack_38 = 0x2000000;
  frame.iStack_3c = 0;
  frame.local_4c = 9;
  frame.uStack_34 = 0x1f;
  frame.uStack_30 = 3;
  uVar3 = fw_s_get_bus_mask__gh_args0();
  if ((uVar3 & 0xfffffff6) == 0) {
    frame.iStack_38 = 0x1fb0000;
    frame.iStack_3c = 0x50000;
  }
  uVar3 = fw_s_get_bus_mask__gh_args0();
  if ((uVar3 & 0xfffffff6) == 0) {
    frame.iStack_3c = frame.iStack_3c + 0x10000;
    frame.iStack_38 = frame.iStack_38 + -0x10000;
  }
  DAT_3fcd67f4 = 1;
  memcpy(&DAT_3fcd67f8,&frame.local_4c,0x28);
  DAT_3fcd6818 = 0;
  uVar1 = DAT_3fcd6818;
  DAT_3fcd681c = &DAT_3fcd6818;
  puVar2 = DAT_3fcd681c;
  DAT_3fcd681c = &DAT_3fcd6818;
  DAT_3fcd6818 = 0;
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
    DAT_3fcd6818 = uVar1;
    DAT_3fcd681c = puVar2;
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42020ba4. 1 conflicting call view(s).
 * SHA-256 58beaa0bae5a40e0d92cec84b8c0dd6fe161cb6f57e14838339ddd2ff0104b20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020ba4 FUN_42020ba4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map_get_max_consecutive_free_block_size(uint param_1, uint param_2, uint *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;

  uVar3 = _DAT_3fcc5ccc;
  if (param_3 == (uint *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    uVar8 = 0x116;
    pcVar6 = "E (%lu) %s: %s(%d): null pointer\n";
  }
  else {
    iVar2 = fw_s_mem_caps_check(param_1);
    uVar3 = _DAT_3fcc5ccc;
    if (iVar2 == 0) {
      *param_3 = 0;
      fw__lock_acquire(&DAT_3fcd6820);
      puVar4 = &DAT_3fcd67f4;
      uVar5 = 0;
      for (iVar2 = 0; iVar2 != DAT_3fcd67f4; iVar2 = iVar2 + 1) {
        if (((~puVar4[7] & param_1) == 0) && ((~puVar4[8] & param_2) == 0)) {
          uVar7 = puVar4[6];
          uVar5 = (uVar5 < uVar7) * uVar7 + (uVar5 >= uVar7) * uVar5;
        }
        puVar4 = puVar4 + 10;
      }
      *param_3 = uVar5;
      fw__lock_release(&DAT_3fcd6820);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    uVar8 = 0x117;
    pcVar6 = "E (%lu) %s: %s(%d): invalid caps\n";
  }
  fw_esp_log__gh_args7(1,uVar3,pcVar6,uVar1,_DAT_3fcc5ccc,"esp_mmu_map_get_max_consecutive_free_block_size",
               uVar8);
  return 0x102;
}

/* Native entry 0x42020c3c. 1 conflicting call view(s).
 * SHA-256 4d931738a7c9ef385e7fb36838620bd853b72b0cb6a159e3f570460b64c957f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020c3c FUN_42020c3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map_reserve_block_with_caps(int param_1, uint param_2, uint param_3, uint *param_4)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;

  uVar3 = _DAT_3fcc5ccc;
  if (param_4 == (uint *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    uVar9 = 0x165;
    pcVar8 = "E (%lu) %s: %s(%d): null pointer\n";
  }
  else {
    iVar2 = fw_s_mem_caps_check(param_2);
    uVar3 = _DAT_3fcc5ccc;
    if (iVar2 == 0) {
      puVar6 = &DAT_3fcd67f4;
      uVar4 = param_1 + 0xffffU >> 0x10;
      uVar5 = uVar4 * 0x10000;
      iVar2 = 0;
      while( true ) {
        if (iVar2 == DAT_3fcd67f4) {
          if (DAT_3fcb71dc != 0) {
            uVar3 = fw_esp_log_timestamp();
            ets_printf("E (%lu) %s: no such vaddr range\n",uVar3,_DAT_3fcc5ccc);
          }
          return 0x105;
        }
        if ((((~puVar6[7] & param_2) == 0) && ((~puVar6[8] & param_3) == 0)) &&
           (uVar5 <= (uint)puVar6[6])) break;
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 10;
      }
      uVar7 = (&DAT_3fcd6808)[iVar2 * 10];
      (&DAT_3fcd6808)[iVar2 * 10] = uVar7 + uVar5;
      (&DAT_3fcd680c)[iVar2 * 10] = (&DAT_3fcd680c)[iVar2 * 10] + uVar4 * -0x10000;
      uVar4 = 0x42000000;
      if ((param_2 & 1) == 0) {
        uVar4 = 0x3c000000;
      }
      *param_4 = uVar7 | uVar4;
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    uVar9 = 0x166;
    pcVar8 = "E (%lu) %s: %s(%d): invalid caps\n";
  }
  fw_esp_log__gh_args7(1,uVar3,pcVar8,uVar1,_DAT_3fcc5ccc,"esp_mmu_map_reserve_block_with_caps",uVar9);
  return 0x102;
}

/* Native entry 0x42020d10. 8 conflicting call view(s).
 * SHA-256 ce68c2c65a64fae1c8b0a01dc3914572b8e0d73ccd9ae60fbbbedc33219943a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020d10 FUN_42020d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map_virt(
    uint param_1, uint param_2, int param_3, uint param_4, uint param_5,
    byte param_6, uint *param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      byte pad_1_uStack_34[12];
      uint uStack_34;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 uVar21;

  uVar15 = _DAT_3fcc5ccc;
  if ((param_2 & 0xffff) == 0) {
    if ((param_1 & 0xffff) == 0) {
      iVar3 = fw_s_mem_caps_check(param_5);
      uVar15 = _DAT_3fcc5ccc;
      if (iVar3 == 0) {
        fw__lock_acquire(&DAT_3fcd6820);
        uVar15 = _DAT_3fcc5ccc;
        piVar10 = &DAT_3fcd67f4;
        uVar13 = param_3 + 0xffffU >> 0x10;
        uVar7 = uVar13 * 0x10000;
        uVar9 = param_1 & 0x1ffffff;
        for (iVar3 = 0; DAT_3fcd67f4 != iVar3; iVar3 = iVar3 + 1) {
          if ((((~piVar10[7] & param_5) == 0) && ((~piVar10[8] & param_4) == 0)) &&
             (uVar7 <= (uint)piVar10[6])) {
            if (param_1 == 0) goto LAB_42020e3a;
            if (((uint)piVar10[2] <= uVar9) && (uVar14 = uVar7 + uVar9, uVar14 <= (uint)piVar10[3]))
            goto LAB_42020e24;
          }
          piVar10 = piVar10 + 10;
        }
LAB_42020dc6:
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,uVar15,"E (%lu) %s: %s(%d): no such vaddr range\n",uVar2,_DAT_3fcc5ccc,
                     "esp_mmu_map_virt",0x20a);
        frame.uStack_44 = 0x105;
        goto LAB_42020def;
      }
      uVar2 = fw_esp_log_timestamp();
      uVar21 = 0x203;
      pcVar18 = "E (%lu) %s: %s(%d): invalid caps\n";
    }
    else {
      uVar2 = fw_esp_log_timestamp();
      uVar21 = 0x202;
      pcVar18 =
      "E (%lu) %s: %s(%d): vaddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
      ;
    }
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    uVar21 = 0x201;
    pcVar18 =
    "E (%lu) %s: %s(%d): paddr must be rounded up to the nearest multiple of CONFIG_MMU_PAGE_SIZE\n"
    ;
  }
  fw_esp_log__gh_args7(1,uVar15,pcVar18,uVar2,_DAT_3fcc5ccc,"esp_mmu_map_virt",uVar21);
  return 0x102;
  while( true ) {
    if (uVar9 < (uint)piVar10[1]) {
      if ((uint)*piVar10 < uVar14) goto LAB_42020dc6;
      break;
    }
    if (uVar14 <= (uint)*piVar10) break;
LAB_42020e24:
    do {
      piVar10 = (int *)piVar10[9];
      if ((uint *)piVar10 == (uint *)0x0) goto LAB_42020e3a;
    } while (piVar10[4] == 0);
  }
LAB_42020e3a:
  puVar6 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  if ((&DAT_3fcd6818)[iVar3 * 10] == 0) {
    puVar4 = (undefined4 *)fw_heap_caps_calloc(1,0x2c,0x804);
    uVar15 = _DAT_3fcc5ccc;
    if (puVar4 == (undefined4 *)0x0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,uVar15,"E (%lu) %s: %s(%d): no mem\n",uVar2,_DAT_3fcc5ccc,"esp_mmu_map_virt",
                   0x211);
      frame.uStack_44 = 0x101;
      goto LAB_42020def;
    }
    uVar15 = (&DAT_3fcd6808)[iVar3 * 10];
    puVar4[4] = 0;
    *puVar4 = uVar15;
    puVar4[5] = param_5;
    iVar11 = (&DAT_3fcd6818)[iVar3 * 10];
    puVar4[1] = uVar15;
    puVar4[9] = iVar11;
    if (iVar11 == 0) {
      (&DAT_3fcd681c)[iVar3 * 10] = puVar4 + 9;
    }
    else {
      *(undefined4 **)(iVar11 + 0x28) = puVar4 + 9;
    }
    (&DAT_3fcd6818)[iVar3 * 10] = puVar4;
    puVar4[10] = &DAT_3fcd6818 + iVar3 * 10;
    puVar6 = (undefined4 *)fw_heap_caps_calloc(1,0x2c,0x804);
    uVar15 = _DAT_3fcc5ccc;
    if (puVar6 != (undefined4 *)0x0) {
      uVar15 = (&DAT_3fcd6800)[iVar3 * 10];
      *puVar6 = uVar15;
      puVar6[1] = uVar15;
      puVar6[4] = 0;
      puVar6[9] = 0;
      piVar10 = (int *)(&DAT_3fcd681c)[iVar3 * 10];
      puVar6[5] = param_5;
      puVar6[10] = piVar10;
      *piVar10 = (int)puVar6;
      (&DAT_3fcd681c)[iVar3 * 10] = puVar6 + 9;
      goto LAB_42020f3d;
    }
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,uVar15,"E (%lu) %s: %s(%d): no mem\n",uVar2,_DAT_3fcc5ccc,"esp_mmu_map_virt",
                 0x21b);
    frame.uStack_44 = 0x101;
  }
  else {
LAB_42020f3d:
    uVar15 = _DAT_3fcc5ccc;
    uVar14 = uVar7 + param_2;
    for (iVar11 = (&DAT_3fcd6818)[iVar3 * 10]; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x24)) {
      if (*(uint *)(iVar11 + 0x20) == param_4) {
        uVar17 = *(uint *)(iVar11 + 0x1c);
        uVar19 = *(uint *)(iVar11 + 0x18);
        if ((uVar14 <= uVar17) && (uVar19 <= param_2)) {
          if (param_7 != (uint *)0x0) {
            *param_7 = (*(int *)(iVar11 + 8) - uVar19) + param_2;
          }
          frame.uStack_44 = 0x103;
          goto LAB_42021204;
        }
        if (((param_6 & 1) == 0) &&
           ((bVar8 = 1, param_2 < uVar19 && uVar19 < uVar14 ||
            (bVar8 = 1, param_2 < uVar17 && uVar17 < uVar14)))) goto LAB_42020f55;
      }
    }
    bVar8 = 0;
LAB_42020f55:
    if ((bVar8 & (param_6 & 1 ^ 1)) == 0) {
      puVar5 = (uint *)fw_heap_caps_calloc(1,0x2c,0x804);
      uVar15 = _DAT_3fcc5ccc;
      if (puVar5 != (uint *)0x0) {
        if (param_1 == 0) {
          uVar14 = 0;
          uVar9 = 0;
LAB_420210b6:
          puVar12 = (uint *)(&DAT_3fcd6818)[iVar3 * 10];
          uVar19 = puVar12[1];
          puVar20 = (uint *)0x0;
          frame.uStack_34 = 0;
          bVar1 = false;
          do {
            uVar15 = _DAT_3fcc5ccc;
            uVar16 = *puVar12;
            uVar17 = uVar16 - uVar19;
            if (((bool)(bVar1 ^ 1)) && (uVar17 != 0)) {
              bVar1 = param_1 == 0 && uVar7 <= uVar17;
              if (param_1 == 0 && uVar7 <= uVar17) {
                uVar17 = uVar17 + uVar13 * -0x10000;
                *puVar5 = uVar19;
                puVar20 = puVar12;
              }
              else if (param_1 != 0 && uVar19 <= uVar9) {
                if (uVar16 < uVar14) {
                  if (uVar9 < puVar12[1]) {
                    uVar2 = fw_esp_log_timestamp();
                    uVar21 = 0x28a;
                    pcVar18 =
                    "E (%lu) %s: %s(%d): cannot map virtual address, range overlaps with existing mapping\n"
                    ;
                    goto LAB_42021046;
                  }
                }
                else {
                  uVar16 = uVar16 - uVar14;
                  uVar19 = uVar9 - uVar19;
                  uVar17 = (uVar16 < uVar19) * uVar19 + (uVar16 >= uVar19) * uVar16;
                  *puVar5 = uVar9;
                  bVar1 = true;
                  puVar20 = puVar12;
                }
              }
            }
            uVar19 = puVar12[1];
            frame.uStack_34 = (frame.uStack_34 < uVar17) * uVar17 + (frame.uStack_34 >= uVar17) * frame.uStack_34;
            puVar12 = (uint *)puVar12[9];
          } while (puVar12 != (uint *)0x0);
          if (!bVar1) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args4(0,0,0,0);
          }
          piVar10 = (int *)puVar20[10];
          puVar5[9] = (uint)puVar20;
          puVar5[10] = (uint)piVar10;
          *piVar10 = (int)puVar5;
          puVar20[10] = (uint)(puVar5 + 9);
          uVar9 = *puVar5;
          (&DAT_3fcd680c)[iVar3 * 10] = frame.uStack_34;
          uVar13 = uVar7 + uVar9;
          if ((param_5 & 1) == 0) {
            uVar14 = 0x3c000000;
          }
          else {
            uVar14 = 0x42000000;
          }
          uVar9 = uVar9 | uVar14;
          puVar5[1] = uVar13;
          puVar5[5] = param_5;
          puVar5[7] = uVar7 + param_2;
          puVar5[6] = param_2;
          puVar5[3] = uVar13 | uVar14;
          puVar5[4] = uVar7;
          puVar5[8] = param_4;
          puVar5[2] = uVar9;
          fw_s_do_mapping(param_4,uVar9,param_2,uVar7);
          frame.uStack_44 = 0;
          if (param_7 != (uint *)0x0) {
            *param_7 = puVar5[2];
          }
          goto LAB_42020def;
        }
        if ((param_5 & 1) == 0) {
          uVar14 = 0x3c000000;
        }
        else {
          uVar14 = 0x42000000;
        }
        if (param_1 == (uVar9 | uVar14)) {
          if ((uVar9 < (uint)(&DAT_3fcd67fc)[iVar3 * 10]) ||
             (uVar14 = uVar7 + uVar9, (uint)(&DAT_3fcd6800)[iVar3 * 10] < uVar14)) {
            uVar2 = fw_esp_log_timestamp();
            uVar21 = 0x26c;
            pcVar18 = "E (%lu) %s: %s(%d): virtual address range is outside the region\n";
          }
          else {
            if ((uint)(&DAT_3fcd6808)[iVar3 * 10] <= uVar9) goto LAB_420210b6;
            uVar2 = fw_esp_log_timestamp();
            uVar21 = 0x26e;
            pcVar18 = "E (%lu) %s: %s(%d): virtual address range is referencing reserved memory\n";
          }
        }
        else {
          uVar2 = fw_esp_log_timestamp();
          uVar21 = 0x26a;
          pcVar18 = "E (%lu) %s: %s(%d): invalid virtual address for target and caps\n";
        }
LAB_42021046:
        fw_esp_log__gh_args7(1,uVar15,pcVar18,uVar2,_DAT_3fcc5ccc,"esp_mmu_map_virt",uVar21);
        fw_free(puVar5);
        goto LAB_42020f84;
      }
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,uVar15,"E (%lu) %s: %s(%d): no mem\n",uVar2,_DAT_3fcc5ccc,"esp_mmu_map_virt",
                   0x253);
      frame.uStack_44 = 0x101;
    }
    else {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,uVar15,
                   "E (%lu) %s: %s(%d): paddr block is overlapped with an already mapped paddr block\n"
                   ,uVar2,_DAT_3fcc5ccc,"esp_mmu_map_virt",0x24e);
LAB_42020f84:
      frame.uStack_44 = 0x102;
    }
LAB_42021204:
    if (puVar6 != (undefined4 *)0x0) {
      iVar11 = puVar6[9];
      if (iVar11 == 0) {
        (&DAT_3fcd681c)[iVar3 * 10] = puVar6[10];
      }
      else {
        *(undefined4 *)(iVar11 + 0x28) = puVar6[10];
      }
      *(int *)puVar6[10] = iVar11;
      fw_free(puVar6);
    }
    if (puVar4 == (undefined4 *)0x0) goto LAB_42020def;
  }
  iVar11 = puVar4[9];
  if (iVar11 == 0) {
    (&DAT_3fcd681c)[iVar3 * 10] = puVar4[10];
  }
  else {
    *(undefined4 *)(iVar11 + 0x28) = puVar4[10];
  }
  *(int *)puVar4[10] = iVar11;
  fw_free(puVar4);
LAB_42020def:
  fw__lock_release(&DAT_3fcd6820);
  return frame.uStack_44;
}

/* Native entry 0x42021220. 1 conflicting call view(s).
 * SHA-256 2753490d834970147afde1e9a12997b7d58aa3d00f0c0bf957cec7134c5b99fe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021220 FUN_42021220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_map(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, int param_6)
{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = _DAT_3fcc5ccc;
  if (param_6 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,uVar2,"E (%lu) %s: %s(%d): null pointer\n",uVar1,_DAT_3fcc5ccc,"esp_mmu_map",
                 0x2c4);
    uVar2 = 0x102;
  }
  else {
    uVar2 = fw_esp_mmu_map_virt(0,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}

/* Native entry 0x42021268. 2 conflicting call view(s).
 * SHA-256 9b5f53baf67bce35cc5c75fe9b865f019b57e67acc497ca2a1a165a2d0fba4d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021268 FUN_42021268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_esp_mmu_unmap(uint param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;

  uVar1 = _DAT_3fcc5ccc;
  if (param_1 == 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,uVar1,"E (%lu) %s: %s(%d): null pointer\n",uVar2,_DAT_3fcc5ccc,"esp_mmu_unmap",
                 0x2ea);
    return 0x102;
  }
  fw__lock_acquire(&DAT_3fcd6820);
  uVar1 = _DAT_3fcc5ccc;
  if (((DAT_3fcd67f4 == 0) || (param_1 = param_1 & 0x1ffffff, param_1 < DAT_3fcd6808)) ||
     (DAT_3fcd6800 <= param_1)) {
    uVar2 = fw_esp_log_timestamp();
    uVar9 = 0x2fa;
    pcVar8 = "E (%lu) %s: %s(%d): munmap target pointer is outside external memory regions\n";
  }
  else {
    puVar3 = DAT_3fcd6818;
    while (puVar3 != (uint *)0x0) {
      puVar5 = (uint *)puVar3[9];
      if (((DAT_3fcd6818 != puVar3) && ((uint *)**(undefined4 **)(DAT_3fcd681c + 4) != puVar3)) &&
         (param_1 == *puVar3)) {
        iVar7 = *(int *)(**(int **)(puVar3[10] + 4) + 4);
        puVar5[10] = puVar3[10];
        uVar4 = *puVar5 - iVar7;
        uVar6 = puVar3[4];
        DAT_3fcd680c = (uVar4 < DAT_3fcd680c) * DAT_3fcd680c + (uVar4 >= DAT_3fcd680c) * uVar4;
        *(uint **)puVar3[10] = puVar5;
        fw_s_do_unmapping(puVar3[2],uVar6);
        fw_free(puVar3);
        fw__lock_release(&DAT_3fcd6820);
        return 0;
      }
      puVar3 = puVar5;
    }
    uVar2 = fw_esp_log_timestamp();
    uVar9 = 0x312;
    pcVar8 = "E (%lu) %s: %s(%d): munmap target pointer isn\'t mapped yet\n";
  }
  fw_esp_log__gh_args7(1,uVar1,pcVar8,uVar2,_DAT_3fcc5ccc,"esp_mmu_unmap",uVar9);
  fw__lock_release(&DAT_3fcd6820);
  return 0x105;
}

/* Native entry 0x42021368. 2 conflicting call view(s).
 * SHA-256 356dc22269e24ff668048350f3cfb9ac51042dc0a968967bd9ecd632b14d5e07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021368 FUN_42021368 */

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
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;

  uVar2 = _DAT_3fcc5ccc;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0) {
LAB_4202138c:
    uVar1 = fw_esp_log_timestamp();
    uVar6 = 899;
    pcVar5 = "E (%lu) %s: %s(%d): null pointer\n";
  }
  else {
    uVar4 = 1;
    if (param_2 != (uint *)0x0) {
      uVar4 = (uint)(param_1 == 0);
    }
    if (uVar4 != 0) goto LAB_4202138c;
    iVar3 = fw_mmu_hal_check_valid_ext_vaddr_region(0,param_1,1,3);
    uVar2 = _DAT_3fcc5ccc;
    if (iVar3 != 0) {
      frame.local_2c = uVar4;
      frame.local_28 = uVar4;
      fw__lock_acquire(&DAT_3fcd6820);
      iVar3 = fw_mmu_hal_vaddr_to_paddr(0,param_1,&frame.local_2c,&frame.local_28);
      fw__lock_release(&DAT_3fcd6820);
      uVar2 = _DAT_3fcc5ccc;
      if (iVar3 == 0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,uVar2,"E (%lu) %s: %s(%d): vaddr isn\'t mapped\n",uVar1,_DAT_3fcc5ccc,
                     "esp_mmu_vaddr_to_paddr",0x38a);
        uVar2 = 0x105;
      }
      else {
        *param_2 = frame.local_2c;
        uVar2 = 0;
        *param_3 = frame.local_28;
      }
      goto LAB_420213b3;
    }
    uVar1 = fw_esp_log_timestamp();
    uVar6 = 900;
    pcVar5 = "E (%lu) %s: %s(%d): not a valid external virtual address\n";
  }
  fw_esp_log__gh_args7(1,uVar2,pcVar5,uVar1,_DAT_3fcc5ccc,"esp_mmu_vaddr_to_paddr",uVar6);
  uVar2 = 0x102;
LAB_420213b3:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420290ac. 0 conflicting call view(s).
 * SHA-256 255d114bc0bb512a74b972119cbaf316972fcbae31d266ec731e6d205372dd05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420290ac FUN_420290ac */

undefined4 fw_s_mem_caps_check(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (((param_1 & 1) != 0) && ((param_1 & 0x14) != 0)) {
    uVar1 = 0x102;
  }
  return uVar1;
}

