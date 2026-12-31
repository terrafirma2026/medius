/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c740 FUN_4203c740 */

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x3fcb28de */
/* WARNING: Removing unreachable block (ram,0x4203d47d) */
/* WARNING: Removing unreachable block (ram,0x4203d1d5) */
/* WARNING: Removing unreachable block (ram,0x4203d050) */
/* WARNING: Removing unreachable block (ram,0x4203d0bb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203c740(uint param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_a3;
  undefined4 extraout_a3_00;
  undefined4 extraout_a3_01;
  undefined4 extraout_a3_02;
  undefined4 extraout_a3_03;
  int extraout_a3_04;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  undefined8 uVar27;
  longlong lVar28;
  longlong lVar29;
  undefined1 uStack_ac;
  int iStack_9c;
  int iStack_98;
  undefined4 local_7c [20];
  undefined4 local_2c;
  short sStack_28;
  int iStack_24;

  uVar26 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  while( true ) {
    uVar21 = DAT_3fcb2908;
    memw();
    uVar26 = uVar26 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50b8,0xffffffff);
    if (DAT_3fcb2910 == '\0') break;
    iVar9 = (uint)DAT_3fcb2911 * 0xc;
    uVar8 = *(uint *)(&DAT_3fcb2914 + iVar9);
    if (param_1 <= uVar8) goto LAB_4203c7e6;
    DAT_3fcb2911 = DAT_3fcb2911 + 1 & 0x1f;
    DAT_3fcb2910 = DAT_3fcb2910 + -1;
    bVar1 = (&DAT_3fcb2919)[iVar9];
    uVar19 = (uint)bVar1;
    uVar4 = *(ushort *)(&DAT_3fcb291c + iVar9);
    bVar15 = (&DAT_3fcb291a)[iVar9];
    uVar20 = (uint)bVar15;
    bVar18 = (&DAT_3fcb2918)[iVar9];
    uVar5 = *(ushort *)(&DAT_3fcb291e + iVar9);
    memw();
    if (DAT_3fcb2908 < uVar8) {
      memw();
      DAT_3fcb2908 = uVar8;
    }
    uVar26 = uVar26 & 0xffffcfff;
    FUN_40386c40(&DAT_3fca50b8);
    memw();
    if (uVar21 != DAT_3fcb2908) {
      uVar26 = uVar26 & 0xffffcfff;
      FUN_4200d914();
      uVar26 = uVar26 & 0xffffcfff;
      FUN_42031f74();
    }
    memw();
    uStack_ac = (undefined1)uVar4;
    DAT_3fca50b4 = uVar8;
    if (bVar18 == 0xfe) {
      uVar26 = uVar26 & 0xffffcfff;
      FUN_40386b38(&DAT_3fca50b8,0xffffffff);
      uVar26 = uVar26 & 0xffffcfff;
      DAT_3fca50c2 = uVar4;
      FUN_40386c40(&DAT_3fca50b8);
      uVar26 = uVar26 & 0xffffcfff;
      FUN_40379d80();
      uVar26 = uVar26 & 0xffffcfff;
      iVar9 = FUN_42031d64(1,600);
      pbVar7 = DAT_3fcb2a9c;
      memw();
      if (DAT_3fcb2a9c == (byte *)0x0) {
        bVar15 = 0xff;
        if (iVar9 == 0) goto LAB_4203d7f5;
LAB_4203d75b:
        uVar26 = uVar26 & 0xffffcfff;
        FUN_42031ea4();
        memw();
      }
      else {
        bVar18 = *DAT_3fcb2a9c;
        bVar15 = 0xff;
        if (bVar18 != 0) {
          bVar15 = 0;
          memw();
          if ((DAT_3fcbadc4 == '\0') && (memw(), DAT_3fcbade8 == '\0')) {
            memw();
            if (DAT_3fcbadd2 == '\0') {
              memw();
              bVar15 = 0;
              if (DAT_3fcb8d68 == 0) {
                uVar26 = uVar26 & 0xffffcfff;
                uVar27 = FUN_40377140();
                iVar11 = (int)((ulonglong)uVar27 >> 0x20);
                uVar21 = (uint)uVar27;
                if ((bVar1 & 0x80) == 0) {
                  while( true ) {
                    uVar26 = uVar26 & 0xffffcfff;
                    iVar10 = FUN_4200d450(uVar8);
                    if (iVar10 == 0) break;
                    uVar26 = uVar26 & 0xffffcfff;
                    uVar27 = FUN_40377140();
                    uVar17 = (uint)((uint)uVar27 < uVar21);
                    uVar24 = (int)((ulonglong)uVar27 >> 0x20) - iVar11;
                    if ((0 < (int)(uVar24 - uVar17)) ||
                       ((uVar24 == uVar17 && (49999 < (uint)uVar27 - uVar21)))) break;
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_403879c0(1);
                  }
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_4200d750(uVar19,uVar8);
                }
                uVar26 = uVar26 & 0xffffcfff;
                FUN_42034778(uVar19,uVar20 != 0);
                if (uVar20 == 0) {
                  bVar15 = 0;
                  if (-1 < (short)uVar5) {
                    memw();
                    DAT_3fcb28fe = '\x01';
                    uVar26 = uVar26 & 0xffffcfff;
                    iVar11 = FUN_42038010(pbVar7,&DAT_3fcb28fe,uVar21,iVar11,2,1,0,uVar19,0);
                    if (iVar11 < 0) {
                      bVar15 = 0xfd;
                      if (iVar11 != -8) {
                        bVar15 = *pbVar7 ^ 0xff;
                      }
                      uVar26 = uVar26 & 0xffffcfff;
                      FUN_4203b08c("ep %02x %s halt not taken by the device (%d)",uVar19,"clear",
                                   iVar11);
                      bVar18 = 0;
                    }
                  }
LAB_4203cdbb:
                  memw();
                  if ((DAT_3fcb8d68 == 0) && (*pbVar7 != 0)) {
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_420349c4(uVar19);
                    if (-1 < (short)uVar4) {
                      memw();
                      DAT_3fcb2913 = uStack_ac;
                    }
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_42034a38(uVar19,bVar18);
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_4200d6a0(uVar19,0,bVar18);
                    goto LAB_4203d804;
                  }
                }
                else {
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_4200d6a0(uVar19,1,0);
                  if (-1 < (short)uVar5) {
                    memw();
                    DAT_3fcb28fe = '\x01';
                    uVar26 = uVar26 & 0xffffcfff;
                    iVar11 = FUN_42038010(pbVar7,extraout_a3_02,uVar21,iVar11,2,3,0,uVar19,0);
                    if (iVar11 < 0) {
                      if (iVar11 == -8) {
                        bVar15 = 0xfd;
                      }
                      else {
                        bVar15 = *pbVar7 ^ 0xff;
                      }
                      uVar26 = uVar26 & 0xffffcfff;
                      FUN_4203b08c("ep %02x %s halt not taken by the device (%d)",uVar19,"set",
                                   iVar11);
                      bVar18 = 0;
                      goto LAB_4203cdbb;
                    }
                  }
                }
                if (-1 < (short)uVar4) {
                  memw();
                  DAT_3fcb2913 = uStack_ac;
                }
              }
            }
            else {
              bVar15 = 0;
            }
          }
        }
LAB_4203d804:
        if (iVar9 != 0) goto LAB_4203d75b;
LAB_4203d7f5:
        memw();
      }
      DAT_3fca50b4 = 0xffffffff;
      uVar26 = uVar26 & 0xffffcfff;
      FUN_40386b38(&DAT_3fca50b8,0xffffffff);
      DAT_3fca50c2 = 0xffff;
      uVar26 = uVar26 & 0xffffcfff;
      DAT_3fca50c0 = uVar4;
      DAT_3fcb2912 = bVar15;
      FUN_40386c40(&DAT_3fca50b8);
LAB_4203d7ab:
      if (-1 < (short)uVar4) {
        memw();
        DAT_3fcb2913 = uStack_ac;
        local_2c = CONCAT22(local_2c._2_2_,uVar4 & 0xff | (ushort)bVar15 << 8);
        uVar26 = uVar26 & 0xffffcfff;
        FUN_4038428c(0x44,0,&local_2c,2);
      }
    }
    else {
      uVar26 = uVar26 & 0xffffcfff;
      FUN_40379d80();
      pbVar7 = DAT_3fcb2a9c;
      if (bVar18 == 0xfc) {
        memw();
        if (DAT_3fcb2a9c == (byte *)0x0) {
          bVar15 = 0;
        }
        else {
          bVar15 = 0;
          if ((((*DAT_3fcb2a9c != 0) && (*(int *)(DAT_3fcb2a9c + 0x4c) != 0)) &&
              (memw(), DAT_3fcbadc4 == '\0')) &&
             ((memw(), DAT_3fcbade8 == '\0' && (memw(), DAT_3fcbadd2 == '\0')))) {
            memw();
            bVar15 = DAT_3fcb8d68 ^ 1;
          }
        }
        uVar26 = uVar26 & 0xffffcfff;
        FUN_40386b38(&DAT_3fca50b8,0xffffffff);
        bVar6 = false;
        if (DAT_3fcb2910 != '\0') {
          bVar6 = (&DAT_3fcb2918)[(uint)DAT_3fcb2911 * 0xc] == -1;
        }
        uVar26 = uVar26 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca50b8);
        _DAT_3fcb28de = CONCAT11(DAT_3fcb28df,uVar20 != 0);
        if (uVar19 == 0) {
          if ((DAT_3fcb28dc == 1) && (!bVar6)) {
            DAT_3fcb28dc = 2;
            memw();
            DAT_3fcb28d9 = bVar1;
            if ((pbVar7 != (byte *)0x0) && (*pbVar7 != 0)) {
              uVar3 = *(undefined1 *)(*(int *)(pbVar7 + 0x54) + 4);
              uVar26 = uVar26 & 0xffffcfff;
              FUN_4202c0a8(uVar3,1);
              uVar26 = uVar26 & 0xffffcfff;
              FUN_403879c0(0x1f);
              uVar26 = uVar26 & 0xffffcfff;
              FUN_4202c0a8(uVar3,0);
              uVar26 = uVar26 & 0xffffcfff;
              FUN_403879c0(0xb);
            }
            DAT_3fcb28dc = 0;
            uVar26 = uVar26 & 0xffffcfff;
            FUN_4203c0b8(pbVar7,DAT_3fcb28e0 ^ 1);
          }
        }
        else if ((DAT_3fcb28dc == 0) && ((bVar15 & 1) != 0)) {
          uVar26 = uVar26 & 0xffffcfff;
          lVar28 = FUN_40377140();
          while( true ) {
            uVar26 = uVar26 & 0xffffcfff;
            uVar27 = FUN_4200d450(uVar8);
            uVar25 = (undefined4)((ulonglong)uVar27 >> 0x20);
            if ((int)uVar27 == 0) break;
            uVar26 = uVar26 & 0xffffcfff;
            lVar29 = FUN_40377140();
            uVar25 = (undefined4)((ulonglong)(lVar29 - lVar28) >> 0x20);
            if (49999 < lVar29 - lVar28) break;
            uVar26 = uVar26 & 0xffffcfff;
            FUN_403879c0(1);
          }
          if (DAT_3fcb28df != DAT_3fcb28de) {
            uVar26 = uVar26 & 0xffffcfff;
            FUN_4203816c(pbVar7,uVar25,(int)lVar28,(int)((ulonglong)lVar28 >> 0x20));
          }
          bVar1 = DAT_3fcb2900;
          memw();
          if (DAT_3fcb2900 == 0) {
            uVar26 = uVar26 & 0xffffcfff;
            DAT_3fcb28c8 = FUN_420346d8();
            uVar26 = uVar26 & 0xffffcfff;
            FUN_4200d5f4();
            memw();
            DAT_3fcb2900 = 1;
            DAT_3fcb28e0 = bVar1;
            memw();
            if (*pbVar7 == 0) {
              memw();
LAB_4203d25a:
              DAT_3fcb28dc = 0;
              DAT_3fcb28d9 = 0;
              memw();
              DAT_3fcb2900 = 0;
              uVar26 = uVar26 & 0xffffcfff;
              FUN_4203473c(DAT_3fcb28c8);
              DAT_3fcb28c8 = 0;
              uVar26 = uVar26 & 0xffffcfff;
              FUN_4200d608();
            }
            else {
LAB_4203d246:
              DAT_3fcb28dc = 1;
              DAT_3fcb28d9 = 1;
              uVar26 = uVar26 & 0xffffcfff;
              iVar9 = FUN_4202c044(*(undefined1 *)(*(int *)(pbVar7 + 0x54) + 4));
              if (iVar9 < 0) {
                memw();
                DAT_3fcb28d9 = 0;
                DAT_3fcb28dc = 0;
                if (bVar1 == 0) goto LAB_4203d25a;
              }
              else {
                uVar26 = uVar26 & 0xffffcfff;
                FUN_42037330(1);
                uVar26 = uVar26 & 0xffffcfff;
                FUN_403879c0(0x15);
                memw();
                if ((DAT_3fcb28d9 != 0) && (*pbVar7 != 0)) {
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_4202c16c(*(undefined1 *)(*(int *)(pbVar7 + 0x54) + 4),1);
                }
              }
            }
          }
          else {
            DAT_3fcb28e0 = 1;
            memw();
            if (*pbVar7 != 0) goto LAB_4203d246;
            memw();
            DAT_3fcb28d9 = 0;
            DAT_3fcb28dc = 0;
          }
        }
        memw();
        DAT_3fca50b4 = 0xffffffff;
        bVar15 = 0;
        goto LAB_4203d7ab;
      }
      uVar26 = uVar26 & 0xffffcfff;
      iVar9 = FUN_42031d64(1,600);
      pbVar7 = DAT_3fcb2a9c;
      if ((byte)(bVar18 + 8) < 2) {
        if (bVar18 != 0xf9) {
          local_2c = (uint)(CONCAT24(uVar5 >> 8,CONCAT22(uVar5,CONCAT11(bVar1,bVar15)) << 8) >> 8);
          memw();
          sStack_28 = 0xff;
          if ((((uVar20 < 4) && (DAT_3fcb2a9c != (byte *)0x0)) && (*DAT_3fcb2a9c != 0)) &&
             (((memw(), DAT_3fcbadc4 == '\0' && (memw(), DAT_3fcbade8 == '\0')) &&
              (memw(), DAT_3fcb28dc == 0 && DAT_3fcbadd2 == '\0')))) {
            uVar26 = uVar26 & 0xffffcfff;
            uVar27 = FUN_40377140();
            memw();
            DAT_3fcb28fe = '\x01';
            if (uVar20 < 2) {
              iStack_9c = 9;
              uVar25 = 1;
            }
            else {
              iStack_9c = 10;
              uVar25 = 2;
            }
            if ((bVar15 & 0xfd) == 0) {
              uVar19 = 0;
            }
            uVar26 = uVar26 & 0xffffcfff;
            iVar11 = FUN_42038010(pbVar7,uVar20 & 0xfffffffd,(int)uVar27,
                                  (int)((ulonglong)uVar27 >> 0x20),(&DAT_3c056108)[uVar20] | 0x80,
                                  (&DAT_3c056104)[uVar20],0,uVar19,uVar25);
            if (iVar11 == iStack_9c) {
              sStack_28 = (ushort)DAT_3fca7cfc << 8;
            }
            else if (iVar11 == -8) {
              sStack_28 = CONCAT11(sStack_28._1_1_,0xfd);
            }
            else {
              sStack_28 = CONCAT11(sStack_28._1_1_,0xfe);
            }
          }
          uVar26 = uVar26 & 0xffffcfff;
          FUN_4038428c(0x4f,0,&local_2c,6);
          goto LAB_4203c8cd;
        }
        memw();
        if (DAT_3fcb2a9c == (byte *)0x0) {
          bVar15 = 0xff;
        }
        else {
          bVar15 = 0xff;
          if ((*DAT_3fcb2a9c != 0) && (*(int *)(DAT_3fcb2a9c + 0x4c) != 0)) {
            memw();
            if (((DAT_3fcbadc4 == '\0') &&
                (((memw(), DAT_3fcbade8 == '\0' && (memw(), DAT_3fcbadd2 == '\0')) &&
                 (memw(), DAT_3fcb2900 == 0)))) && (DAT_3fcb28dc == 0)) {
              uVar26 = uVar26 & 0xffffcfff;
              lVar28 = FUN_40377140();
              while( true ) {
                uVar26 = uVar26 & 0xffffcfff;
                uVar27 = FUN_4200d450(uVar8);
                uVar25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                if ((int)uVar27 == 0) break;
                uVar26 = uVar26 & 0xffffcfff;
                lVar29 = FUN_40377140();
                uVar25 = (undefined4)((ulonglong)(lVar29 - lVar28) >> 0x20);
                if (49999 < lVar29 - lVar28) break;
                uVar26 = uVar26 & 0xffffcfff;
                FUN_403879c0(1);
              }
              memw();
              DAT_3fcb28fe = '\x01';
              uVar26 = uVar26 & 0xffffcfff;
              iVar11 = FUN_42038010(pbVar7,uVar25,(int)lVar28,(int)((ulonglong)lVar28 >> 0x20),0x21,
                                    uVar20,uVar5,uVar19,0);
              if (iVar11 < 0) {
                bVar15 = 0xfe;
                if (iVar11 == -8) {
                  bVar15 = 0xfd;
                }
                goto LAB_4203d81c;
              }
            }
            goto LAB_4203c8cd;
          }
        }
LAB_4203d81c:
        if (iVar9 == 0) {
          memw();
          DAT_3fca50b4 = 0xffffffff;
        }
        else {
          uVar26 = uVar26 & 0xffffcfff;
          FUN_42031ea4();
          memw();
          DAT_3fca50b4 = 0xffffffff;
        }
        goto LAB_4203d7ab;
      }
      if (bVar18 == 0xff) {
        memw();
        if ((((DAT_3fcb2a9c != (byte *)0x0) && (*DAT_3fcb2a9c != 0)) &&
            ((*(int *)(DAT_3fcb2a9c + 0x4c) != 0 &&
             ((memw(), DAT_3fcbadc4 == '\0' && (memw(), DAT_3fcbade8 == '\0')))))) &&
           (memw(), DAT_3fcbadd2 == '\0')) {
          memw();
          if (((DAT_3fcb2900 == 0) || (memw(), DAT_3fcb28fe != '\0')) || (DAT_3fcb28dc != 0)) {
            uVar26 = uVar26 & 0xffffcfff;
            uVar27 = FUN_40377140();
            iVar11 = (int)((ulonglong)uVar27 >> 0x20);
            uVar21 = (uint)uVar27;
            while( true ) {
              uVar26 = uVar26 & 0xffffcfff;
              iVar10 = FUN_4200d450(uVar8);
              if (iVar10 == 0) break;
              uVar26 = uVar26 & 0xffffcfff;
              uVar27 = FUN_40377140();
              uVar20 = (uint)((uint)uVar27 < uVar21);
              uVar19 = (int)((ulonglong)uVar27 >> 0x20) - iVar11;
              if ((0 < (int)(uVar19 - uVar20)) ||
                 ((uVar19 == uVar20 && (49999 < (uint)uVar27 - uVar21)))) break;
              uVar26 = uVar26 & 0xffffcfff;
              FUN_403879c0(1);
            }
            memw();
            DAT_3fcb2900 = 1;
            memw();
            DAT_3fcb28ff = 0;
            uVar26 = uVar26 & 0xffffcfff;
            FUN_42034bc0();
            uVar26 = uVar26 & 0xffffcfff;
            FUN_4200d5e0();
            if (DAT_3fcb28dc != 0) {
              memw();
              DAT_3fcb28d9 = 0;
              memw();
              DAT_3fcb28d8 = 0;
              uVar3 = *(undefined1 *)(*(int *)(pbVar7 + 0x54) + 4);
              if (*(char *)(*(int *)(pbVar7 + 0x4c) + 1) == '\0') {
                uVar26 = uVar26 & 0xffffcfff;
                FUN_4202c0a8(uVar3,1);
                uVar26 = uVar26 & 0xffffcfff;
                FUN_403879c0(0x1f);
                uVar26 = uVar26 & 0xffffcfff;
                FUN_4202c0a8(uVar3,0);
                uVar26 = uVar26 & 0xffffcfff;
                FUN_403879c0(0xb);
              }
              else {
                uVar26 = uVar26 & 0xffffcfff;
                FUN_4202c0a8(uVar3,0);
              }
              DAT_3fcb28c8 = 0;
              uVar26 = uVar26 & 0xffffcfff;
              FUN_42037330();
            }
            iVar10 = *(int *)(pbVar7 + 0x4c);
            DAT_3fcb28dc = 0;
            _DAT_3fcb28de = 0;
            DAT_3fcb28e0 = 0;
            if (*(char *)(iVar10 + 1) == '\0') {
              pcVar12 = *(char **)(iVar10 + 0x2c0);
              if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
                DAT_3fca7cf4 = 0x40323;
                DAT_3fca7cf8._0_2_ = (ushort)pbVar7[1];
                DAT_3fca7cf8._2_2_ = 0;
                uVar26 = uVar26 & 0xffffcfff;
                FUN_4202c774(*(undefined4 *)(pcVar12 + 0xa4));
                *(undefined4 **)(pcVar12 + 0x78) = &DAT_3fca7cf4;
                *(byte **)(pcVar12 + 0x7c) = &DAT_3fca7cfc;
                *(char **)(pcVar12 + 0x6c) = pcVar12 + 0x58;
                pcVar12[0x8c] = 'd';
                pcVar12[0x8d] = '\0';
                pcVar12[0x8e] = '\0';
                pcVar12[0x8f] = '\0';
                *(char **)(pcVar12 + 0x68) = pcVar12;
                pcVar12[0x80] = '\0';
                pcVar12[0x81] = '\0';
                pcVar12[0x82] = '\0';
                pcVar12[0x83] = '\0';
                pcVar12[0x9c] = '\0';
                pcVar12[0x9d] = '\0';
                pcVar12[0x9e] = '\0';
                pcVar12[0x9f] = '\0';
                pcVar12[0xa0] = '\0';
                pcVar12[0xa1] = '\0';
                pcVar12[0xa2] = '\0';
                pcVar12[0xa3] = '\0';
                uVar26 = uVar26 & 0xffffcfff;
                iVar10 = FUN_40383e3c(pcVar12 + 0x60);
                if (iVar10 == 0) {
                  iVar10 = *(int *)(pcVar12 + 0x88);
                }
                uVar26 = uVar26 & 0xffffcfff;
                FUN_4202c78c(*(undefined4 *)(pcVar12 + 0xa4));
                if (iVar10 < 0) {
                  if ((*pbVar7 != 0) && (1 < iVar10 + 4U)) goto LAB_4203cab1;
                }
                else {
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_403879c0(0x32);
                  if (*pbVar7 != 0) goto LAB_4203cad8;
                }
              }
            }
            else {
              uVar26 = uVar26 & 0xffffcfff;
              iVar10 = FUN_4200b190(iVar10,pbVar7[1],4);
              if ((*pbVar7 != 0) && (1 < iVar10 + 4U)) {
                if (iVar10 < 0) {
LAB_4203cab1:
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_4203c030("port reset failed after a bus reset",0);
                }
                else {
LAB_4203cad8:
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_403879c0(0xb);
                  bVar1 = pbVar7[2];
                  pbVar7[2] = 0;
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_42038010(pbVar7,extraout_a3,uVar21,iVar11,0x80,6,0x100,0,8);
                  if (*pbVar7 == 0) {
                    pbVar7[2] = bVar1;
                  }
                  else {
                    uVar26 = uVar26 & 0xffffcfff;
                    iVar10 = FUN_42038010(pbVar7,extraout_a3_00,uVar21,iVar11,0,5,bVar1,0,0);
                    pbVar7[2] = bVar1;
                    if (*pbVar7 != 0) {
                      if (iVar10 < 0) {
                        uVar26 = uVar26 & 0xffffcfff;
                        FUN_4203c030("SET_ADDRESS failed after a bus reset",0);
                      }
                      else {
                        uVar26 = uVar26 & 0xffffcfff;
                        FUN_403879c0(3);
                        uVar26 = uVar26 & 0xffffcfff;
                        iVar11 = FUN_42038010(pbVar7,extraout_a3_01,uVar21,iVar11,0x80,6,0x100,0,
                                              0x12);
                        if (*pbVar7 != 0) {
                          if (iVar11 < 0) {
LAB_4203cbd2:
                            uVar26 = uVar26 & 0xffffcfff;
                            FUN_42034d44(0);
                            uVar26 = uVar26 & 0xffffcfff;
                            FUN_420373bc();
                            memw();
                            DAT_3fcb28fe = '\0';
                            memw();
                            DAT_3fcb28fd = '\0';
                            memw();
                            DAT_3fcb28f8 = 0;
                          }
                          else {
                            if (iVar11 - 8U == (uint)DAT_3fcb88bc) {
                              uVar26 = uVar26 & 0xffffcfff;
                              iVar11 = memcmp(&DAT_3fca7cfc,&DAT_3fcb88c0,iVar11 - 8U);
                              if (iVar11 == 0) goto LAB_4203cbd2;
                            }
                            uVar26 = uVar26 & 0xffffcfff;
                            uVar27 = FUN_40377140();
                            iVar11 = (int)((ulonglong)uVar27 >> 0x20);
                            uVar21 = (uint)uVar27;
                            if (DAT_3fcb28f0 != 0 || DAT_3fcb28f4 != 0) {
                              uVar20 = iVar11 - DAT_3fcb28f4;
                              if (((int)(uVar20 - (uVar21 < DAT_3fcb28f0)) < 1) &&
                                 ((uVar20 != uVar21 < DAT_3fcb28f0 ||
                                  (uVar21 - DAT_3fcb28f0 < 0x989681)))) {
                                uVar26 = uVar26 & 0xffffcfff;
                                FUN_4203b08c(
                                            "the device\'s descriptor changed again after a bus reset; kept as cloned"
                                            );
                                goto LAB_4203cbd2;
                              }
                            }
                            uVar26 = uVar26 & 0xffffcfff;
                            DAT_3fcb28f0 = uVar21;
                            DAT_3fcb28f4 = iVar11;
                            FUN_4203c030("identity check failed after a bus reset",1);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            _DAT_3fcb28de = 0;
            DAT_3fcb28e0 = DAT_3fcb28dc;
          }
        }
LAB_4203c8cd:
        bVar15 = 0;
        goto LAB_4203d81c;
      }
      uVar21 = (uint)(short)uVar5;
      if (bVar18 != 0xfd) {
        if (bVar18 == 0xfb) {
          bVar6 = uVar20 != 0;
          memw();
          _DAT_3fcb28de = CONCAT11(DAT_3fcb28df,bVar6);
          if ((bool)DAT_3fcb28df != bVar6) {
            if ((int)uVar21 < 0) {
              _DAT_3fcb28de = CONCAT11(bVar6,bVar6);
            }
            else if (((((DAT_3fcb2a9c != (byte *)0x0) && (*DAT_3fcb2a9c != 0)) &&
                      (*(int *)(DAT_3fcb2a9c + 0x4c) != 0)) &&
                     ((memw(), DAT_3fcbadc4 == '\0' && (memw(), DAT_3fcbade8 == '\0')))) &&
                    (memw(), DAT_3fcb28dc == 0 && DAT_3fcbadd2 == '\0')) {
              uVar26 = uVar26 & 0xffffcfff;
              uVar27 = FUN_40377140();
              uVar25 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar26 = uVar26 & 0xffffcfff;
              FUN_4203816c(pbVar7,uVar25,(int)uVar27,uVar25);
            }
          }
        }
        else if (bVar18 == 0xfa) {
          memw();
          if (((DAT_3fcbadd2 == '\0') && (memw(), DAT_3fcb28fa == '\0')) &&
             ((DAT_3fcb28dc == 0 && (memw(), DAT_3fcb28fd == '\0')))) {
            memw();
            if ((DAT_3fcbadc4 == '\0') && (memw(), DAT_3fcbade8 == '\0')) {
              if (DAT_3fcbaddc != 0) {
                uVar26 = uVar26 & 0xffffcfff;
                iVar11 = FUN_40386a0c();
                if (iVar11 != 0) goto LAB_4203d624;
              }
              pbVar7 = DAT_3fcb2a9c;
              memw();
              if ((DAT_3fcb2a9c != (byte *)0x0) && (*DAT_3fcb2a9c != 0)) {
                uVar26 = uVar26 & 0xffffcfff;
                uVar27 = FUN_40377140();
                iVar10 = (int)((ulonglong)uVar27 >> 0x20);
                uVar20 = (uint)uVar27;
                memw();
                iVar11 = iVar10;
                if (DAT_3fcb2900 == 0) {
                  while( true ) {
                    uVar26 = uVar26 & 0xffffcfff;
                    iVar11 = FUN_4200d450(uVar8);
                    if (iVar11 == 0) break;
                    uVar26 = uVar26 & 0xffffcfff;
                    uVar27 = FUN_40377140();
                    uVar19 = (uint)((uint)uVar27 < uVar20);
                    uVar17 = (int)((ulonglong)uVar27 >> 0x20) - iVar10;
                    if ((0 < (int)(uVar17 - uVar19)) ||
                       ((uVar17 == uVar19 && (49999 < (uint)uVar27 - uVar20)))) break;
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_403879c0(1);
                  }
                  memw();
                  DAT_3fcb2900 = 1;
                  memw();
                  DAT_3fcb28ff = 0;
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_42034bc0();
                  uVar26 = uVar26 & 0xffffcfff;
                  FUN_4200d5e0();
                  iVar11 = extraout_a3_04;
                }
                if (-1 < (int)uVar21) {
                  memw();
                  DAT_3fcb28fe = '\x01';
                  uVar26 = uVar26 & 0xffffcfff;
                  iVar11 = FUN_42038010(pbVar7,iVar11,uVar20,iVar10,0,9,0,0,0);
                  if ((*pbVar7 != 0) && (iVar11 < 0)) {
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_4203c030("SET_CONFIGURATION(0) failed",0);
                  }
                }
              }
            }
            else {
LAB_4203d624:
              memw();
            }
          }
        }
        else if ((((bVar18 < DAT_3fcb80b4) && (memw(), DAT_3fcbadd2 == '\0')) &&
                 (memw(), DAT_3fcb28fa == '\0')) && (DAT_3fcb28dc == 0)) {
          uVar26 = uVar26 & 0xffffcfff;
          FUN_4203c32c(bVar18,uVar8,0,uVar21 >> 0x1f);
        }
        goto LAB_4203c8cd;
      }
      memw();
      if (((DAT_3fcb2a9c == (byte *)0x0) || (*DAT_3fcb2a9c == 0)) ||
         ((memw(), DAT_3fcbadc4 != '\0' ||
          ((memw(), DAT_3fcbade8 != '\0' || (memw(), DAT_3fcbadd2 != '\0')))))) goto LAB_4203c8cd;
      uVar26 = uVar26 & 0xffffcfff;
      uVar27 = FUN_40377140();
      iVar11 = (int)((ulonglong)uVar27 >> 0x20);
      uVar17 = (uint)uVar27;
      while( true ) {
        uVar26 = uVar26 & 0xffffcfff;
        iVar10 = FUN_4200d450(uVar8);
        if (iVar10 == 0) break;
        uVar26 = uVar26 & 0xffffcfff;
        uVar27 = FUN_40377140();
        uVar24 = (uint)((uint)uVar27 < uVar17);
        uVar16 = (int)((ulonglong)uVar27 >> 0x20) - iVar11;
        if ((0 < (int)(uVar16 - uVar24)) || ((uVar16 == uVar24 && (49999 < (uint)uVar27 - uVar17))))
        break;
        uVar26 = uVar26 & 0xffffcfff;
        FUN_403879c0(1);
      }
      memw();
      memw();
      iVar10 = *(int *)(pbVar7 + 0x28);
      if ((*(int *)(pbVar7 + 0x28) == 0) || (iVar10 != *(int *)(pbVar7 + 0x28))) {
LAB_4203cf25:
        memw();
        uVar5 = *(ushort *)(pbVar7 + 0x2c);
        memw();
        if (iVar10 != 0) goto LAB_4203cf3a;
LAB_4203cf30:
        iStack_98 = 0;
      }
      else {
        if (uVar19 < *(ushort *)(pbVar7 + 0x2c)) {
          iVar13 = iVar10 + uVar19 * 0x20;
          uVar24 = (uint)*(byte *)(iVar13 + 0x1c);
          if (uVar24 != 0) {
            iVar10 = *(int *)(iVar13 + 0x18);
            uVar16 = 0;
            do {
              iVar23 = iVar10 + uVar16 * 0x10;
              uVar14 = 0;
              if (*(char *)(iVar23 + 4) != '\0') {
                do {
                  cVar2 = *(char *)(*(int *)(iVar23 + 0xc) + uVar14 * 7 + 2);
                  if ('\0' < cVar2) {
                    uVar26 = uVar26 & 0xffffcfff;
                    FUN_4200d750(cVar2,uVar8);
                    iVar10 = *(int *)(iVar13 + 0x18);
                  }
                  iVar23 = iVar10 + uVar16 * 0x10;
                  uVar14 = uVar14 + 1;
                } while ((uVar14 & 0xff) < (uint)*(byte *)(iVar23 + 4));
                uVar24 = (uint)*(byte *)(iVar13 + 0x1c);
              }
              uVar16 = uVar16 + 1;
            } while ((uVar16 & 0xff) < uVar24);
            iVar10 = *(int *)(pbVar7 + 0x28);
            goto LAB_4203cf25;
          }
        }
        memw();
        uVar5 = *(ushort *)(pbVar7 + 0x2c);
        memw();
LAB_4203cf3a:
        if ((((*(int *)(pbVar7 + 0x28) != iVar10) || (uVar5 <= uVar19)) ||
            (iVar10 = iVar10 + uVar19 * 0x20, *(char *)(iVar10 + 0x1c) == '\0')) ||
           (*(char *)(*(int *)(iVar10 + 0x18) + 5) != '\x03')) goto LAB_4203cf30;
        iStack_98 = *(int *)(iVar10 + 0x14);
      }
      uVar26 = uVar26 & 0xffffcfff;
      FUN_42034678(uVar19);
      iVar10 = 0;
      if (-1 < (int)uVar21) {
        memw();
        DAT_3fcb28fe = '\x01';
        uVar26 = uVar26 & 0xffffcfff;
        iVar10 = FUN_42038010(pbVar7,extraout_a3_03,uVar17,iVar11,1,0xb,uVar20,uVar19,0);
      }
      if (((*pbVar7 == 0) || (memw(), DAT_3fcb8d68 != 0)) || (DAT_3fcb88d9 == '\0'))
      goto LAB_4203c8cd;
      if (iVar10 < 0) {
        uVar26 = uVar26 & 0xffffcfff;
        FUN_4203b08c("intf %u alt %u not taken by the device (%d)",uVar19,uVar20);
        uVar26 = uVar26 & 0xffffcfff;
        FUN_420346a8(uVar19);
        goto LAB_4203c8cd;
      }
      uVar26 = uVar26 & 0xffffcfff;
      FUN_420337d8(0x32);
      puVar22 = local_7c;
      iVar11 = 0x13;
      while( true ) {
        *puVar22 = 0;
        puVar22 = puVar22 + 1;
        if (iVar11 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
        iVar11 = iVar11 + -1;
      }
      uVar26 = uVar26 & 0xffffcfff;
      FUN_40386754(DAT_3fcbae48,0);
      uVar26 = uVar26 & 0xffffcfff;
      iVar11 = FUN_40386324(DAT_3fcbae4c,local_7c,0x32,0);
      if (iVar11 == 1) {
        uVar26 = uVar26 & 0xffffcfff;
        FUN_40386754(DAT_3fcbae48,0x32);
      }
      uVar26 = uVar26 & 0xffffcfff;
      FUN_4202d65c(local_7c);
      uVar26 = uVar26 & 0xffffcfff;
      lVar28 = FUN_40377140();
      while( true ) {
        uVar26 = uVar26 & 0xffffcfff;
        iVar11 = FUN_4202d678(local_7c);
        if (iVar11 != 0) break;
        uVar26 = uVar26 & 0xffffcfff;
        lVar29 = FUN_40377140();
        if (lVar28 + 50000 <= lVar29) break;
        uVar26 = uVar26 & 0xffffcfff;
        FUN_403879c0(1);
      }
      if (-1 < (short)uVar4) {
        memw();
        DAT_3fcb2913 = uStack_ac;
        local_2c = CONCAT22(local_2c._2_2_,uVar4) & 0xffff00ff;
        uVar26 = uVar26 & 0xffffcfff;
        FUN_4038428c(0x44,0,&local_2c,2);
      }
      uVar26 = uVar26 & 0xffffcfff;
      FUN_4202d65c(local_7c);
      uVar26 = uVar26 & 0xffffcfff;
      lVar28 = FUN_40377140();
      while( true ) {
        uVar26 = uVar26 & 0xffffcfff;
        iVar11 = FUN_4202d678(local_7c);
        if (iVar11 != 0) break;
        uVar26 = uVar26 & 0xffffcfff;
        lVar29 = FUN_40377140();
        if (lVar28 + 50000 <= lVar29) break;
        uVar26 = uVar26 & 0xffffcfff;
        FUN_403879c0(1);
      }
      if (iStack_98 == 0) {
        uVar26 = uVar26 & 0xffffcfff;
        FUN_4200bddc(pbVar7,uVar19,uVar20);
      }
      else {
        uVar26 = uVar26 & 0xffffcfff;
        FUN_4203c190(pbVar7,iStack_98,uVar20,1);
      }
      if (iVar9 != 0) {
        uVar26 = uVar26 & 0xffffcfff;
        FUN_42031ea4();
      }
      memw();
      DAT_3fca50b4 = 0xffffffff;
    }
    DAT_3fcb2908 = uVar8 + 1;
    memw();
    uVar26 = uVar26 & 0xffffcfff;
    FUN_4200d914();
    uVar26 = uVar26 & 0xffffcfff;
    FUN_42031f74();
  }
  memw();
  uVar8 = DAT_3fcb290c;
LAB_4203c7e6:
  memw();
  if (DAT_3fcb2908 < uVar8) {
    memw();
    DAT_3fcb2908 = uVar8;
    FUN_40386c40(&DAT_3fca50b8);
    memw();
  }
  else {
    FUN_40386c40(&DAT_3fca50b8);
    memw();
  }
  if (uVar21 != DAT_3fcb2908) {
    FUN_4200d914();
    FUN_42031f74();
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
