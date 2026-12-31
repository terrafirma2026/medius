/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420359f4 FUN_420359f4 */

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x3fcc2638 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420359f4(char param_1,int param_2,uint param_3)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  ushort uVar11;
  longlong *plVar12;
  short *psVar13;
  code *pcVar14;
  int iVar15;
  ushort *puVar16;
  code **ppcVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  code **ppcVar22;
  uint uVar23;
  ushort uVar24;
  code *pcVar25;
  uint uVar26;
  uint uVar27;
  undefined1 uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  longlong lVar33;
  uint uStack_a4;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_80;
  int iStack_54;
  int iStack_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  short sStack_40;
  short sStack_3e;
  byte bStack_3c;
  int iStack_3b;
  int local_34 [3];
  code *pcStack_28;
  int iStack_24;

  uVar32 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if ((0xc < (param_3 & 0xffff)) && (DAT_3fcc2678 != '\0')) {
    uVar20 = 0;
    uStack_a4 = 0xd;
    do {
      uVar32 = uVar32 & 0xffffcfff;
      memcpy(&local_44,(void *)(param_2 + uVar20),0xd);
      uVar32 = uVar32 & 0xffffcfff;
      lVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      FUN_40386b38(&DAT_3fca5108,0xffffffff);
      iVar31 = iStack_3b;
      bVar2 = bStack_3c;
      uStack_90 = (uint)bStack_3c;
      if (-1 < (char)bStack_3c) {
        if (DAT_3fcc2420 != 0 || DAT_3fcc2424 != 0) {
          iVar15 = iStack_3b - DAT_3fcc2420;
          if ((iVar15 != 0) && (iVar15 - 1U < 999999)) {
            uVar32 = uVar32 & 0xffffcfff;
            uVar27 = __divdi3(iVar15,0,0xfa);
            uVar20 = 0x7f;
            if (uVar27 < 0x80) {
              uVar29 = uVar27 & 0xffff;
              uVar28 = (undefined1)uVar27;
              uVar20 = uVar27;
            }
            else {
              uVar28 = 0x7f;
              uVar29 = 0x7f;
            }
            uVar27 = (uint)DAT_3fcc25a8;
            if (DAT_3fcc25aa == 0x80) {
              if (-1 < (char)(&DAT_3fcc2528)[uVar27]) {
                sVar1 = (&DAT_3fcc2428)[(byte)(&DAT_3fcc2528)[uVar27]];
                if (sVar1 != 0) {
                  (&DAT_3fcc2428)[(byte)(&DAT_3fcc2528)[uVar27]] = sVar1 + -1;
                }
              }
            }
            else {
              DAT_3fcc25aa = DAT_3fcc25aa + 1;
            }
            DAT_3fcc25a8 = DAT_3fcc25a8 + 1 & 0x7f;
            sVar1 = (&DAT_3fcc2428)[uVar20];
            (&DAT_3fcc2528)[uVar27] = uVar28;
            if (sVar1 != -1) {
              (&DAT_3fcc2428)[uVar20] = sVar1 + 1;
            }
            if (DAT_3fcc25ac != 0xffffffff) {
              DAT_3fcc25ac = DAT_3fcc25ac + 1;
            }
            uVar27 = (uint)DAT_3fcc25b0;
            if ((uVar27 < 0x80) &&
               ((ushort)(&DAT_3fcc2428)[uVar20] <= (ushort)(&DAT_3fcc2428)[uVar27])) {
              if ((uVar27 != uVar29) && ((&DAT_3fcc2428)[uVar27] == 0)) {
                DAT_3fcc25b0 = 0;
                puVar16 = &DAT_3fcc2428;
                uVar24 = 0;
                uVar11 = 0;
                iVar15 = 0x7f;
                while( true ) {
                  if (uVar24 < *puVar16) {
                    uVar24 = *puVar16;
                    DAT_3fcc25b0 = uVar11;
                  }
                  uVar11 = uVar11 + 1;
                  puVar16 = puVar16 + 1;
                  if (iVar15 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
                  iVar15 = iVar15 + -1;
                }
              }
            }
            else {
              DAT_3fcc25b0 = (ushort)uVar29;
            }
          }
        }
        DAT_3fcc2420 = iVar31;
        DAT_3fcc2424 = 0;
      }
      uStack_90 = uStack_90 & 0x40;
      if ((bVar2 & 0x40) == 0) {
        if ((bVar2 & 4) == 0) {
          if ((bVar2 & 2) != 0) {
            psVar13 = &DAT_3fcc25b8;
            DAT_3fcc2418 = 0;
            DAT_3fcc241c = 0;
            uVar20 = uStack_90;
            uVar27 = uStack_90;
            if (DAT_3fcc2638 == 0) {
              uVar29 = uStack_90;
              uVar30 = uStack_90;
            }
            else {
              uVar29 = (uint)DAT_3fcc2638 * 0x10 - 0x10 >> 4;
              while( true ) {
                uVar27 = uVar27 + (int)*psVar13;
                uVar20 = uVar20 + (int)psVar13[1];
                psVar13 = psVar13 + 8;
                if (uVar29 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
                uVar29 = uVar29 - 1;
              }
              uVar29 = (int)uVar20 >> 0x1f;
              uVar30 = (int)uVar27 >> 0x1f;
            }
            ppcVar17 = &DAT_3fcc2668;
            _DAT_3fcc2638 = _DAT_3fcc2638 & 0xff00;
            pcVar25 = DAT_3fcc2668 + uVar27;
            iVar31 = (uint)(pcVar25 < DAT_3fcc2668) + ((int)DAT_3fcc2668 >> 0x1f) + uVar30;
            if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar25 < (code *)0xc0000000)))) {
              pcVar25 = (code *)0xc0000000;
            }
            else if ((0 < iVar31) ||
                    ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar25)))) {
              pcVar25 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar14 = DAT_3fcc266c + uVar20;
            iVar31 = (uint)(pcVar14 < DAT_3fcc266c) + ((int)DAT_3fcc266c >> 0x1f) + uVar29;
            if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar14 < (code *)0xc0000000)))) {
              pcVar14 = (code *)0xc0000000;
            }
            else if ((0 < iVar31) ||
                    ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar14)))) {
              pcVar14 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            ppcVar22 = &DAT_3fcc2658;
            iVar31 = 3;
            DAT_3fcc2668 = pcVar25;
            DAT_3fcc266c = pcVar14;
            while( true ) {
              pcVar25 = *ppcVar17;
              pcVar14 = pcVar25 + (int)*ppcVar22;
              iVar15 = (uint)(pcVar14 < pcVar25) + ((int)*ppcVar22 >> 0x1f) + ((int)pcVar25 >> 0x1f)
              ;
              if ((iVar15 < -1) || ((iVar15 == -1 && (pcVar14 < (code *)0xc0000000)))) {
                pcVar14 = (code *)0xc0000000;
              }
              else if ((0 < iVar15) ||
                      ((iVar15 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar14)))) {
                pcVar14 = f_hci_le_set_ext_adv_param_cmd_handler;
              }
              *ppcVar22 = pcVar14;
              *ppcVar17 = (code *)0x0;
              ppcVar22 = ppcVar22 + 1;
              ppcVar17 = ppcVar17 + 1;
              if (iVar31 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
              iVar31 = iVar31 + -1;
            }
            DAT_3fcc2648 = 0;
            DAT_3fcc264c = 0;
            DAT_3fcc2650 = 0;
            DAT_3fcc2654 = 0;
          }
        }
        else {
          uVar32 = uVar32 & 0xffffcfff;
          memset(&DAT_3fcc2668,0,0x10);
          DAT_3fcc2648 = 0;
          DAT_3fcc264c = 0;
          DAT_3fcc2650 = 0;
          DAT_3fcc2654 = 0;
          uVar32 = uVar32 & 0xffffcfff;
          memset(&DAT_3fcc25b8,0,0x90);
          uVar32 = uVar32 & 0xffffcfff;
          memset(&DAT_3fcc2408,0,0x10);
          uVar32 = uVar32 & 0xffffcfff;
          memset(&DAT_3fcc23e8,0,0x20);
          uVar32 = uVar32 & 0xffffcfff;
          memset(&DAT_3fcc26c4,0,0x10);
          DAT_3fcc2418 = 0;
          DAT_3fcc241c = 0;
        }
        uVar32 = uVar32 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca5108);
        if ((bStack_3c >> 1 & 3) != 0) {
          local_4c = 0;
          local_48 = 0;
          iStack_54 = 0;
          iStack_50 = 0;
          uVar32 = uVar32 & 0xffffcfff;
          FUN_42040f80(&iStack_54,&iStack_50,&local_4c,&local_48);
          uVar32 = uVar32 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca5108,0xffffffff);
          if ((bStack_3c & 4) == 0) {
            pcVar25 = DAT_3fcc2658 + iStack_54;
            iVar31 = (uint)(pcVar25 < DAT_3fcc2658) +
                     (iStack_54 >> 0x1f) + ((int)DAT_3fcc2658 >> 0x1f);
            if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar25 < (code *)0xc0000000)))) {
              DAT_3fcc2658 = (code *)0xc0000000;
            }
            else if ((0 < iVar31) ||
                    ((DAT_3fcc2658 = pcVar25, iVar31 == 0 &&
                     (f_hci_le_set_ext_adv_param_cmd_handler < pcVar25)))) {
              DAT_3fcc2658 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar25 = DAT_3fcc265c + iStack_50;
            iVar31 = (uint)(pcVar25 < DAT_3fcc265c) +
                     (iStack_50 >> 0x1f) + ((int)DAT_3fcc265c >> 0x1f);
            if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar25 < (code *)0xc0000000)))) {
              DAT_3fcc265c = (code *)0xc0000000;
            }
            else if ((0 < iVar31) ||
                    ((DAT_3fcc265c = pcVar25, iVar31 == 0 &&
                     (f_hci_le_set_ext_adv_param_cmd_handler < pcVar25)))) {
              DAT_3fcc265c = f_hci_le_set_ext_adv_param_cmd_handler;
            }
          }
          pcVar25 = DAT_3fcc2658 + local_4c;
          iVar31 = (uint)(pcVar25 < DAT_3fcc2658) + (local_4c >> 0x1f) + ((int)DAT_3fcc2658 >> 0x1f)
          ;
          if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar25 < (code *)0xc0000000)))) {
            pcVar25 = (code *)0xc0000000;
          }
          else if ((0 < iVar31) ||
                  ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar25)))) {
            pcVar25 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          pcVar14 = DAT_3fcc265c + local_48;
          iVar31 = (uint)(pcVar14 < DAT_3fcc265c) + (local_48 >> 0x1f) + ((int)DAT_3fcc265c >> 0x1f)
          ;
          if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar14 < (code *)0xc0000000)))) {
            pcVar14 = (code *)0xc0000000;
          }
          else if ((0 < iVar31) ||
                  ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar14)))) {
            pcVar14 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          uVar32 = uVar32 & 0xffffcfff;
          DAT_3fcc2658 = pcVar25;
          DAT_3fcc265c = pcVar14;
          FUN_40386c40(&DAT_3fca5108);
        }
        bVar9 = bStack_3c;
        bVar2 = bStack_3c & 1;
        bVar3 = bStack_3c & 1;
        bVar4 = bStack_3c & 1;
        bVar5 = bStack_3c & 1;
        uVar20 = bStack_3c & 1;
        if ((DAT_3fcc25ac < 0x10) || (0x7e < DAT_3fcc25b0)) {
          uStack_94 = 0;
        }
        else {
          uVar29 = (uint)DAT_3fcc2760;
          uVar27 = (uint)DAT_3fcc25b0 * 0xfa;
          if ((uVar29 == 0) || (uVar27 == 0 || uVar29 == 0)) {
            uStack_94 = 0;
          }
          else {
            uVar30 = uVar27 * uVar29;
            iVar31 = (int)((ulonglong)uVar27 * (ulonglong)uVar29 >> 0x20);
            uVar27 = ((uVar30 & 0xfffff) + (int)(CONCAT44(iVar31,uVar30) >> 0x14)) % 0x19;
            uVar29 = uVar30 - uVar27;
            uStack_94 = (uint)(CONCAT44((iVar31 - (uint)(uVar30 < uVar27)) * -0x3d70a3d7 +
                                        uVar29 * -0x70a3d70b +
                                        (int)((ulonglong)uVar29 * 0xc28f5c29 >> 0x20),
                                        uVar29 * -0x3d70a3d7) >> 2);
          }
        }
        if (((short)local_44 == 0 && local_44._2_2_ == 0) ||
           (((-1 < (char)bStack_3c && ((bStack_3c & 7) != 0)) || (DAT_3fcc2759 == '\0')))) {
LAB_42035f15:
          uVar32 = uVar32 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca5108,0xffffffff);
