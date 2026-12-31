/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037c744. 0 conflicting call view(s).
 * SHA-256 16ea5057c727400b954969bb72d697f70b56439e9f348bc6c7eae4e71a4f64e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c744 FUN_4037c744 */

/* WARNING: Removing unreachable block (ram,0x4037c9e2) */
/* WARNING: Removing unreachable block (ram,0x4037c9c6) */
/* WARNING: Removing unreachable block (ram,0x4037c98d) */

void fw_sub_4037c744(int param_1, int param_2, undefined2 *param_3, uint *param_4)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  short sVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  code *pcVar12;
  code *pcVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;

  uVar3 = param_1 * param_1 + param_2 * param_2;
  pcVar13 = (code *)((int)((ulonglong)((longlong)param_1 * (longlong)param_1) >> 0x20) +
                     (int)((ulonglong)((longlong)param_2 * (longlong)param_2) >> 0x20) +
                    (uint)(uVar3 < (uint)(param_2 * param_2)));
  pcVar7 = f_hci_le_set_ext_adv_param_cmd_handler;
  if (pcVar13 < f_hci_le_set_ext_adv_param_cmd_handler) {
    uVar9 = 0;
    do {
      do {
        uVar9 = (uint)(CONCAT44(pcVar7,uVar9) >> 2);
        pcVar7 = (code *)((uint)pcVar7 >> 2);
      } while (pcVar13 < pcVar7);
    } while ((pcVar7 == pcVar13) && (uVar3 < uVar9));
    if (uVar9 != 0 || pcVar7 != (code *)0x0) goto LAB_4037c78e;
    *param_4 = 0;
  }
  else {
    uVar9 = 0;
LAB_4037c78e:
    uVar11 = 0;
    pcVar12 = (code *)0x0;
    do {
      uVar5 = uVar11 + uVar9;
      uVar11 = (uint)(CONCAT44(pcVar12,uVar11) >> 1);
      pcVar10 = pcVar7 + (int)(pcVar12 + (uVar5 < uVar9));
      pcVar12 = (code *)((uint)pcVar12 >> 1);
      if (pcVar10 <= pcVar13) {
        bVar1 = uVar3 < uVar5;
        if ((pcVar10 != pcVar13) || (uVar5 <= uVar3)) {
          uVar3 = uVar3 - uVar5;
          pcVar13 = pcVar13 + (-(uint)bVar1 - (int)pcVar10);
          pcVar12 = pcVar7 + (int)(pcVar12 + (uVar11 + uVar9 < uVar11));
          uVar11 = uVar11 + uVar9;
        }
      }
      uVar9 = (uint)(CONCAT44(pcVar7,uVar9) >> 2);
      pcVar7 = (code *)((uint)pcVar7 >> 2);
    } while (uVar9 != 0 || pcVar7 != (code *)0x0);
    if (pcVar12 != (code *)0x0) {
      uVar11 = 0xffffffff;
    }
    *param_4 = uVar11;
    if (uVar11 != 0) {
      iVar4 = (int)((ulonglong)((longlong)param_1 * 0x7fff) >> 0x20);
      iVar2 = param_1 * 0x7fff;
      if ((longlong)param_1 * 0x7fff < 0) {
        iVar14 = -iVar4;
        if (iVar2 != 0) {
          iVar14 = -iVar4 + -1;
        }
        uVar17 = __udivdi3(param_1 * -0x7fff,iVar14,uVar11,0);
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        uVar3 = (uint)uVar17;
        iVar2 = __umoddi3(param_1 * -0x7fff,iVar14,uVar11,0);
        if ((iVar2 < 0) || ((-1 < iVar2 && (uVar11 < (uint)(iVar2 * 2))))) {
          uVar17 = CONCAT44((uint)(uVar3 + 1 == 0) + iVar4,uVar3 + 1);
        }
        else if ((uVar11 == iVar2 * 2) && (-1 < iVar2)) {
          uVar9 = (uVar3 & 1) + uVar3;
          uVar17 = CONCAT44(iVar4,uVar9);
          if (uVar9 < uVar3) {
            uVar17 = CONCAT44(iVar4 + 1,uVar9);
          }
        }
        iVar2 = -(int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          iVar2 = iVar2 + -1;
        }
        lVar15 = CONCAT44(iVar2,-(int)uVar17);
      }
      else {
        lVar15 = __udivdi3(iVar2,iVar4,uVar11,0);
        iVar2 = __umoddi3(iVar2,iVar4,uVar11,0);
        if ((iVar2 < 0) || ((-1 < iVar2 && (uVar11 < (uint)(iVar2 * 2))))) {
          iVar2 = (uint)lVar15 + 1;
          lVar15 = CONCAT44((uint)(iVar2 == 0) + (int)((ulonglong)lVar15 >> 0x20),iVar2);
        }
        else if ((iVar2 * 2 == uVar11) && (-1 < iVar2)) {
          lVar15 = lVar15 + (ulonglong)((uint)lVar15 & 1);
        }
      }
      iVar4 = (int)((ulonglong)lVar15 >> 0x20);
      uVar3 = (uint)lVar15;
      iVar14 = (int)((ulonglong)((longlong)param_2 * 0x7fff) >> 0x20);
      iVar2 = param_2 * 0x7fff;
      if ((longlong)param_2 * 0x7fff < 0) {
        iVar6 = -iVar14;
        if (iVar2 != 0) {
          iVar6 = -iVar14 + -1;
        }
        uVar17 = __udivdi3(param_2 * -0x7fff,iVar6,uVar11,0);
        iVar14 = (int)((ulonglong)uVar17 >> 0x20);
        uVar9 = (uint)uVar17;
        iVar2 = __umoddi3(param_2 * -0x7fff,iVar6,uVar11,0);
        if ((iVar2 < 0) || ((-1 < iVar2 && (uVar11 < (uint)(iVar2 * 2))))) {
          uVar9 = uVar9 + 1;
          iVar14 = (uint)(uVar9 == 0) + iVar14;
        }
        else if (((uVar11 == iVar2 * 2) && (-1 < iVar2)) &&
                (uVar11 = uVar9 & 1, uVar9 = uVar11 + uVar9, uVar9 < uVar11)) {
          iVar14 = iVar14 + 1;
        }
        if (lVar15 < -0x100000000) {
LAB_4037c970:
          *param_3 = 0x8001;
        }
        else {
          if (iVar4 == -1) {
            if (uVar3 < 0xffff8001) goto LAB_4037c970;
          }
          else if (0x7fff < lVar15) {
            *param_3 = 0x7fff;
            goto joined_r0x4037c9a3;
          }
          *param_3 = (short)lVar15;
        }
joined_r0x4037c9a3:
        if ((iVar14 < 1) && ((iVar14 != 0 || (uVar9 < 0x8000)))) {
          sVar8 = -(short)uVar9;
        }
        else {
          sVar8 = -0x7fff;
        }
        goto LAB_4037c9ef;
      }
      lVar16 = __udivdi3(iVar2,iVar14,uVar11,0);
      iVar2 = __umoddi3(iVar2,iVar14,uVar11,0);
      if ((iVar2 < 0) || ((-1 < iVar2 && (uVar11 < (uint)(iVar2 * 2))))) {
        iVar2 = (uint)lVar16 + 1;
        lVar16 = CONCAT44((uint)(iVar2 == 0) + (int)((ulonglong)lVar16 >> 0x20),iVar2);
      }
      else if ((uVar11 == iVar2 * 2) && (-1 < iVar2)) {
        lVar16 = lVar16 + (ulonglong)((uint)lVar16 & 1);
      }
      sVar8 = (short)lVar16;
      if (lVar15 < -0x100000000) {
LAB_4037c9cc:
        uVar3 = 0xffff8001;
      }
      else if (iVar4 == -1) {
        if (uVar3 < 0xffff8001) goto LAB_4037c9cc;
      }
      else if (0x7fff < lVar15) {
        uVar3 = 0x7fff;
      }
      *param_3 = (short)uVar3;
      if (0x7fff < lVar16) {
        sVar8 = 0x7fff;
      }
      goto LAB_4037c9ef;
    }
  }
  *param_3 = 0;
  sVar8 = 0;
LAB_4037c9ef:
  param_3[1] = sVar8;
  return;
}

/* Native entry 0x4037ca6c. 0 conflicting call view(s).
 * SHA-256 829c7fd771edecbe9ea55c4f6bfa8b32d1a6753404beeb54361b2b423003c1d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ca6c FUN_4037ca6c */

int fw_sub_4037ca6c(int param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_3 == 0 && param_4 == 0) {
    return -0x40000;
  }
  if (param_4 == 0) {
    iVar4 = LZCOUNT(param_3);
    iVar2 = -(iVar4 + -0x1f);
    if (iVar4 - 8U < 0x18) {
      uVar1 = param_3 << 0x20 - (0x20 - (iVar4 - 7U & 0x1f));
      if ((iVar4 - 7U >> 5 & 1) != 0) {
        uVar1 = 0;
      }
      goto LAB_4037cacb;
    }
  }
  else {
    iVar2 = -(LZCOUNT(param_4) + -0x3f);
  }
  uVar3 = iVar2 - 0x18;
  uVar1 = (param_4 * 2 << 0x20 - (0x20 - ((uVar3 ^ 0xffffffff) & 0x1f))) +
          (param_3 >> (uVar3 & 0x1f));
  if ((uVar3 >> 5 & 1) != 0) {
    uVar1 = param_4 >> (uVar3 & 0x1f);
  }
LAB_4037cacb:
  uVar3 = uVar1 - 0x1000000 >> 0x10;
  if (uVar3 < 0x100) {
    psVar5 = (short *)(uVar3 * 2 + *(int *)(param_1 + 0x68));
    uVar3 = (uint)psVar5[1];
    uVar8 = (uint)*psVar5;
    uVar1 = uVar1 - 0x1000000 & 0xffff;
    uVar7 = (uVar3 - uVar8) * uVar1;
    iVar4 = ((((int)uVar3 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar3 < uVar8)) * uVar1 +
            (int)((ulonglong)(uVar3 - uVar8) * (ulonglong)uVar1 >> 0x20);
    if (iVar4 < 0) {
      uVar1 = -uVar7;
      iVar6 = -iVar4;
      if (uVar7 != 0) {
        iVar6 = -iVar4 + -1;
      }
      iVar4 = -((int)(CONCAT44(iVar6,uVar1) >> 0x10) +
               ((uint)((uVar1 & 0xffff) == 0x8000) & uVar1 >> 0x10 & 1 |
               (uint)(0x8000 < (uVar1 & 0xffff))));
    }
    else {
      iVar4 = (int)(CONCAT44(iVar4,uVar7) >> 0x10) +
              ((uint)((uVar7 & 0xffff) == 0x8000) & uVar7 >> 0x10 & 1 |
              (uint)(0x8000 < (uVar7 & 0xffff)));
    }
    iVar4 = uVar8 + iVar4;
  }
  else {
    iVar4 = (int)*(short *)(*(int *)(param_1 + 0x68) + 0x200);
  }
  return (iVar2 + -0x14) * 0x2c5d + iVar4;
}

/* Native entry 0x4037cb80. 4 conflicting call view(s).
 * SHA-256 3cb1701419729779195fc56d1f80805ef20489b1af44b2ff25b3f3be6a5dce9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cb80 FUN_4037cb80 */

