/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fc70 FUN_4038fc70 */

/* WARNING: Removing unreachable block (ram,0x4038fed8) */
/* WARNING: Removing unreachable block (ram,0x4038fdd6) */
/* WARNING: Removing unreachable block (ram,0x4038fde5) */
/* WARNING: Removing unreachable block (ram,0x4038fee9) */
/* WARNING: Type propagation algorithm not settling */

byte FUN_4038fc70(uint param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  undefined1 *puVar11;
  code **ppcVar12;
  short sVar13;
  undefined4 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  code *pcVar17;
  short *psVar18;
  code *pcVar19;
  code **ppcVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  code *pcVar28;
  size_t __n;
  code *pcVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  longlong lVar33;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_48;
  code *local_34 [2];
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar31 = 0;
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  ppcVar12 = local_34;
  puVar14 = &DAT_3fcc2658;
  iVar30 = 3;
  ppcVar20 = ppcVar12;
  while( true ) {
    pcVar28 = (code *)*puVar14;
    *puVar14 = 0;
    pcVar29 = DAT_3fcc266c;
    pcVar17 = DAT_3fcc2668;
    uVar6 = DAT_3fcc264c;
    uVar5 = DAT_3fcc2648;
    *ppcVar20 = pcVar28;
    puVar14 = puVar14 + 1;
    ppcVar20 = ppcVar20 + 1;
    if (iVar30 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
    iVar30 = iVar30 + -1;
  }
  if ((param_3 == 0) && (DAT_3fcc275e != 0)) {
    if ((DAT_3fcc2418 == 0 && DAT_3fcc241c == 0) &&
       (DAT_3fcc2668 != (code *)0x0 || DAT_3fcc266c != (code *)0x0)) {
      DAT_3fcc2418 = param_1;
      DAT_3fcc241c = param_2;
    }
    goto LAB_40390260;
  }
  pcStack_60 = DAT_3fcc266c;
  iVar30 = (int)DAT_3fcc266c >> 0x1f;
  lVar4 = (longlong)(int)DAT_3fcc266c;
  lVar2 = (longlong)(int)DAT_3fcc266c;
  iVar27 = (int)DAT_3fcc2668 >> 0x1f;
  lVar3 = (longlong)(int)DAT_3fcc2668;
  lVar33 = (longlong)(int)DAT_3fcc2668;
  if (DAT_3fcc2648 == 0 && DAT_3fcc264c == 0) {
LAB_4038ff38:
    uVar21 = (uint)DAT_3fcc2638;
    if (uVar21 != 0) {
      if ((0 < (int)param_2) || ((param_2 == 0 && (param_1 != 0)))) {
        pcStack_5c = DAT_3fcc2668;
        pcStack_48 = DAT_3fcc266c;
        uVar10 = uVar21;
        goto LAB_4038ff6a;
      }
      __n = 0;
      pcStack_5c = DAT_3fcc2668;
      pcStack_48 = DAT_3fcc266c;
      uVar24 = uVar21;
      goto LAB_40390024;
    }
    pcStack_5c = DAT_3fcc2668;
LAB_4038ff44:
    DAT_3fcc2668 = pcVar17 + -(int)pcStack_5c;
    DAT_3fcc266c = (code *)0x0;
    pcVar17 = DAT_3fcc2668;
  }
  else {
    uVar21 = param_2 - 1;
    if (param_1 != 0) {
      uVar21 = param_2;
    }
    uVar21 = param_2 | uVar21;
    bVar1 = DAT_3fcc266c == (code *)0x0;
    if ((DAT_3fcc2668 == (code *)0x0) || ((int)uVar21 < 0)) {
      if ((int)uVar21 < 0 || bVar1) goto LAB_4038ff38;
      if (((int)DAT_3fcc264c <= (int)param_2) &&
         ((DAT_3fcc264c != param_2 || (DAT_3fcc2648 <= param_1)))) goto LAB_4038ff24;
      uVar24 = (param_2 - DAT_3fcc2654) - (uint)(param_1 < DAT_3fcc2650);
      uVar21 = uVar24 - 1;
      if (param_1 != DAT_3fcc2650) {
        uVar21 = uVar24;
      }
      iVar16 = DAT_3fcc2648 - DAT_3fcc2650;
      pcStack_48 = (code *)(param_1 - DAT_3fcc2650);
      uVar25 = (DAT_3fcc264c - DAT_3fcc2654) - (uint)(DAT_3fcc2648 < DAT_3fcc2650);
      if (-1 < (int)(uVar24 | uVar21)) {
        uVar21 = uVar25 - 1;
        if (iVar16 != 0) {
          uVar21 = uVar25;
        }
        if (-1 < (int)(uVar25 | uVar21)) {
          pcStack_5c = DAT_3fcc2668;
          goto LAB_4038fe54;
        }
      }
      pcStack_5c = DAT_3fcc2668;
LAB_4038ff0c:
      pcStack_48 = (code *)0x0;
      uVar10 = (uint)DAT_3fcc2638;
      if (DAT_3fcc2638 == 0) {
        DAT_3fcc2668 = DAT_3fcc2668 + -(int)pcStack_5c;
        pcVar17 = (code *)((uint)DAT_3fcc2668 | (uint)DAT_3fcc266c);
        pcStack_60 = (code *)0x0;
        goto LAB_403900fe;
      }
    }
    else {
      if (((int)param_2 < (int)DAT_3fcc264c) ||
         ((DAT_3fcc264c == param_2 && (param_1 < DAT_3fcc2648)))) {
        uVar24 = (param_2 - DAT_3fcc2654) - (uint)(param_1 < DAT_3fcc2650);
        uVar10 = uVar24;
        if (param_1 == DAT_3fcc2650) {
          uVar10 = uVar24 - 1;
        }
        iVar16 = DAT_3fcc2648 - DAT_3fcc2650;
        pcStack_48 = (code *)(param_1 - DAT_3fcc2650);
        uVar25 = (DAT_3fcc264c - DAT_3fcc2654) - (uint)(DAT_3fcc2648 < DAT_3fcc2650);
        if (-1 < (int)(uVar24 | uVar10)) {
          uVar10 = uVar25 - 1;
          if (iVar16 != 0) {
            uVar10 = uVar25;
          }
          if (-1 < (int)(uVar25 | uVar10)) {
            iVar8 = uVar24 * (int)DAT_3fcc2668 + iVar27 * (int)pcStack_48 +
                    (int)(ZEXT48(pcStack_48) * ZEXT48(DAT_3fcc2668) >> 0x20);
            if (iVar8 < 0) {
              uVar10 = -((int)uVar25 >> 0x1f) + iVar16;
              iVar23 = uVar25 + (uVar10 < (uint)-((int)uVar25 >> 0x1f));
              iVar26 = -(iVar23 >> 1);
              iVar23 = (int)(CONCAT44(iVar23,uVar10) >> 1);
              uVar10 = (int)pcStack_48 * (int)DAT_3fcc2668 - iVar23;
              if (iVar23 != 0) {
                iVar26 = iVar26 + -1;
              }
              uVar31 = uVar31 & 0xffffcfff;
              lVar32 = __divdi3(uVar10,iVar26 + iVar8 + (uint)(uVar10 < (uint)-iVar23),iVar16,uVar25
                               );
            }
            else {
              uVar10 = (uint)(CONCAT44(uVar25,iVar16) >> 1);
              uVar22 = uVar10 + (int)pcStack_48 * (int)DAT_3fcc2668;
              uVar31 = uVar31 & 0xffffcfff;
              lVar32 = __divdi3(uVar22,((int)uVar25 >> 1) + iVar8 + (uint)(uVar22 < uVar10),iVar16,
                                uVar25);
            }
            pcStack_5c = pcVar17;
            if ((int)pcVar17 < 1) {
              if (lVar3 < lVar32) {
LAB_4038fde8:
                pcStack_5c = (code *)lVar32;
              }
            }
            else if (lVar32 < lVar33) goto LAB_4038fde8;
            if ((int)uVar21 < 0 || bVar1) goto joined_r0x403902be;
LAB_4038fe54:
            uVar10 = (uint)DAT_3fcc2638;
            iVar8 = iVar30 * (int)pcStack_48 + uVar24 * (int)pcVar29 +
                    (int)(ZEXT48(pcVar29) * ZEXT48(pcStack_48) >> 0x20);
            if (iVar8 < 0) {
              uVar21 = -((int)uVar25 >> 0x1f) + iVar16;
              iVar23 = uVar25 + (uVar21 < (uint)-((int)uVar25 >> 0x1f));
              iVar26 = -(iVar23 >> 1);
              iVar23 = (int)(CONCAT44(iVar23,uVar21) >> 1);
              uVar21 = (int)pcVar29 * (int)pcStack_48 - iVar23;
              if (iVar23 != 0) {
                iVar26 = iVar26 + -1;
              }
              uVar31 = uVar31 & 0xffffcfff;
              lVar33 = __divdi3(uVar21,iVar26 + iVar8 + (uint)(uVar21 < (uint)-iVar23),iVar16,uVar25
                               );
            }
            else {
              uVar21 = (uint)(CONCAT44(uVar25,iVar16) >> 1);
              uVar24 = uVar21 + (int)pcVar29 * (int)pcStack_48;
              uVar31 = uVar31 & 0xffffcfff;
              lVar33 = __divdi3(uVar24,((int)uVar25 >> 1) + iVar8 + (uint)(uVar24 < uVar21),iVar16,
                                uVar25);
            }
            pcStack_60 = pcVar29;
            if ((int)pcVar29 < 1) {
              if (lVar2 < lVar33) goto LAB_4038feec;
            }
            else if (lVar33 < lVar4) {
LAB_4038feec:
              pcStack_60 = (code *)lVar33;
            }
            pcStack_48 = pcStack_60;
            if (uVar10 == 0) {
              DAT_3fcc266c = pcVar29 + -(int)pcStack_60;
              DAT_3fcc2668 = pcVar17 + -(int)pcStack_5c;
              pcVar17 = (code *)((uint)DAT_3fcc2668 | (uint)DAT_3fcc266c);
              goto LAB_403900fe;
            }
            goto LAB_4038ff6a;
          }
        }
        if (-1 < (int)uVar21 && !bVar1) {
          pcStack_5c = (code *)0x0;
          goto LAB_4038ff0c;
        }
        pcStack_5c = (code *)0x0;
joined_r0x403902be:
        uVar10 = (uint)DAT_3fcc2638;
        if (uVar10 == 0) goto LAB_4038ff44;
      }
      else {
        if ((int)uVar21 < 0 || bVar1) {
          pcStack_5c = DAT_3fcc2668;
          goto joined_r0x403902be;
        }
LAB_4038ff24:
        uVar10 = (uint)DAT_3fcc2638;
        if (uVar10 == 0) {
          pcStack_5c = DAT_3fcc2668;
          DAT_3fcc2668 = (code *)0x0;
          DAT_3fcc266c = (code *)0x0;
          pcVar17 = (code *)0x0;
          goto LAB_403900fe;
        }
        pcStack_5c = DAT_3fcc2668;
      }
      pcStack_48 = pcVar29;
    }
LAB_4038ff6a:
    uVar24 = (uint)(param_1 < DAT_3fcc2640);
    uVar21 = param_2 - DAT_3fcc2644;
    bVar1 = true;
    if (((int)(uVar21 - uVar24) < 0) ||
       ((uVar21 == uVar24 && (param_1 - DAT_3fcc2640 < DAT_3fcc263c >> 1)))) {
      bVar1 = false;
    }
    uVar25 = (uint)DAT_3fcc2639;
    if (((int)(uVar21 - uVar24) < 0) ||
       ((uVar21 == uVar24 && (param_1 - DAT_3fcc2640 < DAT_3fcc263c >> 1)))) {
      uVar21 = 0;
LAB_4038ffd4:
      puVar15 = &DAT_3fcc25b8 + uVar21 * 8;
      uVar22 = uVar21;
      do {
        uVar24 = uVar22;
        if (((int)param_2 < (int)*(uint *)(puVar15 + 6)) ||
           ((*(uint *)(puVar15 + 6) == param_2 && (param_1 < *(uint *)(puVar15 + 4)))))
        goto LAB_4038fff0;
        uVar21 = uVar21 + 1;
        puVar15 = puVar15 + 8;
        uVar22 = uVar21 & 0xff;
      } while ((uVar21 & 0xff) < uVar10);
      uVar21 = uVar24 + 1 & 0xff;
      uVar24 = uVar21;
LAB_4038fff0:
      iVar16 = uVar10 - uVar21;
      if ((int)uVar25 < iVar16) {
LAB_4038fff6:
        uVar21 = uVar10 - uVar25 & 0xff;
        iVar16 = uVar10 - uVar21;
        uVar24 = uVar21;
      }
      __n = iVar16 << 4;
      if (uVar24 != 0) {
        if (bVar1) goto LAB_40390009;
        if (uVar24 != 0) goto LAB_40390024;
      }
    }
    else {
      uVar21 = (uVar10 < uVar25) * uVar10 + (uVar10 >= uVar25) * uVar25 & 0xff;
      if (uVar25 < uVar10) goto LAB_4038ffd4;
      if ((int)uVar25 < (int)(uVar10 - uVar21)) goto LAB_4038fff6;
      __n = (uVar10 - uVar21) * 0x10;
      uVar24 = uVar21;
LAB_40390009:
      DAT_3fcc2640 = param_1;
      DAT_3fcc2644 = param_2;
LAB_40390024:
      psVar18 = &DAT_3fcc25b8;
      iVar8 = 0;
      pcVar28 = (code *)0x0;
      iVar16 = (uVar24 - 1 & 0xff) + 1;
      if (uVar24 == 0) {
        iVar16 = 1;
      }
      do {
        iVar16 = iVar16 + -1;
        pcVar28 = pcVar28 + *psVar18;
        iVar8 = iVar8 + psVar18[1];
        psVar18 = psVar18 + 8;
      } while (iVar16 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
      pvVar7 = memmove(&DAT_3fcc25b8,&DAT_3fcc25b8 + uVar24 * 8,__n);
      *(char *)((int)pvVar7 + 0x80) = *(char *)((int)pvVar7 + 0x80) - (char)uVar24;
      if (uVar21 != 0) {
        pcVar19 = pcVar29 + iVar8;
        iVar30 = (uint)(pcVar19 < pcVar29) + (iVar8 >> 0x1f) + iVar30;
        pcStack_5c = pcStack_5c + (int)pcVar28;
        if ((iVar30 < -1) || ((iVar30 == -1 && (pcVar19 < (code *)0xc0000000)))) {
          pcVar19 = (code *)0xc0000000;
        }
        else if ((0 < iVar30) ||
                ((iVar30 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar19)))) {
          pcVar19 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        pcVar17 = pcVar17 + (int)pcVar28;
        iVar30 = (uint)(pcVar17 < pcVar28) + iVar27 + ((int)pcVar28 >> 0x1f);
        pcStack_60 = pcStack_48 + iVar8;
        if ((iVar30 < -1) || ((iVar30 == -1 && (pcVar17 < (code *)0xc0000000)))) {
          pcVar17 = (code *)0xc0000000;
        }
        else if ((0 < iVar30) ||
                ((iVar30 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar17)))) {
          pcVar17 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        DAT_3fcc2668 = pcVar17 + -(int)pcStack_5c;
        DAT_3fcc266c = pcVar19 + -(int)pcStack_60;
        pcVar17 = (code *)((uint)DAT_3fcc2668 | (uint)DAT_3fcc266c);
        goto LAB_403900fe;
      }
    }
    DAT_3fcc266c = pcVar29 + -(int)pcStack_48;
    pcStack_60 = pcStack_48;
    DAT_3fcc2668 = pcVar17 + -(int)pcStack_5c;
    pcVar17 = (code *)((uint)DAT_3fcc2668 | (uint)DAT_3fcc266c);
  }
LAB_403900fe:
  local_34[0] = pcStack_5c + (int)local_34[0];
  local_34[1] = local_34[1] + (int)pcStack_60;
  iStack_2c = iStack_2c + DAT_3fcc2670;
  iStack_28 = iStack_28 + DAT_3fcc2674;
  DAT_3fcc2674 = 0;
  DAT_3fcc2670 = 0;
  if (pcVar17 == (code *)0x0) {
    DAT_3fcc2648 = 0;
    DAT_3fcc264c = 0;
    DAT_3fcc2650 = 0;
    DAT_3fcc2654 = 0;
  }
  else if ((uVar5 != 0 || uVar6 != 0) &&
          (((int)DAT_3fcc2654 < (int)param_2 ||
           ((DAT_3fcc2654 == param_2 && (DAT_3fcc2650 < param_1)))))) {
    DAT_3fcc2650 = param_1;
    DAT_3fcc2654 = param_2;
  }
  DAT_3fcc2418 = 0;
  DAT_3fcc241c = 0;
LAB_40390260:
  puVar14 = &DAT_3fcc2658;
  iVar30 = 0;
  bVar9 = 0;
  iVar27 = 4;
  do {
    pcVar29 = (code *)*puVar14;
    pcVar17 = *ppcVar12;
    iVar16 = (int)pcVar29 >> 0x1f;
    if ((int)pcVar17 < 0x8000) {
      if ((int)pcVar17 < -0x8000) {
        pcVar17 = pcVar17 + 0x8000;
        pcVar29 = pcVar17 + (int)pcVar29;
        iVar16 = (uint)(pcVar29 < pcVar17) + ((int)pcVar17 >> 0x1f) + iVar16;
        if ((iVar16 < -1) || ((iVar16 == -1 && (pcVar29 < (code *)0xc0000000)))) {
          pcVar29 = (code *)0xc0000000;
        }
        else if ((0 < iVar16) ||
                ((iVar16 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar29)))) {
          pcVar29 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        sVar13 = -0x8000;
        bVar9 = 1;
      }
      else {
        sVar13 = (short)pcVar17;
        if ((int)pcVar29 < 0) {
          pcVar29 = (code *)((uint)(pcVar29 < (code *)0xc0000000) * -0x40000000 +
                            (uint)(pcVar29 >= (code *)0xc0000000) * (int)pcVar29);
        }
        else if ((-1 < (int)pcVar29) && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar29)) {
          pcVar29 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        bVar9 = bVar9 | sVar13 != 0;
      }
    }
    else {
      pcVar17 = pcVar17 + -0x7fff;
      pcVar29 = pcVar17 + (int)pcVar29;
      iVar16 = (uint)(pcVar29 < pcVar17) + ((int)pcVar17 >> 0x1f) + iVar16;
      if ((iVar16 < -1) || ((iVar16 == -1 && (pcVar29 < (code *)0xc0000000)))) {
        pcVar29 = (code *)0xc0000000;
      }
      else if ((0 < iVar16) || ((iVar16 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar29)))
              ) {
        pcVar29 = f_hci_le_set_ext_adv_param_cmd_handler;
      }
      bVar9 = 1;
      sVar13 = 0x7fff;
    }
    puVar11 = (undefined1 *)((iVar30 + 8) * 2 + param_4);
    *puVar11 = (char)sVar13;
    puVar11[1] = (char)((ushort)sVar13 >> 8);
    *puVar14 = pcVar29;
    iVar30 = iVar30 + 1;
    ppcVar12 = ppcVar12 + 1;
    puVar14 = puVar14 + 1;
    iVar27 = iVar27 + -1;
  } while (iVar27 != 0);
  FUN_40386c40(&DAT_3fca5108);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return bVar9;
}
