/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203667c FUN_4203667c */

/* WARNING: Removing unreachable block (ram,0x42037163) */
/* WARNING: Removing unreachable block (ram,0x420370d2) */
/* WARNING: Removing unreachable block (ram,0x42036e77) */
/* WARNING: Removing unreachable block (ram,0x42036b33) */
/* WARNING: Removing unreachable block (ram,0x42036863) */
/* WARNING: Removing unreachable block (ram,0x42036c06) */
/* WARNING: Removing unreachable block (ram,0x42036c20) */
/* WARNING: Removing unreachable block (ram,0x420370be) */
/* WARNING: Removing unreachable block (ram,0x42037179) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203667c(byte *param_1,ushort param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_a0;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  ushort local_56;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint local_48;
  int iStack_44;
  uint uStack_38;
  int iStack_34;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((param_2 < 7) || (DAT_3fcc28f8 == 0)) goto LAB_420371f4;
  uVar21 = 0;
  memcpy(&uStack_54,param_1 + 1,4);
  uVar21 = uVar21 & 0xffffcfff;
  memcpy(&local_56,param_1 + 5,2);
  uStack_50 = 0;
  iStack_4c = 0;
  uVar5 = *param_1 & 1;
  if ((*param_1 & 1) == 0) {
    uVar6 = uVar5;
    local_a0 = uVar5;
  }
  else {
    uVar21 = uVar21 & 0xffffcfff;
    local_a0 = FUN_4202d5c4(uStack_54,&uStack_50);
    uVar5 = iStack_4c * 1000 + (int)((ulonglong)uStack_50 * 1000 >> 0x20);
    uVar6 = uStack_50 * 1000;
  }
  uVar21 = uVar21 & 0xffffcfff;
  FUN_40386754(DAT_3fcc28f8,0xffffffff);
  uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798);
  memw();
  if (DAT_3fcc2774 == '\0') {
    uVar21 = uVar21 & 0xffffcfff;
    uVar22 = FUN_40377140();
    iVar10 = (int)((ulonglong)uVar22 >> 0x20);
    uVar18 = (uint)uVar22;
    local_48 = 0;
    iStack_44 = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    uVar21 = uVar21 & 0xffffcfff;
    DAT_3fcc2790 = uVar18;
    DAT_3fcc2794 = iVar10;
    iVar4 = FUN_403917ec(&local_48);
    uVar3 = uStack_38;
    iVar20 = iStack_44;
    uVar9 = local_48;
    uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798);
    if (iVar4 == 0) {
      puVar11 = &DAT_3fcc27a8;
      iVar20 = 0x53;
      while( true ) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
        if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
        iVar20 = iVar20 + -1;
      }
      DAT_3fcc27a0 = 0;
      DAT_3fcc27a4 = 0;
      uVar1 = 0;
    }
    else if (local_a0 == 0) {
      uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798);
      if (DAT_3fcc27a0 != 0 || DAT_3fcc27a4 != 0) {
        if ((0 < (int)((iVar10 - DAT_3fcc279c) - (uint)(uVar18 < DAT_3fcc2798))) ||
           ((uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798),
            iVar10 - DAT_3fcc279c == (uint)(uVar18 < DAT_3fcc2798) &&
            (uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798), 19999 < uVar18 - DAT_3fcc2798)))) {
          if (uStack_38 == DAT_3fcc2778) {
            DAT_3fcc27b8 = (iStack_34 + 1) - uStack_38;
            if (DAT_3fcc27f0 == '\0') goto LAB_42036d94;
            local_a0 = DAT_3fcc27d0;
            uStack_88 = DAT_3fcc27d4;
            uVar23 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
            lVar28 = CONCAT44(DAT_3fcc27ec,DAT_3fcc27e8);
            uStack_78 = DAT_3fcc27b8;
LAB_42036f7a:
            iStack_8c = (int)(uVar23 >> 0x20);
            DAT_3fcc27e0 = (uint)uVar23;
            iVar4 = (iVar20 - uStack_88) - (uint)(uVar9 < local_a0);
            uVar21 = uVar9 - local_a0;
            if ((0 < iVar4) || ((iVar4 == 0 && (uVar21 != 0)))) {
              DAT_3fcc27e4 = iStack_8c;
              lVar25 = __divdi3(uStack_78 * uVar21,
                                ((int)uStack_78 >> 0x1f) * uVar21 + iVar4 * uStack_78 +
                                (int)((ulonglong)uStack_78 * (ulonglong)uVar21 >> 0x20),uVar3,0);
              lVar24 = lVar28 * CONCAT44(iVar4,uVar21);
              lVar24 = __divdi3((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),1000000000,0);
              uVar23 = lVar25 + lVar24 + uVar23;
            }
            iStack_8c = (int)(uVar23 >> 0x20);
            DAT_3fcc27e0 = (uint)uVar23;
            if ((local_a0 != 0 || uStack_88 != 0) &&
               (((int)uStack_88 < iVar20 || ((iVar20 == uStack_88 && (local_a0 < uVar9)))))) {
              uVar5 = DAT_3fcc27d8 + uStack_78 * uVar21;
              DAT_3fcc27dc = DAT_3fcc27dc +
                             ((int)uStack_78 >> 0x1f) * uVar21 + iVar4 * uStack_78 +
                             (int)((ulonglong)uStack_78 * (ulonglong)uVar21 >> 0x20) +
                             (uint)(uVar5 < DAT_3fcc27d8);
              DAT_3fcc27d8 = uVar5;
            }
            uVar6 = DAT_3fcc27e0 * 0x11;
            uVar5 = iStack_8c * 0x11 + (int)((uVar23 & 0xffffffff) * 0x11 >> 0x20);
            uVar21 = ((DAT_3fcc27e0 * 0x110 >> 4) +
                      ((uint)(CONCAT44(uVar5,uVar6) >> 0x1c) & 0xfffffff) + (uVar5 >> 0x18) +
                     ((int)uVar5 >> 0x1f & 3U)) % 5 + ((int)uVar5 >> 0x1f & 0xfffffffcU);
            uVar18 = uVar6 - uVar21;
            lVar28 = lVar28 + CONCAT44(((uVar5 - ((int)uVar21 >> 0x1f)) - (uint)(uVar6 < uVar21)) *
                                       -0x33333333 + uVar18 * -0x33333334 +
                                       (int)((ulonglong)uVar18 * 0xcccccccd >> 0x20),
                                       uVar18 * -0x33333333);
            iVar4 = (int)lVar28;
            if (lVar28 < -400000) {
              iVar4 = -400000;
              iVar10 = 1;
LAB_420370e6:
              iVar10 = iVar10 + -1;
            }
            else {
              if (400000 < lVar28) {
                iVar4 = 400000;
                iVar10 = 0;
                goto LAB_420370e6;
              }
              iVar10 = -(int)((ulonglong)lVar28 >> 0x20);
              if (iVar4 != 0) goto LAB_420370e6;
            }
            uVar6 = -iVar4 * uVar3 + DAT_3fcc27b0;
            iVar4 = iVar10 * uVar3 + (int)((ulonglong)(uint)-iVar4 * (ulonglong)uVar3 >> 0x20) +
                    DAT_3fcc27b4 + (uint)(uVar6 < DAT_3fcc27b0);
            DAT_3fcc27d0 = uVar9;
            DAT_3fcc27d4 = iVar20;
            DAT_3fcc27e4 = iStack_8c;
            lVar24 = __divdi3(uVar6,iVar4,1000000000,0);
            lVar25 = __divdi3(uVar3,0,0x9c4,0);
            uVar5 = (uint)lVar25;
            if (iVar4 < 0) {
              if (lVar24 * 1000000000 != CONCAT44(iVar4,uVar6)) {
                lVar24 = lVar24 + -1;
              }
LAB_42037168:
              local_a0 = (uint)lVar24;
              iVar20 = -(int)((ulonglong)lVar25 >> 0x20);
              if (uVar5 != 0) {
                iVar20 = iVar20 + -1;
              }
              uVar5 = -uVar5;
              if (CONCAT44(iVar20,uVar5) < lVar24) {
                uVar5 = local_a0;
              }
            }
            else if (lVar24 <= lVar25) goto LAB_42037168;
            local_a0 = (uint)lVar24;
            iVar20 = 1;
            if (12000 < uVar3) {
              iVar20 = 5;
            }
            uVar21 = iVar20 + uStack_78;
            if ((int)uVar5 <= (int)uVar21) {
              iVar20 = uStack_78 - iVar20;
              uVar21 = (iVar20 < (int)uVar5) * uVar5 + (uint)(iVar20 >= (int)uVar5) * iVar20;
            }
            DAT_3fcc27b0 = 0;
            DAT_3fcc27b4 = 0;
            if (uVar21 == local_a0) {
              DAT_3fcc27b0 = uVar21 * -1000000000 + uVar6;
              DAT_3fcc27b4 = ((int)((ulonglong)lVar24 >> 0x20) * -1000000000 - uVar21) +
                             (int)((ulonglong)uVar21 * 0xc4653600 >> 0x20) + iVar4 +
                             (uint)(DAT_3fcc27b0 < uVar21 * -1000000000);
            }
            DAT_3fcc27b8 = uVar21;
          }
          else {
            puVar11 = &DAT_3fcc27a8;
            iVar4 = 0x53;
            while( true ) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
              if (iVar4 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
              iVar4 = iVar4 + -1;
            }
            DAT_3fcc27b8 = (iStack_34 + 1) - uStack_38;
            DAT_3fcc2778 = uStack_38;
LAB_42036d94:
            uVar21 = DAT_3fcc27b8;
            uVar5 = (uint)DAT_3fcc27f1;
            iVar4 = uVar5 - 1;
            if (uVar5 != 0) {
              puVar11 = &DAT_3fcc27a8;
              iVar10 = 0;
              uVar6 = uVar5;
              do {
                if (3 < (int)puVar11[0x1a]) break;
                iVar10 = iVar10 + 1;
                puVar11 = puVar11 + 8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
              if (iVar10 < iVar4) {
                puVar11 = &DAT_3fcc27a8 + uVar5 * 8;
                iVar12 = iVar4 - iVar10;
                do {
                  if (3 < (int)puVar11[0x12]) {
                    if (iVar10 < iVar4) {
                      iVar19 = iVar4 + 3;
                      iVar15 = iVar10 + 3;
                      iVar12 = (&DAT_3fcc27b0)[iVar19 * 8];
                      iVar16 = (&DAT_3fcc27b0)[iVar15 * 8];
                      lVar24 = __divdi3((&DAT_3fcc2800)[iVar4 * 8],(&DAT_3fcc2804)[iVar4 * 8],iVar12
                                       );
                      lVar24 = lVar24 + *(longlong *)(&DAT_3fcc27f8 + iVar4 * 8);
                      lVar25 = __divdi3((&DAT_3fcc2800)[iVar10 * 8],(&DAT_3fcc2804)[iVar10 * 8],
                                        iVar16,iVar16 >> 0x1f);
                      lVar25 = lVar24 - (lVar25 + *(longlong *)(&DAT_3fcc27f8 + iVar10 * 8));
                      uVar7 = (undefined4)((ulonglong)lVar25 >> 0x20);
                      if (1999999999 < lVar25) {
                        lVar26 = __divdi3((&DAT_3fcc27a8)[iVar19 * 8],(&DAT_3fcc27ac)[iVar19 * 8],
                                          iVar12,iVar12 >> 0x1f);
                        lVar27 = __divdi3((&DAT_3fcc27a8)[iVar15 * 8],(&DAT_3fcc27ac)[iVar15 * 8],
                                          iVar16,iVar16 >> 0x1f);
                        lVar27 = lVar26 - lVar27;
                        if (((int)((ulonglong)(lVar27 + 1000000000) >> 0x20) == 0) &&
                           ((uint)(lVar27 + 1000000000) < 0x77359401)) {
                          lVar28 = __divdi3((int)(lVar27 * 1000000000),
                                            (int)((ulonglong)(lVar27 * 1000000000) >> 0x20),
                                            (int)lVar25,uVar7);
                          DAT_3fcc27ec = (undefined4)((ulonglong)lVar28 >> 0x20);
                          DAT_3fcc27e8 = (undefined4)lVar28;
                          local_a0 = DAT_3fcc27d0;
                          uStack_88 = DAT_3fcc27d4;
                          lVar27 = lVar27 * CONCAT44((DAT_3fcc27d4 -
                                                     (int)((ulonglong)lVar24 >> 0x20)) -
                                                     (uint)(DAT_3fcc27d0 < (uint)lVar24),
                                                     DAT_3fcc27d0 - (uint)lVar24);
                          lVar24 = __divdi3((int)lVar27,(int)((ulonglong)lVar27 >> 0x20),(int)lVar25
                                            ,uVar7);
                          lVar25 = __divdi3(DAT_3fcc27d8,DAT_3fcc27dc,uVar3,0);
                          uVar23 = lVar24 + lVar26 + lVar25;
                          DAT_3fcc27f0 = '\x01';
                          uStack_78 = uVar21;
                          goto LAB_42036f7a;
                        }
                      }
                    }
                    break;
                  }
                  iVar4 = iVar4 + -1;
                  puVar11 = puVar11 + -8;
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
            }
          }
          FUN_420365bc(uVar3,uVar21);
          uVar1 = uVar22;
        }
      }
    }
    else {
      if (DAT_3fcc2798 != 0 || DAT_3fcc279c != 0) {
        if (((int)((iVar10 - DAT_3fcc279c) - (uint)(uVar18 < DAT_3fcc2798)) < 1) &&
           ((iVar10 - DAT_3fcc279c != (uint)(uVar18 < DAT_3fcc2798) ||
            (uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798), uVar18 - DAT_3fcc2798 < 20000))))
        goto LAB_420371d6;
      }
      if (uStack_38 == DAT_3fcc2778) {
        uStack_70 = DAT_3fcc27c0;
        iStack_6c = DAT_3fcc27c4;
        uStack_74 = DAT_3fcc27d0;
        iStack_8c = DAT_3fcc27d4;
        iStack_7c = DAT_3fcc27a8;
        uStack_78 = DAT_3fcc27ac;
        uStack_68 = DAT_3fcc27b0;
        iStack_64 = DAT_3fcc27b4;
      }
      else {
        puVar11 = &DAT_3fcc27a8;
        iVar4 = 0x53;
        while( true ) {
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
          if (iVar4 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
          iVar4 = iVar4 + -1;
        }
        uStack_68 = 0;
        DAT_3fcc2778 = uStack_38;
        iStack_64 = 0;
        iStack_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        iStack_8c = 0;
        uStack_70 = 0;
        iStack_6c = 0;
      }
      uVar6 = local_56 + uVar6;
      memw();
      uVar21 = 400000;
      if (DAT_3fcc2775 != '\0') {
        uVar21 = 500000;
      }
      uVar13 = (local_48 - uVar6) + uVar21;
      uVar8 = (iStack_34 + 1) - uStack_38;
      DAT_3fcc27b8 = uVar8;
      uVar23 = __moddi3(uVar13,((iStack_44 - (uVar5 + (uVar6 < local_56))) -
                               (uint)(local_48 < uVar6)) + (uint)(uVar13 < uVar21),1000000,0);
      if ((longlong)uVar23 < -0x100000000) {
LAB_4203684d:
        uVar23 = uVar23 + 1000000;
      }
      else if ((int)(uVar23 >> 0x20) == -1) {
        if ((uint)uVar23 < 0xfff85ee0) goto LAB_4203684d;
      }
      else if (499999 < (longlong)uVar23) {
        uVar23 = uVar23 - 1000000;
      }
      uVar5 = (uint)(uVar23 >> 0x20);
      uVar21 = (uint)uVar23;
      uStack_88 = 50000000;
      iStack_84 = 0;
      if (uStack_70 != 0 || iStack_6c != 0) {
        iStack_84 = (iVar20 - iStack_6c) - (uint)(uVar9 < uStack_70);
        uStack_88 = uVar9 - uStack_70;
        iVar4 = iStack_84 + -1;
        if (uStack_88 != 0) {
          iVar4 = iStack_84;
        }
        if ((iVar4 != 0) || (199999999 < uStack_88 - 1)) {
          uStack_88 = 50000000;
          iStack_84 = 0;
        }
      }
      DAT_3fcc27c0 = uVar9;
      DAT_3fcc27c4 = iVar20;
      if (uStack_74 != 0 || iStack_8c != 0) {
        iVar4 = (iVar20 - iStack_8c) - (uint)(uVar9 < uStack_74);
        uVar6 = uVar9 - uStack_74;
        if ((0 < iVar4) || ((iVar4 == 0 && (1000000000 < uVar6)))) {
          DAT_3fcc27f1 = 0;
        }
        if ((iStack_8c < iVar20) || ((iVar20 == iStack_8c && (uStack_74 < uVar9)))) {
          uVar13 = DAT_3fcc27d8 + uVar8 * uVar6;
          DAT_3fcc27dc = DAT_3fcc27dc +
                         ((int)uVar8 >> 0x1f) * uVar6 + iVar4 * uVar8 +
                         (int)((ulonglong)uVar8 * (ulonglong)uVar6 >> 0x20) +
                         (uint)(uVar13 < DAT_3fcc27d8);
          DAT_3fcc27d8 = uVar13;
        }
      }
      DAT_3fcc27d0 = uVar9;
      DAT_3fcc27d4 = iVar20;
      DAT_3fcc27f0 = '\0';
      if (((int)(uVar23 + 50000 >> 0x20) == 0) && ((uint)(uVar23 + 50000) < 0x186a1)) {
        uVar6 = (uint)DAT_3fcc27f1;
        uVar2 = uVar23;
        if (uVar6 == 0) {
          uVar13 = 1;
          iVar4 = 0;
LAB_4203699e:
          DAT_3fcc27e4 = (uint)(uVar2 >> 0x20);
          DAT_3fcc27e0 = (uint)uVar2;
          iVar19 = iVar4 * 0x20;
          (&DAT_3fcc27fc)[uVar6 * 8] = iVar20;
          (&DAT_3fcc27f8)[uVar6 * 8] = uVar9;
          uVar14 = (&DAT_3fcc27f8)[iVar4 * 8];
          iVar16 = uVar6 + 3;
          iVar12 = (&DAT_3fcc27fc)[iVar4 * 8];
          DAT_3fcc27f1 = (byte)uVar13;
          (&DAT_3fcc2800)[uVar6 * 8] = 0;
          (&DAT_3fcc2804)[uVar6 * 8] = 0;
          (&DAT_3fcc27a8)[iVar16 * 8] = 0;
          (&DAT_3fcc27ac)[iVar16 * 8] = 0;
          (&DAT_3fcc27b0)[iVar16 * 8] = 0;
          uVar2 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
          iVar12 = (iVar20 - iVar12) - (uint)(uVar9 < uVar14);
          uVar14 = uVar9 - uVar14;
        }
        else {
          iVar4 = uVar6 - 1;
          iVar19 = iVar4 * 0x20;
          iVar12 = (iVar20 - (&DAT_3fcc27fc)[iVar4 * 8]) -
                   (uint)(uVar9 < (uint)(&DAT_3fcc27f8)[iVar4 * 8]);
          uVar14 = uVar9 - (&DAT_3fcc27f8)[iVar4 * 8];
          if ((0 < iVar12) || ((iVar12 == 0 && (1999999999 < uVar14)))) {
            if (uVar6 == 8) {
              DAT_3fcc27e0 = uVar21;
              DAT_3fcc27e4 = uVar5;
              memmove(&DAT_3fcc27f8,&DAT_3fcc2818,0xe0);
              uVar6 = 7;
              iVar4 = 7;
              uVar13 = 8;
              uVar2 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
            }
            else {
              uVar13 = uVar6 + 1 & 0xff;
              iVar4 = uVar13 - 1;
            }
            goto LAB_4203699e;
          }
        }
        DAT_3fcc27e4 = (uint)(uVar2 >> 0x20);
        DAT_3fcc27e0 = (uint)uVar2;
        uVar9 = *(uint *)((int)&DAT_3fcc2800 + iVar19);
        uVar14 = uVar9 + uVar14;
        *(uint *)((int)&DAT_3fcc2800 + iVar19) = uVar14;
        iVar20 = DAT_3fcc27dc;
        uVar6 = DAT_3fcc27d8;
        iVar4 = iVar4 + 3;
        *(uint *)((int)&DAT_3fcc2804 + iVar19) =
             *(int *)((int)&DAT_3fcc2804 + iVar19) + iVar12 + (uint)(uVar14 < uVar9);
        lVar24 = __divdi3(uVar6,iVar20,uVar3,0);
        *(ulonglong *)(&DAT_3fcc27a8 + iVar4 * 8) =
             (uVar23 - lVar24) + *(longlong *)(&DAT_3fcc27a8 + iVar4 * 8);
        (&DAT_3fcc27b0)[iVar4 * 8] = (&DAT_3fcc27b0)[iVar4 * 8] + 1;
        uVar2 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
      }
      else {
        DAT_3fcc27f1 = 0;
        uVar2 = uVar23;
      }
      DAT_3fcc27e4 = (uint)(uVar2 >> 0x20);
      DAT_3fcc27e0 = (uint)uVar2;
      lVar24 = CONCAT44(DAT_3fcc27ac,DAT_3fcc27a8);
      uVar14 = uVar21 * 0x11;
      uVar17 = uVar5 * 0x11 + (int)((uVar23 & 0xffffffff) * 0x11 >> 0x20);
      uVar6 = ((uVar21 * 0x110 >> 4) + ((uint)(CONCAT44(uVar17,uVar14) >> 0x1c) & 0xfffffff) +
               (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 3U)) % 5 +
              ((int)uVar17 >> 0x1f & 0xfffffffcU);
      uVar9 = uVar14 - uVar6;
      uVar13 = uVar9 * -0x33333333 + iStack_7c;
      iVar20 = ((uVar17 - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6)) * -0x33333333 +
               uVar9 * -0x33333334 + (int)((ulonglong)uVar9 * 0xcccccccd >> 0x20) + uStack_78 +
               (uint)(uVar13 < uVar9 * -0x33333333);
      uVar6 = (int)uVar5 >> 0x1f;
      if ((((iVar20 < 1) && ((iVar20 != 0 || (uVar13 < 400000)))) ||
          (-1 < (int)((uVar6 - uVar5) - (uint)(uVar6 < uVar21)))) &&
         (((-2 < iVar20 && ((iVar20 != -1 || (0xfff9e580 < uVar13)))) ||
          (lVar24 = CONCAT44(DAT_3fcc27ac,DAT_3fcc27a8), -1 < (longlong)uVar23)))) {
        lVar24 = __divdi3(uStack_88,iStack_84,1000,0);
        lVar24 = lVar24 * uVar23 * 0x24;
        lVar24 = __divdi3((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),10000000,0);
        uVar2 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
        lVar24 = lVar24 + CONCAT44(uStack_78,iStack_7c);
        if (lVar24 < 0x100000000) {
          if ((int)((ulonglong)lVar24 >> 0x20) == 0) {
            if (350000 < (uint)lVar24) goto LAB_420371e8;
          }
          else if (lVar24 < -350000) {
            lVar24 = -350000;
            uVar2 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
          }
        }
        else {
LAB_420371e8:
          lVar24 = 350000;
          uVar2 = CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0);
        }
      }
      DAT_3fcc27e4 = (uint)(uVar2 >> 0x20);
      DAT_3fcc27e0 = (uint)uVar2;
      DAT_3fcc27ac = (int)((ulonglong)lVar24 >> 0x20);
      DAT_3fcc27a8 = (int)lVar24;
      if ((iVar20 < -1) || ((iVar20 == -1 && (uVar13 < 0xfff9e580)))) {
        uVar13 = 0xfff9e580;
        iVar20 = 1;
LAB_42036b7a:
        iVar20 = iVar20 + -1;
      }
      else {
        if ((0 < iVar20) || ((iVar20 == 0 && (400000 < uVar13)))) {
          uVar13 = 400000;
          iVar20 = 0;
          goto LAB_42036b7a;
        }
        iVar20 = -iVar20;
        if (uVar13 != 0) goto LAB_42036b7a;
      }
      uVar9 = -uVar13 * uVar3;
      uStack_68 = uVar9 + uStack_68;
      iVar20 = iVar20 * uVar3 + (int)((ulonglong)-uVar13 * (ulonglong)uVar3 >> 0x20) + iStack_64 +
               (uint)(uStack_68 < uVar9);
      lVar24 = __divdi3(uStack_68,iVar20,1000000000,0);
      lVar25 = __divdi3(uVar3,0,0x9c4);
      uVar9 = (uint)lVar25;
      if (iVar20 < 0) {
        if (lVar24 * 1000000000 != CONCAT44(iVar20,uStack_68)) {
          lVar24 = lVar24 + -1;
        }
LAB_42036c0c:
        uStack_88 = (uint)lVar24;
        iVar4 = -(int)((ulonglong)lVar25 >> 0x20);
        if (uVar9 != 0) {
          iVar4 = iVar4 + -1;
        }
        uVar9 = -uVar9;
        if (CONCAT44(iVar4,uVar9) < lVar24) {
          uVar9 = uStack_88;
        }
      }
      else if (lVar24 <= lVar25) goto LAB_42036c0c;
      iStack_8c = (int)((ulonglong)lVar24 >> 0x20);
      uStack_88 = (uint)lVar24;
      if (12000 < uVar3) {
        local_a0 = 5;
      }
      DAT_3fcc27b8 = uVar8 + local_a0;
      if ((int)uVar9 <= (int)DAT_3fcc27b8) {
        iVar4 = uVar8 - local_a0;
        DAT_3fcc27b8 = (iVar4 < (int)uVar9) * uVar9 + (uint)(iVar4 >= (int)uVar9) * iVar4;
      }
      DAT_3fcc27b0 = 0;
      DAT_3fcc27b4 = 0;
      if (DAT_3fcc27b8 == uStack_88) {
        DAT_3fcc27b0 = DAT_3fcc27b8 * -1000000000 + uStack_68;
        DAT_3fcc27b4 = (iStack_8c * -1000000000 - DAT_3fcc27b8) +
                       (int)((ulonglong)DAT_3fcc27b8 * 0xc4653600 >> 0x20) + iVar20 +
                       (uint)(DAT_3fcc27b0 < DAT_3fcc27b8 * -1000000000);
      }
      uVar8 = (uint)((uVar6 ^ uVar21) < uVar6);
      uVar9 = (uVar6 ^ uVar5) - uVar6;
      uVar6 = (uVar6 ^ uVar21) - uVar6;
      if (((int)(uVar9 - uVar8) < 1) && ((uVar9 != uVar8 || (uVar6 < 0x2711)))) {
        if ((DAT_3fcc27c8 == 0xffff) || (DAT_3fcc27c8 = DAT_3fcc27c8 + 1, 0x13 < DAT_3fcc27c8)) {
          DAT_3fcc27ca = 1;
        }
      }
      else {
        DAT_3fcc27c8 = 0;
        if ((0 < (int)(uVar9 - uVar8)) || ((uVar9 == uVar8 && (50000 < uVar6)))) {
          DAT_3fcc27ca = 0;
        }
      }
      FUN_420365bc(uVar3);
      DAT_3fcc2798 = uVar18;
      DAT_3fcc279c = iVar10;
      DAT_3fcc27a0 = uVar18;
      DAT_3fcc27a4 = iVar10;
      FUN_40386b38(&DAT_3fca5110,0xffffffff);
      DAT_3fcc2780 = uVar18;
      DAT_3fcc2784 = iVar10;
      DAT_3fcc2788 = uVar21;
      DAT_3fcc278c = uVar5;
      FUN_40386c40(&DAT_3fca5110);
      uVar1 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798);
    }
  }
LAB_420371d6:
  DAT_3fcc279c = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc2798 = (uint)uVar1;
  FUN_40386324(DAT_3fcc28f8,0,0);
LAB_420371f4:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
