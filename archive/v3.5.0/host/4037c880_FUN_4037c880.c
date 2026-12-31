/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c880 FUN_4037c880 */

void FUN_4037c880(int *param_1,short *param_2)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  ushort *puVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  int *piVar31;
  int *piStack_7c;
  int *piStack_78;
  int iStack_70;
  int *piStack_6c;
  int iStack_5c;

  iVar5 = *param_1;
  piVar7 = *(int **)(iVar5 + 0x58);
  iVar13 = *piVar7;
  iVar14 = piVar7[1];
  iVar15 = piVar7[2];
  iVar16 = piVar7[3];
  iVar17 = piVar7[4];
  iVar8 = piVar7[5];
  if (DAT_3fca5140 != 0) {
    FUN_4037f5a8(param_2,0x14,0x20,&DAT_3fcc8a90,&DAT_3fcc8a70);
    piVar31 = param_1 + 2;
    FUN_4037f5a8(piVar31,0x50,0x50,&DAT_3fcc8a20,&DAT_3fcc89d0);
    FUN_40382514(&DAT_3fcd1fc0,&DAT_3fcc8a90,&DAT_3fcc8610,0xf0);
    FUN_4038258c(&DAT_3fcd1fc0,&DAT_3fcc8a70,&DAT_3fcc8610,0xf0,&DAT_3fccaad8);
    FUN_403824d4(&DAT_3fccd4c0,&DAT_3fcc8a20,&DAT_3fcc8250,0xf0);
    FUN_40382540(&DAT_3fccd4c0,&DAT_3fcc89d0,&DAT_3fcc8250,0xf0,&DAT_3fcca718);
    piVar7 = &DAT_3fcc8610;
    piVar30 = &DAT_3fcc8250;
    iVar9 = *(int *)(iVar5 + 0x60);
    iVar20 = *(int *)(iVar5 + 0x5c);
    piVar3 = *(int **)(iVar5 + 0x54);
    piStack_7c = piVar3 + 0x140;
    iStack_70 = 0x50;
    piStack_78 = piVar31;
    do {
      lVar2 = (longlong)iVar13 * (longlong)*piVar7;
      iVar5 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = iVar13 * *piVar7;
      if (lVar2 < 0) {
        pcVar10 = (code *)(uVar18 * -2 >> 1);
        iVar5 = -iVar5;
        if (uVar18 != 0) {
          iVar5 = iVar5 + -1;
        }
        iVar5 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                  (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                 (int)(CONCAT44(iVar5,-uVar18) >> 0x1f));
      }
      else {
        iVar5 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
                (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                uVar18 >> 0x1f) + (int)(CONCAT44(iVar5,uVar18) >> 0x1f);
      }
      lVar2 = (longlong)iVar16 * (longlong)*piVar30;
      iVar21 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = iVar16 * *piVar30;
      if (lVar2 < 0) {
        pcVar10 = (code *)(uVar18 * -2 >> 1);
        iVar21 = -iVar21;
        if (uVar18 != 0) {
          iVar21 = iVar21 + -1;
        }
        iVar21 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                   (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                  (int)(CONCAT44(iVar21,-uVar18) >> 0x1f));
      }
      else {
        iVar21 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
                 (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar18 >> 0x1f) + (int)(CONCAT44(iVar21,uVar18) >> 0x1f);
      }
      lVar2 = (longlong)iVar14 * (longlong)piVar7[0x50];
      iVar22 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = iVar14 * piVar7[0x50];
      if (lVar2 < 0) {
        pcVar10 = (code *)(uVar18 * -2 >> 1);
        iVar22 = -iVar22;
        if (uVar18 != 0) {
          iVar22 = iVar22 + -1;
        }
        iVar22 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                   (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                  (int)(CONCAT44(iVar22,-uVar18) >> 0x1f));
      }
      else {
        iVar22 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
                 (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar18 >> 0x1f) + (int)(CONCAT44(iVar22,uVar18) >> 0x1f);
      }
      lVar2 = (longlong)iVar17 * (longlong)piVar30[0x50];
      iVar23 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = iVar17 * piVar30[0x50];
      if (lVar2 < 0) {
        pcVar10 = (code *)(uVar18 * -2 >> 1);
        iVar23 = -iVar23;
        if (uVar18 != 0) {
          iVar23 = iVar23 + -1;
        }
        iVar23 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                   (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                  (int)(CONCAT44(iVar23,-uVar18) >> 0x1f));
      }
      else {
        iVar23 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
                 (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar18 >> 0x1f) + (int)(CONCAT44(iVar23,uVar18) >> 0x1f);
      }
      lVar2 = (longlong)iVar15 * (longlong)piVar7[0xa0];
      iVar24 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = iVar15 * piVar7[0xa0];
      if (lVar2 < 0) {
        pcVar10 = (code *)(uVar18 * -2 >> 1);
        iVar24 = -iVar24;
        if (uVar18 != 0) {
          iVar24 = iVar24 + -1;
        }
        iVar24 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                   (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                  (int)(CONCAT44(iVar24,-uVar18) >> 0x1f));
      }
      else {
        iVar24 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
                 (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar18 >> 0x1f) + (int)(CONCAT44(iVar24,uVar18) >> 0x1f);
      }
      lVar2 = (longlong)iVar8 * (longlong)piVar30[0xa0];
      iVar25 = (int)((ulonglong)lVar2 >> 0x20);
      uVar18 = iVar8 * piVar30[0xa0];
      if (lVar2 < 0) {
        pcVar10 = (code *)(uVar18 * -2 >> 1);
        iVar25 = -iVar25;
        if (uVar18 != 0) {
          iVar25 = iVar25 + -1;
        }
        iVar25 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                   (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                  (int)(CONCAT44(iVar25,-uVar18) >> 0x1f));
      }
      else {
        iVar25 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
                 (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
                 uVar18 >> 0x1f) + (int)(CONCAT44(iVar25,uVar18) >> 0x1f);
      }
      iVar5 = iVar5 + *piVar3 + iVar21 + piVar3[0xf0];
      iVar5 = (uint)(iVar5 < 0x20000) * iVar5 + (uint)(iVar5 >= 0x20000) * 0x20000;
      uVar26 = (uint)(iVar5 < -0x20000) * -0x20000 + (uint)(iVar5 >= -0x20000) * iVar5;
      uVar18 = uVar26 + 0x20000 >> 10;
      if (uVar18 == 0x100) {
        uVar19 = (uint)*(ushort *)(iVar20 + 0x200);
      }
      else {
        puVar11 = (ushort *)((uVar18 & 0xffff) * 2 + iVar20);
        uVar19 = (uint)*puVar11;
        uVar18 = (puVar11[1] - uVar19) * (uVar26 & 0x3ff);
        if ((int)uVar18 < 0) {
          uVar18 = -uVar18;
          iVar5 = -((uVar18 >> 10) +
                   ((uint)(0x200 < (uVar18 & 0x3ff)) |
                   (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1));
        }
        else {
          iVar5 = (uVar18 >> 10) +
                  ((uint)(0x200 < (uVar18 & 0x3ff)) |
                  (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1);
        }
        uVar19 = uVar19 + iVar5;
      }
      iVar5 = iVar22 + piVar3[0x50] + iVar23 + *piStack_7c;
      iVar5 = (uint)(iVar5 < 0x20000) * iVar5 + (uint)(iVar5 >= 0x20000) * 0x20000;
      uVar26 = (uint)(iVar5 < -0x20000) * -0x20000 + (uint)(iVar5 >= -0x20000) * iVar5;
      uVar18 = uVar26 + 0x20000 >> 10;
      if (uVar18 == 0x100) {
        uVar27 = (uint)*(ushort *)(iVar20 + 0x200);
      }
      else {
        puVar11 = (ushort *)((uVar18 & 0xffff) * 2 + iVar20);
        uVar27 = (uint)*puVar11;
        uVar18 = (puVar11[1] - uVar27) * (uVar26 & 0x3ff);
        if ((int)uVar18 < 0) {
          uVar18 = -uVar18;
          iVar5 = -((uVar18 >> 10) +
                   ((uint)(0x200 < (uVar18 & 0x3ff)) |
                   (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1));
        }
        else {
          iVar5 = (uVar18 >> 10) +
                  ((uint)(0x200 < (uVar18 & 0x3ff)) |
                  (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1);
        }
        uVar27 = uVar27 + iVar5;
      }
      lVar2 = (longlong)(int)uVar19 * (longlong)(iVar25 + piStack_7c[0x50]);
      iVar5 = (int)((ulonglong)lVar2 >> 0x20);
      uVar19 = uVar19 * (iVar25 + piStack_7c[0x50]);
      if (lVar2 < 0) {
        uVar18 = -uVar19;
        iVar5 = -iVar5;
        if (uVar19 != 0) {
          iVar5 = iVar5 + -1;
        }
        iVar5 = -((int)(CONCAT44(iVar5,uVar18) >> 0xf) +
                 ((uint)((uVar18 & 0x7fff) == 0x4000) & uVar18 >> 0xf & 1 |
                 -(uint)(0x4000 < (uVar18 & 0x7fff)) & 1));
      }
      else {
        iVar5 = (int)(CONCAT44(iVar5,uVar19) >> 0xf) +
                ((uint)((uVar19 & 0x7fff) == 0x4000) & uVar19 >> 0xf & 1 |
                -(uint)(0x4000 < (uVar19 & 0x7fff)) & 1);
      }
      iVar5 = iVar24 + piVar3[0xa0] + iVar5;
      iVar5 = (uint)(iVar5 < 0x20000) * iVar5 + (uint)(iVar5 >= 0x20000) * 0x20000;
      uVar26 = (uint)(iVar5 < -0x20000) * -0x20000 + (uint)(iVar5 >= -0x20000) * iVar5;
      uVar18 = uVar26 + 0x20000 >> 10;
      if (uVar18 == 0x100) {
        uVar18 = (uint)*(short *)(iVar9 + 0x200);
      }
      else {
        psVar12 = (short *)((uVar18 & 0xffff) * 2 + iVar9);
        iVar5 = (int)*psVar12;
        uVar18 = (psVar12[1] - iVar5) * (uVar26 & 0x3ff);
        if ((int)uVar18 < 0) {
          uVar18 = -uVar18;
          iVar21 = -((uVar18 >> 10) +
                    ((uint)(0x200 < (uVar18 & 0x3ff)) |
                    (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1));
        }
        else {
          iVar21 = (uVar18 >> 10) +
                   ((uint)(0x200 < (uVar18 & 0x3ff)) |
                   (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1);
        }
        uVar18 = iVar21 + iVar5;
      }
      uVar19 = -(uVar27 - 0x8000);
      uVar29 = (int)(short)*piStack_78 * uVar27;
      uVar26 = uVar19 * uVar18 + uVar29;
      iVar5 = ((int)uVar18 >> 0x1f) * uVar19 + (int)((ulonglong)uVar19 * (ulonglong)uVar18 >> 0x20)
              + (int)((ulonglong)((longlong)(int)(short)*piStack_78 * (longlong)(int)uVar27) >> 0x20
                     ) + (uint)(uVar26 < uVar29);
      if (iVar5 < 0) {
        uVar18 = -uVar26;
        iVar21 = -iVar5;
        if (uVar26 != 0) {
          iVar21 = -iVar5 + -1;
        }
        uVar18 = -((int)(CONCAT44(iVar21,uVar18) >> 0xf) +
                  ((uint)((uVar18 & 0x7fff) == 0x4000) & uVar18 >> 0xf & 1 |
                  -(uint)(0x4000 < (uVar18 & 0x7fff)) & 1));
      }
      else {
        uVar18 = (int)(CONCAT44(iVar5,uVar26) >> 0xf) +
                 ((uint)((uVar26 & 0x7fff) == 0x4000) & uVar26 >> 0xf & 1 |
                 -(uint)(0x4000 < (uVar26 & 0x7fff)) & 1);
      }
      if ((int)uVar18 < 0) {
        sVar6 = -0x7fff;
        if (0xffff8000 < uVar18) goto LAB_4037ce75;
      }
      else if (((int)uVar18 < 0) || (sVar6 = 0x7fff, uVar18 < 0x8000)) {
LAB_4037ce75:
        sVar6 = (short)uVar18;
      }
      *(short *)(piStack_78 + 0x1cb) = sVar6;
      piStack_78 = (int *)((int)piStack_78 + 2);
      piVar7 = piVar7 + 1;
      piStack_7c = piStack_7c + 1;
      piVar3 = piVar3 + 1;
      piVar30 = piVar30 + 1;
      iStack_70 = iStack_70 + -1;
      if (iStack_70 == 0) {
        memcpy(piVar31,param_1 + 0x1cd,0xa0);
        return;
      }
    } while( true );
  }
  iVar9 = *(int *)(iVar5 + 0x60);
  iVar20 = *(int *)(iVar5 + 0x5c);
  piVar3 = param_1 + 2;
  piStack_78 = (int *)(*(int *)(iVar5 + 8) + 0x44c0);
  piStack_7c = (int *)(*(int *)(iVar5 + 8) + 0xc80);
  piVar7 = *(int **)(iVar5 + 0x54);
  iStack_5c = 0xc80;
  piStack_6c = piVar3;
  do {
    iVar21 = 0x13;
    pcVar4 = (char *)((int)piStack_7c + -0xc80);
    iVar5 = 0;
    psVar12 = param_2;
    while( true ) {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar5 = iVar5 + (int)(short)cVar1 * (int)*psVar12;
      psVar12 = psVar12 + 1;
      if (iVar21 == 0) break;
      iVar21 = iVar21 + -1;
    }
    iVar21 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar13) >> 0x20);
    uVar18 = iVar5 * iVar13;
    if ((longlong)iVar5 * (longlong)iVar13 < 0) {
      pcVar10 = (code *)(uVar18 * -2 >> 1);
      iVar21 = -iVar21;
      if (uVar18 != 0) {
        iVar21 = iVar21 + -1;
      }
      iVar5 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
               (int)(CONCAT44(iVar21,-uVar18) >> 0x1f));
    }
    else {
      iVar5 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
              (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
              uVar18 >> 0x1f) + (int)(CONCAT44(iVar21,uVar18) >> 0x1f);
    }
    uVar18 = (uint)((int)param_1 + (0xa6 - (int)piVar3)) >> 1;
    pcVar4 = (char *)((int)piStack_78 + -0x3200);
    iVar21 = 0;
    piVar30 = piVar3;
    while( true ) {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar21 = iVar21 + (int)(short)cVar1 * (int)(short)*piVar30;
      piVar30 = (int *)((int)piVar30 + 2);
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
    }
    iVar22 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar16) >> 0x20);
    uVar18 = iVar21 * iVar16;
    if ((longlong)iVar21 * (longlong)iVar16 < 0) {
      pcVar10 = (code *)(uVar18 * -2 >> 1);
      iVar22 = -iVar22;
      if (uVar18 != 0) {
        iVar22 = iVar22 + -1;
      }
      iVar21 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                 (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                (int)(CONCAT44(iVar22,-uVar18) >> 0x1f));
    }
    else {
      iVar21 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
               (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar18 >> 0x1f) + (int)(CONCAT44(iVar22,uVar18) >> 0x1f);
    }
    iVar23 = 0x13;
    pcVar4 = (char *)((int)piStack_7c + -0x640);
    iVar22 = 0;
    psVar12 = param_2;
    while( true ) {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar22 = iVar22 + (int)(short)cVar1 * (int)*psVar12;
      psVar12 = psVar12 + 1;
      if (iVar23 == 0) break;
      iVar23 = iVar23 + -1;
    }
    iVar23 = (int)((ulonglong)((longlong)iVar22 * (longlong)iVar14) >> 0x20);
    uVar18 = iVar22 * iVar14;
    if ((longlong)iVar22 * (longlong)iVar14 < 0) {
      pcVar10 = (code *)(uVar18 * -2 >> 1);
      iVar23 = -iVar23;
      if (uVar18 != 0) {
        iVar23 = iVar23 + -1;
      }
      iVar22 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                 (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                (int)(CONCAT44(iVar23,-uVar18) >> 0x1f));
    }
    else {
      iVar22 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
               (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar18 >> 0x1f) + (int)(CONCAT44(iVar23,uVar18) >> 0x1f);
    }
    uVar18 = (uint)((int)param_1 + (0xa6 - (int)piVar3)) >> 1;
    pcVar4 = (char *)((int)piStack_78 + -0x1900);
    iVar23 = 0;
    piVar30 = piVar3;
    while( true ) {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar23 = iVar23 + (int)(short)cVar1 * (int)(short)*piVar30;
      piVar30 = (int *)((int)piVar30 + 2);
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
    }
    iVar24 = (int)((ulonglong)((longlong)iVar23 * (longlong)iVar17) >> 0x20);
    uVar18 = iVar23 * iVar17;
    if ((longlong)iVar23 * (longlong)iVar17 < 0) {
      pcVar10 = (code *)(uVar18 * -2 >> 1);
      iVar24 = -iVar24;
      if (uVar18 != 0) {
        iVar24 = iVar24 + -1;
      }
      iVar23 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                 (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                (int)(CONCAT44(iVar24,-uVar18) >> 0x1f));
    }
    else {
      iVar23 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
               (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar18 >> 0x1f) + (int)(CONCAT44(iVar24,uVar18) >> 0x1f);
    }
    iVar25 = 0x13;
    iVar24 = 0;
    psVar12 = param_2;
    piVar30 = piStack_7c;
    while( true ) {
      cVar1 = *(char *)piVar30;
      piVar30 = (int *)((int)piVar30 + 1);
      iVar24 = iVar24 + (int)(short)cVar1 * (int)*psVar12;
      psVar12 = psVar12 + 1;
      if (iVar25 == 0) break;
      iVar25 = iVar25 + -1;
    }
    iVar25 = (int)((ulonglong)((longlong)iVar24 * (longlong)iVar15) >> 0x20);
    uVar18 = iVar24 * iVar15;
    if ((longlong)iVar24 * (longlong)iVar15 < 0) {
      pcVar10 = (code *)(uVar18 * -2 >> 1);
      iVar25 = -iVar25;
      if (uVar18 != 0) {
        iVar25 = iVar25 + -1;
      }
      iVar24 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                 (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                (int)(CONCAT44(iVar25,-uVar18) >> 0x1f));
    }
    else {
      iVar24 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
               (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar18 >> 0x1f) + (int)(CONCAT44(iVar25,uVar18) >> 0x1f);
    }
    uVar18 = (uint)((int)param_1 + (0xa6 - (int)piVar3)) >> 1;
    iVar25 = 0;
    piVar30 = piStack_78;
    piVar31 = piVar3;
    while( true ) {
      cVar1 = *(char *)piVar30;
      piVar30 = (int *)((int)piVar30 + 1);
      iVar25 = iVar25 + (int)(short)cVar1 * (int)(short)*piVar31;
      piVar31 = (int *)((int)piVar31 + 2);
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
    }
    iVar28 = (int)((ulonglong)((longlong)iVar25 * (longlong)iVar8) >> 0x20);
    uVar18 = iVar25 * iVar8;
    if ((longlong)iVar25 * (longlong)iVar8 < 0) {
      pcVar10 = (code *)(uVar18 * -2 >> 1);
      iVar28 = -iVar28;
      if (uVar18 != 0) {
        iVar28 = iVar28 + -1;
      }
      iVar25 = -(((uint)(f_hci_le_set_ext_adv_param_cmd_handler < pcVar10) |
                 (uint)(pcVar10 == f_hci_le_set_ext_adv_param_cmd_handler) & -uVar18 >> 0x1f) +
                (int)(CONCAT44(iVar28,-uVar18) >> 0x1f));
    }
    else {
      iVar25 = ((uint)(f_hci_le_set_ext_adv_param_cmd_handler < (code *)(uVar18 & 0x7fffffff)) |
               (uint)((code *)(uVar18 & 0x7fffffff) == f_hci_le_set_ext_adv_param_cmd_handler) &
               uVar18 >> 0x1f) + (int)(CONCAT44(iVar28,uVar18) >> 0x1f);
    }
    iVar5 = iVar5 + *piVar7 + iVar21 + piVar7[0xf0];
    iVar5 = (uint)(iVar5 < 0x20000) * iVar5 + (uint)(iVar5 >= 0x20000) * 0x20000;
    uVar26 = (uint)(iVar5 < -0x20000) * -0x20000 + (uint)(iVar5 >= -0x20000) * iVar5;
    uVar18 = uVar26 + 0x20000 >> 10;
    if (uVar18 == 0x100) {
      uVar19 = (uint)*(ushort *)(iVar20 + 0x200);
    }
    else {
      puVar11 = (ushort *)((uVar18 & 0xffff) * 2 + iVar20);
      uVar19 = (uint)*puVar11;
      uVar18 = (puVar11[1] - uVar19) * (uVar26 & 0x3ff);
      if ((int)uVar18 < 0) {
        uVar18 = -uVar18;
        iVar5 = -((uVar18 >> 10) +
                 ((uint)(0x200 < (uVar18 & 0x3ff)) |
                 (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1));
      }
      else {
        iVar5 = (uVar18 >> 10) +
                ((uint)(0x200 < (uVar18 & 0x3ff)) |
                (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1);
      }
      uVar19 = uVar19 + iVar5;
    }
    iVar5 = iVar22 + piVar7[0x50] + iVar23 + piVar7[0x140];
    iVar5 = (uint)(iVar5 < 0x20000) * iVar5 + (uint)(iVar5 >= 0x20000) * 0x20000;
    uVar18 = (uint)(iVar5 < -0x20000) * -0x20000 + (uint)(iVar5 >= -0x20000) * iVar5;
    uVar26 = uVar18 + 0x20000 >> 10;
    if (uVar26 == 0x100) {
      uVar26 = (uint)*(ushort *)(iVar20 + 0x200);
    }
    else {
      puVar11 = (ushort *)((uVar26 & 0xffff) * 2 + iVar20);
      uVar26 = (uint)*puVar11;
      uVar18 = (puVar11[1] - uVar26) * (uVar18 & 0x3ff);
      if ((int)uVar18 < 0) {
        uVar18 = -uVar18;
        iVar5 = -((uVar18 >> 10) +
                 ((uint)(0x200 < (uVar18 & 0x3ff)) |
                 (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1));
      }
      else {
        iVar5 = (uVar18 >> 10) +
                ((uint)(0x200 < (uVar18 & 0x3ff)) |
                (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1);
      }
      uVar26 = uVar26 + iVar5;
    }
    lVar2 = (longlong)(int)uVar19 * (longlong)(iVar25 + piVar7[400]);
    iVar5 = (int)((ulonglong)lVar2 >> 0x20);
    uVar19 = uVar19 * (iVar25 + piVar7[400]);
    if (lVar2 < 0) {
      uVar18 = -uVar19;
      iVar5 = -iVar5;
      if (uVar19 != 0) {
        iVar5 = iVar5 + -1;
      }
      iVar5 = -((int)(CONCAT44(iVar5,uVar18) >> 0xf) +
               ((uint)((uVar18 & 0x7fff) == 0x4000) & uVar18 >> 0xf & 1 |
               -(uint)(0x4000 < (uVar18 & 0x7fff)) & 1));
    }
    else {
      iVar5 = (int)(CONCAT44(iVar5,uVar19) >> 0xf) +
              ((uint)((uVar19 & 0x7fff) == 0x4000) & uVar19 >> 0xf & 1 |
              -(uint)(0x4000 < (uVar19 & 0x7fff)) & 1);
    }
    iVar5 = iVar24 + piVar7[0xa0] + iVar5;
    iVar5 = (uint)(iVar5 < 0x20000) * iVar5 + (uint)(iVar5 >= 0x20000) * 0x20000;
    uVar19 = (uint)(iVar5 < -0x20000) * -0x20000 + (uint)(iVar5 >= -0x20000) * iVar5;
    uVar18 = uVar19 + 0x20000 >> 10;
    if (uVar18 == 0x100) {
      uVar18 = (uint)*(short *)(iVar9 + 0x200);
    }
    else {
      psVar12 = (short *)((uVar18 & 0xffff) * 2 + iVar9);
      iVar5 = (int)*psVar12;
      uVar18 = (psVar12[1] - iVar5) * (uVar19 & 0x3ff);
      if ((int)uVar18 < 0) {
        uVar18 = -uVar18;
        iVar21 = -((uVar18 >> 10) +
                  ((uint)(0x200 < (uVar18 & 0x3ff)) |
                  (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1));
      }
      else {
        iVar21 = (uVar18 >> 10) +
                 ((uint)(0x200 < (uVar18 & 0x3ff)) |
                 (uint)((uVar18 & 0x3ff) == 0x200) & uVar18 >> 10 & 1);
      }
      uVar18 = iVar5 + iVar21;
    }
    uVar27 = -(uVar26 - 0x8000);
    uVar19 = (int)(short)*piStack_6c * uVar26;
    uVar29 = uVar27 * uVar18 + uVar19;
    iVar5 = ((int)uVar18 >> 0x1f) * uVar27 + (int)((ulonglong)uVar27 * (ulonglong)uVar18 >> 0x20) +
            (int)((ulonglong)((longlong)(int)(short)*piStack_6c * (longlong)(int)uVar26) >> 0x20) +
            (uint)(uVar29 < uVar19);
    if (iVar5 < 0) {
      uVar18 = -uVar29;
      iVar21 = -iVar5;
      if (uVar29 != 0) {
        iVar21 = -iVar5 + -1;
      }
      uVar18 = -((int)(CONCAT44(iVar21,uVar18) >> 0xf) +
                ((uint)((uVar18 & 0x7fff) == 0x4000) & uVar18 >> 0xf & 1 |
                -(uint)(0x4000 < (uVar18 & 0x7fff)) & 1));
    }
    else {
      uVar18 = (int)(CONCAT44(iVar5,uVar29) >> 0xf) +
               ((uint)((uVar29 & 0x7fff) == 0x4000) & uVar29 >> 0xf & 1 |
               -(uint)(0x4000 < (uVar29 & 0x7fff)) & 1);
    }
    if ((int)uVar18 < 0) {
      sVar6 = -0x7fff;
      if (0xffff8000 < uVar18) goto LAB_4037d50d;
    }
    else if (((int)uVar18 < 0) || (sVar6 = 0x7fff, uVar18 < 0x8000)) {
LAB_4037d50d:
      sVar6 = (short)uVar18;
    }
    *(short *)(piStack_6c + 0x1cb) = sVar6;
    piStack_6c = (int *)((int)piStack_6c + 2);
    piStack_78 = (int *)((int)piStack_78 + 0x50);
    iStack_5c = iStack_5c + 0x14;
    piStack_7c = (int *)((int)piStack_7c + 0x14);
    piVar7 = piVar7 + 1;
    if (iStack_5c == 0x12c0) {
      memcpy(piVar3,param_1 + 0x1cd,0xa0);
      return;
    }
  } while( true );
}