void fw_sub_4037cb80(int *param_1, short *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      int *local_80;
      int *piStack_7c;
      byte pad_1_iStack_74[4];
      int iStack_74;
      int *piStack_70;
      byte pad_1_iStack_60[12];
      int iStack_60;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  ushort *puVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;

  iVar4 = *param_1;
  piVar6 = *(int **)(iVar4 + 0x58);
  iVar12 = *piVar6;
  iVar13 = piVar6[1];
  iVar14 = piVar6[2];
  iVar15 = piVar6[3];
  iVar16 = piVar6[4];
  iVar7 = piVar6[5];
  if (DAT_3fca614c != 0) {
    fw_sub_4037f8cc(param_2,0x14,0x20,&DAT_3fcc9870,&DAT_3fcc9850);
    piVar30 = param_1 + 2;
    fw_sub_4037f8cc(piVar30,0x50,0x50,&DAT_3fcc9800,&DAT_3fcc97b0);
    fw_sub_40381d68__gh_args4(&DAT_3fcd2da0,&DAT_3fcc9870,&DAT_3fcc93f0,0xf0);
    fw_sub_40381de0__gh_args5(&DAT_3fcd2da0,&DAT_3fcc9850,&DAT_3fcc93f0,0xf0,&DAT_3fccb8b8);
    fw_sub_40381d28__gh_args4(&DAT_3fcce2a0,&DAT_3fcc9800,&DAT_3fcc9030,0xf0);
    fw_sub_40381d94__gh_args5(&DAT_3fcce2a0,&DAT_3fcc97b0,&DAT_3fcc9030,0xf0,&DAT_3fccb4f8);
    piVar6 = &DAT_3fcc93f0;
    piVar29 = &DAT_3fcc9030;
    iVar8 = *(int *)(iVar4 + 0x60);
    iVar19 = *(int *)(iVar4 + 0x5c);
    piVar3 = *(int **)(iVar4 + 0x54);
    frame.local_80 = piVar3 + 0x140;
    frame.iStack_74 = 0x50;
    frame.piStack_7c = piVar30;
    do {
      lVar2 = (longlong)iVar12 * (longlong)*piVar6;
      iVar4 = (int)((ulonglong)lVar2 >> 0x20);
      uVar17 = iVar12 * *piVar6;
      if (lVar2 < 0) {
        pcVar9 = (code *)(uVar17 * -2 >> 1);
        iVar4 = -iVar4;
        if (uVar17 != 0) {
          iVar4 = iVar4 + -1;
        }
        iVar4 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                  (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                 (int)(CONCAT44(iVar4,-uVar17) >> 0x1f));
      }
      else {
        iVar4 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
                (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                uVar17 >> 0x1f) + (int)(CONCAT44(iVar4,uVar17) >> 0x1f);
      }
      lVar2 = (longlong)iVar15 * (longlong)*piVar29;
      iVar20 = (int)((ulonglong)lVar2 >> 0x20);
      uVar17 = iVar15 * *piVar29;
      if (lVar2 < 0) {
        pcVar9 = (code *)(uVar17 * -2 >> 1);
        iVar20 = -iVar20;
        if (uVar17 != 0) {
          iVar20 = iVar20 + -1;
        }
        iVar20 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                   (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                  (int)(CONCAT44(iVar20,-uVar17) >> 0x1f));
      }
      else {
        iVar20 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
                 (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar17 >> 0x1f) + (int)(CONCAT44(iVar20,uVar17) >> 0x1f);
      }
      lVar2 = (longlong)iVar13 * (longlong)piVar6[0x50];
      iVar21 = (int)((ulonglong)lVar2 >> 0x20);
      uVar17 = iVar13 * piVar6[0x50];
      if (lVar2 < 0) {
        pcVar9 = (code *)(uVar17 * -2 >> 1);
        iVar21 = -iVar21;
        if (uVar17 != 0) {
          iVar21 = iVar21 + -1;
        }
        iVar21 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                   (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                  (int)(CONCAT44(iVar21,-uVar17) >> 0x1f));
      }
      else {
        iVar21 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
                 (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar17 >> 0x1f) + (int)(CONCAT44(iVar21,uVar17) >> 0x1f);
      }
      lVar2 = (longlong)iVar16 * (longlong)piVar29[0x50];
      iVar22 = (int)((ulonglong)lVar2 >> 0x20);
      uVar17 = iVar16 * piVar29[0x50];
      if (lVar2 < 0) {
        pcVar9 = (code *)(uVar17 * -2 >> 1);
        iVar22 = -iVar22;
        if (uVar17 != 0) {
          iVar22 = iVar22 + -1;
        }
        iVar22 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                   (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                  (int)(CONCAT44(iVar22,-uVar17) >> 0x1f));
      }
      else {
        iVar22 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
                 (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar17 >> 0x1f) + (int)(CONCAT44(iVar22,uVar17) >> 0x1f);
      }
      lVar2 = (longlong)iVar14 * (longlong)piVar6[0xa0];
      iVar23 = (int)((ulonglong)lVar2 >> 0x20);
      uVar17 = iVar14 * piVar6[0xa0];
      if (lVar2 < 0) {
        pcVar9 = (code *)(uVar17 * -2 >> 1);
        iVar23 = -iVar23;
        if (uVar17 != 0) {
          iVar23 = iVar23 + -1;
        }
        iVar23 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                   (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                  (int)(CONCAT44(iVar23,-uVar17) >> 0x1f));
      }
      else {
        iVar23 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
                 (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar17 >> 0x1f) + (int)(CONCAT44(iVar23,uVar17) >> 0x1f);
      }
      lVar2 = (longlong)iVar7 * (longlong)piVar29[0xa0];
      iVar24 = (int)((ulonglong)lVar2 >> 0x20);
      uVar17 = iVar7 * piVar29[0xa0];
      if (lVar2 < 0) {
        pcVar9 = (code *)(uVar17 * -2 >> 1);
        iVar24 = -iVar24;
        if (uVar17 != 0) {
          iVar24 = iVar24 + -1;
        }
        iVar24 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                   (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                  (int)(CONCAT44(iVar24,-uVar17) >> 0x1f));
      }
      else {
        iVar24 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
                 (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar17 >> 0x1f) + (int)(CONCAT44(iVar24,uVar17) >> 0x1f);
      }
      iVar4 = iVar4 + *piVar3 + iVar20 + piVar3[0xf0];
      iVar4 = (uint)(iVar4 < 0x20000) * iVar4 + (uint)(iVar4 >= 0x20000) * 0x20000;
      uVar25 = (uint)(iVar4 < -0x20000) * -0x20000 + (uint)(iVar4 >= -0x20000) * iVar4;
      uVar17 = uVar25 + 0x20000 >> 10;
      if (uVar17 == 0x100) {
        uVar18 = (uint)*(ushort *)(iVar19 + 0x200);
      }
      else {
        puVar10 = (ushort *)((uVar17 & 0xffff) * 2 + iVar19);
        uVar18 = (uint)*puVar10;
        uVar17 = (puVar10[1] - uVar18) * (uVar25 & 0x3ff);
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
          iVar4 = -((uVar17 >> 10) +
                   ((uint)(0x200 < (uVar17 & 0x3ff)) |
                   (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1));
        }
        else {
          iVar4 = (uVar17 >> 10) +
                  ((uint)(0x200 < (uVar17 & 0x3ff)) |
                  (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1);
        }
        uVar18 = uVar18 + iVar4;
      }
      iVar4 = iVar21 + piVar3[0x50] + iVar22 + *frame.local_80;
      iVar4 = (uint)(iVar4 < 0x20000) * iVar4 + (uint)(iVar4 >= 0x20000) * 0x20000;
      uVar25 = (uint)(iVar4 < -0x20000) * -0x20000 + (uint)(iVar4 >= -0x20000) * iVar4;
      uVar17 = uVar25 + 0x20000 >> 10;
      if (uVar17 == 0x100) {
        uVar26 = (uint)*(ushort *)(iVar19 + 0x200);
      }
      else {
        puVar10 = (ushort *)((uVar17 & 0xffff) * 2 + iVar19);
        uVar26 = (uint)*puVar10;
        uVar17 = (puVar10[1] - uVar26) * (uVar25 & 0x3ff);
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
          iVar4 = -((uVar17 >> 10) +
                   ((uint)(0x200 < (uVar17 & 0x3ff)) |
                   (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1));
        }
        else {
          iVar4 = (uVar17 >> 10) +
                  ((uint)(0x200 < (uVar17 & 0x3ff)) |
                  (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1);
        }
        uVar26 = uVar26 + iVar4;
      }
      lVar2 = (longlong)(int)uVar18 * (longlong)(iVar24 + frame.local_80[0x50]);
      iVar4 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = uVar18 * (iVar24 + frame.local_80[0x50]);
      if (lVar2 < 0) {
        uVar17 = -uVar18;
        iVar4 = -iVar4;
        if (uVar18 != 0) {
          iVar4 = iVar4 + -1;
        }
        iVar4 = -((int)(CONCAT44(iVar4,uVar17) >> 0xf) +
                 ((uint)((uVar17 & 0x7fff) == 0x4000) & uVar17 >> 0xf & 1 |
                 -(uint)(0x4000 < (uVar17 & 0x7fff)) & 1));
      }
      else {
        iVar4 = (int)(CONCAT44(iVar4,uVar18) >> 0xf) +
                ((uint)((uVar18 & 0x7fff) == 0x4000) & uVar18 >> 0xf & 1 |
                -(uint)(0x4000 < (uVar18 & 0x7fff)) & 1);
      }
      iVar4 = iVar23 + piVar3[0xa0] + iVar4;
      iVar4 = (uint)(iVar4 < 0x20000) * iVar4 + (uint)(iVar4 >= 0x20000) * 0x20000;
      uVar25 = (uint)(iVar4 < -0x20000) * -0x20000 + (uint)(iVar4 >= -0x20000) * iVar4;
      uVar17 = uVar25 + 0x20000 >> 10;
      if (uVar17 == 0x100) {
        uVar17 = (uint)*(short *)(iVar8 + 0x200);
      }
      else {
        psVar11 = (short *)((uVar17 & 0xffff) * 2 + iVar8);
        iVar4 = (int)*psVar11;
        uVar17 = (psVar11[1] - iVar4) * (uVar25 & 0x3ff);
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
          iVar20 = -((uVar17 >> 10) +
                    ((uint)(0x200 < (uVar17 & 0x3ff)) |
                    (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1));
        }
        else {
          iVar20 = (uVar17 >> 10) +
                   ((uint)(0x200 < (uVar17 & 0x3ff)) |
                   (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1);
        }
        uVar17 = iVar20 + iVar4;
      }
      uVar18 = -(uVar26 - 0x8000);
      uVar28 = (int)(short)*frame.piStack_7c * uVar26;
      uVar25 = uVar18 * uVar17 + uVar28;
      iVar4 = ((int)uVar17 >> 0x1f) * uVar18 + (int)((ulonglong)uVar18 * (ulonglong)uVar17 >> 0x20)
              + (int)((ulonglong)((longlong)(int)(short)*frame.piStack_7c * (longlong)(int)uVar26) >> 0x20
                     ) + (uint)(uVar25 < uVar28);
      if (iVar4 < 0) {
        uVar17 = -uVar25;
        iVar20 = -iVar4;
        if (uVar25 != 0) {
          iVar20 = -iVar4 + -1;
        }
        uVar17 = -((int)(CONCAT44(iVar20,uVar17) >> 0xf) +
                  ((uint)((uVar17 & 0x7fff) == 0x4000) & uVar17 >> 0xf & 1 |
                  -(uint)(0x4000 < (uVar17 & 0x7fff)) & 1));
      }
      else {
        uVar17 = (int)(CONCAT44(iVar4,uVar25) >> 0xf) +
                 ((uint)((uVar25 & 0x7fff) == 0x4000) & uVar25 >> 0xf & 1 |
                 -(uint)(0x4000 < (uVar25 & 0x7fff)) & 1);
      }
      if ((int)uVar17 < 0) {
        uVar25 = 0xffff8001;
        if (0xffff8000 < uVar17) goto LAB_4037d170;
      }
      else if (((int)uVar17 < 0) || (uVar25 = 0x7fff, uVar17 < 0x8000)) {
LAB_4037d170:
        uVar25 = uVar17;
      }
      *(short *)(frame.piStack_7c + 0x1cb) = (short)uVar25;
      frame.piStack_7c = (int *)((int)frame.piStack_7c + 2);
      piVar6 = piVar6 + 1;
      frame.local_80 = frame.local_80 + 1;
      piVar3 = piVar3 + 1;
      piVar29 = piVar29 + 1;
      frame.iStack_74 = frame.iStack_74 + -1;
      if (frame.iStack_74 == 0) {
        memcpy(piVar30,param_1 + 0x1cd,0xa0);
        return;
      }
    } while( true );
  }
  iVar8 = *(int *)(iVar4 + 0x60);
  iVar19 = *(int *)(iVar4 + 0x5c);
  piVar3 = param_1 + 2;
  frame.piStack_7c = (int *)(*(int *)(iVar4 + 8) + 0x44c0);
  frame.local_80 = (int *)(*(int *)(iVar4 + 8) + 0xc80);
  piVar6 = *(int **)(iVar4 + 0x54);
  frame.iStack_60 = 0xc80;
  frame.piStack_70 = piVar3;
  do {
    iVar20 = 0x13;
    pcVar5 = (char *)((int)frame.local_80 + -0xc80);
    iVar4 = 0;
    psVar11 = param_2;
    while( true ) {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar4 = iVar4 + (int)(short)cVar1 * (int)*psVar11;
      psVar11 = psVar11 + 1;
      if (iVar20 == 0) break;
      iVar20 = iVar20 + -1;
    }
    iVar20 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar12) >> 0x20);
    uVar17 = iVar4 * iVar12;
    if ((longlong)iVar4 * (longlong)iVar12 < 0) {
      pcVar9 = (code *)(uVar17 * -2 >> 1);
      iVar20 = -iVar20;
      if (uVar17 != 0) {
        iVar20 = iVar20 + -1;
      }
      iVar4 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
               (int)(CONCAT44(iVar20,-uVar17) >> 0x1f));
    }
    else {
      iVar4 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
              (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
              uVar17 >> 0x1f) + (int)(CONCAT44(iVar20,uVar17) >> 0x1f);
    }
    uVar17 = (uint)((int)param_1 + (0xa6 - (int)piVar3)) >> 1;
    pcVar5 = (char *)((int)frame.piStack_7c + -0x3200);
    iVar20 = 0;
    piVar29 = piVar3;
    while( true ) {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar20 = iVar20 + (int)(short)cVar1 * (int)(short)*piVar29;
      piVar29 = (int *)((int)piVar29 + 2);
      if (uVar17 == 0) break;
      uVar17 = uVar17 - 1;
    }
    iVar21 = (int)((ulonglong)((longlong)iVar20 * (longlong)iVar15) >> 0x20);
    uVar17 = iVar20 * iVar15;
    if ((longlong)iVar20 * (longlong)iVar15 < 0) {
      pcVar9 = (code *)(uVar17 * -2 >> 1);
      iVar21 = -iVar21;
      if (uVar17 != 0) {
        iVar21 = iVar21 + -1;
      }
      iVar20 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                 (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                (int)(CONCAT44(iVar21,-uVar17) >> 0x1f));
    }
    else {
      iVar20 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
               (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar17 >> 0x1f) + (int)(CONCAT44(iVar21,uVar17) >> 0x1f);
    }
    iVar22 = 0x13;
    pcVar5 = (char *)((int)frame.local_80 + -0x640);
    iVar21 = 0;
    psVar11 = param_2;
    while( true ) {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar21 = iVar21 + (int)(short)cVar1 * (int)*psVar11;
      psVar11 = psVar11 + 1;
      if (iVar22 == 0) break;
      iVar22 = iVar22 + -1;
    }
    iVar22 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar13) >> 0x20);
    uVar17 = iVar21 * iVar13;
    if ((longlong)iVar21 * (longlong)iVar13 < 0) {
      pcVar9 = (code *)(uVar17 * -2 >> 1);
      iVar22 = -iVar22;
      if (uVar17 != 0) {
        iVar22 = iVar22 + -1;
      }
      iVar21 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                 (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                (int)(CONCAT44(iVar22,-uVar17) >> 0x1f));
    }
    else {
      iVar21 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
               (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar17 >> 0x1f) + (int)(CONCAT44(iVar22,uVar17) >> 0x1f);
    }
    uVar17 = (uint)((int)param_1 + (0xa6 - (int)piVar3)) >> 1;
    pcVar5 = (char *)((int)frame.piStack_7c + -0x1900);
    iVar22 = 0;
    piVar29 = piVar3;
    while( true ) {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar22 = iVar22 + (int)(short)cVar1 * (int)(short)*piVar29;
      piVar29 = (int *)((int)piVar29 + 2);
      if (uVar17 == 0) break;
      uVar17 = uVar17 - 1;
    }
    iVar23 = (int)((ulonglong)((longlong)iVar22 * (longlong)iVar16) >> 0x20);
    uVar17 = iVar22 * iVar16;
    if ((longlong)iVar22 * (longlong)iVar16 < 0) {
      pcVar9 = (code *)(uVar17 * -2 >> 1);
      iVar23 = -iVar23;
      if (uVar17 != 0) {
        iVar23 = iVar23 + -1;
      }
      iVar22 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                 (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                (int)(CONCAT44(iVar23,-uVar17) >> 0x1f));
    }
    else {
      iVar22 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
               (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar17 >> 0x1f) + (int)(CONCAT44(iVar23,uVar17) >> 0x1f);
    }
    iVar24 = 0x13;
    iVar23 = 0;
    psVar11 = param_2;
    piVar29 = frame.local_80;
    while( true ) {
      cVar1 = *(char *)piVar29;
      piVar29 = (int *)((int)piVar29 + 1);
      iVar23 = iVar23 + (int)(short)cVar1 * (int)*psVar11;
      psVar11 = psVar11 + 1;
      if (iVar24 == 0) break;
      iVar24 = iVar24 + -1;
    }
    iVar24 = (int)((ulonglong)((longlong)iVar23 * (longlong)iVar14) >> 0x20);
    uVar17 = iVar23 * iVar14;
    if ((longlong)iVar23 * (longlong)iVar14 < 0) {
      pcVar9 = (code *)(uVar17 * -2 >> 1);
      iVar24 = -iVar24;
      if (uVar17 != 0) {
        iVar24 = iVar24 + -1;
      }
      iVar23 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                 (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                (int)(CONCAT44(iVar24,-uVar17) >> 0x1f));
    }
    else {
      iVar23 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
               (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar17 >> 0x1f) + (int)(CONCAT44(iVar24,uVar17) >> 0x1f);
    }
    uVar17 = (uint)((int)param_1 + (0xa6 - (int)piVar3)) >> 1;
    iVar24 = 0;
    piVar29 = frame.piStack_7c;
    piVar30 = piVar3;
    while( true ) {
      cVar1 = *(char *)piVar29;
      piVar29 = (int *)((int)piVar29 + 1);
      iVar24 = iVar24 + (int)(short)cVar1 * (int)(short)*piVar30;
      piVar30 = (int *)((int)piVar30 + 2);
      if (uVar17 == 0) break;
      uVar17 = uVar17 - 1;
    }
    iVar27 = (int)((ulonglong)((longlong)iVar24 * (longlong)iVar7) >> 0x20);
    uVar17 = iVar24 * iVar7;
    if ((longlong)iVar24 * (longlong)iVar7 < 0) {
      pcVar9 = (code *)(uVar17 * -2 >> 1);
      iVar27 = -iVar27;
      if (uVar17 != 0) {
        iVar27 = iVar27 + -1;
      }
      iVar24 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar9) |
                 (uint)(pcVar9 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar17 >> 0x1f) +
                (int)(CONCAT44(iVar27,-uVar17) >> 0x1f));
    }
    else {
      iVar24 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar17 & 0x7fffffff)) |
               (uint)((code *)(uVar17 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar17 >> 0x1f) + (int)(CONCAT44(iVar27,uVar17) >> 0x1f);
    }
    iVar4 = iVar4 + *piVar6 + iVar20 + piVar6[0xf0];
    iVar4 = (uint)(iVar4 < 0x20000) * iVar4 + (uint)(iVar4 >= 0x20000) * 0x20000;
    uVar25 = (uint)(iVar4 < -0x20000) * -0x20000 + (uint)(iVar4 >= -0x20000) * iVar4;
    uVar17 = uVar25 + 0x20000 >> 10;
    if (uVar17 == 0x100) {
      uVar18 = (uint)*(ushort *)(iVar19 + 0x200);
    }
    else {
      puVar10 = (ushort *)((uVar17 & 0xffff) * 2 + iVar19);
      uVar18 = (uint)*puVar10;
      uVar17 = (puVar10[1] - uVar18) * (uVar25 & 0x3ff);
      if ((int)uVar17 < 0) {
        uVar17 = -uVar17;
        iVar4 = -((uVar17 >> 10) +
                 ((uint)(0x200 < (uVar17 & 0x3ff)) |
                 (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1));
      }
      else {
        iVar4 = (uVar17 >> 10) +
                ((uint)(0x200 < (uVar17 & 0x3ff)) |
                (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1);
      }
      uVar18 = uVar18 + iVar4;
    }
    iVar4 = iVar21 + piVar6[0x50] + iVar22 + piVar6[0x140];
    iVar4 = (uint)(iVar4 < 0x20000) * iVar4 + (uint)(iVar4 >= 0x20000) * 0x20000;
    uVar17 = (uint)(iVar4 < -0x20000) * -0x20000 + (uint)(iVar4 >= -0x20000) * iVar4;
    uVar25 = uVar17 + 0x20000 >> 10;
    if (uVar25 == 0x100) {
      uVar25 = (uint)*(ushort *)(iVar19 + 0x200);
    }
    else {
      puVar10 = (ushort *)((uVar25 & 0xffff) * 2 + iVar19);
      uVar25 = (uint)*puVar10;
      uVar17 = (puVar10[1] - uVar25) * (uVar17 & 0x3ff);
      if ((int)uVar17 < 0) {
        uVar17 = -uVar17;
        iVar4 = -((uVar17 >> 10) +
                 ((uint)(0x200 < (uVar17 & 0x3ff)) |
                 (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1));
      }
      else {
        iVar4 = (uVar17 >> 10) +
                ((uint)(0x200 < (uVar17 & 0x3ff)) |
                (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1);
      }
      uVar25 = uVar25 + iVar4;
    }
    lVar2 = (longlong)(int)uVar18 * (longlong)(iVar24 + piVar6[400]);
    iVar4 = (int)((ulonglong)lVar2 >> 0x20);
    uVar18 = uVar18 * (iVar24 + piVar6[400]);
    if (lVar2 < 0) {
      uVar17 = -uVar18;
      iVar4 = -iVar4;
      if (uVar18 != 0) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = -((int)(CONCAT44(iVar4,uVar17) >> 0xf) +
               ((uint)((uVar17 & 0x7fff) == 0x4000) & uVar17 >> 0xf & 1 |
               -(uint)(0x4000 < (uVar17 & 0x7fff)) & 1));
    }
    else {
      iVar4 = (int)(CONCAT44(iVar4,uVar18) >> 0xf) +
              ((uint)((uVar18 & 0x7fff) == 0x4000) & uVar18 >> 0xf & 1 |
              -(uint)(0x4000 < (uVar18 & 0x7fff)) & 1);
    }
    iVar4 = iVar23 + piVar6[0xa0] + iVar4;
    iVar4 = (uint)(iVar4 < 0x20000) * iVar4 + (uint)(iVar4 >= 0x20000) * 0x20000;
    uVar18 = (uint)(iVar4 < -0x20000) * -0x20000 + (uint)(iVar4 >= -0x20000) * iVar4;
    uVar17 = uVar18 + 0x20000 >> 10;
    if (uVar17 == 0x100) {
      uVar17 = (uint)*(short *)(iVar8 + 0x200);
    }
    else {
      psVar11 = (short *)((uVar17 & 0xffff) * 2 + iVar8);
      iVar4 = (int)*psVar11;
      uVar17 = (psVar11[1] - iVar4) * (uVar18 & 0x3ff);
      if ((int)uVar17 < 0) {
        uVar17 = -uVar17;
        iVar20 = -((uVar17 >> 10) +
                  ((uint)(0x200 < (uVar17 & 0x3ff)) |
                  (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1));
      }
      else {
        iVar20 = (uVar17 >> 10) +
                 ((uint)(0x200 < (uVar17 & 0x3ff)) |
                 (uint)((uVar17 & 0x3ff) == 0x200) & uVar17 >> 10 & 1);
      }
      uVar17 = iVar4 + iVar20;
    }
    uVar26 = -(uVar25 - 0x8000);
    uVar18 = (int)(short)*frame.piStack_70 * uVar25;
    uVar28 = uVar26 * uVar17 + uVar18;
    iVar4 = ((int)uVar17 >> 0x1f) * uVar26 + (int)((ulonglong)uVar26 * (ulonglong)uVar17 >> 0x20) +
            (int)((ulonglong)((longlong)(int)(short)*frame.piStack_70 * (longlong)(int)uVar25) >> 0x20) +
            (uint)(uVar28 < uVar18);
    if (iVar4 < 0) {
      uVar17 = -uVar28;
      iVar20 = -iVar4;
      if (uVar28 != 0) {
        iVar20 = -iVar4 + -1;
      }
      uVar17 = -((int)(CONCAT44(iVar20,uVar17) >> 0xf) +
                ((uint)((uVar17 & 0x7fff) == 0x4000) & uVar17 >> 0xf & 1 |
                -(uint)(0x4000 < (uVar17 & 0x7fff)) & 1));
    }
    else {
      uVar17 = (int)(CONCAT44(iVar4,uVar28) >> 0xf) +
               ((uint)((uVar28 & 0x7fff) == 0x4000) & uVar28 >> 0xf & 1 |
               -(uint)(0x4000 < (uVar28 & 0x7fff)) & 1);
    }
    if ((int)uVar17 < 0) {
      uVar25 = 0xffff8001;
      if (0xffff8000 < uVar17) goto LAB_4037d80a;
    }
    else if (((int)uVar17 < 0) || (uVar25 = 0x7fff, uVar17 < 0x8000)) {
LAB_4037d80a:
      uVar25 = uVar17;
    }
    *(short *)(frame.piStack_70 + 0x1cb) = (short)uVar25;
    frame.piStack_70 = (int *)((int)frame.piStack_70 + 2);
    frame.piStack_7c = (int *)((int)frame.piStack_7c + 0x50);
    frame.iStack_60 = frame.iStack_60 + 0x14;
    frame.local_80 = (int *)((int)frame.local_80 + 0x14);
    piVar6 = piVar6 + 1;
    if (frame.iStack_60 == 0x12c0) {
      memcpy(piVar3,param_1 + 0x1cd,0xa0);
      return;
    }
  } while( true );
}

/* Native entry 0x4037d850. 0 conflicting call view(s).
 * SHA-256 b9c1c7cbc34fd8a20616af51c8388ba4a6bf58851f06b67f15fa9d1344cf485b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d850 FUN_4037d850 */

undefined4 fw_sub_4037d850(int *param_1, void *param_2)
{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (void *)0x0 || *param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if (param_1[1] == 1) {
    memcpy(param_1 + 0x1f5,param_2,0x28);
    fw_sub_4037cb80(param_1,param_1 + 0x1f5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}

/* Native entry 0x4037d898. 4 conflicting call view(s).
 * SHA-256 4c86cd7b953bcb28b27b65ca668781477ffa6bd1b5bccd799462986bdc8577a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d898 FUN_4037d898 */

/* WARNING: Removing unreachable block (ram,0x4037da51) */

undefined4 fw_sub_4037d898(
    int *param_1, uint param_2, uint param_3, uint *param_4, uint *param_5,
    short *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_dc[4];
      uint uStack_dc;
      byte pad_1_piStack_d4[4];
      int *piStack_d4;
      byte pad_1_uStack_c8[8];
      uint uStack_c8;
      uint uStack_c4;
      uint uStack_c0;
      byte pad_1_uStack_b8[4];
      uint uStack_b8;
      byte pad_1_uStack_b0[4];
      uint uStack_b0;
      byte pad_1_uStack_a4[8];
      uint uStack_a4;
      byte pad_1_uStack_9c[4];
      uint uStack_9c;
      byte pad_1_uStack_7c[28];
      uint uStack_7c;
      uint uStack_78;
      byte pad_1_uStack_64[16];
      ushort uStack_64;
      byte pad_1_uStack_34[46];
      uint uStack_34;
      uint uStack_30;
      undefined4 uStack_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  longlong lVar3;
  ushort uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  short sVar16;
  ushort uVar17;
  short sVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ushort *puVar25;
  undefined2 uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  byte *pbVar36;
  int iVar37;
  int iVar38;
  code *pcVar39;
  undefined *puVar40;
  byte *pbVar41;
  int iVar42;
  int *piVar43;
  int *piVar44;
  uint uVar45;
  int *piVar46;
  int iVar47;
  uint uVar48;
  uint uVar49;
  ulonglong uVar50;
  undefined8 uVar51;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (((param_1 == (int *)0x0) || (param_6 == (short *)0x0 || param_1 == (int *)0x0)) ||
     (iVar19 = *param_1, iVar19 == 0)) {
    uVar5 = 0xffffffff;
    goto LAB_4037f31b;
  }
  if (param_1[1] != 2) {
    uVar5 = 0xfffffffb;
    goto LAB_4037f31b;
  }
  uVar27 = param_1[0x2a];
  uVar20 = param_1[0x2b];
  iVar37 = (int)param_2 >> 0x1f;
  frame.uStack_c4 = uVar27 + param_2;
  iVar47 = (int)param_3 >> 0x1f;
  frame.uStack_c8 = uVar20 + param_3;
  frame.uStack_c0 = ((int)uVar27 >> 0x1f) + iVar37 + (uint)(frame.uStack_c4 < uVar27);
  frame.uStack_9c = ((int)uVar20 >> 0x1f) + iVar47 + (uint)(frame.uStack_c8 < uVar20);
  uVar20 = 0;
  fw_sub_4037c744(param_2,param_3,&frame.uStack_2c,&frame.uStack_30);
  uVar27 = frame.uStack_30;
  uVar7 = param_1[0x14a];
  uVar31 = -(uint)(frame.uStack_30 < uVar7);
  frame.uStack_7c = frame.uStack_30 - uVar7;
  if (((int)uVar31 < 1) && ((uVar31 != 0 || (frame.uStack_7c < 0x30001)))) {
    if (((int)uVar31 < -1) ||
       ((frame.uStack_78 = uVar31, uVar31 == 0xffffffff && (frame.uStack_7c < 0xfffd0000)))) {
      frame.uStack_7c = 0xfffd0000;
      frame.uStack_78 = 0xffffffff;
    }
  }
  else {
    frame.uStack_7c = 0x30000;
    frame.uStack_78 = 0;
  }
  if (frame.uStack_30 == 0) {
    frame.uStack_dc = (uint)(short)param_1[0x147];
    frame.uStack_b0 = (uint)*(short *)((int)param_1 + 0x51a);
    frame.uStack_34 = -frame.uStack_dc;
    frame.uStack_b8 = (uint)(short)frame.uStack_34;
    frame.uStack_64 = 0;
  }
  else {
    frame.uStack_dc = (uint)GH_SLICE2(frame.uStack_2c,2);
    frame.uStack_34 = -frame.uStack_dc;
    *(short *)((int)param_1 + 0x51a) = (short)frame.uStack_2c;
    frame.uStack_b0 = (uint)(short)frame.uStack_2c;
    frame.uStack_b8 = (uint)(short)frame.uStack_34;
    *(short *)(param_1 + 0x147) = GH_SLICE2(frame.uStack_2c,2);
    if (uVar7 == 0) {
      frame.uStack_64 = 0;
    }
    else {
      iVar28 = (int)((ulonglong)((longlong)(int)param_2 * (longlong)param_1[0x148]) >> 0x20);
      uVar8 = param_2 * param_1[0x148];
      uVar11 = uVar7 * frame.uStack_30;
      uVar12 = param_3 * param_1[0x149];
      iVar32 = (int)((ulonglong)((longlong)(int)param_3 * (longlong)param_1[0x149]) >> 0x20);
      iVar21 = (int)((ulonglong)uVar7 * (ulonglong)frame.uStack_30 >> 0x20);
      if ((iVar28 < 1) && ((iVar28 != 0 || (uVar8 == 0)))) {
LAB_4037d9dc:
        uVar8 = uVar8 + uVar12;
        iVar32 = (uint)(uVar8 < uVar12) + iVar28 + iVar32;
        iVar28 = iVar32;
        if (iVar32 < 0) {
          iVar28 = -iVar32;
          if (uVar8 != 0) {
            iVar28 = -iVar32 + -1;
          }
          uVar8 = -uVar8;
        }
      }
      else {
        if ((iVar32 <= 0x7fffffff - iVar28) &&
           ((iVar32 != 0x7fffffff - iVar28 || (uVar12 <= (uVar8 ^ 0xffffffff))))) goto LAB_4037d9dc;
        uVar8 = 0xffffffff;
        iVar32 = 0x7fffffff;
        iVar28 = 0x7fffffff;
      }
      uVar20 = uVar20 & 0xffffcfff;
      iVar38 = __udivdi3(uVar8,iVar28,uVar11,iVar21);
      uVar20 = uVar20 & 0xffffcfff;
      uVar50 = __umoddi3(uVar8,iVar28,uVar11,iVar21);
      uVar13 = (uint)uVar50;
      uVar7 = (uint)(uVar50 >> 0x1f);
      uVar8 = iVar38 * 2;
      uVar12 = uVar13 * 2;
      if (CONCAT44((iVar21 - (int)(uVar50 >> 0x20)) - (uint)(uVar11 < uVar13),uVar11 - uVar13) <=
          uVar50) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      uVar8 = uVar8 * 2;
      uVar13 = (uint)(CONCAT44(uVar7,uVar12) >> 0x1f);
      uVar14 = uVar12 * 2;
      if ((uVar22 <= uVar7) && ((uVar22 != uVar7 || (uVar11 - uVar12 <= uVar12)))) {
        uVar13 = (uVar13 - iVar21) - (uint)(uVar14 < uVar11);
        uVar14 = uVar14 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar22 = (iVar21 - uVar13) - (uint)(uVar11 < uVar14);
      uVar8 = uVar8 * 2;
      uVar7 = (uint)(CONCAT44(uVar13,uVar14) >> 0x1f);
      uVar12 = uVar14 * 2;
      if ((uVar22 <= uVar13) && ((uVar22 != uVar13 || (uVar11 - uVar14 <= uVar14)))) {
        uVar7 = (uVar7 - iVar21) - (uint)(uVar12 < uVar11);
        uVar12 = uVar12 - uVar11;
        uVar8 = uVar8 | 1;
      }
      uVar13 = (iVar21 - uVar7) - (uint)(uVar11 < uVar12);
      if ((uVar13 < uVar7) || ((uVar7 == uVar13 && (uVar11 - uVar12 < uVar12)))) {
        uVar8 = uVar8 + 1;
      }
      else if (uVar11 - uVar12 == uVar12) {
        if (uVar13 == uVar7) {
          uVar8 = uVar8 + (uVar8 & 1);
        }
      }
      uVar7 = -uVar8;
      if (-1 < iVar32) {
        uVar7 = uVar8;
      }
      iVar21 = ((int)uVar7 < 0x8000) * uVar7 + (uint)((int)uVar7 >= 0x8000) * 0x8000;
      uVar7 = ((uint)(iVar21 < -0x8000) * -0x8000 + (uint)(iVar21 >= -0x8000) * iVar21 + -0x8000) *
              -0x100;
      uVar8 = uVar7 & 0x7fff;
      frame.uStack_64 = (ushort)(uVar7 >> 0xf);
      if (uVar8 * 2 < 0x8001) {
        if (uVar8 == 0x4000) {
          frame.uStack_64 = frame.uStack_64 + (frame.uStack_64 & 1);
        }
      }
      else {
        frame.uStack_64 = frame.uStack_64 + 1;
      }
    }
  }
  iVar38 = (int)*(short *)((int)param_1 + 0xb6);
  iVar32 = (int)(short)param_1[0x2c];
  iVar28 = (int)*(short *)((int)param_1 + 0xb2);
  iVar21 = (int)(short)param_1[0x2d];
  iVar42 = (int)frame.uStack_b0 >> 0x1f;
  uVar29 = frame.uStack_c4 * frame.uStack_b0 + frame.uStack_c8 * frame.uStack_dc;
  uVar11 = frame.uStack_b0 * iVar32 + frame.uStack_dc * iVar28;
  uVar12 = frame.uStack_b8 * iVar32 + frame.uStack_b0 * iVar28;
  uVar7 = frame.uStack_b0 * iVar21 + frame.uStack_dc * iVar38;
  uVar13 = frame.uStack_b8 * iVar21 + frame.uStack_b0 * iVar38;
  uVar14 = (uint)*(byte *)((int)param_1 + 0x101);
  uVar33 = frame.uStack_b8 * frame.uStack_c4 + frame.uStack_c8 * frame.uStack_b0;
  uVar45 = frame.uStack_c0 * frame.uStack_b0 + iVar42 * frame.uStack_c4 +
           (int)((ulonglong)frame.uStack_c4 * (ulonglong)frame.uStack_b0 >> 0x20) +
           frame.uStack_9c * frame.uStack_dc + ((int)frame.uStack_dc >> 0x1f) * frame.uStack_c8 +
           (int)((ulonglong)frame.uStack_c8 * (ulonglong)frame.uStack_dc >> 0x20) +
           (uint)(uVar29 < frame.uStack_c8 * frame.uStack_dc);
  uVar35 = (int)((ulonglong)((longlong)(int)frame.uStack_b8 * (longlong)iVar32) >> 0x20) +
           (int)((ulonglong)((longlong)(int)frame.uStack_b0 * (longlong)iVar28) >> 0x20) +
           (uint)(uVar12 < frame.uStack_b0 * iVar28);
  uVar22 = (int)((ulonglong)((longlong)(int)frame.uStack_b0 * (longlong)iVar21) >> 0x20) +
           (int)((ulonglong)((longlong)(int)frame.uStack_dc * (longlong)iVar38) >> 0x20) +
           (uint)(uVar7 < frame.uStack_dc * iVar38);
  uVar23 = (int)((ulonglong)((longlong)(int)frame.uStack_b8 * (longlong)iVar21) >> 0x20) +
           (int)((ulonglong)((longlong)(int)frame.uStack_b0 * (longlong)iVar38) >> 0x20) +
           (uint)(uVar13 < frame.uStack_b0 * iVar38);
  uVar48 = ((int)frame.uStack_b8 >> 0x1f) * frame.uStack_c4 + frame.uStack_c0 * frame.uStack_b8 +
           (int)((ulonglong)frame.uStack_b8 * (ulonglong)frame.uStack_c4 >> 0x20) +
           frame.uStack_9c * frame.uStack_b0 + iVar42 * frame.uStack_c8 +
           (int)((ulonglong)frame.uStack_c8 * (ulonglong)frame.uStack_b0 >> 0x20) +
           (uint)(uVar33 < frame.uStack_c8 * frame.uStack_b0);
  uVar8 = (int)((ulonglong)((longlong)(int)frame.uStack_b0 * (longlong)iVar32) >> 0x20) +
          (int)((ulonglong)((longlong)(int)frame.uStack_dc * (longlong)iVar28) >> 0x20) +
          (uint)(uVar11 < frame.uStack_dc * iVar28);
  if (uVar14 == 0) {
    uVar34 = 0;
  }
  else {
    uVar34 = 0;
    piVar30 = param_1;
    uVar49 = uVar14;
    do {
      uVar49 = uVar49 - 1;
      piVar44 = piVar30 + 0x31;
      piVar30 = (int *)((int)piVar30 + 1);
      uVar34 = uVar34 + ((char)*piVar44 == '\0');
    } while (uVar49 != 0 && !(bool)((byte)(uVar20 >> 4) & 1));
  }
  uVar49 = uVar27 >> 10;
  bVar9 = false;
  if ((uVar27 & 0x3ff) * 2 < 0x401) {
    uVar24 = uVar49;
    if ((uVar27 & 0x3ff) == 0x200) {
      uVar24 = uVar49 + (uVar49 & 1);
      bVar9 = uVar24 < uVar49;
    }
  }
  else {
    bVar9 = uVar49 + 1 < uVar49;
    uVar24 = uVar49 + 1;
  }
  if ((bVar9) || (0x7fff < uVar24)) {
    uVar24 = 0x7fff;
  }
  *(short *)(param_1 + 0x1f5) = (short)uVar24;
  if ((int)uVar31 < 0) {
    uVar31 = -frame.uStack_7c;
    iVar21 = -frame.uStack_78;
    if (frame.uStack_7c != 0) {
      iVar21 = -frame.uStack_78 + -1;
    }
    uVar49 = -((int)(CONCAT44(iVar21,uVar31) >> 8) +
              ((uint)((uVar31 & 0xff) == 0x80) & uVar31 >> 8 & 1 | (uint)(0x80 < (uVar31 & 0xff))));
    uVar26 = 0xfd00;
    if (uVar49 != 0xfffffcff) goto LAB_4037dff4;
  }
  else {
    uVar31 = (uint)((frame.uStack_7c & 0xff) == 0x80) & frame.uStack_7c >> 8 & 1 |
             (uint)(0x80 < (frame.uStack_7c & 0xff));
    uVar49 = (int)(CONCAT44(frame.uStack_78,frame.uStack_7c) >> 8) + uVar31;
    if ((uVar49 == 0x301) && ((frame.uStack_78 >> 8) + (uint)(uVar49 < uVar31) == 0)) {
      uVar26 = 0x300;
    }
    else {
LAB_4037dff4:
      uVar26 = (undefined2)uVar49;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7d6) = uVar26;
  *(ushort *)(param_1 + 0x1f6) = frame.uStack_64;
  if (iVar42 < 0) {
    uVar31 = -frame.uStack_b0;
    sVar16 = -((short)(uVar31 >> 7) +
              ((ushort)((uVar31 & 0x7f) == 0x40) & (ushort)(uVar31 >> 7) & 1 |
              (ushort)(0x40 < (uVar31 & 0x7f))));
  }
  else {
    sVar16 = (short)(frame.uStack_b0 >> 7) +
             ((ushort)(0x40 < (frame.uStack_b0 & 0x7f)) |
             (ushort)((frame.uStack_b0 & 0x7f) == 0x40) & (ushort)(frame.uStack_b0 >> 7) & 1);
  }
  *(short *)((int)param_1 + 0x7da) = sVar16;
  if ((int)frame.uStack_dc >> 0x1f < 0) {
    sVar16 = -((short)(frame.uStack_34 >> 7) +
              ((ushort)((frame.uStack_34 & 0x7f) == 0x40) & (ushort)(frame.uStack_34 >> 7) & 1 |
              (ushort)(0x40 < (frame.uStack_34 & 0x7f))));
  }
  else {
    sVar16 = (short)(frame.uStack_dc >> 7) +
             ((ushort)(0x40 < (frame.uStack_dc & 0x7f)) |
             (ushort)((frame.uStack_dc & 0x7f) == 0x40) & (ushort)(frame.uStack_dc >> 7) & 1);
  }
  *(short *)(param_1 + 0x1f7) = sVar16;
  if ((int)uVar45 < 0) {
    uVar31 = uVar29 * -0x200 >> 9;
    iVar21 = -uVar45;
    if (uVar29 != 0) {
      iVar21 = -uVar45 + -1;
    }
    uVar31 = -((int)(CONCAT44(iVar21,-uVar29) >> 0x17) +
              ((uint)(uVar31 == 0x400000) & -uVar29 >> 0x17 & 1 | (uint)(0x400000 < uVar31)));
    uVar26 = 0xfc00;
    if (-0x401 < (int)uVar31) goto LAB_4037e14c;
  }
  else {
    uVar49 = (uint)((uVar29 & 0x7fffff) == 0x400000) & uVar29 >> 0x17 & 1 |
             (uint)(0x400000 < (uVar29 & 0x7fffff));
    uVar31 = (int)(CONCAT44(uVar45,uVar29) >> 0x17) + uVar49;
    if (((uVar45 >> 0x17) + (uint)(uVar31 < uVar49) == 0) && (uVar31 < 0x401)) {
LAB_4037e14c:
      uVar26 = (undefined2)uVar31;
    }
    else {
      uVar26 = 0x400;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7de) = uVar26;
  if ((int)uVar48 < 0) {
    uVar31 = uVar33 * -0x200 >> 9;
    iVar21 = -uVar48;
    if (uVar33 != 0) {
      iVar21 = -uVar48 + -1;
    }
    uVar29 = -((int)(CONCAT44(iVar21,-uVar33) >> 0x17) +
              ((uint)(uVar31 == 0x400000) & -uVar33 >> 0x17 & 1 | (uint)(0x400000 < uVar31)));
    uVar26 = 0xfc00;
    if (-0x401 < (int)uVar29) goto LAB_4037e1d0;
  }
  else {
    uVar31 = (uint)((uVar33 & 0x7fffff) == 0x400000) & uVar33 >> 0x17 & 1 |
             (uint)(0x400000 < (uVar33 & 0x7fffff));
    uVar29 = (int)(CONCAT44(uVar48,uVar33) >> 0x17) + uVar31;
    if (((uVar48 >> 0x17) + (uint)(uVar29 < uVar31) == 0) && (uVar29 < 0x401)) {
LAB_4037e1d0:
      uVar26 = (undefined2)uVar29;
    }
    else {
      uVar26 = 0x400;
    }
  }
  *(undefined2 *)(param_1 + 0x1f8) = uVar26;
  if ((int)uVar8 < 0) {
    uVar31 = -uVar11;
    iVar21 = -uVar8;
    if (uVar11 != 0) {
      iVar21 = -uVar8 + -1;
    }
    uVar31 = -((int)(CONCAT44(iVar21,uVar31) >> 9) +
              ((uint)((uVar31 & 0x1ff) == 0x100) & uVar31 >> 9 & 1 |
              (uint)(0x100 < (uVar31 & 0x1ff))));
    uVar26 = 0xfc00;
    if (-0x401 < (int)uVar31) goto LAB_4037e254;
  }
  else {
    uVar29 = (uint)((uVar11 & 0x1ff) == 0x100) & uVar11 >> 9 & 1 | (uint)(0x100 < (uVar11 & 0x1ff));
    uVar31 = (int)(CONCAT44(uVar8,uVar11) >> 9) + uVar29;
    if (((uVar8 >> 9) + (uint)(uVar31 < uVar29) == 0) && (uVar31 < 0x401)) {
LAB_4037e254:
      uVar26 = (undefined2)uVar31;
    }
    else {
      uVar26 = 0x400;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7e2) = uVar26;
  if ((int)uVar35 < 0) {
    uVar31 = -uVar12;
    iVar21 = -uVar35;
    if (uVar12 != 0) {
      iVar21 = -uVar35 + -1;
    }
    uVar31 = -((int)(CONCAT44(iVar21,uVar31) >> 9) +
              ((uint)((uVar31 & 0x1ff) == 0x100) & uVar31 >> 9 & 1 |
              (uint)(0x100 < (uVar31 & 0x1ff))));
    uVar8 = 0xfffffc00;
    if (-0x401 < (int)uVar31) goto LAB_4037e2d9;
  }
  else {
    uVar8 = (uint)((uVar12 & 0x1ff) == 0x100) & uVar12 >> 9 & 1 | (uint)(0x100 < (uVar12 & 0x1ff));
    uVar31 = (int)(CONCAT44(uVar35,uVar12) >> 9) + uVar8;
    if (((uVar35 >> 9) + (uint)(uVar31 < uVar8) == 0) && (uVar31 < 0x401)) {
LAB_4037e2d9:
      uVar8 = uVar31;
    }
    else {
      uVar8 = 0x400;
    }
  }
  param_1[0x1f9] = uVar8 & 0xffff | (uint)*(byte *)(param_1 + 0x30) << 0x18;
  uVar5 = 0x40;
  uVar17 = 0x100;
  if (*(ushort *)((int)param_1 + 0xc2) < 0x41) {
    uVar17 = *(ushort *)((int)param_1 + 0xc2) << 2;
  }
  *(ushort *)(param_1 + 0x1fa) = uVar17;
  uVar17 = 0x100;
  if (uVar14 != 0) {
    uVar20 = uVar20 & 0xffffcfff;
    uVar4 = __udivdi3(uVar34 << 8,uVar34 >> 0x18,uVar14,0);
    uVar20 = uVar20 & 0xffffcfff;
    uVar51 = __umoddi3(uVar34 << 8,uVar34 >> 0x18,uVar14,0);
    uVar5 = (undefined4)((ulonglong)uVar51 >> 0x20);
    iVar21 = (int)uVar51;
    if ((iVar21 < 0) || (uVar14 < (uint)(iVar21 * 2))) {
      uVar17 = uVar4 + 1;
    }
    else {
      uVar17 = (uVar4 & 1) + uVar4;
      if (uVar14 + iVar21 * -2 != 0) {
        uVar17 = uVar4;
      }
    }
  }
  *(ushort *)((int)param_1 + 0x7ea) = uVar17;
  uVar31 = uVar27 + 0x10000;
  uVar20 = uVar20 & 0xffffcfff;
  uVar31 = fw_sub_4037ca6c(iVar19,uVar5,uVar31 * 0x10,(uint)(CONCAT14(uVar31 < 0x1000,uVar31) >> 0x1c))
  ;
  if ((int)uVar31 < 0) {
    uVar31 = -uVar31;
    sVar16 = -((short)(uVar31 >> 6) +
              ((ushort)((uVar31 & 0x3f) == 0x20) & (ushort)(uVar31 >> 6) & 1 |
              (ushort)(0x20 < (uVar31 & 0x3f))));
  }
  else {
    sVar16 = (short)((ulonglong)(longlong)(int)uVar31 >> 6) +
             ((ushort)(0x20 < (uVar31 & 0x3f)) |
             (ushort)((uVar31 & 0x3f) == 0x20) & (ushort)(uVar31 >> 6) & 1);
  }
  *(short *)(param_1 + 0x1fb) = sVar16;
  if ((int)uVar22 < 0) {
    uVar31 = -uVar7;
    iVar21 = -uVar22;
    if (uVar7 != 0) {
      iVar21 = -uVar22 + -1;
    }
    uVar7 = -((int)(CONCAT44(iVar21,uVar31) >> 9) +
             ((uint)((uVar31 & 0x1ff) == 0x100) & uVar31 >> 9 & 1 | (uint)(0x100 < (uVar31 & 0x1ff))
             ));
    uVar26 = 0xfc00;
    if (-0x401 < (int)uVar7) goto LAB_4037e452;
  }
  else {
    uVar31 = (uint)((uVar7 & 0x1ff) == 0x100) & uVar7 >> 9 & 1 | (uint)(0x100 < (uVar7 & 0x1ff));
    uVar7 = (int)(CONCAT44(uVar22,uVar7) >> 9) + uVar31;
    if (((uVar22 >> 9) + (uint)(uVar7 < uVar31) == 0) && (uVar7 < 0x401)) {
LAB_4037e452:
      uVar26 = (undefined2)uVar7;
    }
    else {
      uVar26 = 0x400;
    }
  }
  *(undefined2 *)((int)param_1 + 0x7ee) = uVar26;
  if ((int)uVar23 < 0) {
    uVar7 = -uVar13;
    iVar21 = -uVar23;
    if (uVar13 != 0) {
      iVar21 = -uVar23 + -1;
    }
    uVar7 = -((int)(CONCAT44(iVar21,uVar7) >> 9) +
             ((uint)((uVar7 & 0x1ff) == 0x100) & uVar7 >> 9 & 1 | (uint)(0x100 < (uVar7 & 0x1ff))));
    uVar31 = 0xfffffc00;
    if (-0x401 < (int)uVar7) goto LAB_4037e4dc;
  }
  else {
    uVar31 = (uint)((uVar13 & 0x1ff) == 0x100) & uVar13 >> 9 & 1 | (uint)(0x100 < (uVar13 & 0x1ff));
    uVar7 = (int)(CONCAT44(uVar23,uVar13) >> 9) + uVar31;
    if (((uVar23 >> 9) + (uint)(uVar7 < uVar31) == 0) && (uVar7 < 0x401)) {
LAB_4037e4dc:
      uVar31 = uVar7;
    }
    else {
      uVar31 = 0x400;
    }
  }
  param_1[0x1fc] = uVar31 & 0xffff | (uint)*(ushort *)(param_1 + 0x144) << 0x10;
  param_1[0x1fd] = *(int *)((int)param_1 + 0x512);
  param_1[0x1fe] = *(int *)((int)param_1 + 0x516);
  param_1[0x148] = param_2;
  param_1[0x149] = param_3;
  param_1[0x14a] = uVar27;
  uVar20 = uVar20 & 0xffffcfff;
  fw_sub_4037cb80(param_1,param_1 + 0x1f5);
  iVar21 = *(int *)(iVar19 + 8);
  if (DAT_3fca614c == 0) {
    iVar32 = *(int *)(iVar19 + 0x58);
    piVar30 = param_1 + 2;
    pcVar15 = (char *)(iVar21 + 24000);
    iVar38 = 0x4f;
    iVar28 = 0;
    while( true ) {
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      iVar28 = iVar28 + (int)(short)cVar1 * (int)(short)*piVar30;
      piVar30 = (int *)((int)piVar30 + 2);
      if (iVar38 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
      iVar38 = iVar38 + -1;
    }
    lVar3 = (longlong)iVar28 * (longlong)*(int *)(iVar32 + 0x18);
    iVar38 = (int)((ulonglong)lVar3 >> 0x20);
    uVar27 = iVar28 * *(int *)(iVar32 + 0x18);
    if (lVar3 < 0) {
      pcVar39 = (code *)(uVar27 * -2 >> 1);
      iVar38 = -iVar38;
      if (uVar27 != 0) {
        iVar38 = iVar38 + -1;
      }
      iVar28 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar39) |
                 (uint)(pcVar39 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar27 >> 0x1f) +
                (int)(CONCAT44(iVar38,-uVar27) >> 0x1f));
    }
    else {
      iVar28 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar27 & 0x7fffffff)) |
               (uint)((code *)(uVar27 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar27 >> 0x1f) + (int)(CONCAT44(iVar38,uVar27) >> 0x1f);
    }
  }
  else {
    uVar20 = uVar20 & 0xffffcfff;
    fw_sub_4037f8cc(param_1 + 2,0x50,0x50,&DAT_3fcc8fe0,&DAT_3fcc8f90);
    uVar20 = uVar20 & 0xffffcfff;
    fw_sub_40381d28__gh_args4(&DAT_3fccbc80,&DAT_3fcc8fe0,&frame.uStack_30,1);
    uVar20 = uVar20 & 0xffffcfff;
    fw_sub_40381d94__gh_args5(&DAT_3fccbc80,&DAT_3fcc8f90,&frame.uStack_30,1,&DAT_3fccb310);
    iVar32 = *(int *)(iVar19 + 0x58);
    lVar3 = (longlong)*(int *)(iVar32 + 0x18) * (longlong)(int)frame.uStack_30;
    iVar28 = (int)((ulonglong)lVar3 >> 0x20);
    frame.uStack_30 = *(int *)(iVar32 + 0x18) * frame.uStack_30;
    if (lVar3 < 0) {
      pcVar39 = (code *)(frame.uStack_30 * -2 >> 1);
      iVar28 = -iVar28;
      if (frame.uStack_30 != 0) {
        iVar28 = iVar28 + -1;
      }
      iVar28 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar39) |
                 (uint)(pcVar39 == f_hci_le_set_ext_adv_param_cmd_handler) & -frame.uStack_30 >> 0x1f) +
                (int)(CONCAT44(iVar28,-frame.uStack_30) >> 0x1f));
    }
    else {
      iVar28 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(frame.uStack_30 & 0x7fffffff)) |
               (uint)((code *)(frame.uStack_30 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               frame.uStack_30 >> 0x1f) + (int)(CONCAT44(iVar28,frame.uStack_30) >> 0x1f);
    }
  }
  frame.piStack_d4 = param_1 + 2;
  iVar42 = *(int *)(iVar19 + 0x54);
  iVar38 = iVar28 + *(int *)(iVar42 + 0x780) + *(int *)(iVar19 + 0x24);
  lVar3 = (longlong)iVar38 * (longlong)*(int *)(iVar19 + 0x28);
  iVar28 = (int)((ulonglong)lVar3 >> 0x20);
  uVar27 = iVar38 * *(int *)(iVar19 + 0x28);
  if (lVar3 < 0) {
    uVar7 = -uVar27;
    iVar28 = -iVar28;
    if (uVar27 != 0) {
      iVar28 = iVar28 + -1;
    }
    iVar28 = -((int)(CONCAT44(iVar28,uVar7) >> 0x10) +
              ((uint)((uVar7 & 0xffff) == 0x8000) & uVar7 >> 0x10 & 1 |
              (uint)(0x8000 < (uVar7 & 0xffff))));
  }
  else {
    iVar28 = (int)(CONCAT44(iVar28,uVar27) >> 0x10) +
             ((uint)((uVar27 & 0xffff) == 0x8000) & uVar27 >> 0x10 & 1 |
             (uint)(0x8000 < (uVar27 & 0xffff)));
  }
  iVar28 = (uint)(iVar28 < 0x20000) * iVar28 + (uint)(iVar28 >= 0x20000) * 0x20000;
  uVar7 = (uint)(iVar28 < -0x20000) * -0x20000 + (uint)(iVar28 >= -0x20000) * iVar28;
  uVar27 = uVar7 + 0x20000 >> 10;
  if (uVar27 == 0x100) {
    frame.uStack_a4 = (uint)*(ushort *)(*(int *)(iVar19 + 0x5c) + 0x200);
  }
  else {
    puVar25 = (ushort *)((uVar27 & 0xffff) * 2 + *(int *)(iVar19 + 0x5c));
    frame.uStack_a4 = (uint)*puVar25;
    uVar27 = (puVar25[1] - frame.uStack_a4) * (uVar7 & 0x3ff);
    if ((int)uVar27 < 0) {
      uVar27 = -uVar27;
      iVar28 = -((uVar27 >> 10) +
                ((uint)(0x200 < (uVar27 & 0x3ff)) |
                (uint)((uVar27 & 0x3ff) == 0x200) & uVar27 >> 10 & 1));
    }
    else {
      iVar28 = (uVar27 >> 10) +
               ((uint)(0x200 < (uVar27 & 0x3ff)) |
               (uint)((uVar27 & 0x3ff) == 0x200) & uVar27 >> 10 & 1);
    }
    frame.uStack_a4 = frame.uStack_a4 + iVar28;
  }
  uVar27 = param_1[0x14e];
  uVar31 = param_1[0x14c] + 0x7f4a7c15;
  uVar7 = uVar27 * -0x16b07d6 + uVar31;
  uVar27 = param_1[0x14f] * -0x16b07d6 + uVar27 * 0x3c6ef372 +
           (int)((ulonglong)uVar27 * 0xfe94f82a >> 0x20) +
           param_1[0x14d] + -0x61c88647 + (uint)(uVar31 < 0x7f4a7c15) + (uint)(uVar7 < uVar31);
  uVar7 = (uint)(CONCAT44(uVar27,uVar7) >> 0x1e) ^ uVar7;
  uVar27 = (uVar27 >> 0x1e ^ uVar27) * 0x1ce4e5b9 + uVar7 * -0x40a7b893 +
           (int)((ulonglong)uVar7 * 0x1ce4e5b9 >> 0x20);
  uVar7 = (uint)(CONCAT44(uVar27,uVar7 * 0x1ce4e5b9) >> 0x1b) ^ uVar7 * 0x1ce4e5b9;
  uVar27 = (uVar27 >> 0x1b ^ uVar27) * 0x133111eb + uVar7 * -0x6b2fb645 +
           (int)((ulonglong)uVar7 * 0x133111eb >> 0x20);
  uVar8 = uVar27 >> 9;
  uVar12 = *(uint *)(iVar19 + 0x38);
  param_1[0x152] = uVar8;
  uVar11 = (int)frame.uStack_9c >> 0x1f;
  uVar7 = frame.uStack_c4;
  uVar31 = frame.uStack_c0;
  if ((int)frame.uStack_c0 < 0) {
    uVar31 = -frame.uStack_c0;
    if (frame.uStack_c4 != 0) {
      uVar31 = -frame.uStack_c0 - 1;
    }
    uVar7 = -frame.uStack_c4;
  }
  if ((((uVar31 != 0) || (uVar12 <= uVar7)) ||
      (uVar31 = (uVar11 ^ frame.uStack_c8) - uVar11,
      (uVar11 ^ frame.uStack_9c) - uVar11 != (uint)((uVar11 ^ frame.uStack_c8) < uVar11))) || (uVar12 <= uVar31)
     ) goto LAB_4037e8fc;
  if (iVar37 < 0) {
    iVar37 = -iVar37;
    if (param_2 != 0) {
      iVar37 = iVar37 + -1;
    }
    param_2 = -param_2;
  }
  if ((iVar37 == 0) && (param_2 <= *(uint *)(iVar19 + 0x40))) {
    if (iVar47 < 0) {
      iVar47 = -iVar47;
      if (param_3 != 0) {
        iVar47 = iVar47 + -1;
      }
      param_3 = -param_3;
    }
    if ((iVar47 != 0) || (*(uint *)(iVar19 + 0x40) < param_3)) goto LAB_4037e8d5;
    if (uVar31 < uVar7) {
      uVar31 = uVar7;
    }
    if (*(uint *)(iVar19 + 0x44) <= uVar31) goto LAB_4037e8d5;
  }
  else {
LAB_4037e8d5:
    uVar7 = (uint)GH_SIGN24((frame.uStack_a4 >> 8));
    uVar27 = uVar27 >> 0x19;
    if ((uVar27 < uVar7) || ((uVar7 == uVar27 && ((uVar8 * 2 + 1) * 0x8000 < frame.uStack_a4 << 0x18)))) {
LAB_4037e8fc:
      if (DAT_3fca614c == 0) {
        iVar47 = 0x5e10;
        piVar43 = (int *)(iVar32 + 0x1c);
        piVar44 = (int *)(iVar42 + 0x784);
        piVar30 = param_1 + 0x154;
        do {
          uVar27 = (uint)((int)param_1 + (0xa6 - (int)frame.piStack_d4)) >> 1;
          pcVar15 = (char *)(iVar21 + iVar47);
          iVar37 = 0;
          piVar46 = frame.piStack_d4;
          while( true ) {
            cVar1 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            iVar37 = iVar37 + (int)(short)cVar1 * (int)(short)*piVar46;
            piVar46 = (int *)((int)piVar46 + 2);
            if (uVar27 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
            uVar27 = uVar27 - 1;
          }
          lVar3 = (longlong)iVar37 * (longlong)*piVar43;
          iVar28 = (int)((ulonglong)lVar3 >> 0x20);
          uVar27 = iVar37 * *piVar43;
          if (lVar3 < 0) {
            pcVar39 = (code *)(uVar27 * -2 >> 1);
            iVar28 = -iVar28;
            if (uVar27 != 0) {
              iVar28 = iVar28 + -1;
            }
            *piVar30 = *piVar44 -
                       (((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar39) |
                        (uint)(pcVar39 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar27 >> 0x1f)
                       + (int)(CONCAT44(iVar28,-uVar27) >> 0x1f));
            if (iVar47 == 0x8390) {
              pbVar36 = (byte *)0x83e0;
              goto LAB_4037ecc7;
            }
          }
          else {
            *piVar30 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler <
                              (code *)(uVar27 & 0x7fffffff)) |
                       (uint)((code *)(uVar27 & 0x7fffffff) ==
                             f_hci_le_set_ext_adv_param_cmd_handler) & uVar27 >> 0x1f) +
                       (int)(CONCAT44(iVar28,uVar27) >> 0x1f) + *piVar44;
            if (iVar47 == 0x8390) goto code_r0x4037ea8e;
          }
          iVar47 = iVar47 + 0x50;
          piVar43 = piVar43 + 1;
          piVar44 = piVar44 + 1;
          piVar30 = piVar30 + 1;
        } while( true );
      }
      uVar20 = uVar20 & 0xffffcfff;
      fw_sub_40381d28__gh_args4(&DAT_3fccbcd0,&DAT_3fcc8fe0,&DAT_3fcc8da8,0x79);
      uVar20 = uVar20 & 0xffffcfff;
      fw_sub_40381d94__gh_args5(&DAT_3fccbcd0,&DAT_3fcc8f90,&DAT_3fcc8da8,0x79,&DAT_3fccb314);
      piVar43 = (int *)(*(int *)(iVar19 + 0x54) + 0x784);
      piVar30 = &DAT_3fcc8da8;
      piVar44 = param_1 + 0x154;
      piVar46 = (int *)(*(int *)(iVar19 + 0x58) + 0x1c);
      do {
        lVar3 = (longlong)*piVar46 * (longlong)*piVar30;
        iVar47 = (int)((ulonglong)lVar3 >> 0x20);
        uVar27 = *piVar46 * *piVar30;
        if (lVar3 < 0) {
          pcVar39 = (code *)(uVar27 * -2 >> 1);
          iVar47 = -iVar47;
          if (uVar27 != 0) {
            iVar47 = iVar47 + -1;
          }
          *piVar44 = *piVar43 -
                     (((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar39) |
                      (uint)(pcVar39 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar27 >> 0x1f) +
                     (int)(CONCAT44(iVar47,-uVar27) >> 0x1f));
          if (piVar30 == (int *)0x3fcc8f88) {
            pbVar36 = &DAT_3fcc8f8c;
            goto LAB_4037ecc7;
          }
        }
        else {
          *piVar44 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar27 & 0x7fffffff))
                     | (uint)((code *)(uVar27 & 0x7fffffff) ==
                             f_hci_le_set_ext_adv_param_cmd_handler) & uVar27 >> 0x1f) +
                     (int)(CONCAT44(iVar47,uVar27) >> 0x1f) + *piVar43;
          if (piVar30 == (int *)0x3fcc8f88) goto code_r0x4037e9c2;
        }
        piVar30 = piVar30 + 1;
        piVar46 = piVar46 + 1;
        piVar43 = piVar43 + 1;
        piVar44 = piVar44 + 1;
      } while( true );
    }
  }
  bVar9 = false;
  uVar8 = 0x78;
  goto LAB_4037ef88;
code_r0x4037ea8e:
  pbVar36 = (byte *)0x83e0;
  goto LAB_4037ecc7;
code_r0x4037e9c2:
  pbVar36 = &DAT_3fcc8f8c;
LAB_4037ecc7:
  pbVar6 = &DAT_3c046ed0;
  iVar47 = *(int *)(iVar19 + 0x2c);
  do {
    uVar27 = (uint)pbVar6[1];
    uVar7 = (uint)*pbVar6;
    if (uVar7 < uVar27) {
      iVar37 = -0x80000000;
      pbVar36 = &DAT_3c046ed8 + uVar7;
      puVar40 = &DAT_3c046ed8 + (uVar27 - (int)pbVar36);
      pbVar41 = pbVar36;
      do {
        puVar40 = puVar40 + -1;
        bVar2 = *pbVar41;
        pbVar41 = pbVar41 + 1;
        iVar21 = param_1[bVar2 + 0x154];
        iVar37 = (uint)(iVar37 < iVar21) * iVar21 + (uint)(iVar37 >= iVar21) * iVar37;
      } while (puVar40 != (undefined *)0x0 && !(bool)((byte)(uVar20 >> 4) & 1));
      piVar30 = *(int **)(iVar19 + 100);
      puVar40 = &DAT_3c046ed8 + (uVar27 - (int)pbVar36);
      uVar31 = 0;
      uVar8 = 0;
      do {
        puVar40 = puVar40 + -1;
        iVar21 = param_1[*pbVar36 + 0x154] - iVar37;
        if (iVar21 < 1) {
          if (-0x40001 < iVar21) {
            uVar12 = (uint)-iVar21 >> 10;
            if (uVar12 != 0x100) {
              iVar28 = piVar30[uVar12 & 0xffff];
              uVar12 = ((piVar30 + (uVar12 & 0xffff))[1] - iVar28) * (-iVar21 & 0x3ffU);
              if ((int)uVar12 < 0) {
                uVar12 = -uVar12;
                iVar28 = iVar28 - ((uVar12 >> 10) +
                                  ((uint)(0x200 < (uVar12 & 0x3ff)) |
                                  (uint)((uVar12 & 0x3ff) == 0x200) & uVar12 >> 10 & 1));
              }
              else {
                iVar28 = ((uint)(0x200 < (uVar12 & 0x3ff)) |
                         (uint)((uVar12 & 0x3ff) == 0x200) & uVar12 >> 10 & 1) + (uVar12 >> 10) +
                         iVar28;
              }
              goto LAB_4037eb6e;
            }
          }
          iVar28 = piVar30[0x100];
        }
        else {
          iVar28 = *piVar30;
        }
LAB_4037eb6e:
        uVar12 = uVar31 + iVar28;
        uVar8 = (uVar12 < uVar31) + uVar8;
        pbVar36 = pbVar36 + 1;
        uVar31 = uVar12;
      } while (puVar40 != (undefined *)0x0 && !(bool)((byte)(uVar20 >> 4) & 1));
    }
    else {
      uVar12 = 0;
      iVar37 = -0x80000000;
      uVar8 = 0;
    }
    uVar20 = uVar20 & 0xffffcfff;
    iVar21 = fw_sub_4037ca6c(iVar19,pbVar36,uVar12,uVar8);
    iVar21 = iVar21 + iVar37;
    lVar3 = (longlong)iVar21 * (longlong)iVar47;
    iVar37 = (int)((ulonglong)lVar3 >> 0x20);
    uVar31 = iVar21 * iVar47;
    if (lVar3 < 0) {
      uVar12 = -uVar31;
      iVar37 = -iVar37;
      uVar8 = -(uint)(0x8000 < (uVar12 & 0xffff));
      pbVar36 = (byte *)(uVar8 & 1);
      if (uVar31 != 0) {
        iVar37 = iVar37 + -1;
      }
      frame.uStack_dc = -((int)(CONCAT44(iVar37,uVar12) >> 0x10) +
                   ((uint)((uVar12 & 0xffff) == 0x8000) & uVar12 >> 0x10 & 1 | uVar8 & 1));
    }
    else {
      uVar8 = -(uint)(0x8000 < (uVar31 & 0xffff));
      uVar12 = (uint)((uVar31 & 0xffff) == 0x8000) & uVar31 >> 0x10 & 1;
      pbVar36 = (byte *)(uVar12 | uVar8 & 1);
      frame.uStack_dc = (int)(CONCAT44(iVar37,uVar31) >> 0x10) + (uVar12 | uVar8 & 1);
    }
    if (uVar7 < uVar27) {
      iVar37 = *(int *)(iVar19 + 0x30);
      pbVar41 = &DAT_3c046ed8 + uVar7;
      do {
        while( true ) {
          bVar2 = *pbVar41;
          lVar3 = (longlong)(param_1[bVar2 + 0x154] - iVar21) * (longlong)iVar37;
          iVar28 = (int)((ulonglong)lVar3 >> 0x20);
          uVar7 = (param_1[bVar2 + 0x154] - iVar21) * iVar37;
          if (lVar3 < 0) break;
          uVar8 = -(uint)(0x8000 < (uVar7 & 0xffff));
          uVar31 = (uint)((uVar7 & 0xffff) == 0x8000) & uVar7 >> 0x10 & 1;
          pbVar36 = (byte *)(uVar31 | uVar8 & 1);
          pbVar41 = pbVar41 + 1;
          param_1[bVar2 + 0x154] =
               frame.uStack_dc + (uVar31 | uVar8 & 1) + (int)(CONCAT44(iVar28,uVar7) >> 0x10);
          if (pbVar41 == &DAT_3c046ed8 + uVar27) goto LAB_4037ec0b;
        }
        uVar31 = -uVar7;
        iVar28 = -iVar28;
        pbVar36 = (byte *)((uint)((uVar31 & 0xffff) == 0x8000) & uVar31 >> 0x10 & 1);
        if (uVar7 != 0) {
          iVar28 = iVar28 + -1;
        }
        param_1[bVar2 + 0x154] =
             frame.uStack_dc -
             (((uint)pbVar36 | -(uint)(0x8000 < (uVar31 & 0xffff)) & 1) +
             (int)(CONCAT44(iVar28,uVar31) >> 0x10));
        pbVar41 = pbVar41 + 1;
      } while (pbVar41 != &DAT_3c046ed8 + uVar27);
    }
LAB_4037ec0b:
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 != &DAT_3c046ed6);
  piVar44 = param_1 + 0x154;
  iVar47 = *(int *)(iVar19 + 0x4c);
  uVar27 = 0;
  iVar37 = 0x78;
  piVar30 = piVar44;
  while( true ) {
    iVar28 = uVar27 / 0xb - 5;
    iVar21 = uVar27 % 0xb - 5;
    uVar7 = iVar21 * frame.uStack_b0;
    uVar31 = iVar28 * frame.uStack_b8 + uVar7;
    uVar7 = (int)((int)((ulonglong)((longlong)iVar28 * (longlong)(int)frame.uStack_b8) >> 0x20) +
                  (int)((ulonglong)((longlong)iVar21 * (longlong)(int)frame.uStack_b0) >> 0x20) +
                 (uint)(uVar31 < uVar7)) >> 0x1f;
    iVar21 = ((uVar7 ^ uVar31) - uVar7) - iVar47;
    if (0 < iVar21) {
      lVar3 = (longlong)*(int *)(iVar19 + 0x48) * (longlong)iVar21;
      iVar28 = (int)((ulonglong)lVar3 >> 0x20);
      uVar7 = *(int *)(iVar19 + 0x48) * iVar21;
      if (lVar3 < 0) {
        uVar31 = uVar7 * -0x8000 >> 0xf;
        iVar28 = -iVar28;
        if (uVar7 != 0) {
          iVar28 = iVar28 + -1;
        }
        iVar21 = -((int)(CONCAT44(iVar28,-uVar7) >> 0x11) +
                  ((uint)(uVar31 == 0x10000) & -uVar7 >> 0x11 & 1 | -(uint)(0x10000 < uVar31) & 1));
      }
      else {
        iVar21 = (int)(CONCAT44(iVar28,uVar7) >> 0x11) +
                 ((uint)((uVar7 & 0x1ffff) == 0x10000) & uVar7 >> 0x11 & 1 |
                 -(uint)(0x10000 < (uVar7 & 0x1ffff)) & 1);
      }
      *piVar30 = *piVar30 - iVar21;
    }
    uVar27 = uVar27 + 1;
    piVar30 = piVar30 + 1;
    if (iVar37 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
    iVar37 = iVar37 + -1;
  }
  iVar47 = param_1[0x154];
  piVar30 = param_1 + 0x155;
  iVar37 = 0x77;
  while( true ) {
    iVar21 = *piVar30;
    piVar30 = piVar30 + 1;
    iVar47 = (uint)(iVar47 < iVar21) * iVar21 + (uint)(iVar47 >= iVar21) * iVar47;
    if (iVar37 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
    iVar37 = iVar37 + -1;
  }
  piVar43 = *(int **)(iVar19 + 100);
  uVar7 = (uint)((int)param_1 + (0x730 - (int)piVar44)) >> 2;
  iVar37 = 0;
  piVar30 = piVar44;
  uVar27 = 0;
  do {
    iVar21 = *piVar30 - iVar47;
    if (iVar21 < 1) {
      if (-0x40001 < iVar21) {
        uVar31 = (uint)-iVar21 >> 10;
        if (uVar31 != 0x100) {
          iVar28 = piVar43[uVar31 & 0xffff];
          uVar31 = ((piVar43 + (uVar31 & 0xffff))[1] - iVar28) * (-iVar21 & 0x3ffU);
          if ((int)uVar31 < 0) {
            uVar31 = -uVar31;
            iVar28 = iVar28 - ((uVar31 >> 10) +
                              ((uint)(0x200 < (uVar31 & 0x3ff)) |
                              (uint)((uVar31 & 0x3ff) == 0x200) & uVar31 >> 10 & 1));
          }
          else {
            iVar28 = ((uint)(0x200 < (uVar31 & 0x3ff)) |
                     (uint)((uVar31 & 0x3ff) == 0x200) & uVar31 >> 10 & 1) + (uVar31 >> 10) + iVar28
            ;
          }
          goto LAB_4037ee94;
        }
      }
      iVar28 = piVar43[0x100];
    }
    else {
      iVar28 = *piVar43;
    }
LAB_4037ee94:
    uVar31 = uVar27 + iVar28;
    *piVar30 = iVar28;
    iVar37 = (uint)(uVar31 < uVar27) + iVar37;
    piVar30 = piVar30 + 1;
    if (uVar7 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
    uVar7 = uVar7 - 1;
    uVar27 = uVar31;
  } while( true );
  uVar27 = param_1[0x14e] + 1;
  uVar7 = uVar27 * -0x16b07d6 + param_1[0x14c];
  uVar27 = (param_1[0x14f] + (uint)(uVar27 == 0)) * -0x16b07d6 + uVar27 * 0x3c6ef372 +
           (int)((ulonglong)uVar27 * 0xfe94f82a >> 0x20) + param_1[0x14d] +
           (uint)(uVar7 < (uint)param_1[0x14c]);
  uVar7 = (uint)(CONCAT44(uVar27,uVar7) >> 0x1e) ^ uVar7;
  uVar27 = (uVar27 >> 0x1e ^ uVar27) * 0x1ce4e5b9 + uVar7 * -0x40a7b893 +
           (int)((ulonglong)uVar7 * 0x1ce4e5b9 >> 0x20);
  uVar7 = (uint)(CONCAT44(uVar27,uVar7 * 0x1ce4e5b9) >> 0x1b) ^ uVar7 * 0x1ce4e5b9;
  uVar27 = (uVar27 >> 0x1b ^ uVar27) * 0x133111eb + uVar7 * -0x6b2fb645 +
           (int)((ulonglong)uVar7 * 0x133111eb >> 0x20) >> 9;
  uVar7 = uVar27 * 2 + 1;
  param_1[0x153] = uVar27;
  uVar12 = iVar37 * uVar7 + (int)((ulonglong)uVar7 * (ulonglong)uVar31 >> 0x20);
  iVar47 = 0;
  uVar8 = 0;
  iVar37 = 0x78;
  uVar27 = 0;
  while( true ) {
    uVar13 = uVar27 + *piVar44;
    iVar47 = (uint)(uVar13 < uVar27) + iVar47;
    uVar27 = (uint)(CONCAT44(iVar47,uVar13) >> 8);
    if ((uVar12 <= uVar27) && ((uVar12 != uVar27 || (uVar7 * uVar31 <= uVar13 * 0x1000000)))) {
      bVar9 = true;
      goto LAB_4037ef88;
    }
    uVar8 = uVar8 + 1;
    piVar44 = piVar44 + 1;
    if (iVar37 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
    iVar37 = iVar37 + -1;
    uVar27 = uVar13;
  }
  bVar9 = true;
  uVar8 = 0x78;
LAB_4037ef88:
  if ((int)frame.uStack_c0 < 0) {
    uVar20 = -frame.uStack_c4;
    iVar47 = -frame.uStack_c0;
    if (frame.uStack_c4 != 0) {
      iVar47 = -frame.uStack_c0 + -1;
    }
    frame.uStack_2c = -((int)(CONCAT44(iVar47,uVar20) >> 0x10) +
                 ((uint)((uVar20 & 0xffff) == 0x8000) & uVar20 >> 0x10 & 1 |
                 (uint)(0x8000 < (uVar20 & 0xffff))));
  }
  else {
    frame.uStack_2c = ((uint)((frame.uStack_c4 & 0xffff) == 0x8000) & frame.uStack_c4 >> 0x10 & 1 |
                (uint)(0x8000 < (frame.uStack_c4 & 0xffff))) +
                (int)(CONCAT44(frame.uStack_c0,frame.uStack_c4) >> 0x10);
  }
  if ((int)frame.uStack_9c < 0) {
    uVar20 = -frame.uStack_c8;
    iVar47 = -frame.uStack_9c;
    if (frame.uStack_c8 != 0) {
      iVar47 = -frame.uStack_9c + -1;
    }
    frame.uStack_28 = -(((uint)((uVar20 & 0xffff) == 0x8000) & uVar20 >> 0x10 & 1 |
                  (uint)(0x8000 < (uVar20 & 0xffff))) + (int)(CONCAT44(iVar47,uVar20) >> 0x10));
  }
  else {
    frame.uStack_28 = ((uint)((frame.uStack_c8 & 0xffff) == 0x8000) & frame.uStack_c8 >> 0x10 & 1 |
                (uint)(0x8000 < (frame.uStack_c8 & 0xffff))) +
                (int)(CONCAT44(frame.uStack_9c,frame.uStack_c8) >> 0x10);
  }
  iVar47 = (int)(short)param_1[0x2e];
  if (((iVar47 != 0) && (frame.uStack_2c != 0)) &&
     ((uint)(0 < iVar47) + (iVar47 >> 0x1f) != (uint)(0 < (int)frame.uStack_2c) + ((int)frame.uStack_2c >> 0x1f)
     )) {
    uVar20 = (int)frame.uStack_c0 >> 0x1f;
    if (((uVar20 ^ frame.uStack_c0) - uVar20 == (uint)((uVar20 ^ frame.uStack_c4) < uVar20)) &&
       ((uVar20 ^ frame.uStack_c4) - uVar20 < *(uint *)(iVar19 + 0x34))) {
      frame.uStack_2c = 0;
    }
  }
  iVar47 = (int)*(short *)((int)param_1 + 0xba);
  if (((iVar47 != 0) && (frame.uStack_28 != 0)) &&
     ((uint)(0 < (int)frame.uStack_28) + ((int)frame.uStack_28 >> 0x1f) != (uint)(0 < iVar47) + (iVar47 >> 0x1f)
     )) {
    if (((uVar11 ^ frame.uStack_9c) - uVar11 == (uint)((uVar11 ^ frame.uStack_c8) < uVar11)) &&
       ((uVar11 ^ frame.uStack_c8) - uVar11 < *(uint *)(iVar19 + 0x34))) {
      frame.uStack_28 = 0;
    }
  }
  uVar20 = frame.uStack_28;
  uVar27 = frame.uStack_2c;
  if (bVar9) {
    uVar27 = frame.uStack_2c + (uVar8 / 0xb - 5);
    uVar20 = frame.uStack_28 + (uVar8 % 0xb - 5);
  }
  uVar31 = (uint)(short)param_1[0x2f];
  iVar47 = (int)uVar27 >> 0x1f;
  uVar7 = -uVar31;
  iVar19 = (int)uVar7 >> 0x1f;
  if ((iVar19 <= iVar47) && ((iVar19 != iVar47 || (uVar7 <= uVar27)))) {
    iVar37 = (int)uVar31 >> 0x1f;
    if (iVar47 <= iVar37) {
      iVar19 = iVar47;
      uVar7 = uVar27;
      if ((iVar47 != iVar37) || (uVar27 <= uVar31)) goto LAB_4037f12c;
    }
    iVar19 = iVar37;
    uVar7 = uVar31;
  }
LAB_4037f12c:
  uVar31 = (uint)*(short *)((int)param_1 + 0xbe);
  iVar37 = (int)uVar20 >> 0x1f;
  uVar27 = -uVar31;
  iVar47 = (int)uVar27 >> 0x1f;
  if ((iVar47 <= iVar37) && ((iVar47 != iVar37 || (uVar27 <= uVar20)))) {
    iVar21 = (int)uVar31 >> 0x1f;
    if (iVar37 <= iVar21) {
      uVar27 = uVar20;
      iVar47 = iVar37;
      if ((iVar37 != iVar21) || (uVar20 <= uVar31)) goto LAB_4037f161;
    }
    uVar27 = uVar31;
    iVar47 = iVar21;
  }
LAB_4037f161:
  if ((param_4 != (uint *)0x0) && (param_5 != (uint *)0x0)) {
    uVar20 = *param_4;
    iVar37 = (int)uVar20 >> 0x1f;
    if (iVar19 < iVar37) {
LAB_4037f18e:
      uVar7 = uVar20;
      iVar19 = iVar37;
    }
    else {
      if (iVar37 == iVar19) {
        if (uVar7 < uVar20) goto LAB_4037f18e;
      }
      uVar20 = *param_5;
      iVar37 = (int)uVar20 >> 0x1f;
      if (iVar37 < iVar19) goto LAB_4037f18e;
      if (iVar19 == iVar37) {
        if (uVar20 < uVar7) goto LAB_4037f18e;
      }
    }
    uVar20 = param_4[1];
    if (((int)uVar20 >> 0x1f <= iVar47) && (((int)uVar20 >> 0x1f != iVar47 || (uVar20 <= uVar27))))
    {
      uVar20 = param_5[1];
      if ((iVar47 <= (int)uVar20 >> 0x1f) && ((iVar47 != (int)uVar20 >> 0x1f || (uVar27 <= uVar20)))
         ) goto LAB_4037f1b8;
    }
    uVar27 = uVar20;
  }
LAB_4037f1b8:
  if (bVar9) {
    bVar9 = frame.uStack_c8 < uVar27 * 0x10000;
    frame.uStack_c0 = (frame.uStack_c0 - (int)(CONCAT44(iVar19,uVar7) >> 0x10)) -
                (uint)(frame.uStack_c4 < uVar7 * 0x10000);
    frame.uStack_c8 = frame.uStack_c8 + uVar27 * -0x10000;
    frame.uStack_c4 = frame.uStack_c4 + uVar7 * -0x10000;
    frame.uStack_9c = (frame.uStack_9c - (int)(short)(uVar27 >> 0x10)) - (uint)bVar9;
  }
  else {
    uVar7 = 0;
    uVar27 = 0;
  }
  if ((frame.uStack_9c + (frame.uStack_c8 + 0x80000000 < 0x80000000) == 0) &&
     (frame.uStack_c0 + (frame.uStack_c4 + 0x80000000 < 0x80000000) == 0)) {
    sVar10 = (short)uVar7;
    sVar18 = (short)uVar27;
    sVar16 = *(short *)((int)param_1 + 0xc2);
    uVar20 = uVar7 & 0xffff | uVar27 << 0x10;
    param_1[0x2a] = frame.uStack_c4;
    param_1[0x2b] = frame.uStack_c8;
    bVar9 = sVar10 != 0 || sVar18 != 0;
    if ((sVar16 == 0) || ((bool)(char)param_1[0x30] != bVar9)) {
      *(undefined2 *)((int)param_1 + 0xc2) = 1;
    }
    else if (sVar16 != -1) {
      *(short *)((int)param_1 + 0xc2) = sVar16 + 1;
    }
    *(bool *)(param_1 + 0x30) = bVar9;
    param_1[0x2c] = uVar20;
    if (sVar10 != 0 || sVar18 != 0) {
      param_1[0x2d] = uVar20;
      if (sVar10 != 0) {
        *(short *)(param_1 + 0x2e) = sVar10;
      }
      if (sVar18 != 0) {
        *(short *)((int)param_1 + 0xba) = sVar18;
      }
    }
    uVar27 = (uint)*(byte *)(param_1 + 0x40);
    uVar20 = uVar27 + 1;
    *(bool *)((int)param_1 + uVar27 + 0xc4) = bVar9;
    *(char *)(param_1 + 0x40) = (char)uVar20 + (char)(uVar20 / 0x3c) * -0x3c;
    if (*(byte *)((int)param_1 + 0x101) < 0x3c) {
      *(byte *)((int)param_1 + 0x101) = *(byte *)((int)param_1 + 0x101) + 1;
    }
    uVar5 = 0;
    iVar19 = param_1[0x14e];
    iVar47 = param_1[0x14f];
    param_6[1] = sVar18;
    *param_6 = sVar10;
    param_1[0x150] = frame.uStack_a4;
    *(short *)(param_1 + 0x151) = (short)uVar8;
    param_1[0x14e] = iVar19 + 1;
    param_1[0x14f] = iVar47 + (uint)(iVar19 + 1 == 0);
  }
  else {
    uVar5 = 0xfffffff9;
  }
LAB_4037f31b:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar5;
}

/* Native entry 0x4037f350. 0 conflicting call view(s).
 * SHA-256 a02bd0c716b871ba7dffef1c3fddac3729ff8b3c6576c94675bec664998dcd86 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f350 FUN_4037f350 */

void fw_sub_4037f350(float *param_1, undefined4 param_2, int param_3, int param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar2 = *param_1 * 0.2;
  fVar4 = param_1[2] * 0.2;
  fVar3 = param_1[4] * 0.2;
  fVar1 = fVar2 + 0.0;
  if ((param_3 == 3) && (param_4 == 0)) {
    *param_5 = fVar3 + fVar1 + fVar2 + fVar2 + fVar4;
    fVar1 = param_1[1] * 0.2;
    fVar1 = param_1[5] * 0.2 + param_1[3] * 0.2 + fVar1 + fVar1 + 0.0 + fVar1;
  }
  else {
    if ((param_3 == 4) && (param_4 == 0)) {
      fVar1 = fVar1 + fVar2 + fVar4 + fVar3 + param_1[6] * 0.2;
    }
    else {
      fVar1 = param_1[8] * 0.2 + fVar1 + fVar4 + fVar3 + param_1[6] * 0.2;
    }
    *param_5 = fVar1;
    fVar1 = param_1[1] * 0.2 + 0.0;
    if ((param_3 == 4) && (param_4 == 0)) {
      fVar1 = param_1[5] * 0.2 + param_1[3] * 0.2 + fVar1 + param_1[1] * 0.2 + param_1[7] * 0.2;
    }
    else {
      fVar1 = param_1[9] * 0.2 + param_1[5] * 0.2 + param_1[3] * 0.2 + fVar1 + param_1[7] * 0.2;
    }
  }
  param_5[1] = fVar1;
  return;
}

/* Native entry 0x4037f42c. 1 conflicting call view(s).
 * SHA-256 fd1b3fcabfcaee856336e9553afb75a0be782886edc0e439088acc4053649f87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f42c FUN_4037f42c */

undefined4 fw_sub_4037f42c(int param_1, undefined4 *param_2, float *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_fStack_2c[4];
      float fStack_2c;
      float fStack_28;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;

  iVar1 = DAT_3fcb3174;
  iVar4 = *(int *)(param_1 + 0x90);
  memw();
  iVar5 = *(int *)(param_1 + 0x94);
  memw();
  if (iVar4 == 0 && iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = param_2[1];
  }
  uVar3 = *(uint *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x58) = *param_2;
  *(undefined4 *)(param_1 + 0x5c) = param_2[1];
  if (uVar3 < 5) {
    puVar6 = (undefined4 *)(uVar3 * 8 + param_1 + 0x60);
    *puVar6 = *param_2;
    puVar6[1] = param_2[1];
    *(uint *)(param_1 + 0x88) = uVar3 + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x80) = *param_2;
    *(undefined4 *)(param_1 + 0x84) = param_2[1];
  }
  uVar3 = iVar4 + 1;
  iVar5 = iVar5 + (uint)(uVar3 == 0);
  *(uint *)(param_1 + 0x90) = uVar3;
  *(int *)(param_1 + 0x94) = iVar5;
  if ((iVar5 == 0) && (uVar3 < 3)) {
    uVar2 = 0;
  }
  else {
    fw_sub_4037f350__gh_args0();
    if (*(char *)(param_1 + 0xa0) == '\0') {
      *param_3 = frame.fStack_2c;
      *(float *)(param_1 + 0x98) = frame.fStack_2c;
      fVar7 = frame.fStack_28;
    }
    else {
      *param_3 = frame.fStack_2c - *(float *)(param_1 + 0x98);
      *(float *)(param_1 + 0x98) = frame.fStack_2c;
      fVar7 = frame.fStack_28 - *(float *)(param_1 + 0x9c);
    }
    iVar5 = *(int *)(param_1 + 0xfc);
    iVar4 = *(int *)(param_1 + 0xf8) + 1;
    param_3[1] = fVar7;
    *(float *)(param_1 + 0x9c) = frame.fStack_28;
    *(undefined1 *)(param_1 + 0xa0) = 1;
    *(int *)(param_1 + 0xf8) = iVar4;
    *(uint *)(param_1 + 0xfc) = iVar5 + (uint)(iVar4 == 0);
    uVar2 = 1;
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4037f544. 1 conflicting call view(s).
 * SHA-256 2fafd04987c15667eaebae24747e7c950084d41b28911a6535cc2f125896d4cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f544 FUN_4037f544 */

undefined4 fw_sub_4037f544(float *param_1, float param_2, float param_3, undefined4 *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2c[4];
      undefined1 auStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_1 != (float *)0x0) && (param_4 != (undefined4 *)0x0 && param_1 != (float *)0x0)) {
    uVar1 = 0;
    if (*(char *)((int)param_1 + 0xa2) != '\0') goto LAB_4037f8b9;
    fVar4 = (float)((int)param_1[0x3c] + 1);
    fVar6 = (float)((int)param_1[0x3d] + (uint)(fVar4 == 0.0));
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      fVar5 = param_1[0x3e];
      param_1[0x3a] = param_1[0x38];
      param_1[0x38] = param_1[0x36];
      fVar3 = param_1[0x37];
      fVar10 = param_1[0x35];
      fVar12 = param_1[0x33];
      fVar11 = param_1[0x31];
      fVar2 = param_1[0x32];
      fVar9 = param_1[0x2f];
      fVar8 = param_1[0x2d];
      fVar7 = param_1[0x2b];
      param_1[0x32] = param_1[0x30];
      param_1[0x3c] = fVar4;
      param_1[0x30] = param_1[0x2e];
      param_1[0x3d] = fVar6;
      param_1[0x3e] = (float)((int)fVar5 + 1);
      param_1[0x3f] = (float)((int)param_1[0x3f] + (uint)((float)((int)fVar5 + 1) == 0.0));
      param_1[0x39] = fVar3;
      param_1[0x37] = fVar10;
      param_1[0x35] = fVar12;
      param_1[0x36] = param_1[0x34];
      param_1[0x33] = fVar11;
      param_1[0x34] = fVar2;
      param_1[0x31] = fVar9;
      param_1[0x2f] = fVar8;
      param_1[0x2d] = fVar7;
      fVar6 = param_1[0x2c];
      fVar2 = param_1[0x29];
      fVar4 = param_1[0x3b];
      param_1[0x2c] = param_1[0x2a];
      param_1[0x2e] = fVar6;
      param_1[0x2b] = fVar2;
      param_1[0x29] = param_2;
      param_1[0x2a] = param_3;
      if ((uint)fVar4 < 9) {
        fVar4 = (float)((int)fVar4 + 1);
        param_1[0x3b] = fVar4;
        fVar6 = param_2 * 9.0 + 0.0;
        if (fVar4 != 1.4013e-45) {
          fVar6 = fVar2 * 8.0 + fVar6;
          if (fVar4 != 2.8026e-45) goto LAB_4037f666;
          goto LAB_4037f749;
        }
        uVar1 = __divsf3(fVar6,0x42340000);
        *param_4 = uVar1;
        fVar6 = param_1[0x2a] * 9.0 + 0.0;
      }
      else {
        fVar6 = fVar2 * 8.0 + param_2 * 9.0 + 0.0;
LAB_4037f666:
        fVar6 = fVar6 + fVar7 * 7.0;
        if (((((fVar4 == 4.2039e-45) || (fVar6 = fVar6 + fVar8 * 6.0, fVar4 == 5.60519e-45)) ||
             (fVar6 = fVar6 + fVar9 * 5.0, fVar4 == 7.00649e-45)) ||
            ((fVar6 = fVar6 + fVar11 * 4.0, fVar4 == 8.40779e-45 ||
             (fVar6 = fVar6 + fVar12 * 3.0, fVar4 == 9.80909e-45)))) ||
           (fVar6 = fVar6 + fVar10 + fVar10, fVar4 == 1.12104e-44)) {
LAB_4037f749:
          uVar1 = __divsf3(fVar6,0x42340000);
          *param_4 = uVar1;
          fVar6 = param_1[0x2c] * 8.0 + param_1[0x2a] * 9.0 + 0.0;
          if ((fVar4 == 2.8026e-45) || (fVar6 = fVar6 + param_1[0x2e] * 7.0, fVar4 == 4.2039e-45))
          goto LAB_4037f7f0;
        }
        else {
          uVar1 = __divsf3(fVar6 + fVar3,0x42340000);
          *param_4 = uVar1;
          fVar6 = param_1[0x2e] * 7.0 + param_1[0x2c] * 8.0 + param_1[0x2a] * 9.0 + 0.0;
        }
        fVar6 = fVar6 + param_1[0x30] * 6.0;
        if ((((fVar4 != 5.60519e-45) && (fVar6 = fVar6 + param_1[0x32] * 5.0, fVar4 != 7.00649e-45))
            && (fVar6 = fVar6 + param_1[0x34] * 4.0, fVar4 != 8.40779e-45)) &&
           ((fVar6 = fVar6 + param_1[0x36] * 3.0, fVar4 != 9.80909e-45 &&
            (fVar6 = fVar6 + param_1[0x38] + param_1[0x38], fVar4 != 1.12104e-44)))) {
          fVar6 = fVar6 + param_1[0x3a];
        }
      }
LAB_4037f7f0:
      uVar1 = __divsf3(fVar6,0x42340000);
      param_4[1] = uVar1;
      uVar1 = 1;
      goto LAB_4037f8b9;
    }
    fVar2 = param_1[0x12];
    param_2 = param_2 + *param_1;
    fVar3 = param_1[0x13];
    param_3 = param_3 + param_1[1];
    *param_1 = param_2;
    param_1[0x3c] = fVar4;
    param_1[0x3d] = fVar6;
    param_1[1] = param_3;
    if (fVar2 == 0.0 && fVar3 == 0.0) {
      param_1[2] = param_2;
      param_1[3] = param_3;
    }
    fVar4 = param_1[0x10];
    param_1[4] = param_2;
    param_1[5] = param_3;
    if ((uint)fVar4 < 5) {
      param_1[(int)fVar4 * 2 + 6] = param_2;
      (param_1 + (int)fVar4 * 2 + 6)[1] = param_3;
      param_1[0x10] = (float)((int)fVar4 + 1);
    }
    else {
      param_1[6] = param_1[8];
      param_1[7] = param_1[9];
      param_1[8] = param_1[10];
      param_1[9] = param_1[0xb];
      param_1[10] = param_1[0xc];
      param_1[0xb] = param_1[0xd];
      param_1[0xc] = param_1[0xe];
      param_1[0xd] = param_1[0xf];
      param_1[0xe] = param_2;
      param_1[0xf] = param_3;
    }
    fVar2 = (float)((int)fVar2 + 1);
    fVar3 = (float)((int)fVar3 + (uint)(fVar2 == 0.0));
    param_1[0x12] = fVar2;
    param_1[0x13] = fVar3;
    if ((fVar3 != 0.0) || (2 < (uint)fVar2)) {
      fw_sub_4037f350__gh_args0();
      uVar1 = fw_sub_4037f42c(param_1,frame.auStack_2c,param_4);
      goto LAB_4037f8b9;
    }
  }
  uVar1 = 0;
LAB_4037f8b9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4037f8cc. 0 conflicting call view(s).
 * SHA-256 b268aba85bc4cbb389da36bd05314e8711326e1d28bf756ab0c7b7785594228b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f8cc FUN_4037f8cc */

void fw_sub_4037f8cc(
    undefined2 *param_1, int param_2, size_t param_3, undefined1 *param_4,
    char *param_5)
{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  memset(param_4,0,param_3);
  uVar2 = uVar2 & 0xffffcfff;
  memset(param_5,0,param_3);
  if (0 < param_2) {
    uVar1 = param_2 * 2 - 2U >> 1;
    while( true ) {
      *param_4 = (char)((ushort)*param_1 >> 8);
      param_4 = param_4 + 1;
      *param_5 = (char)*param_1 + -0x80;
      param_1 = param_1 + 1;
      param_5 = param_5 + 1;
      if (uVar1 == 0 || (bool)((byte)(uVar2 >> 4) & 1)) break;
      uVar1 = uVar1 - 1;
    }
  }
  return;
}

/* Native entry 0x4037f914. 0 conflicting call view(s).
 * SHA-256 7985934398fd8e7532f3315da1b840eb1e7199f1ef1554df84a95735183f9034 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f914 FUN_4037f914 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037f914(byte *param_1, uint param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  memw();
  UART_INT_CLR_REG_UART1 = 0x4002;
  memw();
  uVar2 = UART_STATUS_REG_UART1;
  uVar2 = -((uVar2 >> 0x10 & 0x3ff) - 0x80);
  uVar2 = (uVar2 < DAT_3fca6164) * uVar2 + (uVar2 >= DAT_3fca6164) * DAT_3fca6164;
  iVar5 = (uVar2 < param_2) * uVar2 + (uVar2 >= param_2) * param_2;
  DAT_3fcd5bc8 = param_1 + iVar5;
  iVar3 = (int)DAT_3fcd5bc8 - (int)param_1;
  if (iVar5 == 0) {
    DAT_3fcd5bc8 = param_1;
  }
  else {
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      memw();
      DR_REG_UART1_BASE = (uint)bVar1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  DAT_3fcd5bc4 = (short)param_2 - (short)iVar5;
  memw();
  memw();
  uVar4 = 0xffffbfff;
  memw();
  uVar2 = UART_INT_ENA_REG_UART1;
  if (DAT_3fcd5bc4 == 0) {
    uVar4 = 0xfffffffd;
  }
  memw();
  UART_INT_ENA_REG_UART1 = uVar2 & uVar4;
  memw();
  uVar2 = 2;
  if (DAT_3fcd5bc4 == 0) {
    uVar2 = 0x4000;
  }
  memw();
  uVar4 = UART_INT_ENA_REG_UART1;
  memw();
  UART_INT_ENA_REG_UART1 = uVar2 | uVar4;
  return;
}

/* Native entry 0x4037f9a8. 0 conflicting call view(s).
 * SHA-256 10453cedf15db02a172e1bfe2e8af15ff321d5b59736db2daea76867e7f6eeb9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f9a8 FUN_4037f9a8 */

undefined4 fw_sub_4037f9a8(uint param_1, byte *param_2, uint param_3)
{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  uVar6 = 0;
  if (0 < (int)param_3) {
    uVar11 = (DAT_3fca6164 < param_3) * DAT_3fca6164 + (DAT_3fca6164 >= param_3) * param_3;
    uVar10 = param_3 - uVar11;
    if (uVar10 < 0xc9) {
      memw();
      uVar3 = UART_STATUS_REG_UART1;
      uVar4 = uVar11;
      pbVar5 = param_2;
      if (uVar11 <= -((uVar3 >> 0x10 & 0x3ff) - 0x80)) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          bVar1 = *pbVar5;
          memw();
          DR_REG_UART1_BASE = (uint)bVar1;
          pbVar5 = pbVar5 + 1;
        }
        if (DAT_3fca6164 < param_3) {
          memcpy(&DAT_3fcafb28,param_2 + uVar11,uVar10);
          memw();
          DAT_3fcd5bc4 = (undefined2)uVar10;
          memw();
          uVar10 = UART_INT_ENA_REG_UART1;
          memw();
          UART_INT_ENA_REG_UART1 = uVar10 & 0xffffbfff;
          memw();
          UART_INT_CLR_REG_UART1 = 2;
          memw();
          uVar10 = UART_INT_ENA_REG_UART1;
          memw();
          UART_INT_ENA_REG_UART1 = uVar10 | 2;
          DAT_3fcd5bc8 = &DAT_3fcafb28;
        }
        piVar7 = &DAT_3fcd5970 + (param_1 & 0xffff);
        memw();
        iVar8 = *piVar7;
        do {
          iVar9 = iVar8 + 1;
          bVar2 = *piVar7 != iVar8;
          iVar8 = *piVar7;
        } while (bVar2);
        *piVar7 = iVar9;
        piVar7 = &DAT_3fcd5964 + (param_1 & 0xffff);
        memw();
        iVar8 = *piVar7;
        do {
          iVar9 = iVar8 + 1;
          bVar2 = *piVar7 != iVar8;
          iVar8 = *piVar7;
        } while (bVar2);
        *piVar7 = iVar9;
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

/* Native entry 0x40380e5c. 0 conflicting call view(s).
 * SHA-256 bad85e4f41ae6a3032cf6d82b31d9023fe1484d267f3c30daa2dd30dc3762df6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380e5c FUN_40380e5c */

void fw_sub_40380e5c(void)
{
  undefined4 uVar1;
  undefined1 in_EPC1 = gh_abi.at_40380e5c_in_EPC1;
  undefined1 in_EPC6 = gh_abi.at_40380e5c_in_EPC6;
  undefined1 in_EXCSAVE1 = gh_abi.at_40380e5c_in_EXCSAVE1;
  undefined1 in_EXCSAVE6 = gh_abi.at_40380e5c_in_EXCSAVE6;
  undefined1 in_EXCCAUSE = gh_abi.at_40380e5c_in_EXCCAUSE;

  wsr(in_EXCCAUSE,1);
  uVar1 = rsr(in_EPC6);
  wsr(in_EPC1,uVar1);
  uVar1 = rsr(in_EXCSAVE6);
  wsr(in_EXCSAVE1,uVar1);
  fw__xt_panic();
  return;
}

/* Native entry 0x40380e74. 0 conflicting call view(s).
 * SHA-256 14156c1d3c5d42eb7c59e87e66dd52d68549d2d723b5d81006adecc67f6aca75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380e74 FUN_40380e74 */

void fw_sub_40380e74(void)
{
  undefined1 in_EXCCAUSE = gh_abi.at_40380e74_in_EXCCAUSE;

  breakpoint(0x1000,0x40380e74,1,0);
  wsr(in_EXCCAUSE,3);
  fw__xt_panic();
  rfe();
  return;
}

/* Native entry 0x40380f88. 2 conflicting call view(s).
 * SHA-256 0f4dd4d10d9a59cbdd6bf5067013d39e8a31e4b74a5d27c41d3ef6e74d3e9a52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380f88 FUN_40380f88 */

void fw_sub_40380f88(void)
{
  uint uVar1;
  int iVar2;
  undefined4 in_stack_00000014 = gh_abi.at_40380f88_in_stack_00000014;
  undefined4 in_stack_00000018 = gh_abi.at_40380f88_in_stack_00000018;
  undefined4 in_stack_0000001c = gh_abi.at_40380f88_in_stack_0000001c;
  undefined4 in_stack_00000020 = gh_abi.at_40380f88_in_stack_00000020;
  undefined4 in_stack_00000024 = gh_abi.at_40380f88_in_stack_00000024;
  undefined4 in_stack_00000028 = gh_abi.at_40380f88_in_stack_00000028;
  int in_stack_00000048 = gh_abi.at_40380f88_in_stack_00000048;

  do {
    do {
      uVar1 = 0x40381208;
      iVar2 = in_stack_00000048;
      fw__xt_user_exit__gh_args6(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                   in_stack_00000024,in_stack_00000028);
    } while ((*(ushort *)(iVar2 + 4) & uVar1) == 0);
    fw__xt_coproc_restorecs__gh_args1(*(ushort *)(iVar2 + 4) & uVar1 & 0xff);
  } while( true );
}

/* Native entry 0x40381229. 0 conflicting call view(s).
 * SHA-256 ee3cf2bf16d253860478ad50da34786b684ebef16a9bb8224ff07524bed9174a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381229 FUN_40381229 */

void fw_sub_40381229(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      code *local_c0;
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 in_EPC1 = gh_abi.at_40381229_in_EPC1;
  undefined1 in_EXCSAVE1 = gh_abi.at_40381229_in_EXCSAVE1;
  undefined1 in_INTSET = gh_abi.at_40381229_in_INTSET;
  undefined1 in_INTCLEAR = gh_abi.at_40381229_in_INTCLEAR;
  undefined1 in_EXCCAUSE = gh_abi.at_40381229_in_EXCCAUSE;

  wsr(in_EXCCAUSE,4);
  fw__xt_panic();
  frame.uStack_b8 = rsr_ps();
  frame.uStack_bc = rsr(in_EPC1);
  frame.uStack_b4 = rsr(in_EXCSAVE1);
  frame.local_c0 = fw__xt_user_exit;
  wsr(in_EXCSAVE1,&frame.local_c0);
  fw__frxt_int_enter();
  wsr_ps(0x40021);
  rsync();
  while( true ) {
    uVar1 = rsr_intenable();
    uVar2 = rsr(in_INTSET);
    uVar1 = uVar1 & uVar2 & 0x637ff;
    if (uVar1 == 0) break;
    rsr(in_EXCSAVE1);
    rsr(in_EPC1);
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 & uVar2 - 1;
    } while (uVar1 != 0);
    wsr(in_INTCLEAR,uVar2);
    uVar1 = rsr_prid();
    iVar3 = (0x1f - LZCOUNT(uVar2)) * 2 + (uVar1 >> 0xd & 1);
    (*(code *)(&PTR_FUN_3fca6198)[iVar3 * 2])(*(undefined4 *)(&DAT_3fca619c + iVar3 * 8));
  }
                    /* WARNING: Subroutine does not return */
  fw__frxt_int_exit();
}

/* Native entry 0x40381cd0. 0 conflicting call view(s).
 * SHA-256 f6b641af88d401be6f01ea892a22d914daf6930ffe0b6f3961ec3116df840c43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381cd0 FUN_40381cd0 */

undefined4 fw_leaf_40381cd0_push_pair(int *param_1, undefined2 param_2, undefined2 param_3)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar3 = 0xffffffff;
  }
  else if (param_1[1] == 1) {
    uVar1 = *(ushort *)((int)param_1 + 0x502);
    uVar2 = *(ushort *)(param_1 + 0x141);
    *(undefined2 *)((int)param_1 + (uint)uVar1 * 4 + 0x102) = param_2;
    *(undefined2 *)(param_1 + uVar1 + 0x41) = param_3;
    *(ushort *)((int)param_1 + 0x502) = uVar1 + 1 & 0xff;
    if (uVar2 < 0x100) {
      *(ushort *)(param_1 + 0x141) = uVar2 + 1;
    }
    iVar4 = param_1[0x142];
    param_1[0x142] = iVar4 + 1;
    param_1[0x143] = param_1[0x143] + (uint)(iVar4 + 1 == 0);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}

/* Native entry 0x40381d28. 0 conflicting call view(s).
 * SHA-256 ca53509c6d2afe1b402636b228256af96119e21327e3fd66055207a66ccdaf63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381d28 FUN_40381d28 */

/* WARNING: Control flow encountered bad instruction data */

void fw_sub_40381d28(void)
{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x40381d68. 0 conflicting call view(s).
 * SHA-256 ca53509c6d2afe1b402636b228256af96119e21327e3fd66055207a66ccdaf63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381d68 FUN_40381d68 */

/* WARNING: Control flow encountered bad instruction data */

void fw_sub_40381d68(void)
{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x40381d94. 0 conflicting call view(s).
 * SHA-256 ca53509c6d2afe1b402636b228256af96119e21327e3fd66055207a66ccdaf63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381d94 FUN_40381d94 */

/* WARNING: Control flow encountered bad instruction data */

void fw_sub_40381d94(void)
{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x40381de0. 0 conflicting call view(s).
 * SHA-256 ca53509c6d2afe1b402636b228256af96119e21327e3fd66055207a66ccdaf63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381de0 FUN_40381de0 */

/* WARNING: Control flow encountered bad instruction data */

void fw_sub_40381de0(void)
{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x40381e18. 0 conflicting call view(s).
 * SHA-256 6d8aefb634f058e47a0f97906a2bf8db73ac2acbdd5d5b5c0b2a414a4608a605 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381e18 FUN_40381e18 */

bool fw_leaf_40381e18_is_clear(int param_1)
{
  return *(int *)(param_1 + 8) == 0;
}

/* Native entry 0x40382e20. 0 conflicting call view(s).
 * SHA-256 af02a47495272c41762f9ed45863f6976593349532071588b4899e47dfafef7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382e20 FUN_40382e20 */

undefined4 fw_sub_40382e20(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 uVar1;

  uVar1 = 0;
  if ((~*(byte *)(*(int *)(param_4 + 0xc) + 3) & 3) == 0) {
    if (*(char *)(param_3 + 10) == '\0') {
      uVar1 = 0;
      if ((*(int *)(param_4 + 0x28) != 0) && (*(byte *)(param_3 + 0x20) < 3)) {
        *(undefined4 *)(param_3 + 0x1c) = 0;
        *(byte *)(param_3 + 0x20) = *(byte *)(param_3 + 0x20) + 1;
        uVar1 = fw_usbh_rearm_in_with_alignment(param_1,param_2,param_3,param_4);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x40382e5c. 0 conflicting call view(s).
 * SHA-256 6803b9e709e1b61ce831c7105499fdf5fceac989d56620c07e0ae6db56e7906e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382e5c FUN_40382e5c */

void fw_sub_40382e5c(int param_1, uint param_2, int param_3, int param_4)
{
  uint __n;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 8);
  memw();
  __n = *(int *)(param_3 + 4) - (*(uint *)(iVar1 + param_2 * 0x20 + 0x510) & 0x7ffff);
  if (*(void **)(param_3 + 0x1c) != (void *)0x0) {
    __n = (__n < 0x40) * __n + (uint)(__n >= 0x40) * 0x40;
    memcpy(*(void **)(param_3 + 0x1c),&DAT_3fca828c + (param_2 & 0xffff) * 0x40,__n);
    *(undefined4 *)(param_3 + 0x1c) = 0;
  }
  iVar1 = *(int *)(param_4 + 0x20);
  if (__n != 0) {
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_4 + 0x28);
    memw();
    iVar1 = iVar1 - __n;
    *(bool *)(param_4 + 0x10) = (*(uint *)(iVar3 + param_2 * 0x20 + 0x510) >> 0x1d & 3) != 0;
    *(uint *)(param_4 + 0x28) = iVar4 + __n;
    *(int *)(param_4 + 0x20) = iVar1;
    *(undefined1 *)(param_3 + 0x20) = 0;
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = fw_usbh_rearm_in_with_alignment(param_1,param_2,param_3,param_4);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = 0;
    if (*(int *)(param_4 + 0x20) != 0) {
      uVar2 = 0xfffffff4;
    }
  }
  *(undefined4 *)(param_4 + 0x30) = uVar2;
  iVar1 = *(int *)(param_4 + 4);
  if (*(int *)(param_4 + 0x2c) == 0) {
    fw_usbh_critical_enter();
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    *(undefined1 *)(iVar1 + 9) = 0;
    fw_usbh_critical_exit();
  }
  else {
    fw_usb_osal_sem_give(*(undefined4 *)(iVar1 + 0x10));
  }
  if (*(code **)(param_4 + 0x3c) != (code *)0x0) {
    iVar1 = *(int *)(param_4 + 0x30);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_4 + 0x28);
    }
    (**(code **)(param_4 + 0x3c))(*(undefined4 *)(param_4 + 0x40),iVar1);
  }
  return;
}

/* Native entry 0x40382f34. 0 conflicting call view(s).
 * SHA-256 b8fd38569db5b0dbf547e80ca2f97c888b7bfd2eea97862cbbd0e7054f787456 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382f34 FUN_40382f34 */

void fw_sub_40382f34(int param_1, int param_2, int param_3, uint param_4)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = param_2 * 0x20 + *(int *)(param_1 + 8);
  puVar2 = (uint *)(iVar1 + 0x500);
  memw();
  *(uint *)(iVar1 + 0x508) = param_4;
  if ((param_4 & 2) == 0) {
    return;
  }
  memw();
  uVar4 = (*puVar2 >> 0xf & 1) << 0xf;
  if ((*puVar2 & 0x8000) != 0) {
    memw();
    uVar4 = *(int *)(param_3 + 0x2c) - (*(uint *)(iVar1 + 0x510) & 0x7ffff);
  }
  if ((param_4 & 1) == 0) {
    uVar3 = 0xfffffff8;
    if ((((param_4 & 8) == 0) && (uVar3 = 0xfffffff7, (param_4 & 0x100) == 0)) &&
       (uVar3 = 0xfffffff5, (param_4 & 0x400) == 0)) {
      if ((param_4 & 0x10) != 0) {
        memw();
        uVar3 = 0xfffffff6;
        if ((~*puVar2 & 0xc0000) == 0) goto LAB_40382fc9;
      }
      if ((param_4 & 0x200) == 0) {
        uVar3 = 0xfffffff4;
        if ((param_4 & 0x284) == 0) {
          uVar3 = 0xfffffff3;
        }
      }
      else {
        memw();
        uVar3 = 0xfffffff2;
        if ((*puVar2 >> 0x12 & 3) != 1) {
          uVar3 = 0xfffffff4;
        }
      }
    }
  }
  else {
    memw();
    uVar3 = 0;
    if ((*puVar2 & 0x8000) == 0) {
      uVar4 = *(uint *)(param_3 + 0x2c);
    }
  }
LAB_40382fc9:
  (**(code **)(param_3 + 0x24))(*(undefined4 *)(param_3 + 0x28),uVar3,uVar4);
  return;
}

/* Native entry 0x40382fd4. 0 conflicting call view(s).
 * SHA-256 13d77dbd01ddbe4db9d399a65c68fda5f6736f5633316cb2447fe2f9512f176b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382fd4 FUN_40382fd4 */

void fw_sub_40382fd4(int param_1)
{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x2c) == 0) {
    fw_usbh_critical_enter();
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    *(undefined1 *)(iVar1 + 9) = 0;
    fw_usbh_critical_exit();
  }
  else {
    fw_usb_osal_sem_give(*(undefined4 *)(iVar1 + 0x10));
  }
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x28);
    }
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),iVar1);
  }
  return;
}

/* Native entry 0x40383024. 0 conflicting call view(s).
 * SHA-256 d3409b9530575c71fdc1ed00f712cc441066bdfaa262ba4b3b2a7763a32a1498 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383024 FUN_40383024 */

undefined4 fw_sub_40383024(
    uint param_1, uint param_2, undefined1 param_3, undefined1 param_4, uint param_5,
    undefined1 param_6, uint param_7, int param_8, uint param_9)
{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  param_1 = param_1 & 0xff;
  param_5 = param_5 & 0xffff;
  if ((((int)param_2 < 0) ||
      ((int)(*(uint *)(&DAT_3fcb3dc0 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc) >> 6 &
            0x1f) <= (int)param_2)) || (param_5 == 0)) {
    return 0xfffffffe;
  }
  iVar4 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc;
  if (*(int *)(&DAT_3fcb3e34 + iVar4) != 0) {
    iVar2 = (param_2 & 0xffff) * 0x20 + 0x500;
    piVar1 = (int *)(iVar2 + (&DAT_3fcb41f8)[param_1 * 0xd3]);
    memw();
    if (-1 < *piVar1) {
      *(uint *)(&DAT_3fcb3e3c + iVar4) = param_9;
      fw_dwc2_host_channel_configure(&DAT_3fcb41f0 + param_1 * 0xd3,param_2,param_3,param_4,0,param_5,1,param_6);
      uVar6 = 0x80000;
      if (param_9 != 0) {
        uVar6 = (((param_9 - 1) + param_5) / param_5 & 0x3ff) << 0x13;
      }
      memw();
      piVar1[4] = (param_7 & 3) << 0x1d | param_9 & 0x7ffff | uVar6;
      memw();
      piVar1[5] = param_8;
      fw_usbh_critical_enter();
      iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
      puVar3 = (uint *)(iVar2 + iVar5);
      memw();
      puVar3[3] = 2;
      iVar4 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc;
      memw();
      uVar6 = *(uint *)(iVar5 + 0x408) & 1;
      if ((&DAT_3fcb3e31)[iVar4] == '\0') {
        uVar6 = uVar6 ^ 1;
      }
      else {
        (&DAT_3fcb3e31)[iVar4] = 0;
      }
      memw();
      uVar7 = *puVar3;
      memw();
      *puVar3 = uVar7 & 0xdfffffff;
      memw();
      uVar7 = *puVar3;
      memw();
      *puVar3 = uVar6 << 0x1d | uVar7;
      memw();
      uVar6 = *puVar3;
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      *puVar3 = uVar6 & 0xbfffffff | 0x80000000;
      fw_usbh_critical_exit();
      return 0;
    }
  }
  return 0xfffffffa;
}

/* Native entry 0x403831b4. 0 conflicting call view(s).
 * SHA-256 e28b0c8c55234a2b3ece9087828b97bf7c182b20836a93eb634054c45d517059 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403831b4 FUN_403831b4 */

void fw_sub_403831b4(uint param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (-1 < (int)param_2) {
    if ((int)param_2 <
        (int)(*(uint *)(&DAT_3fcb3dc0 +
                       (uint)(byte)(&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c] * 0x3dc) >> 6 & 0x1f))
    {
      iVar2 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
      uVar1 = *(undefined4 *)
               (&DAT_3fcb3e40 +
               param_2 * 0x38 + (uint)(byte)(&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c] * 0x3dc);
      memw();
      *(undefined4 *)((param_2 & 0xffff) * 0x20 + 0x500 + iVar2) = uVar1;
    }
  }
  return;
}

/* Native entry 0x403833bc. 0 conflicting call view(s).
 * SHA-256 636023840b41b1d969ab3723dc2195879a1fcf9bf34b2292b01ff3b9ae9115b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403833bc FUN_403833bc */

char fw_sub_403833bc(uint param_1, uint param_2, int param_3)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  cVar2 = '\0';
  if (-1 < (int)param_2) {
    bVar1 = (&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c];
    if ((int)param_2 < (int)(*(uint *)(&DAT_3fcb3dc0 + (uint)bVar1 * 0x3dc) >> 6 & 0x1f) &&
        param_3 != 0) {
      fw_usbh_critical_enter();
      iVar3 = param_2 * 0x38 + (uint)bVar1 * 0x3dc;
      cVar2 = (&DAT_3fcb3e19)[iVar3];
      if (cVar2 != '\0') {
        if (*(int *)(&DAT_3fcb3e34 + iVar3) == 0) {
          cVar2 = '\0';
        }
        else {
          iVar4 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
          memw();
          if (*(int *)((param_2 & 0xffff) * 0x20 + 0x500 + iVar4) < 0) {
            cVar2 = '\0';
          }
          else {
            *(int *)(&DAT_3fcb3e44 + iVar3) = param_3;
          }
        }
      }
      fw_usbh_critical_exit();
    }
  }
  return cVar2;
}