LAB_42035f6f:
          iStack_98 = (int)local_44._2_2_;
          iStack_9c = (int)(short)local_44;
          if ((short)local_44 == 0 && local_44._2_2_ == 0) {
            iStack_98 = 0;
            iStack_9c = 0;
            goto LAB_42036239;
          }
          uVar27 = 0;
          if ((0xf < DAT_3fcc25ac) && (DAT_3fcc25b0 < 0x7f)) {
            uVar27 = (uint)DAT_3fcc25b0 * 0xfa;
          }
          uVar29 = _DAT_3fcc2762;
          if (_DAT_3fcc2762 == 0) {
            if (DAT_3fcc2759 != '\0') {
              uVar32 = uVar32 & 0xffffcfff;
              iVar31 = FUN_403928f4();
              iStack_98 = (int)local_44._2_2_;
              iStack_9c = (int)(short)local_44;
              if (iVar31 != 0) {
                uVar29 = 1000;
                goto LAB_42035fec;
              }
            }
            uVar29 = _DAT_3fcc2766;
            if (_DAT_3fcc2766 == 0) {
              uVar29 = 1000;
            }
          }
LAB_42035fec:
          ppcVar17 = &DAT_3fcc2658;
          pcVar25 = (code *)(int)(short)local_44;
          if (bVar2 != 0) {
LAB_420360f8:
            pcVar14 = pcVar25 + (int)*ppcVar17;
            iVar31 = (uint)(pcVar14 < pcVar25) + ((int)*ppcVar17 >> 0x1f) + ((int)pcVar25 >> 0x1f);
            if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar14 < (code *)0xc0000000)))) {
              pcVar14 = (code *)0xc0000000;
            }
            else if ((0 < iVar31) ||
                    ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar14)))) {
              pcVar14 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar25 = (code *)(local_44 >> 0x10) + (int)ppcVar17[1];
            *ppcVar17 = pcVar14;
            iVar31 = (uint)(pcVar25 < (code *)(local_44 >> 0x10)) +
                     ((int)ppcVar17[1] >> 0x1f) + (local_44 >> 0x1f);
            if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar25 < (code *)0xc0000000)))) {
              pcVar25 = (code *)0xc0000000;
            }
            else if ((0 < iVar31) ||
                    ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar25)))) {
              pcVar25 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            ppcVar17[1] = pcVar25;
            lVar7 = CONCAT44(DAT_3fcc264c,DAT_3fcc2648);
            lVar6 = CONCAT44(DAT_3fcc2654,DAT_3fcc2650);
            if ((bVar3 != 0) || (uStack_94 == 0)) goto LAB_42036239;
            if ((uVar27 == 0) || (uVar27 < uStack_94)) {
LAB_420361e8:
              if (DAT_3fcc2648 == 0 && DAT_3fcc264c == 0) {
                lVar6 = lVar33;
              }
              lVar7 = lVar33 + (ulonglong)uStack_94;
              if (sStack_40 == 0) goto LAB_42036218;
LAB_42036224:
              iVar31 = (int)sStack_40;
              ppcVar17 = &DAT_3fcc2668;
              pcStack_28 = (code *)(int)sStack_3e;
              iVar15 = iVar31 >> 0x1f;
            }
            else {
              uVar10 = uVar27 + 0x119;
              uVar23 = 1;
              iVar31 = 3;
              uVar20 = (uint)(uVar10 < 0x119);
              uVar30 = uVar27;
              uVar18 = uVar10;
              uVar26 = (uint)(uVar27 < uStack_94);
              while( true ) {
                if (((uVar26 == 0) && (uVar30 <= uVar29)) &&
                   ((uVar27 < uStack_94 != uVar20 || (uVar29 <= uVar18)))) {
                  if (uStack_90 != 0) goto LAB_420361e8;
                  uStack_90 = uVar23;
                }
                uVar26 = (uVar30 + uVar27 < uVar30) + uVar26;
                uVar23 = uVar23 + 1 & 0xff;
                uVar20 = (uint)(uVar18 + uVar10 < uVar18) + uVar20 + (uVar10 < 0x119);
                if (iVar31 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
                iVar31 = iVar31 + -1;
                uVar30 = uVar30 + uVar27;
                uVar18 = uVar18 + uVar10;
              }
              if (uStack_90 == 0) goto LAB_420361e8;
              if (sStack_40 != 0) goto LAB_42036224;
LAB_42036218:
              iVar31 = (int)sStack_40;
              if ((code *)(int)sStack_3e == (code *)0x0) goto LAB_4203621a;
              ppcVar17 = &DAT_3fcc2668;
              pcStack_28 = (code *)(int)sStack_3e;
              iVar15 = iVar31;
            }
            goto LAB_4203626e;
          }
          uVar18 = 1;
          uVar30 = uVar20;
          if (uVar27 == 0) {
            uVar30 = 1;
          }
          if (uVar27 < uStack_94 || uVar30 != 0) {
LAB_420360f5:
            ppcVar17 = &DAT_3fcc2668;
            goto LAB_420360f8;
          }
          uVar30 = uVar20;
          if (uStack_94 == 0) {
            uVar30 = 1;
          }
          if (uVar30 != 0) goto LAB_420360f5;
          uVar10 = uVar27 + 0x119;
          iVar31 = 4;
          uVar30 = uVar27;
          uVar26 = uVar10;
          uVar23 = (uint)(uVar10 < 0x119);
          uStack_80 = uStack_90;
          do {
            if (((uVar20 == 0) && (uVar30 <= uVar29)) && ((uVar23 != 0 || (uVar29 <= uVar26)))) {
              if (uStack_80 != 0) {
                ppcVar17 = &DAT_3fcc2668;
                goto LAB_420360f8;
              }
              uStack_80 = uVar18;
            }
            uVar20 = (uVar30 + uVar27 < uVar30) + uVar20;
            uVar18 = uVar18 + 1 & 0xff;
            uVar23 = (uint)(uVar26 + uVar10 < uVar26) + uVar23 + (uVar10 < 0x119);
            iVar31 = iVar31 + -1;
            uVar30 = uVar30 + uVar27;
            uVar26 = uVar26 + uVar10;
          } while (iVar31 != 0);
          pcStack_28 = (code *)(int)sStack_3e;
          iVar31 = (int)sStack_40;
          if ((uStack_80 == 0) || (iStack_9c == 0 && iStack_98 == 0)) goto LAB_420360f5;
          uVar20 = (uint)DAT_3fcc2638;
          if (7 < uVar20) goto LAB_420360f5;
          DAT_3fcc2638 = DAT_3fcc2638 + 1;
          *(int *)(&DAT_3fcc25b8 + uVar20 * 8) = local_44;
          *(ulonglong *)(&DAT_3fcc25c0 + uVar20 * 4) = lVar33 + (ulonglong)uStack_94;
          lVar7 = CONCAT44(DAT_3fcc264c,DAT_3fcc2648);
          lVar6 = CONCAT44(DAT_3fcc2654,DAT_3fcc2650);
          DAT_3fcc2639 = (undefined1)uStack_80;
          DAT_3fcc263c = uVar29;
          if (iVar31 != 0) {
            ppcVar17 = &DAT_3fcc2668;
            iVar15 = iVar31 >> 0x1f;
            goto LAB_4203626e;
          }
          if (pcStack_28 != (code *)0x0) {
            ppcVar17 = &DAT_3fcc2668;
            iVar15 = 0;
            goto LAB_4203626e;
          }
LAB_4203621a:
          pcStack_28 = (code *)0x0;
          local_34[2] = 0;
LAB_420362e0:
          lVar8 = CONCAT44(DAT_3fcc241c,DAT_3fcc2418);
          if (DAT_3fcc2418 == 0 && DAT_3fcc241c == 0) {
            lVar8 = lVar33;
          }
        }
        else {
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_403928f4();
          if (iVar31 == 0) goto LAB_42035f15;
          uVar27 = 0;
          if (-1 < (char)bVar9) {
            uVar27 = uStack_94;
          }
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42040efc((int)(short)local_44,(int)local_44._2_2_,(int)lVar33,
                                (int)((ulonglong)lVar33 >> 0x20),uVar27);
          uVar32 = uVar32 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca5108,0xffffffff);
          iStack_9c = (int)(short)local_44;
          iStack_98 = (int)local_44._2_2_;
          if (iVar31 == 0) goto LAB_42035f6f;
