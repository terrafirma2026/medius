/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a6d4 FUN_4203a6d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203a6d4(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined8 uVar22;
  uint uStack_7c;
  uint uStack_78;
  char cStack_4f;
  undefined2 uStack_4e;
  uint uStack_4c;
  uint local_48 [8];
  undefined2 uStack_26;
  undefined4 uStack_24;

  uVar21 = 0;
  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
  uVar3 = 0;
LAB_4203a6f3:
  uVar20 = 1;
  if (DAT_3fcc47d6 == '\0') {
    uVar20 = 0xffffffff;
  }
  do {
    uStack_4c = 0;
    uVar21 = uVar21 & 0xffffcfff;
    FUN_40390990(0,0,0xffffffff,&uStack_4c,uVar20);
    if ((uStack_4c & 0x20) != 0) {
      DAT_3fcc47d6 = '\x01';
    }
    if ((uStack_4c & 1) == 0) {
      if ((uStack_4c & 2) != 0) {
        uVar21 = uVar21 & 0xffffcfff;
        FUN_42033afc();
      }
    }
    else {
      memw();
      cStack_4f = DAT_3fcc47d7;
      if (DAT_3fcc47d7 != '\0') {
        uStack_4e = CONCAT11(DAT_3fcb13f0,DAT_3fcc47d7 == '\x01');
        uVar21 = uVar21 & 0xffffcfff;
        iVar6 = FUN_42027e9c(0x3a,0,&uStack_4e,2);
        if (iVar6 != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_40396904(&DAT_3fcc47d7,&cStack_4f,0,4,2);
        }
      }
      memw();
      memw();
      memw();
      memw();
      if (((DAT_3fcc49e8 & 1) != 0) && ((uint)DAT_3fcc49f1 != (DAT_3fcc49e8 >> 8 & 0xff))) {
        uVar21 = uVar21 & 0xffffcfff;
        iVar6 = FUN_4037709c();
        memw();
        if (100000 < (uint)(iVar6 - DAT_3fcc49ec)) {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_4039c20c();
        }
      }
      uVar21 = uVar21 & 0xffffcfff;
      FUN_42033afc();
      if (DAT_3fcc5790 == '\0') {
        if (DAT_3fcc57b0 != 0) {
          if (DAT_3fcc9744 != 0) goto LAB_4203a7d1;
          goto LAB_4203a814;
        }
      }
      else {
        if (DAT_3fcc9744 != 0) {
LAB_4203a7d1:
          uVar21 = uVar21 & 0xffffcfff;
          FUN_4038f384(DAT_3fcc9744,0xffffffff);
          if (DAT_3fcc5790 == '\0') goto LAB_4203a814;
        }
        uVar21 = uVar21 & 0xffffcfff;
        uVar22 = FUN_4037709c();
        uVar19 = (int)((ulonglong)uVar22 >> 0x20) - DAT_3fcc578c;
        uVar15 = (uint)((uint)uVar22 < DAT_3fcc5788);
        if (((int)(uVar19 - uVar15) < 1) &&
           ((uVar19 != uVar15 || ((uint)uVar22 - DAT_3fcc5788 < 4500000)))) {
LAB_4203a814:
          uVar21 = uVar21 & 0xffffcfff;
          FUN_42033098();
        }
        else {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_42038590(0xfe);
        }
        if (DAT_3fcc9744 != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_4038eff4(DAT_3fcc9744,0,0,0);
        }
      }
      memw();
      if (DAT_3fcc5178 == '\0') {
LAB_4203a855:
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4203033c();
        uVar21 = uVar21 & 0xffffcfff;
        uVar22 = FUN_4037709c();
        uStack_7c = 0;
      }
      else {
        uVar21 = uVar21 & 0xffffcfff;
        uStack_7c = FUN_4038afd0(0);
        cVar2 = DAT_3fcc5181;
        if (uStack_7c == 0) goto LAB_4203a855;
        memw();
        if (DAT_3fcc5181 == '\0') {
          uVar21 = uVar21 & 0xffffcfff;
          iVar6 = FUN_4203336c();
          if (iVar6 != 0) {
            DAT_3fcc47d6 = cVar2;
          }
        }
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4203033c();
        memw();
        if (((DAT_3fcc98e8 != '\0') && (memw(), DAT_3fcc5168 == '\0')) && (DAT_3fcc5174 != 0)) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar6 = FUN_4038f384(DAT_3fcc5174,0);
          if (iVar6 == 1) {
            if (DAT_3fcc9744 == 0) {
              memw();
              if ((DAT_3fcc98e8 != '\0') && (memw(), DAT_3fcc5178 != '\0')) {
LAB_4203a8f0:
                uVar21 = uVar21 & 0xffffcfff;
                iVar6 = FUN_4038afd0(0);
                if (iVar6 == 0) goto LAB_4203a8d6;
                memw();
                DAT_3fcc98e8 = '\0';
                puVar16 = local_48;
                iVar6 = 7;
                while( true ) {
                  *puVar16 = 0;
                  puVar16 = puVar16 + 1;
                  if (iVar6 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
                  iVar6 = iVar6 + -1;
                }
                pcVar10 = &DAT_3fcc98f0;
                uVar15 = 0;
                iVar6 = 0xff;
                while( true ) {
                  if (*pcVar10 != '\0') {
                    local_48[uVar15 >> 5 & 7] =
                         1 << 0x20 - (0x20 - (uVar15 & 0x1f)) | local_48[uVar15 >> 5 & 7];
                  }
                  uVar15 = uVar15 + 1;
                  pcVar10 = pcVar10 + 1;
                  if (iVar6 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
                  iVar6 = iVar6 + -1;
                }
                uVar21 = uVar21 & 0xffffcfff;
                FUN_4039ba14();
                puVar16 = local_48;
                iVar6 = 7;
                while (uVar15 = *puVar16, puVar16 = puVar16 + 1, uVar15 == 0) {
                  if (iVar6 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) {
                    uVar21 = uVar21 & 0xffffcfff;
                    FUN_4039a8dc();
                    goto LAB_4203a984;
                  }
                  iVar6 = iVar6 + -1;
                }
                uVar21 = uVar21 & 0xffffcfff;
                FUN_4039a1b4(local_48,&DAT_3c05826c);
LAB_4203a984:
                if (DAT_3fcc9744 != 0) {
                  uVar21 = uVar21 & 0xffffcfff;
                  FUN_4038eff4(DAT_3fcc9744,0,0,0);
                }
                if (DAT_3fcc5174 != 0) {
                  uVar21 = uVar21 & 0xffffcfff;
                  FUN_4038eff4(DAT_3fcc5174,0,0,0);
                }
                uVar21 = uVar21 & 0xffffcfff;
                uVar20 = FUN_403960b4();
                uVar21 = uVar21 & 0xffffcfff;
                FUN_4039611c(2,"usbdev",
                             "W (%lu) %s: SET_CONFIGURATION reselected alt 0 on every interface\n",
                             uVar20);
                goto LAB_4203a9c4;
              }
            }
            else {
              uVar21 = uVar21 & 0xffffcfff;
              iVar6 = FUN_4038f384(DAT_3fcc9744,0);
              if (iVar6 == 1) {
                memw();
                if ((DAT_3fcc98e8 != '\0') && (memw(), DAT_3fcc5178 != '\0')) goto LAB_4203a8f0;
LAB_4203a8d6:
                if (DAT_3fcc9744 != 0) {
                  uVar21 = uVar21 & 0xffffcfff;
                  FUN_4038eff4(DAT_3fcc9744,0,0,0);
                }
              }
            }
            if (DAT_3fcc5174 != 0) {
              uVar21 = uVar21 & 0xffffcfff;
              FUN_4038eff4(DAT_3fcc5174,0,0,0);
            }
          }
        }
LAB_4203a9c4:
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4202e958();
        uVar21 = uVar21 & 0xffffcfff;
        uVar22 = FUN_4037709c();
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        uVar15 = (uint)uVar22;
        pcVar10 = &DAT_3fcc9f40;
        do {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
          if ((*pcVar10 == '\0') || (pcVar10[9] == pcVar10[8])) {
LAB_4203aa39:
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb2130);
          }
          else {
            uVar19 = (uint)(uVar15 < *(uint *)(pcVar10 + 0x18));
            if (((int)((iVar6 - *(int *)(pcVar10 + 0x1c)) - uVar19) < 1) &&
               ((iVar6 - *(int *)(pcVar10 + 0x1c) != uVar19 ||
                (uVar15 - *(uint *)(pcVar10 + 0x18) < 0xc351)))) goto LAB_4203aa39;
            *(undefined8 *)(pcVar10 + 0x18) = uVar22;
            uVar21 = uVar21 & 0xffffcfff;
            uStack_26 = CONCAT11(pcVar10[8],*pcVar10);
            FUN_4038ecd8(&DAT_3fcb2130);
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4038c364(0x3e,0,&uStack_26,2);
          }
          pcVar10 = pcVar10 + 0x20;
        } while (pcVar10 != &DAT_3fcca0c0);
        if (0 < DAT_3fcca4c0) {
          puVar7 = &DAT_3fcca484;
          pbVar9 = &DAT_3fcca490;
          iVar5 = 0;
          do {
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
            uVar19 = (uint)(char)(&DAT_3fcb2184)[iVar5];
            if (uVar19 < 6) {
              memw();
              iVar1 = uVar19 * 0x418;
              puVar16 = &DAT_3fccde60 + uVar19 * 0x106;
              if ((((DAT_3fcc5181 == '\0') && (memw(), (&DAT_3fccdea6)[iVar1] == '\0')) &&
                  (memw(), (&DAT_3fccdea8)[iVar1] == '\0')) && ((&DAT_3fcce154)[iVar1] != '\0')) {
                memw();
                memw();
                uVar11 = (uint)(uVar15 < *puVar16);
                if ((0 < (int)((iVar6 - (&DAT_3fccde64)[uVar19 * 0x106]) - uVar11)) ||
                   ((iVar6 - (&DAT_3fccde64)[uVar19 * 0x106] == uVar11 &&
                    (100000 < uVar15 - *puVar16)))) {
                  uVar21 = uVar21 & 0xffffcfff;
                  iVar4 = FUN_40388544(0,*pbVar9);
                  if (iVar4 == 0) {
                    if (*(int *)(&DAT_3fccde88 + uVar19 * 0x418) != 0) {
                      uVar21 = uVar21 & 0xffffcfff;
                      FUN_403932ec();
                      *(undefined4 *)(&DAT_3fccde88 + uVar19 * 0x418) = 0;
                    }
                    (&DAT_3fccde9f)[uVar19 * 0x418] = 0;
                    (&DAT_3fcce154)[iVar1] = 0;
                    *(undefined1 *)((int)&DAT_3fcce204 + iVar1 + 1) = 0;
                  }
                  else {
                    memw();
                    if (*(int *)(((*pbVar9 & 0xf) + 0x3004048) * 0x20) < 0) {
                      memw();
                      if (((&DAT_3fccdea5)[uVar19 * 0x418] != '\0') &&
                         ((&DAT_3fccdea9)[uVar19 * 0x418] == '\0')) {
                        memw();
                        DAT_3fcc9738 = DAT_3fcc9738 + 1;
                        memw();
                      }
                      (&DAT_3fccdea9)[uVar19 * 0x418] = 1;
                    }
                  }
                }
              }
              uVar21 = uVar21 & 0xffffcfff;
              FUN_4037c084(iVar5,0);
              memw();
              if (((DAT_3fcc5181 == '\0') && ((&DAT_3fcce154)[iVar1] == '\0')) &&
                 ((byte)(&DAT_3fcce150)[iVar1] != 0)) {
                memw();
                memw();
                if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
                  memw();
                  memw();
                  if ((((int)((iVar6 - DAT_3fcc4c6c) - (uint)(uVar15 < DAT_3fcc4c68)) < 1) &&
                      ((iVar6 - DAT_3fcc4c6c != (uint)(uVar15 < DAT_3fcc4c68) ||
                       (uVar15 - DAT_3fcc4c68 < 3000)))) && (DAT_3fcc4c89 < 2)) goto LAB_4203ac80;
                }
                uVar11 = ((uint)(byte)(&DAT_3fcce150)[iVar1] * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
                while( true ) {
                  *(undefined2 *)((int)puVar16 + 0x9e) = 0xffff;
                  puVar16 = puVar16 + 0x15;
                  if (uVar11 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
                  uVar11 = uVar11 - 1;
                }
                uVar21 = uVar21 & 0xffffcfff;
                FUN_40379ec4(&DAT_3fccdeb0 + uVar19 * 0x418,0xffffffff,uVar15,iVar6,uVar15,iVar6,
                             *puVar7,iVar5,0);
              }
LAB_4203ac80:
              memw();
              memw();
              if ((&DAT_3fcce158)[uVar19 * 0x106] != (&DAT_3fcce15c)[uVar19 * 0x106]) {
                uVar11 = (uint)(uVar15 < *(uint *)(&DAT_3fcce188 + iVar1));
                if ((0 < (int)((iVar6 - *(int *)(&DAT_3fcce18c + iVar1)) - uVar11)) ||
                   ((iVar6 - *(int *)(&DAT_3fcce18c + iVar1) == uVar11 &&
                    (50000 < uVar15 - *(uint *)(&DAT_3fcce188 + iVar1))))) {
                  memw();
                  (&DAT_3fcce230)[uVar19 * 0x106] = 0;
                  (&DAT_3fcce234)[uVar19 * 0x106] = 0;
                  memw();
                  (&DAT_3fcce15c)[uVar19 * 0x106] = (&DAT_3fcce158)[uVar19 * 0x106];
                }
              }
            }
            iVar5 = iVar5 + 1;
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb2118);
            puVar7 = puVar7 + 1;
            pbVar9 = pbVar9 + 1;
          } while ((iVar5 < DAT_3fcca4c0) && (iVar5 != 6));
        }
      }
      uVar15 = (uint)uVar22;
      if (DAT_3fcc9744 != 0) {
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      memw();
      memw();
      uStack_78 = (uint)DAT_3fcb148c;
      uVar18 = (uint)(uVar15 < DAT_3fcc77b0);
      uVar13 = uVar15 - DAT_3fcc77b0;
      uVar11 = (int)((ulonglong)uVar22 >> 0x20) - DAT_3fcc77b4;
      iVar6 = uVar11 - uVar18;
      uVar19 = uVar3;
      if (uStack_78 != 0) {
        memw();
        if ((DAT_3fcc8d10 & 1) == 0) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40393558(&DAT_3fcb1490);
          if (iVar5 == 0) {
            uVar21 = uVar21 & 0xffffcfff;
            iVar5 = FUN_40393578(&DAT_3fcb1490);
            if (iVar5 == 0) goto LAB_4203ad1f;
          }
LAB_4203ad55:
          uVar21 = uVar21 & 0xffffcfff;
          FUN_4202cf9c(&DAT_3fcb1490);
        }
        else {
          memw();
          if ((DAT_3fcc8d10 & 8) != 0) goto LAB_4203ad55;
LAB_4203ad1f:
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40392ecc(&DAT_3fcb1490);
          if (iVar5 != 0) goto LAB_4203ad55;
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_4202cf9c(&DAT_3fcb1490);
          if (iVar5 == 0) goto LAB_4203adc0;
        }
        if ((iVar6 < 1) && ((uVar11 != uVar18 || (uVar13 < 0xf4241)))) goto LAB_4203ad68;
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4202c9b8(&DAT_3fcb1490);
        memw();
        DAT_3fcb17f0 = 0;
        memw();
        DAT_3fcb17f4 = 0;
        uVar21 = uVar21 & 0xffffcfff;
        memset(&DAT_3fcb17f8,0,0x10);
        uVar21 = uVar21 & 0xffffcfff;
        memset(&DAT_3fcb1808,0,0x20);
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4039c20c();
LAB_4203add1:
        memw();
        uVar14 = (uint)DAT_3fcc5a6e;
        if (uVar14 != 0) {
          memw();
          DAT_3fcc5a6e = 0;
          uVar21 = uVar21 & 0xffffcfff;
          FUN_42031610(0);
          uVar19 = (uint)DAT_3fcb1874;
          if (DAT_3fcb1874 == 0) goto LAB_4203b348;
LAB_4203ae09:
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40392e78(&DAT_3fcb1878);
          if (iVar5 == 0) {
            uVar21 = uVar21 & 0xffffcfff;
            iVar5 = FUN_40392ecc(&DAT_3fcb1878);
            if (iVar5 != 0) goto LAB_4203ae15;
            uVar8 = uVar19;
          }
          else {
LAB_4203ae15:
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4202c9b8(&DAT_3fcb1878);
            uVar8 = 1;
          }
          uVar14 = uVar8;
          if (uStack_7c == 0) goto LAB_4203ae90;
          if (DAT_3fcb1874 == 0) goto LAB_4203ae84;
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40395e8c(&DAT_3fcb1878);
          if ((iVar5 != 0) || (DAT_3fcb1c54 != '\0')) goto LAB_4203ae56;
LAB_4203ae7e:
          uVar14 = uVar8;
          if (DAT_3fcb1c5c != '\0') {
LAB_4203aeb9:
            uVar21 = uVar21 & 0xffffcfff;
            iVar5 = FUN_40392e78(&DAT_3fcb1c60);
            if (iVar5 == 0) goto LAB_4203aed0;
LAB_4203aec5:
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4202c9b8(&DAT_3fcb1c60);
            uVar8 = 1;
LAB_4203aedc:
            if (uStack_7c != 0) {
              goto LAB_4203aee8;
            }
          }
          goto LAB_4203af70;
        }
        if (DAT_3fcb1874 != 0) {
          uVar19 = uStack_78;
          goto LAB_4203ae09;
        }
        uVar14 = uStack_78;
LAB_4203b348:
        uVar8 = uVar14;
        uVar19 = uVar14;
        if (uStack_7c == 0) {
LAB_4203ae90:
          uVar8 = uVar14;
          if (DAT_3fcb1c5c == '\0') goto LAB_4203b384;
          uVar21 = uVar21 & 0xffffcfff;
          uVar8 = FUN_40392e78(&DAT_3fcb1c60);
          if (uVar8 != 0) {
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4202c9b8(&DAT_3fcb1c60);
            goto LAB_4203af70;
          }
LAB_4203aed0:
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40392ecc(&DAT_3fcb1c60);
          uVar8 = uVar14;
          if (iVar5 != 0) goto LAB_4203aec5;
          goto LAB_4203aedc;
        }
LAB_4203ae84:
        uVar14 = uVar8;
        if (DAT_3fcb1c5c != '\0') goto LAB_4203aeb9;
LAB_4203b384:
        if (0 < DAT_3fcc77dc) goto LAB_4203af18;
        if (DAT_3fcc551a != '\0') goto LAB_4203af9f;
        goto LAB_4203aff9;
      }
LAB_4203adc0:
      if ((0 < iVar6) || ((uVar11 == uVar18 && (1000000 < uVar13)))) {
        uStack_78 = 0;
        goto LAB_4203add1;
      }
LAB_4203ad68:
      if (uStack_7c == 0) {
        if (0 < DAT_3fcc77dc) {
          uStack_78 = uStack_7c;
          uVar19 = 0;
          uVar8 = uVar3;
          goto LAB_4203af18;
        }
        uStack_78 = uStack_7c;
        uVar8 = 0;
LAB_4203b0c6:
        if ((uVar19 == 1) || (uStack_7c == 0)) goto LAB_4203b178;
        if (DAT_3fcb148c == 0) {
LAB_4203b0e0:
          puVar12 = &DAT_3fcb1488;
          memw();
          if (DAT_3fcc5181 == '\0') {
            do {
              if (*(char *)(puVar12 + 1) != '\0') {
                uVar21 = uVar21 & 0xffffcfff;
                uVar19 = FUN_40393844(puVar12 + 2);
                if (uVar19 != 0) goto LAB_4203b178;
              }
              puVar12 = puVar12 + 0xfa;
            } while (puVar12 != (undefined4 *)&DAT_3fcb2040);
            uVar19 = 0;
          }
          else {
            uVar19 = uVar3;
          }
        }
        else {
          memw();
          uVar19 = (uint)DAT_3fcb17c8;
          if ((uVar19 == 0) || (memw(), DAT_3fcc5181 != '\0')) goto LAB_4203b0e0;
          uVar21 = uVar21 & 0xffffcfff;
          iVar6 = FUN_40393578(&DAT_3fcb1490);
          if (iVar6 == 0) {
            memw();
            if (DAT_3fcc5f34 == 0) {
              uVar21 = uVar21 & 0xffffcfff;
              iVar6 = FUN_40393558(&DAT_3fcb1490);
              if (iVar6 != 0) goto LAB_4203b178;
            }
            if ((DAT_3fcb186c == '\0') && (memw(), (DAT_3fcc8d10 & 4) == 0)) goto LAB_4203b0e0;
          }
        }
LAB_4203b178:
        memw();
        if (DAT_3fcc59f1 == '\0') {
          uStack_7c = uStack_7c & (uVar19 | DAT_3fcc57c0 != '\0') & 0xff;
        }
        if (uVar8 != 0) goto LAB_4203b1a0;
      }
      else {
        if (DAT_3fcb1874 == 0) {
          uVar8 = 0;
          uStack_78 = 0;
        }
        else {
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40395e8c(&DAT_3fcb1878);
          if (iVar5 == 0) {
            uVar19 = 0;
            if (DAT_3fcb1c54 == '\0') {
              uVar8 = 0;
              uStack_78 = 0;
            }
            else {
              uVar8 = 0;
              uStack_78 = 0;
LAB_4203ae56:
              uVar21 = uVar21 & 0xffffcfff;
              FUN_4037cc70(1,0xffffffff);
              if ((0 < iVar6) || ((uVar11 == uVar18 && (1000000 < uVar13)))) goto LAB_4203ae7e;
            }
          }
          else {
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4037cc70(1,0xffffffff);
            uVar19 = 0;
            uStack_78 = 0;
            uVar8 = 0;
          }
        }
LAB_4203aee8:
        if (DAT_3fcb1c5c != '\0') {
          uVar21 = uVar21 & 0xffffcfff;
          iVar5 = FUN_40395e8c(&DAT_3fcb1c60);
          if ((iVar5 != 0) || (DAT_3fcb203c != '\0')) {
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4037cc70(2,0xffffffff);
          }
        }
LAB_4203af70:
        if (0 < DAT_3fcc77dc) {
LAB_4203af18:
          iVar5 = 0;
          puVar12 = &DAT_3fcc77e8;
          do {
            if ((0 < iVar6) || ((uVar11 == uVar18 && (1000000 < uVar13)))) {
              uVar21 = uVar21 & 0xffffcfff;
              uVar14 = FUN_40392ecc(puVar12);
              if (uVar14 != 0) {
                uVar21 = uVar21 & 0xffffcfff;
                FUN_4202c9b8(puVar12);
                uVar8 = uVar14;
              }
            }
            iVar5 = iVar5 + 1;
            puVar12 = puVar12 + 0xe2;
          } while ((iVar5 < DAT_3fcc77dc) && (iVar5 != 6));
        }
        if (DAT_3fcc551a != '\0') {
          if ((0 < iVar6) || ((uVar11 == uVar18 && (1000000 < uVar13)))) {
LAB_4203af9f:
            uVar21 = uVar21 & 0xffffcfff;
            FUN_4203208c();
            iVar6 = DAT_3fcc77dc;
            memw();
            DAT_3fcc51c1 = 0;
            memw();
            DAT_3fcc5194 = 0;
            memw();
            DAT_3fcc5182 = 0;
            iVar5 = 0;
            puVar17 = &DAT_3fcc7ae2;
            if (0 < DAT_3fcc77dc) {
              do {
                *puVar17 = 0;
                iVar5 = iVar5 + 1;
                puVar17 = puVar17 + 0x388;
                if (iVar5 == 6) break;
              } while (iVar5 < iVar6);
            }
            uVar8 = 1;
            goto LAB_4203aff9;
          }
          goto LAB_4203b0c6;
        }
        if ((iVar6 < 1) && ((uVar11 != uVar18 || (uVar13 < 0xf4241)))) goto LAB_4203b0c6;
LAB_4203aff9:
        if (DAT_3fcc7792 != '\0') {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_42031c50(0xff,0xffff,0,0,0,0,0,0,0,0,0);
          uVar8 = 1;
        }
        memw();
        if ((DAT_3fcc59f1 == '\0') && (DAT_3fcc59f0 == '\0')) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar6 = FUN_42025824(&DAT_3fcc59f4);
          if (((iVar6 != 0) ||
              (((DAT_3fcc575e != '\0' || (DAT_3fcc575d != '\0')) || (DAT_3fcc575c != '\0')))) ||
             ((DAT_3fcc5718 != '\0' || DAT_3fcc5714 != '\0') || DAT_3fcc575f != '\0'))
          goto LAB_4203b02e;
          uVar8 = uVar8 & 0xff | (uint)(DAT_3fcc57b0 != 0);
        }
        else {
LAB_4203b02e:
          uVar8 = 1;
        }
        uVar21 = uVar21 & 0xffffcfff;
        FUN_42030248();
        if (DAT_3fcc698c == '\0') goto LAB_4203b0c6;
        uVar21 = uVar21 & 0xffffcfff;
        memset(&DAT_3fcc688c,0,0x102);
        if (uStack_7c != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          FUN_4203651c();
        }
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4039c20c();
        memw();
LAB_4203b1a0:
        memw();
        memw();
        memw();
        if (DAT_3fcc77a8 == '\0') {
          DAT_3fcc77a0 = DAT_3fcc77a0 + 1;
        }
        DAT_3fcc77a8 = '\x01';
        DAT_3fcc77a4 = DAT_3fcc779c;
      }
      if (DAT_3fcc9744 != 0) {
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
      if ((uStack_78 != 0) && (memw(), (DAT_3fcc8d10 & 1) != 0)) {
        uVar21 = uVar21 & 0xffffcfff;
        FUN_40378904(0,0,0,0,4,uVar15);
      }
      if (uStack_7c != 0) {
        uVar21 = uVar21 & 0xffffcfff;
        FUN_403788c0();
      }
      memw();
      DAT_3fcc4ad9 = 1;
      uVar21 = uVar21 & 0xffffcfff;
      FUN_4038c384();
    }
    if (((uStack_4c & 4) != 0) && (memw(), DAT_3fcc5178 != '\0')) {
      uVar21 = uVar21 & 0xffffcfff;
      FUN_42032e24();
    }
    cVar2 = DAT_3fcc5180;
    DAT_3fcc5180 = cVar2;
    if ((uStack_4c & 8) != 0) {
      memw();
      if (DAT_3fcc5181 != '\0') {
        memw();
        if (DAT_3fcc5180 == '\0') {
          memw();
          DAT_3fcc5180 = '\x01';
          uVar21 = uVar21 & 0xffffcfff;
          iVar6 = FUN_42026bac(0);
          if (iVar6 == 0) {
            memw();
            DAT_3fcc517c = DAT_3fcc517c + 1;
            memw();
            uVar21 = uVar21 & 0xffffcfff;
            FUN_42026964(0);
          }
          else {
            memw();
            memw();
            DAT_3fcc5180 = cVar2;
            if (DAT_3fcc5178 != '\0') {
              uVar21 = uVar21 & 0xffffcfff;
              FUN_42032e24();
            }
          }
        }
      }
    }
    if ((((uStack_4c & 0x10) != 0) && (memw(), DAT_3fcc5181 != '\0')) &&
       (memw(), DAT_3fcc5180 == '\0')) {
      uVar21 = uVar21 & 0xffffcfff;
      FUN_42031974();
    }
    if (DAT_3fcc47d6 != '\0') {
      memw();
      if (DAT_3fcc5178 != '\0') {
        uVar21 = uVar21 & 0xffffcfff;
        iVar6 = FUN_4038afd0(0);
        if ((iVar6 != 0) && (memw(), DAT_3fcc5181 == '\0')) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar6 = FUN_4203336c();
          if (iVar6 == 0) goto LAB_4203a6f3;
        }
      }
      DAT_3fcc47d6 = '\0';
    }
    uVar20 = 0xffffffff;
  } while( true );
}