/* Native entry 0x403834a4. 0 conflicting call view(s).
 * SHA-256 5cdb99a3f3d0673b9c5e7689a4ce2772655fc02317ab19d5e4ca9b9ce8216bf5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403834a4 FUN_403834a4 */

uint fw_sub_403834a4(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if ((-1 < (int)param_2) &&
     ((int)param_2 <
      (int)(*(uint *)(&DAT_3fcb3dc0 + (uint)(byte)(&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c] * 0x3dc)
            >> 6 & 0x1f))) {
    iVar2 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
    memw();
    uVar1 = *(uint *)((param_2 & 0xffff) * 0x20 + iVar2 + 0x510) >> 0x1d & 3;
  }
  return uVar1;
}

/* Native entry 0x403834ec. 0 conflicting call view(s).
 * SHA-256 09595a8baa44b1360e46c5dd0f11adf9902145543090857e2d58f9e61f6c7838 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403834ec FUN_403834ec */

undefined4 fw_sub_403834ec(
    uint param_1, uint param_2, undefined1 param_3, byte param_4, uint param_5,
    undefined1 param_6, uint param_7, int param_8, uint param_9)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  param_1 = param_1 & 0xff;
  param_5 = param_5 & 0xffff;
  if (-1 < (int)param_2) {
    if ((param_9 <= param_5 && param_5 != 0) &&
       ((int)param_2 <
        (int)(*(uint *)(&DAT_3fcb3dc0 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc) >> 6 &
             0x1f))) {
      iVar2 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc;
      if (*(int *)(&DAT_3fcb3e34 + iVar2) != 0) {
        iVar3 = (param_2 & 0xffff) * 0x20 + 0x500;
        piVar1 = (int *)(iVar3 + (&DAT_3fcb41f8)[param_1 * 0xd3]);
        memw();
        if (-1 < *piVar1) {
          *(uint *)(&DAT_3fcb3e3c + iVar2) = param_9;
          fw_dwc2_host_channel_configure(&DAT_3fcb41f0 + param_1 * 0xd3,param_2,param_3,param_4 | 0x80,3,param_5,1,
                       param_6);
          (&DAT_3fcb3e31)[iVar2] = 0;
          memw();
          piVar1[4] = (param_7 & 3) << 0x1d | param_9 | 0x80000;
          memw();
          piVar1[5] = param_8;
          fw_usbh_critical_enter();
          iVar2 = (&DAT_3fcb41f8)[param_1 * 0xd3];
          puVar4 = (uint *)(iVar3 + iVar2);
          memw();
          puVar4[3] = 2;
          iVar3 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc + param_2 * 0x38;
          memw();
          uVar5 = *(uint *)(iVar2 + 0x408) & 1;
          if ((&DAT_3fcb3e31)[iVar3] == '\0') {
            uVar5 = uVar5 ^ 1;
          }
          else {
            (&DAT_3fcb3e31)[iVar3] = 0;
          }
          memw();
          uVar6 = *puVar4;
          memw();
          *puVar4 = uVar6 & 0xdfffffff;
          memw();
          uVar6 = *puVar4;
          memw();
          *puVar4 = uVar5 << 0x1d | uVar6;
          memw();
          uVar5 = *puVar4;
          memw();
          memw();
          memw();
          memw();
          memw();
          memw();
          memw();
          *puVar4 = uVar5 & 0xbfffffff | 0x80000000;
          fw_usbh_critical_exit();
          return 0;
        }
      }
      return 0xfffffffa;
    }
  }
  return 0xfffffffe;
}