LAB_42036239:
          iVar31 = (int)sStack_40;
          local_34[2] = 0;
          pcStack_28 = (code *)0x0;
          if (sStack_40 != 0 || sStack_3e != 0) {
            ppcVar17 = &DAT_3fcc2658;
            iVar15 = iVar31 >> 0x1f;
            pcStack_28 = (code *)(int)sStack_3e;
            lVar6 = CONCAT44(DAT_3fcc2654,DAT_3fcc2650);
            lVar7 = CONCAT44(DAT_3fcc264c,DAT_3fcc2648);
            if (bVar4 == 0) {
              ppcVar17 = &DAT_3fcc2668;
              lVar6 = CONCAT44(DAT_3fcc2654,DAT_3fcc2650);
              lVar7 = CONCAT44(DAT_3fcc264c,DAT_3fcc2648);
            }
LAB_4203626e:
            DAT_3fcc264c = (int)((ulonglong)lVar7 >> 0x20);
            DAT_3fcc2648 = (int)lVar7;
            DAT_3fcc2654 = (undefined4)((ulonglong)lVar6 >> 0x20);
            DAT_3fcc2650 = (undefined4)lVar6;
            pcVar14 = ppcVar17[2];
            pcVar25 = pcVar14 + iVar31;
            iVar15 = (uint)(pcVar25 < pcVar14) + ((int)pcVar14 >> 0x1f) + iVar15;
            if ((iVar15 < -1) || ((iVar15 == -1 && (pcVar25 < (code *)0xc0000000)))) {
              pcVar25 = (code *)0xc0000000;
            }
            else if ((0 < iVar15) ||
                    ((iVar15 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar25)))) {
              pcVar25 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar14 = pcStack_28 + (int)ppcVar17[3];
            ppcVar17[2] = pcVar25;
            iVar15 = (uint)(pcVar14 < pcStack_28) +
                     ((int)ppcVar17[3] >> 0x1f) + ((int)pcStack_28 >> 0x1f);
            if ((iVar15 < -1) || ((iVar15 == -1 && (pcVar14 < (code *)0xc0000000)))) {
              pcVar14 = (code *)0xc0000000;
            }
            else if ((0 < iVar15) ||
                    ((iVar15 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar14)))) {
              pcVar14 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            ppcVar17[3] = pcVar14;
            local_34[2] = iVar31;
          }
          lVar7 = CONCAT44(DAT_3fcc264c,DAT_3fcc2648);
          lVar6 = CONCAT44(DAT_3fcc2654,DAT_3fcc2650);
          lVar8 = CONCAT44(DAT_3fcc241c,DAT_3fcc2418);
          if (bVar5 == 0) goto LAB_420362e0;
        }
        local_34[0] = iStack_9c;
        piVar21 = &DAT_3fcc2408;
        local_34[1] = iStack_98;
        plVar12 = (longlong *)&DAT_3fcc23e8;
        iVar31 = 3;
        piVar19 = local_34;
        while( true ) {
          DAT_3fcc241c = (int)((ulonglong)lVar8 >> 0x20);
          DAT_3fcc2418 = (int)lVar8;
          DAT_3fcc264c = (int)((ulonglong)lVar7 >> 0x20);
          DAT_3fcc2648 = (int)lVar7;
          DAT_3fcc2654 = (undefined4)((ulonglong)lVar6 >> 0x20);
          DAT_3fcc2650 = (undefined4)lVar6;
          if (*piVar19 != 0) {
            *piVar21 = *piVar19;
            *plVar12 = lVar33;
            lVar8 = CONCAT44(DAT_3fcc241c,DAT_3fcc2418);
            lVar7 = CONCAT44(DAT_3fcc264c,DAT_3fcc2648);
            lVar6 = CONCAT44(DAT_3fcc2654,DAT_3fcc2650);
          }
          DAT_3fcc264c = (int)((ulonglong)lVar7 >> 0x20);
          DAT_3fcc2648 = (int)lVar7;
          DAT_3fcc2654 = (undefined4)((ulonglong)lVar6 >> 0x20);
          DAT_3fcc2650 = (undefined4)lVar6;
          piVar19 = piVar19 + 1;
          piVar21 = piVar21 + 1;
          plVar12 = plVar12 + 1;
          if (iVar31 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
          iVar31 = iVar31 + -1;
        }
        if ((DAT_3fcc275e == 0) ||
           ((((DAT_3fcc2668 == (code *)0x0 && DAT_3fcc266c == (code *)0x0) && DAT_3fcc2670 == 0) &&
             DAT_3fcc2674 == 0 && (DAT_3fcc2638 == 0)))) {
          lVar8 = 0;
        }
        else if (lVar8 == 0) {
          lVar8 = lVar33;
        }
        DAT_3fcc241c = (int)((ulonglong)lVar8 >> 0x20);
        DAT_3fcc2418 = (int)lVar8;
        uVar32 = uVar32 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca5108);
        uVar32 = uVar32 & 0xffffcfff;
        FUN_40386b38(&DAT_3fca5108,0xffffffff);
        bVar2 = DAT_3fcc2638;
        uVar32 = uVar32 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca5108);
        if (bVar2 == 0) {
          uVar32 = uVar32 & 0xffffcfff;
          FUN_40377140();
          uVar32 = uVar32 & 0xffffcfff;
          FUN_403912d4();
        }
        uVar32 = uVar32 & 0xffffcfff;
        FUN_4039147c(0);
      }
      else {
        local_34[1] = (int)local_44._2_2_;
        pcStack_28 = (code *)(int)sStack_3e;
        piVar21 = &DAT_3fcc2408;
        plVar12 = (longlong *)&DAT_3fcc23e8;
        local_34[0] = (int)(short)local_44;
        local_34[2] = (int)sStack_40;
        iVar31 = 3;
        piVar19 = local_34;
        while( true ) {
          if (*piVar19 != 0) {
            *piVar21 = *piVar19;
            *plVar12 = lVar33;
          }
          piVar19 = piVar19 + 1;
          piVar21 = piVar21 + 1;
          plVar12 = plVar12 + 1;
          if (iVar31 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
          iVar31 = iVar31 + -1;
        }
        uVar32 = uVar32 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca5108);
      }
      uVar20 = uStack_a4 & 0xffff;
      uStack_a4 = uVar20 + 0xd;
    } while (uStack_a4 <= (param_3 & 0xffff));
    if (param_1 != '\0') {
      memw();
      memw();
      DAT_3fcc23c0 = param_1;
      FUN_4039147c(0);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
