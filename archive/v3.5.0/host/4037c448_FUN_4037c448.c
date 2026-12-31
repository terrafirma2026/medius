/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c448 FUN_4037c448 */

/* WARNING: Removing unreachable block (ram,0x4037c6e3) */
/* WARNING: Removing unreachable block (ram,0x4037c6c6) */
/* WARNING: Removing unreachable block (ram,0x4037c691) */

void FUN_4037c448(int param_1,int param_2,undefined2 *param_3,uint *param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  short sVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  code *pcVar14;
  code *pcVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;

  uVar6 = param_1 * param_1 + param_2 * param_2;
  pcVar15 = (code *)((int)((ulonglong)((longlong)param_1 * (longlong)param_1) >> 0x20) +
                     (int)((ulonglong)((longlong)param_2 * (longlong)param_2) >> 0x20) +
                    (uint)(uVar6 < (uint)(param_2 * param_2)));
  pcVar9 = f_hci_le_set_ext_adv_param_cmd_handler;
  if (pcVar15 < f_hci_le_set_ext_adv_param_cmd_handler) {
    uVar11 = 0;
    do {
      do {
        uVar11 = (uint)(CONCAT44(pcVar9,uVar11) >> 2);
        pcVar9 = (code *)((uint)pcVar9 >> 2);
      } while (pcVar15 < pcVar9);
    } while ((pcVar9 == pcVar15) && (uVar6 < uVar11));
    if (uVar11 != 0 || pcVar9 != (code *)0x0) goto LAB_4037c48e;
    *param_4 = 0;
  }
  else {
    uVar11 = 0;
LAB_4037c48e:
    uVar13 = 0;
    pcVar14 = (code *)0x0;
    do {
      uVar8 = uVar13 + uVar11;
      uVar13 = (uint)(CONCAT44(pcVar14,uVar13) >> 1);
      pcVar12 = pcVar9 + (int)(pcVar14 + (uVar8 < uVar11));
      pcVar14 = (code *)((uint)pcVar14 >> 1);
      if (pcVar12 <= pcVar15) {
        bVar1 = uVar6 < uVar8;
        if ((pcVar12 != pcVar15) || (uVar8 <= uVar6)) {
          uVar6 = uVar6 - uVar8;
          pcVar15 = pcVar15 + (-(uint)bVar1 - (int)pcVar12);
          pcVar14 = pcVar9 + (int)(pcVar14 + (uVar13 + uVar11 < uVar13));
          uVar13 = uVar13 + uVar11;
        }
      }
      uVar11 = (uint)(CONCAT44(pcVar9,uVar11) >> 2);
      pcVar9 = (code *)((uint)pcVar9 >> 2);
    } while (uVar11 != 0 || pcVar9 != (code *)0x0);
    if (pcVar14 != (code *)0x0) {
      uVar13 = 0xffffffff;
    }
    *param_4 = uVar13;
    if (uVar13 != 0) {
      iVar7 = (int)((ulonglong)((longlong)param_1 * 0x7fff) >> 0x20);
      iVar4 = param_1 * 0x7fff;
      if ((longlong)param_1 * 0x7fff < 0) {
        iVar3 = -iVar7;
        if (iVar4 != 0) {
          iVar3 = -iVar7 + -1;
        }
        uVar18 = __udivdi3(param_1 * -0x7fff,iVar3,uVar13,0);
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        uVar6 = (uint)uVar18;
        iVar4 = __umoddi3(param_1 * -0x7fff,iVar3,uVar13,0);
        if ((iVar4 < 0) || ((-1 < iVar4 && (uVar13 < (uint)(iVar4 * 2))))) {
          uVar18 = CONCAT44((uint)(uVar6 + 1 == 0) + iVar7,uVar6 + 1);
        }
        else if ((uVar13 == iVar4 * 2) && (-1 < iVar4)) {
          uVar11 = (uVar6 & 1) + uVar6;
          uVar18 = CONCAT44(iVar7,uVar11);
          if (uVar11 < uVar6) {
            uVar18 = CONCAT44(iVar7 + 1,uVar11);
          }
        }
        iVar4 = -(int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) {
          iVar4 = iVar4 + -1;
        }
        lVar16 = CONCAT44(iVar4,-(int)uVar18);
      }
      else {
        lVar16 = __udivdi3(iVar4,iVar7,uVar13,0);
        iVar4 = __umoddi3(iVar4,iVar7,uVar13,0);
        if ((iVar4 < 0) || ((-1 < iVar4 && (uVar13 < (uint)(iVar4 * 2))))) {
          iVar4 = (uint)lVar16 + 1;
          lVar16 = CONCAT44((uint)(iVar4 == 0) + (int)((ulonglong)lVar16 >> 0x20),iVar4);
        }
        else if ((iVar4 * 2 == uVar13) && (-1 < iVar4)) {
          lVar16 = lVar16 + (ulonglong)((uint)lVar16 & 1);
        }
      }
      iVar3 = (int)((ulonglong)lVar16 >> 0x20);
      iVar7 = (int)((ulonglong)((longlong)param_2 * 0x7fff) >> 0x20);
      iVar4 = param_2 * 0x7fff;
      uVar2 = (undefined2)lVar16;
      if ((longlong)param_2 * 0x7fff < 0) {
        iVar5 = -iVar7;
        if (iVar4 != 0) {
          iVar5 = -iVar7 + -1;
        }
        uVar18 = __udivdi3(param_2 * -0x7fff,iVar5,uVar13,0);
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        uVar6 = (uint)uVar18;
        iVar4 = __umoddi3(param_2 * -0x7fff,iVar5,uVar13,0);
        if ((iVar4 < 0) || ((-1 < iVar4 && (uVar13 < (uint)(iVar4 * 2))))) {
          uVar6 = uVar6 + 1;
          iVar7 = (uint)(uVar6 == 0) + iVar7;
        }
        else if (((uVar13 == iVar4 * 2) && (-1 < iVar4)) &&
                (uVar11 = uVar6 & 1, uVar6 = uVar11 + uVar6, uVar6 < uVar11)) {
          iVar7 = iVar7 + 1;
        }
        if (lVar16 < -0x100000000) {
LAB_4037c674:
          *param_3 = 0x8001;
        }
        else {
          if (iVar3 == -1) {
            if ((uint)lVar16 < 0xffff8001) goto LAB_4037c674;
          }
          else if (0x7fff < lVar16) {
            *param_3 = 0x7fff;
            goto joined_r0x4037c67a;
          }
          *param_3 = uVar2;
        }
joined_r0x4037c67a:
        if ((iVar7 < 1) && ((iVar7 != 0 || (uVar6 < 0x8000)))) {
          sVar10 = -(short)uVar6;
        }
        else {
          sVar10 = -0x7fff;
        }
        goto LAB_4037c6ef;
      }
      lVar17 = __udivdi3(iVar4,iVar7,uVar13,0);
      iVar4 = __umoddi3(iVar4,iVar7,uVar13,0);
      if ((iVar4 < 0) || ((-1 < iVar4 && (uVar13 < (uint)(iVar4 * 2))))) {
        iVar4 = (uint)lVar17 + 1;
        lVar17 = CONCAT44((uint)(iVar4 == 0) + (int)((ulonglong)lVar17 >> 0x20),iVar4);
      }
      else if ((uVar13 == iVar4 * 2) && (-1 < iVar4)) {
        lVar17 = lVar17 + (ulonglong)((uint)lVar17 & 1);
      }
      sVar10 = (short)lVar17;
      if (lVar16 < -0x100000000) {
LAB_4037c6d0:
        uVar2 = 0x8001;
      }
      else if (iVar3 == -1) {
        if ((uint)lVar16 < 0xffff8001) goto LAB_4037c6d0;
      }
      else if (0x7fff < lVar16) {
        uVar2 = 0x7fff;
      }
      *param_3 = uVar2;
      if (0x7fff < lVar17) {
        sVar10 = 0x7fff;
      }
      goto LAB_4037c6ef;
    }
  }
  *param_3 = 0;
  sVar10 = 0;
LAB_4037c6ef:
  param_3[1] = sVar10;
  return;
}