/* Native entry 0x40383660. 0 conflicting call view(s).
 * SHA-256 ce91cf426d89e9905c1c5aecfb34e4ff51db51e97769b6981e1c17a9931b6a4e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383660 FUN_40383660 */

undefined4 fw_sub_40383660(
    uint param_1, uint param_2, undefined1 param_3, undefined1 param_4, uint param_5,
    undefined1 param_6, uint param_7, uint param_8, uint param_9)
{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  param_1 = param_1 & 0xff;
  param_5 = param_5 & 0xffff;
  if (-1 < (int)param_2) {
    uVar1 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c];
    if (((int)param_2 < (int)(*(uint *)(&DAT_3fcb3dc0 + uVar1 * 0x3dc) >> 6 & 0x1f)) &&
       (param_5 != 0)) {
      iVar3 = param_2 * 0x38 + uVar1 * 0x3dc;
      if (*(int *)(&DAT_3fcb3e34 + iVar3) != 0) {
        puVar2 = (uint *)((param_2 & 0xffff) * 0x20 + 0x500 + (&DAT_3fcb41f8)[param_1 * 0xd3]);
        memw();
        if (-1 < (int)*puVar2) {
          *(uint *)(&DAT_3fcb3e3c + iVar3) = param_9;
          fw_dwc2_host_channel_configure(&DAT_3fcb41f0 + param_1 * 0xd3,param_2,param_3,param_4,0,param_5,1,param_6);
          uVar4 = 0x80000;
          if (param_9 != 0) {
            uVar4 = (((param_9 - 1) + param_5) / param_5 & 0x3ff) << 0x13;
          }
          memw();
          puVar2[4] = (param_7 & 3) << 0x1d | param_9 & 0x7ffff | uVar4;
          memw();
          puVar2[5] = param_8;
          memw();
          puVar2[3] = 2;
          memw();
          *(uint *)(&DAT_3fcb3e40 + param_2 * 0x38 + uVar1 * 0x3dc) =
               *puVar2 & 0x3fffffff | 0x80000000;
          return 0;
        }
      }
      return 0xfffffffa;
    }
  }
  return 0xfffffffe;
}

/* Native entry 0x40383778. 0 conflicting call view(s).
 * SHA-256 7209f61e1e22baadfa0740b1f67b2e5771fd0bb90eb1e6d1c415e2ecb5272c99 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383778 FUN_40383778 */

char fw_sub_40383778(uint param_1, int param_2, int param_3, int param_4, undefined4 param_5)
{
  byte bVar1;
  char cVar2;
  int iVar3;

  cVar2 = '\0';
  if (((-1 < param_2) &&
      (bVar1 = (&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c],
      param_2 < (int)(*(uint *)(&DAT_3fcb3dc0 + (uint)bVar1 * 0x3dc) >> 6 & 0x1f))) &&
     (param_3 != 0 && param_4 != 0)) {
    fw_usbh_critical_enter();
    iVar3 = param_2 * 0x38 + (uint)bVar1 * 0x3dc;
    cVar2 = (&DAT_3fcb3e19)[iVar3];
    if (cVar2 != '\0') {
      if (*(int *)(&DAT_3fcb3e44 + iVar3) == param_3) {
        *(int *)(&DAT_3fcb3e44 + iVar3) = 0;
        *(int *)(&DAT_3fcb3e34 + iVar3) = param_4;
        *(undefined4 *)(&DAT_3fcb3e38 + iVar3) = param_5;
      }
      else {
        cVar2 = '\0';
      }
    }
    fw_usbh_critical_exit();
  }
  return cVar2;
}

/* Native entry 0x40383c08. 0 conflicting call view(s).
 * SHA-256 f421657cfd2197358231e9681cd24d8e1c58a16cd20cb8fb78b14bb52273317c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383c08 FUN_40383c08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_get_40383c08(void)
{
  memw();
  memw();
  memw();
  return DAT_3fcd5bfc + DAT_3fcd5bf4 + DAT_3fcd5bf0;
}

/* Native entry 0x40383c2c. 0 conflicting call view(s).
 * SHA-256 a2ddab8f389c994eff203611ae333b699d53e31c1c496b8267f683ccd272f99d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383c2c FUN_40383c2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_40383c2c(void)
{
  memw();
  return DAT_3fcd5bf8;
}

/* Native entry 0x403871b8. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871b8 FUN_403871b8 */

/* Non-returning call at 0x403871b5 to medius_panic_abort followed by an aligned windowed ENTRY at
   0x403871b8. */

void fw_sub_403871b8(void)
{
  return;
}

/* Native entry 0x40387210. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387210 FUN_40387210 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40387210(void)
{
  return;
}

/* Native entry 0x403877a4. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877a4 FUN_403877a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403877a4(void)
{
  return;
}

/* Native entry 0x4038c270. 6 conflicting call view(s).
 * SHA-256 1c3a0498c5020b4531eb48ad4ec5bf9d9bbd1a7e16281515b720de601cc4b198 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c270 FUN_4038c270 */

/* WARNING: Removing unreachable block (ram,0x4038c310) */
/* WARNING: Removing unreachable block (ram,0x4038c31f) */
/* WARNING: Removing unreachable block (ram,0x4038c33e) */
/* WARNING: Removing unreachable block (ram,0x4038c36a) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038c270(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xf8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_puStack_f4[4];
      uint *puStack_f4;
      byte pad_1_pcStack_ec[4];
      char *pcStack_ec;
      byte pad_1_uStack_d8[16];
      uint uStack_d8;
      byte pad_1_uStack_d2[2];
      undefined2 uStack_d2;
      undefined2 uStack_d0;
      undefined2 uStack_ce;
      undefined2 uStack_cc;
      undefined2 uStack_ca;
      undefined2 uStack_c8;
      undefined2 uStack_c6;
      byte bStack_c4;
      byte bStack_c3;
      char cStack_c2;
      byte pad_1_uStack_c0[1];
      ushort uStack_c0;
      byte pad_1_uStack_bc[2];
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
      int iStack_b0;
      undefined1 auStack_ac[2];
      byte bStack_aa;
      undefined1 auStack_a9[65];
      undefined2 uStack_68;
      undefined2 uStack_66;
      undefined4 local_64[16];
      undefined4 uStack_24;
    };
    struct __attribute__((packed)) {
      byte pad_2_stack0xffffff55[77];
      short stack0xffffff55;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  longlong lVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  ushort uVar14;
  char *pcVar15;
  undefined2 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  ushort uVar22;
  undefined2 uVar23;
  ushort uVar24;
  uint uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;

  uVar25 = 0;
  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
LAB_4038c28d:
  frame.uStack_d8 = 0;
  pcVar15 = &DAT_3fcc1fb0;
  iVar12 = 0x7fffffff;
  frame.pcStack_ec = &DAT_3fcc1fb0;
  uVar10 = 0xffffffff;
  do {
    if (*pcVar15 != '\0') {
      if (pcVar15[1] != '\0') {
        if ((pcVar15[3] == '\0') && (pcVar15[4] == '\0')) {
          uVar21 = *(uint *)(pcVar15 + 0x18);
          iVar19 = *(int *)(pcVar15 + 0x1c);
        }
        else {
          uVar21 = *(uint *)(pcVar15 + 0x28);
          iVar19 = *(int *)(pcVar15 + 0x2c);
        }
        if (iVar19 < iVar12) {
LAB_4038c2c4:
          uVar10 = uVar21;
          iVar12 = iVar19;
        }
        else if (iVar12 == iVar19) {
          if (uVar21 < uVar10) goto LAB_4038c2c4;
        }
      }
    }
    lVar28 = CONCAT44(iVar12,uVar10);
    pcVar15 = pcVar15 + 0x588;
  } while (pcVar15 != (char *)&DAT_3fcc2ac0);
  uVar25 = uVar25 & 0xffffcfff;
  lVar26 = fw_esp_timer_get_time();
  puVar16 = &DAT_3fcc2ad0;
  iVar12 = 6;
  while( true ) {
    if ((*(char *)((int)puVar16 + 1) != '\0') && (*(char *)(puVar16 + 0x14) != '\0')) {
      lVar2 = lVar26 + 1000;
      if (lVar26 + 1000 <= *(longlong *)(puVar16 + 0x10)) {
        lVar2 = *(longlong *)(puVar16 + 0x10);
      }
      if (lVar2 < lVar28) {
        lVar28 = lVar2;
      }
    }
    if (*(char *)((int)puVar16 + 0x9d) != '\0') {
      uVar10 = *(int *)(puVar16 + 0x50) + 0x5db;
      if (CONCAT44(*(int *)(puVar16 + 0x52) + (uint)(uVar10 < 0x5db),uVar10) < lVar28) {
        uVar10 = *(int *)(puVar16 + 0x50) + 0x5dc;
        lVar28 = CONCAT44((uint)(uVar10 < 0x5dc) + *(int *)(puVar16 + 0x52),uVar10);
      }
    }
    puVar16 = puVar16 + 0x54;
    if (iVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
    iVar12 = iVar12 + -1;
  }
  puVar16 = &DAT_3fcc2ad0;
  if (lVar28 == 0x7fffffffffffffff) {
    iVar12 = -1;
  }
  else {
    lVar28 = lVar28 - lVar26;
    if (lVar28 < 1) {
      iVar12 = 0;
    }
    else {
      uVar25 = uVar25 & 0xffffcfff;
      iVar12 = __divdi3((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),1000,0);
      iVar12 = (uint)(iVar12 * 1000) / 1000 + 1;
    }
  }
  memw();
  memw();
  DAT_3fcc0a88 = 1;
  frame.puStack_f4 = &frame.uStack_d8;
  uVar25 = uVar25 & 0xffffcfff;
  fw_xTaskGenericNotifyWait(0,0,0xffffffff,frame.puStack_f4,iVar12);
  memw();
  memw();
  DAT_3fcc0a88 = 0;
LAB_4038ca11:
  uVar25 = uVar25 & 0xffffcfff;
  iVar19 = fw_xQueueReceive(DAT_3fcc0aa8,&frame.bStack_c4,0);
  iVar12 = frame.iStack_b0;
  if (iVar19 == 1) {
    if (frame.bStack_c4 == 3) {
      DAT_3fcc0a98 = 1;
      DAT_3fcc0a94 = frame.uStack_b4;
      if (DAT_3fcc2b10 == '\0') {
        DAT_3fcc0a98 = 2;
        frame.puStack_f4 = (uint *)0x0;
        memw();
        DAT_3fcc0a90 = frame.uStack_b4;
        uVar25 = uVar25 & 0xffffcfff;
        fw_xQueueGenericSend__gh_args3(DAT_3fcc0a9c,0,0);
      }
      else if (frame.cStack_c2 != '\0') {
        if (DAT_3fcc2b12 < 0) {
          uVar25 = uVar25 & 0xffffcfff;
          fw_sub_4202db24(0,DAT_3fcc2ad4);
        }
        else if (DAT_3fcc2b11 == '\0') {
          (&DAT_3fcc1fba)[DAT_3fcc2b12 * 0x588] = 0xf9;
          uVar25 = uVar25 & 0xffffcfff;
          fw_sub_4202da18(0);
        }
      }
    }
    else {
      if (3 < frame.bStack_c4) {
        if (frame.bStack_c4 == 5) {
          (&DAT_3fcc1fb1)[(uint)frame.bStack_c3 * 0x588] = 1;
          if ((byte)(&DAT_3fcc1fb7)[(uint)frame.bStack_c3 * 0x588] < 7) {
            uVar25 = uVar25 & 0xffffcfff;
            fw_sub_4202d764((&DAT_3fcc1fb7)[(uint)frame.bStack_c3 * 0x588]);
          }
        }
        else if (frame.bStack_c4 == 6) {
          if (2 < frame.uStack_c0) {
            sVar4 = frame.stack0xffffff55;
            pcVar15 = &DAT_3fcc1fb0;
            do {
              if (((*pcVar15 != '\0') && (pcVar15[1] != '\0')) &&
                 ((pcVar15[6] == frame.bStack_c3 && (pcVar15[7] == frame.auStack_ac[0])))) {
                if ((ushort)(sVar4 - *(short *)(pcVar15 + 0x48)) <=
                    (ushort)(*(short *)(pcVar15 + 0x46) - *(short *)(pcVar15 + 0x48))) {
                  *(short *)(pcVar15 + 0x48) = sVar4;
                }
                uVar25 = uVar25 & 0xffffcfff;
                lVar28 = fw_esp_timer_get_time();
                *(longlong *)(pcVar15 + 0x28) = lVar28 + 1000000;
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4202d1e0(pcVar15);
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4202d080(pcVar15);
              }
              pcVar15 = pcVar15 + 0x588;
            } while (pcVar15 != (char *)&DAT_3fcc2ac0);
          }
        }
        else if (frame.bStack_c4 == 4) {
          DAT_3fcc0a98 = 0;
          uVar25 = uVar25 & 0xffffcfff;
          fw_sub_4202d764(0);
        }
        goto LAB_4038ca11;
      }
      if (frame.bStack_c4 == 1) {
        iVar19 = 0;
        if (frame.iStack_b0 == 0) {
          uVar25 = uVar25 & 0xffffcfff;
          fw_sub_4202d470();
        }
        else {
          do {
            iVar11 = iVar19 + 1;
            iVar6 = DAT_3fcc0aac;
            if (DAT_3fcc0aac == 0) {
              iVar6 = iVar12;
            }
            uVar25 = uVar25 & 0xffffcfff;
            fw_sub_4202d19c(iVar19,*(undefined1 *)(*(int *)(iVar6 + 0x54) + 4));
            iVar19 = iVar11;
          } while (iVar11 != 7);
          puVar8 = &DAT_3fcc2ad0;
          DAT_3fcc0aac = iVar12;
          iVar19 = 0;
          while( true ) {
            if (iVar19 == 0) {
              bVar9 = *(byte *)(iVar12 + 0xe);
              uVar14 = (ushort)bVar9;
              GH_SLICE1(DAT_3fcc2ad0,0) = 1;
              if (bVar9 < 0x41) {
                if (bVar9 == 0) {
                  uVar14 = 8;
                }
                puVar8[1] = uVar14;
                iVar19 = 1;
                puVar8 = puVar8 + 0x54;
              }
              else {
                puVar8[1] = 0x40;
                iVar19 = 1;
                puVar8 = puVar8 + 0x54;
              }
            }
            uVar25 = uVar25 & 0xffffcfff;
            iVar6 = fw_sub_4203d038(iVar12,iVar19);
            *(bool *)puVar8 = iVar6 != 0;
            uVar14 = 8;
            if (iVar6 != 0) {
              uVar14 = *(ushort *)(iVar6 + 4) & 0x7ff;
              if (uVar14 < 0x41) {
                if ((*(ushort *)(iVar6 + 4) & 0x7ff) == 0) {
                  uVar14 = 8;
                }
              }
              else {
                uVar14 = 0x40;
              }
            }
            puVar8[1] = uVar14;
            iVar19 = iVar19 + 1;
            if (iVar19 == 7) break;
            puVar8 = puVar8 + 0x54;
          }
        }
      }
      else if (frame.bStack_c4 == 2) {
        uVar25 = uVar25 & 0xffffcfff;
        fw_sub_4202d470();
        frame.puStack_f4 = (uint *)0x0;
        uVar25 = uVar25 & 0xffffcfff;
        fw_xQueueGenericSend__gh_args3(DAT_3fcc0aa0,0,0);
      }
      else {
        uVar10 = (uint)frame.auStack_ac[0];
        if (uVar10 < 7) {
          cVar3 = frame.auStack_ac[1];
          if (frame.bStack_c3 == 0x47) {
            if (((2 < frame.uStack_c0) && ((&DAT_3fcc2b10)[uVar10 * 0xa8] != '\0')) &&
               (((&DAT_3fcc2b11)[uVar10 * 0xa8] == '\0' &&
                ((iVar12 = uVar10 * 0xa8, ((&DAT_3fcc2b12)[iVar12] & 0x80U) != 0 &&
                 ((&DAT_3fcc2ad4)[iVar12] == frame.auStack_ac[1])))))) {
              uVar25 = uVar25 & 0xffffcfff;
              fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
              if (((byte)((&DAT_3fcc2ad8)[iVar12] - (&DAT_3fcc2b47)[iVar12]) <
                   (byte)(frame.bStack_aa - (&DAT_3fcc2b47)[iVar12])) ||
                 ((((&DAT_3fcc2b47)[iVar12] = frame.bStack_aa, (&DAT_3fcc2b1c)[iVar12] != '\x02' ||
                   ((&DAT_3fcc2b1e)[iVar12] != '\0')) ||
                  (0xb < (byte)((&DAT_3fcc2b46)[iVar12] - frame.bStack_aa))))) {
                bVar9 = 0;
                uVar23 = 0;
                frame.puStack_f4 = (uint *)0x0;
                uVar7 = 0;
              }
              else {
                uVar23 = *(undefined2 *)(&DAT_3fcc2b22 + iVar12);
                frame.puStack_f4 = (uint *)(uint)(byte)(&DAT_3fcc2b44)[iVar12];
                (&DAT_3fcc2b1e)[iVar12] = 1;
                *(undefined2 *)(&DAT_3fcc2b24 + iVar12) = uVar23;
                uVar7 = 1;
                bVar9 = (&DAT_3fcc2b46)[iVar12] & 0xf;
              }
              uVar25 = uVar25 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fca60f4);
              uVar25 = uVar25 & 0xffffcfff;
              fw_sub_4037801c(uVar10,uVar7,uVar7,frame.puStack_f4,uVar23,bVar9);
            }
            goto LAB_4038ca11;
          }
          if (frame.bStack_c3 < 0x48) {
            if (frame.bStack_c3 == 0x45) {
              if (9 < frame.uStack_c0) {
                iVar12 = uVar10 * 0xa8;
                (&DAT_3fcc2ada)[iVar12] = cVar3;
                *(undefined1 *)((int)&DAT_3fcc2ad0 + iVar12 + 1) = 1;
                (&DAT_3fcc2af9)[iVar12] = 0;
                (&DAT_3fcc2b06)[iVar12] = 0;
                frame.puStack_f4 = (uint *)0x0;
                uVar25 = uVar25 & 0xffffcfff;
                memcpy((void *)(iVar12 + 0x3fcc2adb),&frame.bStack_aa,8);
                *(undefined4 *)(&DAT_3fcc2ae4 + uVar10 * 0xa8) = frame.uStack_bc;
                *(undefined4 *)(&DAT_3fcc2ae8 + uVar10 * 0xa8) = frame.uStack_b8;
                (&DAT_3fcc2af8)[iVar12] = 0;
                if (((&DAT_3fcc2b10)[iVar12] == '\0') || ((&DAT_3fcc2b12)[iVar12] < 0)) {
                  uVar25 = uVar25 & 0xffffcfff;
                  fw_sub_4202db24(uVar10,(&DAT_3fcc2ad4)[uVar10 * 0xa8]);
                }
                else if ((&DAT_3fcc2b11)[iVar12] == '\0') {
                  (&DAT_3fcc1fba)[(&DAT_3fcc2b12)[iVar12] * 0x588] = 0xf9;
                  uVar25 = uVar25 & 0xffffcfff;
                  fw_sub_4202da18(uVar10);
                }
LAB_4038c55a:
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4202d764(uVar10);
              }
              goto LAB_4038ca11;
            }
            if ((frame.bStack_c3 != 0x46) || (uVar21 = frame.uStack_c0 - 3, 0x40 < (uVar21 & 0xffff)))
            goto LAB_4038ca11;
            iVar12 = uVar10 * 0xa8;
            uVar5 = uVar21 & 0xff;
            if ((*(char *)((int)&DAT_3fcc2ad0 + iVar12 + 1) != '\0') &&
               ((&DAT_3fcc2ada)[iVar12] == cVar3)) {
              uVar17 = (uint)(byte)(&DAT_3fcc2af9)[iVar12];
              if ((frame.bStack_aa != uVar17) || (0xb < uVar17)) {
                *(undefined1 *)((int)&DAT_3fcc2ad0 + uVar10 * 0xa8 + 1) = 0;
                (&DAT_3fcc2af9)[uVar10 * 0xa8] = 0;
                puVar20 = frame.local_64;
                iVar12 = 0xf;
                while( true ) {
                  *puVar20 = 0;
                  puVar20 = puVar20 + 1;
                  if (iVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                  iVar12 = iVar12 + -1;
                }
                goto LAB_4038c551;
              }
              uVar25 = uVar25 & 0xffffcfff;
              memcpy(&DAT_3fcc0ab0 + (uVar10 * 0xc + uVar17) * 0x40,frame.auStack_a9,uVar5);
              bVar9 = (&DAT_3fcc2af9)[iVar12];
              (&DAT_3fcc2af9)[iVar12] = bVar9 + 1;
              (&DAT_3fcc2afa)[iVar12 + (uint)bVar9] = (char)uVar21;
              goto LAB_4038ca11;
            }
            iVar12 = uVar10 * 0xa8;
            if (((((&DAT_3fcc2b10)[iVar12] == '\0') || ((&DAT_3fcc2b11)[iVar12] != '\0')) ||
                (((&DAT_3fcc2b12)[iVar12] & 0x80U) == 0)) || ((&DAT_3fcc2ad4)[iVar12] != cVar3))
            goto LAB_4038ca11;
            if (frame.bStack_aa == (&DAT_3fcc2ad7)[iVar12]) {
              (&DAT_3fcc2ad7)[iVar12] = frame.bStack_aa + 1;
              uVar25 = uVar25 & 0xffffcfff;
              fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
              uVar23 = SUB42(frame.puStack_f4,0);
              if ((byte)(&DAT_3fcc2b27)[iVar12] < 0xc) {
                uVar25 = uVar25 & 0xffffcfff;
                uVar21 = uVar5;
                memcpy(&DAT_3fcc0ab0 +
                       (uVar10 * 0xc +
                       ((uint)(byte)(&DAT_3fcc2b26)[iVar12] + (uint)(byte)(&DAT_3fcc2b27)[iVar12]) %
                       0xc) * 0x40,frame.auStack_a9,uVar5);
                uVar25 = uVar25 & 0xffffcfff;
                uVar27 = fw_sub_4202dbd8__gh_args2_r64(&DAT_3fcc2b1c + uVar10 * 0xa8,uVar5);
                frame.uStack_c8 = (undefined2)(uVar21 >> 0x10);
                frame.uStack_d2 = (undefined2)uVar27;
                frame.uStack_d0 = (undefined2)(uVar27 >> 0x10);
                frame.uStack_ce = (undefined2)(uVar27 >> 0x20);
                frame.uStack_cc = (undefined2)(uVar27 >> 0x30);
                frame.uStack_ca = (undefined2)uVar21;
                uVar25 = uVar25 & 0xffffcfff;
                frame.uStack_c6 = uVar23;
                fw_vPortExitCritical(&DAT_3fca60f4);
                frame.puStack_f4 = (uint *)((uint)uVar27 >> 0x10 & 0xff);
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4037801c(uVar10,(int)(uVar27 & 0xffff000000ff),(uint)uVar27 >> 8 & 0xff,
                             frame.puStack_f4,(int)((uVar27 & 0xffff000000ff) >> 0x20),
                             (uint)(uVar27 >> 0x30) & 0xff);
                goto LAB_4038ca11;
              }
              uVar25 = uVar25 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fca60f4);
            }
          }
          else {
            if (frame.bStack_c3 == 0x48) {
              if (1 < frame.uStack_c0) {
                iVar12 = uVar10 * 0xa8;
                if ((*(char *)((int)&DAT_3fcc2ad0 + iVar12 + 1) != '\0') &&
                   ((&DAT_3fcc2ada)[iVar12] == cVar3)) {
                  *(undefined1 *)((int)&DAT_3fcc2ad0 + iVar12 + 1) = 0;
                  (&DAT_3fcc2af9)[iVar12] = 0;
                  (&DAT_3fcc2b06)[iVar12] = 0;
                }
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4202db24(uVar10,cVar3);
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4202d764(uVar10);
              }
              goto LAB_4038ca11;
            }
            if ((frame.bStack_c3 != 0x4c) || (frame.uStack_c0 < 3)) goto LAB_4038ca11;
            iVar12 = uVar10 * 0xa8;
            if ((*(char *)((int)&DAT_3fcc2ad0 + iVar12 + 1) != '\0') &&
               ((&DAT_3fcc2ada)[iVar12] == cVar3)) {
              if (frame.bStack_aa != (&DAT_3fcc2af9)[iVar12]) {
                *(undefined1 *)((int)&DAT_3fcc2ad0 + iVar12 + 1) = 0;
                (&DAT_3fcc2af9)[iVar12] = 0;
                puVar20 = frame.local_64;
                iVar12 = 0xf;
                while( true ) {
                  *puVar20 = 0;
                  puVar20 = puVar20 + 1;
                  if (iVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                  iVar12 = iVar12 + -1;
                }
LAB_4038c551:
                frame.uStack_68 = frame.auStack_ac;
                frame.puStack_f4 = (uint *)0x4;
                frame.uStack_66 = 0x102;
                uVar25 = uVar25 & 0xffffcfff;
                fw_link_send_wait100__gh_args3(0x4b,0,&frame.uStack_68);
                goto LAB_4038c55a;
              }
              (&DAT_3fcc2b06)[iVar12] = 1;
              goto LAB_4038ca11;
            }
            iVar12 = uVar10 * 0xa8;
            if (((((&DAT_3fcc2b10)[iVar12] == '\0') || ((&DAT_3fcc2b11)[iVar12] != '\0')) ||
                (((&DAT_3fcc2b12)[iVar12] & 0x80U) == 0)) || ((&DAT_3fcc2ad4)[iVar12] != cVar3))
            goto LAB_4038ca11;
            if (frame.bStack_aa == (&DAT_3fcc2ad7)[iVar12]) {
              uVar25 = uVar25 & 0xffffcfff;
              fw_sub_40378090(uVar10);
              goto LAB_4038ca11;
            }
          }
          uVar25 = uVar25 & 0xffffcfff;
          fw_sub_4202dab8(uVar10);
        }
      }
    }
    goto LAB_4038ca11;
  }
  iVar12 = 0;
  uVar10 = frame.uStack_d8;
  do {
    if ((uVar10 & 1U << ((byte)iVar12 & 0x1f)) != 0) {
      uVar25 = uVar25 & 0xffffcfff;
      fw_sub_40379888(iVar12);
      uVar10 = frame.uStack_d8;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 7);
  uVar5 = 0;
  puVar8 = &DAT_3fcc2ad0;
  uVar21 = 0;
  bVar9 = 0;
  do {
    if ((uVar10 & 0x80) == 0) {
      if (*(char *)((int)puVar8 + 1) != '\0') {
        bVar13 = 0;
        if (*(char *)(puVar8 + 0x14) != '\0') goto LAB_4038ca55;
        goto LAB_4038ca6c;
      }
LAB_4038ca74:
      if ((*(char *)(puVar8 + 0x20) != '\0') && ((*(byte *)(puVar8 + 0x21) & 0x80) != 0))
      goto LAB_4038ca7f;
    }
    else {
LAB_4038ca55:
      uVar25 = uVar25 & 0xffffcfff;
      fw_sub_4202d764(uVar5);
      if (*(char *)((int)puVar8 + 1) == '\0') goto LAB_4038ca74;
      bVar13 = *(byte *)(puVar8 + 0x14);
LAB_4038ca6c:
      bVar9 = bVar9 | bVar13;
LAB_4038ca7f:
      uVar21 = uVar21 | 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
    }
    uVar5 = uVar5 + 1;
    if (uVar5 == 7) break;
    puVar8 = puVar8 + 0x54;
    uVar10 = frame.uStack_d8;
  } while( true );
  memw();
  memw();
  uVar25 = uVar25 & 0xffffcfff;
  DAT_3fcc0a84 = uVar21;
  DAT_3fcc0a89 = bVar9;
  uVar29 = fw_esp_timer_get_time();
  iVar12 = (int)((ulonglong)uVar29 >> 0x20);
  uVar10 = (uint)uVar29;
  iVar6 = 0;
  iVar19 = 0x7fffffff;
  uVar21 = 0xffffffff;
  do {
    if ((*(char *)((int)puVar16 + 0x9d) != '\0') && (*(char *)((int)puVar16 + 0x41) == '\0')) {
      uVar5 = *(uint *)(puVar16 + 0x50);
      iVar11 = *(int *)(puVar16 + 0x52);
      if (((int)((iVar12 - iVar11) - (uint)(uVar10 < uVar5)) < 1) &&
         ((iVar12 - iVar11 != (uint)(uVar10 < uVar5) || (uVar10 - uVar5 < 0x5dc)))) {
        iVar18 = iVar11 + (uint)(uVar5 + 0x5db < 0x5db);
        if ((iVar18 < iVar19) || ((iVar19 == iVar18 && (uVar5 + 0x5db < uVar21)))) {
          uVar21 = uVar5 + 0x5dc;
          iVar19 = (uint)(uVar21 < 0x5dc) + iVar11;
        }
      }
      else {
        uVar25 = uVar25 & 0xffffcfff;
        fw_sub_4202da18(iVar6);
      }
    }
    iVar6 = iVar6 + 1;
    puVar16 = puVar16 + 0x54;
  } while (iVar6 != 7);
  if (((uVar21 != 0xffffffff) || (iVar19 != 0x7fffffff)) && (DAT_3fcc2f68 != 0)) {
    uVar25 = uVar25 & 0xffffcfff;
    fw_esp_timer_stop__gh_args0();
    iVar19 = (iVar19 - iVar12) - (uint)(uVar21 < uVar10);
    uVar21 = uVar21 - uVar10;
    if ((iVar19 < 0) || ((iVar19 == 0 && (uVar21 < 0x32)))) {
      uVar21 = 0x32;
      iVar19 = 0;
    }
    uVar25 = uVar25 & 0xffffcfff;
    fw_esp_timer_start_once(DAT_3fcc2f68,iVar12,uVar21,iVar19);
  }
  uVar25 = uVar25 & 0xffffcfff;
  lVar28 = fw_esp_timer_get_time();
  iVar19 = (int)((ulonglong)lVar28 >> 0x20);
  uVar10 = (uint)lVar28;
  iVar12 = 0;
  do {
    if ((*frame.pcStack_ec != '\0') && (frame.pcStack_ec[1] != '\0')) {
      if (frame.pcStack_ec[3] == '\0') {
        if (frame.pcStack_ec[4] == '\0') {
          if ((*(int *)(frame.pcStack_ec + 0x1c) <= iVar19) &&
             ((*(int *)(frame.pcStack_ec + 0x1c) != iVar19 || (*(uint *)(frame.pcStack_ec + 0x18) <= uVar10))))
          {
            if (frame.pcStack_ec[2] == '\0') {
              frame.pcStack_ec[4] = '\0';
              frame.pcStack_ec[3] = '\x01';
              frame.pcStack_ec[8] = -7;
              frame.pcStack_ec[9] = '\0';
              if (frame.pcStack_ec[5] == '\0') {
                uVar25 = uVar25 & 0xffffcfff;
                lVar26 = fw_esp_timer_get_time();
                *(longlong *)(frame.pcStack_ec + 0x28) = lVar26 + 1000000;
              }
              uVar25 = uVar25 & 0xffffcfff;
              fw_sub_4202d1e0(frame.pcStack_ec);
            }
            else {
              if (((((byte)frame.pcStack_ec[7] < 7) &&
                   (iVar6 = (uint)(byte)frame.pcStack_ec[7] * 0xa8, (&DAT_3fcc2b10)[iVar6] != '\0')) &&
                  (iVar12 == (&DAT_3fcc2b12)[iVar6])) && ((&DAT_3fcc2b11)[iVar6] == '\0')) {
                (&DAT_3fcc1fba)[iVar12 * 0x588] = 0xfe;
                uVar25 = uVar25 & 0xffffcfff;
                fw_sub_4202da18__gh_args0();
                if (frame.pcStack_ec[3] != '\0') goto LAB_4038cd56;
              }
              *(longlong *)(frame.pcStack_ec + 0x18) = lVar28 + 50000;
            }
          }
        }
        else if ((*(int *)(frame.pcStack_ec + 0x2c) <= iVar19) &&
                ((*(int *)(frame.pcStack_ec + 0x2c) != iVar19 || (*(uint *)(frame.pcStack_ec + 0x28) <= uVar10))
                )) {
          frame.pcStack_ec[4] = '\0';
          uVar25 = uVar25 & 0xffffcfff;
          lVar26 = fw_esp_timer_get_time();
          *(longlong *)(frame.pcStack_ec + 0x18) =
               (lVar26 - *(longlong *)(frame.pcStack_ec + 0x20)) + *(longlong *)(frame.pcStack_ec + 0x18);
          if (((byte)frame.pcStack_ec[7] < 7) &&
             (((iVar6 = (uint)(byte)frame.pcStack_ec[7] * 0xa8, (&DAT_3fcc2b10)[iVar6] != '\0' &&
               ((&DAT_3fcc2b12)[iVar6] == (char)((char)((int)(frame.pcStack_ec + -0x3fcc1fb0) >> 3) * 'Q')
               )) && ((&DAT_3fcc2b11)[iVar6] == '\0')))) {
            frame.pcStack_ec[5] = '\x01';
            uVar25 = uVar25 & 0xffffcfff;
            fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
            (&DAT_3fcc2b47)[iVar6] = (&DAT_3fcc2ad8)[iVar6];
            uVar14 = 0;
            uVar22 = uVar14;
            uVar24 = uVar14;
            if ((&DAT_3fcc2b1c)[iVar6] == '\x02') {
              if ((&DAT_3fcc2b1e)[iVar6] == '\0') {
                if ((byte)((&DAT_3fcc2b46)[iVar6] - (&DAT_3fcc2ad8)[iVar6]) < 0xc) {
                  uVar14 = *(ushort *)(&DAT_3fcc2b22 + iVar6);
                  (&DAT_3fcc2b1e)[iVar6] = 1;
                  *(ushort *)(&DAT_3fcc2b24 + iVar6) = uVar14;
                  bVar9 = (&DAT_3fcc2b46)[iVar6] & 0xf;
                  uVar22 = 1;
                  uVar24 = (ushort)(byte)(&DAT_3fcc2b44)[iVar6];
                }
                else {
                  uVar14 = 0;
                  bVar9 = 0;
                  uVar22 = 0;
                  uVar24 = 0;
                }
              }
              else {
                bVar9 = 0;
              }
            }
            else {
              bVar9 = 0;
            }
            uVar25 = uVar25 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fca60f4);
            uVar25 = uVar25 & 0xffffcfff;
            fw_sub_4037801c(frame.pcStack_ec[7],uVar22,uVar22,uVar24,uVar14,bVar9);
          }
        }
      }
      else if ((*(int *)(frame.pcStack_ec + 0x2c) <= iVar19) &&
              ((*(int *)(frame.pcStack_ec + 0x2c) != iVar19 || (*(uint *)(frame.pcStack_ec + 0x28) <= uVar10))))
      {
        uVar25 = uVar25 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fca60fc,0xffffffff);
        *frame.pcStack_ec = '\0';
        uVar25 = uVar25 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca60fc);
      }
    }
LAB_4038cd56:
    frame.pcStack_ec = frame.pcStack_ec + 0x588;
    bVar1 = iVar12 != 1;
    iVar12 = 1;
  } while (bVar1);
  goto LAB_4038c28d;
}

/* Native entry 0x4038cd90. 0 conflicting call view(s).
 * SHA-256 3ad4900e38455b0b8a542e2970a8b537750720ea98a52aad9dd5b410f0986a34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cd90 FUN_4038cd90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4038cd90(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      uint uStack_38;
      int iStack_34;
      int iStack_30;
      int iStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_host_recent_phase_within_tolerance();
  if ((iVar1 == 0) || (iVar1 = fw_sub_40391870(&frame.uStack_38,&frame.iStack_30,0), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    uVar7 = fw_esp_timer_get_time();
    uVar4 = (int)uVar7 * 1000;
    iVar3 = (((int)(uVar7 >> 0x20) * 1000 + (int)((uVar7 & 0xffffffff) * 1000 >> 0x20)) - frame.iStack_34)
            - (uint)(uVar4 < frame.uStack_38);
    uVar4 = uVar4 - frame.uStack_38;
    uVar8 = fw_host_frame_phase_threshold_ns();
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    uVar6 = (int)uVar8 - 30000;
    iVar5 = iVar2 + -1;
    if (uVar6 < 0xffff8ad0) {
      iVar5 = iVar2;
    }
    if ((iVar5 <= iVar3) && ((iVar5 != iVar3 || (uVar6 <= uVar4)))) {
      iVar5 = frame.iStack_2c + -1;
      if (frame.iStack_30 - 59999U < 0xffff15a1) {
        iVar5 = frame.iStack_2c;
      }
      iVar1 = 1;
      if ((iVar3 < iVar5) || ((iVar5 == iVar3 && (uVar4 < frame.iStack_30 - 59999U)))) {
        iVar1 = 0;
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

/* Native entry 0x4038ce34. 1 conflicting call view(s).
 * SHA-256 ebfb2ac144e242d691f8d8e28cbfe1a1110f47021d850cc9ef3f06de8577c583 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ce34 FUN_4038ce34 */

/* WARNING: Removing unreachable block (ram,0x4038d984) */
/* WARNING: Removing unreachable block (ram,0x4038d0f2) */
/* WARNING: Removing unreachable block (ram,0x4038cffb) */
/* WARNING: Removing unreachable block (ram,0x4038d1d5) */
/* WARNING: Removing unreachable block (ram,0x4038d6a5) */
/* WARNING: Removing unreachable block (ram,0x4038d862) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038ce34(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pbStack_b4[4];
      byte *pbStack_b4;
      byte pad_1_local_73[61];
      byte local_73[12];
      undefined1 auStack_67[3];
      byte bStack_64;
      char local_63[63];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t __n;
  uint uVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  do {
    do {
      fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
      fw_xPortEnterCriticalTimeout(&DAT_3fca60c4,0xffffffff);
      uVar11 = (uint)DAT_3fcabcfc;
      __n = (uVar11 < 0x40) * uVar11 + (uint)(uVar11 >= 0x40) * 0x40;
      memcpy(&frame.bStack_64,&DAT_3fcabd00,__n);
      DAT_3fcabcfc = 0;
      fw_vPortExitCritical(&DAT_3fca60c4);
    } while (uVar11 == 0);
    lVar27 = fw_esp_timer_get_time();
    iVar10 = (int)((ulonglong)lVar27 >> 0x20);
    uVar11 = (uint)lVar27;
    iVar8 = fw_sub_4038cd90();
    memw();
    DAT_3fcbc1c8 = 1;
    iVar9 = 0;
    lVar7 = 1;
    if (lVar27 != 0) {
      lVar7 = lVar27;
    }
    do {
      iVar14 = (int)((ulonglong)lVar7 >> 0x20);
      uVar4 = (uint)lVar7;
      memw();
      iVar12 = (&DAT_3fcbca94)[iVar9];
      if ((iVar12 != 0) && (memw(), *(char *)(iVar12 + 0x2b) != '\0')) {
        if (frame.bStack_64 != 0) {
          pcVar16 = frame.local_63;
          do {
            if (__n <= ((int)pcVar16 - (int)frame.auStack_67 & 0xffffU)) break;
            if (*pcVar16 == *(char *)(iVar12 + 0x1e)) {
              fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
              cVar13 = pcVar16[1];
              bVar1 = pcVar16[2];
              uVar25 = (uint)bVar1;
              lVar5 = lVar27;
              if (((iVar8 == 0) || (memw(), 2 < *(ushort *)(iVar12 + 0x28))) ||
                 ((uVar17 = (uint)*(ushort *)(iVar12 + 0x24), uVar17 != 0 &&
                  (((int)(*(ushort *)(iVar12 + 0x26) + uVar17 + -1) / (int)uVar17 & 0xffffU) != 1)))
                 ) {
                cVar19 = cVar13 - bVar1;
LAB_4038d035:
                *(char *)(iVar12 + 0x4c) = cVar19;
                *(char *)(iVar12 + 0x49) = cVar13;
                *(undefined1 *)(iVar12 + 0x4b) = 1;
                *(byte *)(iVar12 + 0x4a) = bVar1;
                if (lVar27 == 0) {
LAB_4038d047:
                  lVar5 = 1;
                }
              }
              else {
                cVar19 = cVar13 - bVar1;
                if ((char)(cVar19 - *(char *)(iVar12 + 0x4c)) < '\x01') goto LAB_4038d035;
                plVar2 = (longlong *)(iVar12 + 0x58);
                if (lVar27 == 0) {
                  if ((((*(int *)plVar2 != 1) || (*(int *)(iVar12 + 0x5c) != 0)) &&
                      (*(int *)(iVar12 + 0x6c) < 1)) &&
                     ((*(int *)(iVar12 + 0x6c) != 0 || (*(int *)(iVar12 + 0x68) == 0)))) {
                    lVar6 = 1;
LAB_4038cfbf:
                    iVar22 = 100000;
                    uVar18 = 0;
                    if (*(int *)plVar2 != 0 || *(int *)(iVar12 + 0x5c) != 0) {
                      uVar17 = *(uint *)(iVar12 + 0x60);
                      iVar22 = *(int *)(iVar12 + 100);
                      if (CONCAT44(iVar22 + (uint)(uVar17 + 999999 < 999999),uVar17 + 999999) <
                          lVar27 - *plVar2) {
                        iVar22 = 100000;
                        uVar18 = 0;
                      }
                      else if ((iVar22 < 1) && ((iVar22 != 0 || (uVar17 < 1500000)))) {
                        uVar18 = (undefined4)(*(ulonglong *)(iVar12 + 0x60) >> 0x1f);
                        iVar22 = uVar17 * 2;
                      }
                      else {
                        iVar22 = 3000000;
                        uVar18 = 0;
                      }
                    }
                    *(undefined4 *)(iVar12 + 100) = uVar18;
                    *(int *)(iVar12 + 0x60) = iVar22;
                    *(longlong *)(iVar12 + 0x58) = lVar6;
                    goto LAB_4038d035;
                  }
                  *(char *)(iVar12 + 0x4c) = cVar19;
                  *(undefined1 *)(iVar12 + 0x4b) = 1;
                  *(char *)(iVar12 + 0x49) = cVar13;
                  *(byte *)(iVar12 + 0x4a) = bVar1;
                  goto LAB_4038d047;
                }
                if (((lVar7 != *plVar2) && (*(int *)(iVar12 + 0x6c) <= iVar14)) &&
                   ((lVar6 = lVar7, *(int *)(iVar12 + 0x6c) != iVar14 ||
                    (*(uint *)(iVar12 + 0x68) <= uVar4)))) goto LAB_4038cfbf;
                *(char *)(iVar12 + 0x4c) = cVar19;
                *(undefined1 *)(iVar12 + 0x4b) = 1;
                *(char *)(iVar12 + 0x49) = cVar13;
                *(byte *)(iVar12 + 0x4a) = bVar1;
              }
              *(longlong *)(iVar12 + 0x50) = lVar5;
              if ((((pcVar16[3] & 1U) != 0) && (memw(), *(ushort *)(iVar12 + 0x28) < 3)) &&
                 ((uVar17 = (uint)*(ushort *)(iVar12 + 0x24), uVar17 == 0 ||
                  (((int)(*(ushort *)(iVar12 + 0x26) + uVar17 + -1) / (int)uVar17 & 0xffffU) == 1)))
                 ) {
                plVar2 = (longlong *)(iVar12 + 0x58);
                if (((lVar5 != *plVar2) && (*(int *)(iVar12 + 0x6c) <= iVar10)) &&
                   ((*(int *)(iVar12 + 0x6c) != iVar10 || (*(uint *)(iVar12 + 0x68) <= uVar11)))) {
                  iVar22 = 100000;
                  uVar18 = 0;
                  if (*(int *)plVar2 != 0 || *(int *)(iVar12 + 0x5c) != 0) {
                    uVar17 = *(uint *)(iVar12 + 0x60);
                    iVar22 = *(int *)(iVar12 + 100);
                    if (CONCAT44(iVar22 + (uint)(uVar17 + 999999 < 999999),uVar17 + 999999) <
                        lVar27 - *plVar2) {
                      iVar22 = 100000;
                      uVar18 = 0;
                    }
                    else if ((iVar22 < 1) && ((iVar22 != 0 || (uVar17 < 1500000)))) {
                      uVar18 = (undefined4)(*(ulonglong *)(iVar12 + 0x60) >> 0x1f);
                      iVar22 = uVar17 * 2;
                    }
                    else {
                      iVar22 = 3000000;
                      uVar18 = 0;
                    }
                  }
                  *(int *)(iVar12 + 0x60) = iVar22;
                  *(undefined4 *)(iVar12 + 100) = uVar18;
                  *(longlong *)(iVar12 + 0x58) = lVar5;
                }
              }
              memw();
              if (*(char *)(iVar12 + 0xb8) == '\0') goto LAB_4038d25c;
              uVar17 = (uint)*(byte *)(iVar12 + 0x48);
              if (*(char *)(iVar12 + 0x4b) == '\0') goto LAB_4038d13c;
              if (uVar17 == *(byte *)(iVar12 + 0x49)) goto LAB_4038d1e5;
              uVar23 = uVar17 - *(byte *)(iVar12 + 0x49) & 0xff;
              iVar22 = (uVar23 < 8) * uVar23 + (uint)(uVar23 >= 8) * 8;
              goto LAB_4038d155;
            }
            pcVar16 = pcVar16 + 4;
          } while (frame.local_63 + (frame.bStack_64 - 1 & 0xffff) * 4 + 4 != pcVar16);
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        if (iVar8 != 0) {
          memw();
        }
        *(undefined1 *)(iVar12 + 0x49) = 0;
        *(undefined2 *)(iVar12 + 0x4a) = 0;
        memw();
        *(longlong *)(iVar12 + 0x50) = lVar7;
        if (*(char *)(iVar12 + 0xb8) != '\0') {
          uVar17 = (uint)*(byte *)(iVar12 + 0x48);
          lVar5 = lVar7;
LAB_4038d13c:
          iVar22 = 8;
          uVar25 = 0;
LAB_4038d155:
          uVar23 = uVar17 - iVar22 & 0xff;
          do {
            iVar20 = (uVar17 & 7) * 8 + iVar12;
            iVar22 = *(int *)(iVar20 + 0x78);
            iVar20 = *(int *)(iVar20 + 0x7c);
            if (*(char *)(iVar12 + 0x74) != '\0') {
              for (; (*(byte *)(iVar12 + 0x75) != uVar17 &&
                     ((uVar17 - *(byte *)(iVar12 + 0x75) & 0xff) < 9)); uVar17 = uVar17 & 0xff) {
                uVar17 = uVar17 - 1;
                if (iVar22 != 0 || iVar20 != 0) {
                  uVar25 = uVar25 + 1;
                }
                if ((uVar17 & 0xff) == uVar23) goto LAB_4038d1e5;
                iVar20 = ((uVar17 & 7) + 6) * 8 + iVar12;
                iVar22 = *(int *)(iVar20 + 0x48);
                iVar20 = *(int *)(iVar20 + 0x4c);
              }
            }
            if ((iVar22 != 0 || iVar20 != 0) &&
               (uVar21 = *(uint *)(iVar12 + 0x70),
               lVar5 < CONCAT44(((int)uVar21 >> 0x1f) + iVar20 + (uint)(uVar21 + iVar22 < uVar21),
                                uVar21 + iVar22))) {
              uVar25 = uVar25 + 1;
            }
            uVar17 = uVar17 - 1 & 0xff;
          } while (uVar17 != uVar23);
LAB_4038d1e5:
          uVar17 = (uint)*(byte *)(iVar12 + 0x4d);
          if ((iVar10 < *(int *)(iVar12 + 0x6c)) ||
             ((*(int *)(iVar12 + 0x6c) == iVar10 && (uVar11 < *(uint *)(iVar12 + 0x68))))) {
            uVar17 = uVar17 + 1;
          }
          else if (*(int *)(iVar12 + 0x58) != 0 || *(int *)(iVar12 + 0x5c) != 0) {
            lVar6 = lVar27 - *(longlong *)(iVar12 + 0x58);
            iVar22 = (int)((ulonglong)lVar6 >> 0x20);
            iVar20 = 1;
            if ((*(int *)(iVar12 + 100) <= iVar22) &&
               ((*(int *)(iVar12 + 100) != iVar22 || (*(uint *)(iVar12 + 0x60) <= (uint)lVar6)))) {
              iVar20 = 0;
            }
            uVar17 = uVar17 + iVar20;
          }
          if ((int)((uVar25 < 0xff) * uVar25 + (uint)(uVar25 >= 0xff) * 0xff) < (int)uVar17) {
            memw();
            *(undefined1 *)(iVar12 + 0xb8) = 0;
            fw_vPortExitCritical(&DAT_3fca60d8);
            memw();
            if ((((*(char *)(iVar12 + 0x2b) != '\0') && (memw(), *(ushort *)(iVar12 + 0x28) < 2)) &&
                (memw(), *(char *)(iVar12 + 0x2d) == '\0')) &&
               (((memw(), *(char *)(iVar12 + 0x2c) == '\0' &&
                 (memw(), *(char *)(iVar12 + 0x40) == '\0')) &&
                ((memw(), *(char *)(iVar12 + 0x3d) == '\0' &&
                 ((memw(), *(char *)(iVar12 + 0x3e) == '\0' &&
                  (iVar22 = fw_get_403770dc(), iVar22 == 0)))))))) {
              memw();
              if ((*(ushort *)(iVar12 + 0x28) < 3) &&
                 (((uVar25 = (uint)*(ushort *)(iVar12 + 0x24), uVar25 == 0 ||
                   (((int)(*(ushort *)(iVar12 + 0x26) + uVar25 + -1) / (int)uVar25 & 0xffffU) == 1))
                  && (iVar22 = fw_sub_4038cd90(), iVar22 != 0)))) {
                fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
                uVar25 = *(uint *)(iVar12 + 0x58);
                if (((lVar5 != *(longlong *)(iVar12 + 0x58)) && (*(int *)(iVar12 + 0x6c) <= iVar10))
                   && ((*(int *)(iVar12 + 0x6c) != iVar10 || (*(uint *)(iVar12 + 0x68) <= uVar11))))
                {
                  if (uVar25 == 0 && *(int *)(iVar12 + 0x5c) == 0) {
                    iVar22 = 100000;
                    uVar18 = 0;
                  }
                  else {
                    uVar17 = *(uint *)(iVar12 + 0x60);
                    iVar20 = iVar10 - *(int *)(iVar12 + 0x5c);
                    iVar22 = *(int *)(iVar12 + 100);
                    if (uVar11 < uVar25) {
                      iVar20 = iVar20 + -1;
                    }
                    iVar24 = iVar22;
                    if (uVar17 + 999999 < 999999) {
                      iVar24 = iVar22 + 1;
                    }
                    if ((iVar24 < iVar20) ||
                       ((iVar20 == iVar24 && (uVar17 + 999999 < uVar11 - uVar25)))) {
                      iVar22 = 100000;
                      uVar18 = 0;
                    }
                    else if ((iVar22 < 1) && ((iVar22 != 0 || (uVar17 < 1500000)))) {
                      uVar18 = (undefined4)(*(ulonglong *)(iVar12 + 0x60) >> 0x1f);
                      iVar22 = uVar17 * 2;
                    }
                    else {
                      iVar22 = 3000000;
                      uVar18 = 0;
                    }
                  }
                  *(int *)(iVar12 + 0x60) = iVar22;
                  *(undefined4 *)(iVar12 + 100) = uVar18;
                  *(longlong *)(iVar12 + 0x58) = lVar5;
                }
                fw_vPortExitCritical(&DAT_3fca60d8);
              }
              memw();
              *(undefined1 *)(iVar12 + 0x2c) = 1;
              iVar22 = fw_hid_submit_read(iVar12,0);
              if ((iVar22 < 0) && (iVar22 != -6)) {
                memw();
                *(undefined1 *)(iVar12 + 0x2c) = 0;
                memw();
                *(undefined1 *)(iVar12 + 0x2d) = 1;
                memw();
                DAT_3fcbca8b = 1;
              }
            }
            fw_sub_4038ebe0(iVar12);
            goto LAB_4038d3b7;
          }
        }
LAB_4038d25c:
        fw_vPortExitCritical(&DAT_3fca60d8);
      }
LAB_4038d3b7:
      iVar9 = iVar9 + 1;
    } while (iVar9 != 6);
    memw();
    DAT_3fcbc1c8 = 0;
    iVar9 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_73);
    frame.pbStack_b4 = frame.local_73;
    pbVar15 = frame.pbStack_b4 + iVar9;
    if (iVar9 != 0) {
      do {
        uVar25 = (uint)*frame.pbStack_b4;
        iVar9 = uVar25 * 200;
        memw();
        iVar12 = uVar25 * 200;
        if ((&DAT_3fcbd39b)[iVar9] == '\0') {
          fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
          if (((&DAT_3fcbd39a)[iVar9] != '\0') && ((&DAT_3fcbd370)[uVar25 * 0x32] == 0)) {
            if (frame.bStack_64 != 0) {
              pcVar16 = frame.local_63;
              do {
                if (__n <= ((int)pcVar16 - (int)frame.auStack_67 & 0xffffU)) break;
                if (*pcVar16 == (&DAT_3fcbd38e)[iVar9]) {
                  cVar13 = pcVar16[1];
                  cVar19 = pcVar16[2];
                  iVar9 = uVar25 * 200;
                  (&DAT_3fcbd3bc)[iVar9] = cVar13 - cVar19;
                  *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar9 + 3) = 1;
                  *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 1) = cVar13;
                  goto LAB_4038d4a2;
                }
                pcVar16 = pcVar16 + 4;
              } while (frame.local_63 + (frame.bStack_64 - 1 & 0xffff) * 4 + 4 != pcVar16);
            }
            *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar12 + 3) = 0;
            *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar12 + 1) = 0;
            cVar19 = '\0';
LAB_4038d4a2:
            uVar25 = 1;
            if (lVar27 != 0) {
              uVar25 = uVar4;
            }
            iVar9 = 0;
            if (lVar27 != 0) {
              iVar9 = iVar14;
            }
            *(char *)((int)&DAT_3fcbd3b8 + iVar12 + 2) = cVar19;
            *(uint *)(&DAT_3fcbd3c0 + iVar12) = uVar25;
            *(int *)(&DAT_3fcbd3c4 + iVar12) = iVar9;
          }
LAB_4038d4b9:
          fw_vPortExitCritical(&DAT_3fca60d8);
        }
        else {
          lVar5 = lVar27;
          if (frame.bStack_64 != 0) {
            pcVar16 = frame.local_63;
            do {
              if (__n <= ((int)pcVar16 - (int)frame.auStack_67 & 0xffffU)) break;
              if (*pcVar16 == (&DAT_3fcbd38e)[iVar9]) {
                fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
                cVar13 = pcVar16[1];
                uVar17 = (uint)(byte)pcVar16[2];
                if (((iVar8 == 0) || ((&DAT_3fcbd38f)[uVar25 * 200] != '\x03')) ||
                   ((&DAT_3fcbd378)[uVar25 * 0x32] == 0)) goto LAB_4038d5e0;
                memw();
                if (1 < (ushort)(&DAT_3fcbd398)[uVar25 * 100]) {
                  memw();
                  if (2 < (ushort)(&DAT_3fcbd398)[uVar25 * 100]) goto LAB_4038d5e0;
                  goto LAB_4038d5e6;
                }
                memw();
                if (DAT_3fcbc1e8 != 0) goto LAB_4038d5a0;
                uVar23 = (uint)(byte)(&DAT_3fcbd390)[uVar25 * 200];
                if (uVar23 != 0) goto LAB_4038d5c4;
                goto LAB_4038d5e6;
              }
              pcVar16 = pcVar16 + 4;
            } while (pcVar16 != frame.local_63 + (frame.bStack_64 - 1 & 0xffff) * 4 + 4);
          }
          fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
          if (((iVar8 == 0) || ((&DAT_3fcbd38f)[uVar25 * 200] != '\x03')) ||
             ((&DAT_3fcbd378)[uVar25 * 0x32] == 0)) {
LAB_4038d603:
            iVar9 = uVar25 * 200;
            *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar9 + 1) = 0;
            *(undefined2 *)((int)&DAT_3fcbd3b8 + iVar9 + 2) = 0;
            if (lVar27 == 0) {
              *(undefined4 *)(&DAT_3fcbd3c0 + iVar9) = 1;
              *(undefined4 *)(&DAT_3fcbd3c4 + iVar9) = 0;
              uVar17 = 0;
              lVar5 = 1;
            }
            else {
              *(longlong *)(&DAT_3fcbd3c0 + iVar9) = lVar7;
              uVar17 = 0;
              lVar5 = lVar7;
            }
          }
          else {
            memw();
            if (1 < (ushort)(&DAT_3fcbd398)[uVar25 * 100]) {
              memw();
              goto LAB_4038d603;
            }
            memw();
            if (DAT_3fcbc1e8 != 0) {
              pcVar16 = (char *)0x0;
              cVar13 = '\0';
              uVar17 = 0;
LAB_4038d5a0:
              if ((&DAT_3fcbd391)[uVar25 * 200] == '\0') {
                bVar1 = (&DAT_3fcbd390)[uVar25 * 200];
              }
              else {
                memw();
                bVar1 = DAT_3fcbc1e8;
              }
              uVar23 = (uint)bVar1;
              if (uVar23 != 0) goto LAB_4038d5c4;
              goto LAB_4038d5d6;
            }
            uVar23 = (uint)(byte)(&DAT_3fcbd390)[uVar25 * 200];
            if (uVar23 == 0) goto LAB_4038d603;
            pcVar16 = (char *)0x0;
            uVar17 = 0;
            cVar13 = '\0';
LAB_4038d5c4:
            if (uVar23 == 1) {
LAB_4038d5d6:
              if (pcVar16 == (char *)0x0) goto LAB_4038d603;
LAB_4038d5e6:
              cVar3 = (char)uVar17;
              cVar19 = cVar13 - cVar3;
              if ((char)(cVar19 - (&DAT_3fcbd3bc)[uVar25 * 200]) < '\x01') goto LAB_4038d6e9;
              plVar2 = (longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32);
              if (lVar27 == 0) {
                if (((int)*plVar2 != 1) || ((&DAT_3fcbd3cc)[uVar25 * 0x32] != 0)) {
                  if ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) < 1) &&
                     ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) != 0 ||
                      (*(int *)(&DAT_3fcbd3d8 + uVar25 * 200) == 0)))) {
                    lVar6 = 1;
LAB_4038d65d:
                    iVar9 = 100000;
                    uVar18 = 0;
                    if ((int)*plVar2 != 0 || (&DAT_3fcbd3cc)[uVar25 * 0x32] != 0) {
                      uVar23 = (uint)*(ulonglong *)(&DAT_3fcbd3d0 + uVar25 * 0x32);
                      iVar9 = (&DAT_3fcbd3d4)[uVar25 * 0x32];
                      if (CONCAT44(iVar9 + (uint)(uVar23 + 999999 < 999999),uVar23 + 999999) <
                          lVar27 - *plVar2) {
                        iVar9 = 100000;
                        uVar18 = 0;
                      }
                      else if ((iVar9 < 1) && ((iVar9 != 0 || (uVar23 < 1500000)))) {
                        iVar9 = uVar23 * 2;
                        uVar18 = (undefined4)(*(ulonglong *)(&DAT_3fcbd3d0 + uVar25 * 0x32) >> 0x1f)
                        ;
                      }
                      else {
                        iVar9 = 3000000;
                        uVar18 = 0;
                      }
                    }
                    (&DAT_3fcbd3d0)[uVar25 * 0x32] = iVar9;
                    (&DAT_3fcbd3d4)[uVar25 * 0x32] = uVar18;
                    *(longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32) = lVar6;
                    goto LAB_4038d6e9;
                  }
                }
                iVar9 = uVar25 * 200;
                *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 1) = cVar13;
                (&DAT_3fcbd3bc)[iVar9] = cVar19;
                *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar9 + 3) = 1;
                *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 2) = cVar3;
                lVar5 = 1;
              }
              else {
                if (lVar7 != *plVar2) {
                  if ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) <= iVar14) &&
                     ((lVar6 = lVar7, *(int *)(&DAT_3fcbd3dc + uVar25 * 200) != iVar14 ||
                      (*(uint *)(&DAT_3fcbd3d8 + uVar25 * 200) <= uVar4)))) goto LAB_4038d65d;
                }
                iVar9 = uVar25 * 200;
                (&DAT_3fcbd3bc)[iVar9] = cVar19;
                *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar9 + 3) = 1;
                *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 1) = cVar13;
                *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 2) = cVar3;
              }
            }
            else {
              uVar21 = 1;
              do {
                uVar21 = uVar21 * 2 & 0xffff;
              } while (uVar21 * 2 <= uVar23);
              if (uVar21 < 2) goto LAB_4038d5d6;
              if (pcVar16 == (char *)0x0) goto LAB_4038d603;
LAB_4038d5e0:
              cVar19 = cVar13 - (char)uVar17;
LAB_4038d6e9:
              iVar9 = uVar25 * 200;
              (&DAT_3fcbd3bc)[iVar9] = cVar19;
              *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 1) = cVar13;
              *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar9 + 3) = 1;
              *(char *)((int)&DAT_3fcbd3b8 + iVar9 + 2) = (char)uVar17;
              if (lVar27 == 0) {
                lVar5 = 1;
              }
            }
            iVar9 = uVar25 * 200;
            *(longlong *)(&DAT_3fcbd3c0 + iVar9) = lVar5;
            if ((((pcVar16[3] & 1U) != 0) && ((&DAT_3fcbd38f)[iVar9] == '\x03')) &&
               ((&DAT_3fcbd378)[uVar25 * 0x32] != 0)) {
              memw();
              if ((ushort)(&DAT_3fcbd398)[uVar25 * 100] < 2) {
                memw();
                if ((DAT_3fcbc1e8 == 0) || ((&DAT_3fcbd391)[iVar9] == '\0')) {
                  bVar1 = (&DAT_3fcbd390)[uVar25 * 200];
                }
                else {
                  memw();
                  bVar1 = DAT_3fcbc1e8;
                }
                uVar23 = (uint)bVar1;
                if ((uVar23 != 0) && (uVar23 != 1)) {
                  uVar21 = 1;
                  do {
                    uVar21 = uVar21 * 2 & 0xffff;
                  } while (uVar21 * 2 <= uVar23);
                  if (1 < uVar21) goto LAB_4038d8a9;
                }
              }
              else {
                memw();
                if (2 < (ushort)(&DAT_3fcbd398)[uVar25 * 100]) goto LAB_4038d8a9;
              }
              plVar2 = (longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32);
              if (lVar5 != *plVar2) {
                if ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) <= iVar10) &&
                   ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) != iVar10 ||
                    (*(uint *)(&DAT_3fcbd3d8 + uVar25 * 200) <= uVar11)))) {
                  if ((int)*plVar2 == 0 && (&DAT_3fcbd3cc)[uVar25 * 0x32] == 0) {
                    iVar9 = 100000;
                    uVar18 = 0;
                  }
                  else {
                    uVar23 = (uint)*(ulonglong *)(&DAT_3fcbd3d0 + uVar25 * 0x32);
                    iVar9 = (&DAT_3fcbd3d4)[uVar25 * 0x32];
                    if (CONCAT44(iVar9 + (uint)(uVar23 + 999999 < 999999),uVar23 + 999999) <
                        lVar27 - *plVar2) {
                      iVar9 = 100000;
                      uVar18 = 0;
                    }
                    else if ((iVar9 < 1) && ((iVar9 != 0 || (uVar23 < 1500000)))) {
                      uVar18 = (undefined4)(*(ulonglong *)(&DAT_3fcbd3d0 + uVar25 * 0x32) >> 0x1f);
                      iVar9 = uVar23 * 2;
                    }
                    else {
                      iVar9 = 3000000;
                      uVar18 = 0;
                    }
                  }
                  (&DAT_3fcbd3d0)[uVar25 * 0x32] = iVar9;
                  (&DAT_3fcbd3d4)[uVar25 * 0x32] = uVar18;
                  *(longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32) = lVar5;
                }
              }
            }
          }
LAB_4038d8a9:
          iVar9 = uVar25 * 200;
          memw();
          if (((&DAT_3fcbd428)[iVar9] == '\0') || (memw(), (&DAT_3fcbd39c)[iVar9] != '\0'))
          goto LAB_4038d4b9;
          uVar23 = (uint)*(byte *)(&DAT_3fcbd3b8 + uVar25 * 0x32);
          if (*(char *)((int)&DAT_3fcbd3b8 + iVar9 + 3) == '\0') {
            iVar9 = 8;
            uVar17 = 0;
LAB_4038d8f0:
            uVar21 = uVar23 - iVar9 & 0xff;
            do {
              iVar9 = (uVar25 * 0x19 + (uVar23 & 7)) * 8;
              iVar12 = *(int *)(&DAT_3fcbd3e8 + iVar9);
              iVar9 = *(int *)(&DAT_3fcbd3ec + iVar9);
              if ((&DAT_3fcbd3e4)[uVar25 * 200] != '\0') {
                for (; (uVar23 != (byte)(&DAT_3fcbd3e5)[uVar25 * 200] &&
                       ((uVar23 - (byte)(&DAT_3fcbd3e5)[uVar25 * 200] & 0xff) < 9));
                    uVar23 = uVar23 & 0xff) {
                  uVar23 = uVar23 - 1;
                  if (iVar12 != 0 || iVar9 != 0) {
                    uVar17 = uVar17 + 1;
                  }
                  if (uVar21 == (uVar23 & 0xff)) goto LAB_4038d99a;
                  iVar9 = uVar25 * 0x19 + (uVar23 & 7) + 0xe;
                  iVar12 = (&DAT_3fcbd378)[iVar9 * 2];
                  iVar9 = *(int *)(&DAT_3fcbd37c + iVar9 * 8);
                }
              }
              if ((iVar12 != 0 || iVar9 != 0) &&
                 (uVar26 = (&DAT_3fcbd3e0)[uVar25 * 0x32],
                 lVar5 < CONCAT44(((int)uVar26 >> 0x1f) + iVar9 + (uint)(uVar26 + iVar12 < uVar26),
                                  uVar26 + iVar12))) {
                uVar17 = uVar17 + 1;
              }
              uVar23 = uVar23 - 1 & 0xff;
            } while (uVar23 != uVar21);
          }
          else {
            uVar21 = (uint)*(byte *)((int)&DAT_3fcbd3b8 + iVar9 + 1);
            if (uVar23 != uVar21) {
              uVar21 = uVar23 - uVar21 & 0xff;
              iVar9 = (uVar21 < 8) * uVar21 + (uint)(uVar21 >= 8) * 8;
              goto LAB_4038d8f0;
            }
          }
LAB_4038d99a:
          iVar9 = uVar25 * 200;
          uVar23 = (uint)(byte)(&DAT_3fcbd3bd)[iVar9];
          if ((iVar10 < *(int *)(&DAT_3fcbd3dc + iVar9)) ||
             ((*(int *)(&DAT_3fcbd3dc + iVar9) == iVar10 &&
              (uVar11 < *(uint *)(&DAT_3fcbd3d8 + iVar9))))) {
            uVar23 = uVar23 + 1;
          }
          else if ((int)*(longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32) != 0 ||
                   (&DAT_3fcbd3cc)[uVar25 * 0x32] != 0) {
            lVar6 = lVar27 - *(longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32);
            iVar9 = (int)((ulonglong)lVar6 >> 0x20);
            iVar12 = 1;
            if (((int)(&DAT_3fcbd3d4)[uVar25 * 0x32] <= iVar9) &&
               (((&DAT_3fcbd3d4)[uVar25 * 0x32] != iVar9 ||
                ((uint)(&DAT_3fcbd3d0)[uVar25 * 0x32] <= (uint)lVar6)))) {
              iVar12 = 0;
            }
            uVar23 = uVar23 + iVar12;
          }
          if ((int)uVar23 <= (int)((uVar17 < 0xff) * uVar17 + (uint)(uVar17 >= 0xff) * 0xff))
          goto LAB_4038d4b9;
          iVar9 = uVar25 * 200;
          memw();
          (&DAT_3fcbd428)[iVar9] = 0;
          memw();
          (&DAT_3fcbd39c)[iVar9] = 1;
          fw_vPortExitCritical(&DAT_3fca60d8);
          memw();
          (&DAT_3fcbd3b1)[iVar9] = 1;
          memw();
          if ((((((((&DAT_3fcbd39b)[iVar9] == '\0') ||
                  (memw(), 1 < (ushort)(&DAT_3fcbd398)[uVar25 * 100])) ||
                 (memw(), (&DAT_3fcbd39f)[iVar9] != '\0')) ||
                ((memw(), (&DAT_3fcbd3b0)[iVar9] != '\0' || (memw(), (&DAT_3fcbd3ad)[iVar9] != '\0')
                 ))) || ((memw(), (&DAT_3fcbd3ae)[iVar9] != '\0' ||
                         ((memw(), (&DAT_3fcbd39e)[iVar9] != '\0' || (memw(), DAT_3fcbcaac != '\0'))
                         )))) || (iVar12 = fw_get_403770dc(), iVar12 != 0)) ||
             (((char *)(&DAT_3fcbd374)[uVar25 * 0x32] == (char *)0x0 ||
              (*(char *)(&DAT_3fcbd374)[uVar25 * 0x32] == '\0')))) {
            memw();
            (&DAT_3fcbd39c)[uVar25 * 200] = 0;
          }
          else {
            if (((&DAT_3fcbd38f)[iVar9] == '\x03') && ((&DAT_3fcbd378)[uVar25 * 0x32] != 0)) {
              memw();
              if ((ushort)(&DAT_3fcbd398)[uVar25 * 100] < 2) {
                memw();
                if ((DAT_3fcbc1e8 == 0) || ((&DAT_3fcbd391)[iVar9] == '\0')) {
                  bVar1 = (&DAT_3fcbd390)[uVar25 * 200];
                }
                else {
                  memw();
                  bVar1 = DAT_3fcbc1e8;
                }
                uVar17 = 1;
                if (bVar1 != 0) {
                  for (; uVar17 * 2 <= (uint)bVar1; uVar17 = uVar17 * 2 & 0xffff) {
                  }
                  if (1 < uVar17) goto LAB_4038dbea;
                }
              }
              else {
                memw();
                if (2 < (ushort)(&DAT_3fcbd398)[uVar25 * 100]) goto LAB_4038dbea;
              }
              iVar9 = fw_sub_4038cd90();
              if (iVar9 != 0) {
                fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
                uVar17 = (&DAT_3fcbd3c8)[uVar25 * 0x32];
                if (lVar5 != *(longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32)) {
                  if ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) <= iVar10) &&
                     ((*(int *)(&DAT_3fcbd3dc + uVar25 * 200) != iVar10 ||
                      (*(uint *)(&DAT_3fcbd3d8 + uVar25 * 200) <= uVar11)))) {
                    if (uVar17 == 0 && (&DAT_3fcbd3cc)[uVar25 * 0x32] == 0) {
                      iVar9 = 100000;
                      uVar18 = 0;
                    }
                    else {
                      uVar23 = (uint)*(ulonglong *)(&DAT_3fcbd3d0 + uVar25 * 0x32);
                      iVar9 = (&DAT_3fcbd3d4)[uVar25 * 0x32];
                      iVar12 = iVar10 - (&DAT_3fcbd3cc)[uVar25 * 0x32];
                      if (uVar11 < uVar17) {
                        iVar12 = iVar12 + -1;
                      }
                      iVar22 = iVar9;
                      if (uVar23 + 999999 < 999999) {
                        iVar22 = iVar9 + 1;
                      }
                      if ((iVar22 < iVar12) ||
                         ((iVar12 == iVar22 && (uVar23 + 999999 < uVar11 - uVar17)))) {
                        iVar9 = 100000;
                        uVar18 = 0;
                      }
                      else if ((iVar9 < 1) && ((iVar9 != 0 || (uVar23 < 1500000)))) {
                        uVar18 = (undefined4)(*(ulonglong *)(&DAT_3fcbd3d0 + uVar25 * 0x32) >> 0x1f)
                        ;
                        iVar9 = uVar23 * 2;
                      }
                      else {
                        iVar9 = 3000000;
                        uVar18 = 0;
                      }
                    }
                    (&DAT_3fcbd3d4)[uVar25 * 0x32] = uVar18;
                    (&DAT_3fcbd3d0)[uVar25 * 0x32] = iVar9;
                    *(longlong *)(&DAT_3fcbd3c8 + uVar25 * 0x32) = lVar5;
                  }
                }
                fw_vPortExitCritical(&DAT_3fca60d8);
              }
            }
LAB_4038dbea:
            iVar9 = fw_vendor_rearm(&DAT_3fcbd370 + uVar25 * 0x32);
            if ((iVar9 != -6) && (iVar9 < 0)) {
              iVar9 = uVar25 * 200;
              memw();
              (&DAT_3fcbd39c)[iVar9] = 0;
              memw();
              if ((&DAT_3fcbd3ad)[iVar9] == '\0') {
                memw();
                (&DAT_3fcbd39d)[iVar9] = 1;
                memw();
                DAT_3fcbca8b = 1;
              }
            }
          }
          memw();
          (&DAT_3fcbd3b1)[uVar25 * 200] = 0;
        }
        frame.pbStack_b4 = frame.pbStack_b4 + 1;
      } while (frame.pbStack_b4 != pbVar15);
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    memcpy(&DAT_3fcbc2bc,&frame.bStack_64,__n);
    DAT_3fcbc2b8 = (undefined2)__n;
    DAT_3fcbc2ac = DAT_3fcbc2ac + 1;
    DAT_3fcbc2b0 = uVar11;
    DAT_3fcbc2b4 = iVar10;
    fw_vPortExitCritical(&DAT_3fca60d8);
  } while( true );
}

