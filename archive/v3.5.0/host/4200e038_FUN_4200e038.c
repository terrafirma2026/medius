/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e038 FUN_4200e038 */

void FUN_4200e038(int param_1,uint param_2,int param_3,int param_4,short param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  char cVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  int iVar21;
  char cVar22;
  char cVar23;
  ushort *puVar24;
  byte *pbVar25;
  ushort *puVar26;
  byte *pbVar27;
  uint uVar28;
  byte abStack_1ec [24];
  ushort auStack_1d4 [24];
  ushort local_1a4 [31];
  byte abStack_165 [63];
  byte abStack_126 [66];
  byte local_e4 [62];
  byte abStack_a6 [64];
  byte abStack_66 [66];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (*(short *)(param_1 + 0x18) != 0) {
    iVar14 = DAT_3fcc28fc + param_2 * 0x10 + param_3;
    uVar12 = (uint)*(byte *)(iVar14 + 0xb);
    if ((uVar12 != 0) && (uVar4 = (uint)DAT_3fcc2901, uVar12 <= uVar4)) {
      uVar28 = 0;
      uVar5 = FUN_4200df6c(param_1,param_2,0x18,auStack_1d4,abStack_1ec);
      iVar21 = DAT_3fcc2904;
      if (3 < uVar5) {
        uVar15 = (param_2 & 0xffff) * 2 + param_3;
        iVar17 = (uVar15 & 0xffff) * uVar4;
        puVar24 = local_1a4;
        pbVar8 = (byte *)(DAT_3fcc2904 + iVar17 * 7 + param_4);
        puVar26 = puVar24;
        do {
          bVar18 = *pbVar8;
          uVar19 = (ushort)bVar18;
          if ((char)bVar18 < '\0') {
            uVar16 = 0x800000;
            uVar4 = 0;
            if (bVar18 != 0x80) {
              uVar20 = (uint)(byte)(-(bVar18 + 0x80) ^ 0xff);
              while( true ) {
                uVar13 = uVar4 * 0x112b9 + (int)((ulonglong)uVar16 * 0x112b9 >> 0x20);
                uVar16 = (uint)(CONCAT44(uVar13,uVar16 * 0x112b9) >> 0x10);
                uVar4 = uVar13 >> 0x10;
                if (uVar20 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                uVar20 = uVar20 - 1;
              }
              uVar19 = (ushort)uVar13;
            }
          }
          *puVar26 = uVar19;
          puVar26 = puVar26 + 1;
          pbVar8 = pbVar8 + 7;
        } while (puVar24 + uVar12 != puVar26);
        if ((uVar5 - 1 & 0xff) < 0x40) {
          pbVar6 = abStack_165 + 1;
          uVar5 = uVar5 - 1 & 0xff;
          uVar4 = 0;
          pbVar8 = pbVar6;
          while( true ) {
            *pbVar8 = (byte)uVar4;
            pbVar8 = pbVar8 + 1;
            uVar16 = uVar4 + 1 & 0xff;
            if (uVar5 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
            uVar5 = uVar5 - 1;
            uVar4 = uVar16;
          }
          uVar5 = 0;
          pbVar8 = pbVar6;
          do {
            iVar9 = uVar5 + 1;
            pbVar25 = pbVar8;
            do {
              bVar18 = pbVar25[1];
              if (auStack_1d4[*pbVar25] <= auStack_1d4[bVar18]) break;
              pbVar25[1] = *pbVar25;
              *pbVar25 = bVar18;
              pbVar25 = pbVar25 + -1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
            uVar5 = uVar5 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar4 != uVar5);
          uVar20 = 0;
          bVar18 = 0;
          uVar5 = 0;
          do {
            bVar2 = abStack_1ec[*pbVar6];
            abStack_a6[uVar20 + 2] = (byte)uVar5;
            abStack_66[uVar20 + 2] = (byte)(uVar5 + 1);
            abStack_126[uVar20 + 2] = bVar2;
            uVar20 = uVar20 + 1 & 0xff;
            bVar18 = bVar2 | bVar18;
            if (1 < uVar20) {
              uVar13 = (uint)abStack_a6[uVar20 + 1];
              pbVar25 = abStack_126 + uVar20;
              pbVar8 = abStack_66 + uVar20;
              pbVar27 = abStack_a6 + uVar20;
              iVar9 = (uVar20 - 2 & 0xff) + 1;
              do {
                iVar10 = pbVar8[1] - uVar13;
                uVar13 = (uint)*pbVar27;
                bVar2 = *pbVar25;
                bVar3 = pbVar25[1];
                if (iVar10 * (uint)bVar2 <= (*pbVar8 - uVar13) * (uint)bVar3) break;
                *pbVar8 = pbVar8[1];
                *pbVar25 = bVar2 + bVar3;
                uVar20 = uVar20 - 1 & 0xff;
                pbVar25 = pbVar25 + -1;
                pbVar8 = pbVar8 + -1;
                pbVar27 = pbVar27 + -1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            pbVar6 = pbVar6 + 1;
            bVar1 = uVar4 != uVar5;
            uVar5 = uVar5 + 1 & 0xff;
          } while (bVar1);
          if (bVar18 != 0) {
            if (1 < uVar20) {
              pbVar6 = abStack_66 + uVar20;
              pbVar25 = abStack_a6 + uVar20;
              pbVar8 = abStack_126 + uVar20;
              iVar9 = (uVar20 - 2 & 0xff) + 1;
              do {
                bVar18 = *pbVar8;
                uVar4 = (uint)pbVar6[1] - (uint)pbVar25[1];
                bVar2 = pbVar8[1];
                if (((int)(uVar16 >> 2) <= (int)uVar4) &&
                   ((uint)bVar18 * (uVar4 & 0xffff) <=
                    ((uint)*pbVar6 - (uint)*pbVar25) * (uint)bVar2)) break;
                *pbVar6 = pbVar6[1];
                *pbVar8 = bVar18 + bVar2;
                uVar20 = uVar20 - 1 & 0xff;
                pbVar6 = pbVar6 + -1;
                pbVar25 = pbVar25 + -1;
                pbVar8 = pbVar8 + -1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            pbVar8 = local_e4;
            bVar18 = 0;
            iVar9 = (uVar12 - 1 & 0xff) + 1;
            pbVar6 = pbVar8;
            if (uVar12 == 0) {
              iVar9 = 1;
            }
            do {
              iVar9 = iVar9 + -1;
              *pbVar6 = bVar18;
              bVar18 = bVar18 + 1;
              pbVar6 = pbVar6 + 1;
            } while (iVar9 != 0 && !(bool)((byte)(uVar28 >> 4) & 1));
            if (uVar12 != 1) {
              uVar4 = 0;
              pbVar6 = pbVar8;
              do {
                iVar9 = uVar4 + 1;
                pbVar25 = pbVar6;
                do {
                  bVar18 = pbVar25[1];
                  if (local_1a4[*pbVar25] <= local_1a4[bVar18]) break;
                  pbVar25[1] = *pbVar25;
                  *pbVar25 = bVar18;
                  pbVar25 = pbVar25 + -1;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
                uVar4 = uVar4 + 1;
                pbVar6 = pbVar6 + 1;
              } while ((uVar12 - 1 & 0xff) != uVar4);
            }
            iVar9 = 1;
            uVar4 = 0;
            if (uVar20 == 0) {
              do {
                uVar4 = uVar4 + 1 & 0xff;
              } while (uVar4 < uVar12);
            }
            else {
              do {
                pbVar27 = abStack_126 + 2;
                pbVar25 = abStack_66 + 2;
                pbVar6 = abStack_a6 + 2;
                uVar5 = 0;
                do {
                  if (((uint)*pbVar25 - (uint)*pbVar6) * iVar9 <= (uint)*pbVar27 * uVar12 * 2) {
                    if (uVar20 != uVar5) {
                      uVar5 = (uint)abStack_a6[uVar5 + 2];
                      if (uVar5 == 0) {
                        uVar19 = auStack_1d4[abStack_165[1]];
                      }
                      else {
                        uVar19 = (ushort)((uint)auStack_1d4[abStack_165[uVar5]] +
                                          (uint)auStack_1d4[abStack_165[uVar5 + 1]] >> 1);
                      }
                      local_1a4[*pbVar8] = param_5 + uVar19;
                    }
                    break;
                  }
                  uVar5 = uVar5 + 1 & 0xff;
                  pbVar27 = pbVar27 + 1;
                  pbVar25 = pbVar25 + 1;
                  pbVar6 = pbVar6 + 1;
                } while (uVar5 != uVar20);
                uVar4 = uVar4 + 1 & 0xff;
                iVar9 = iVar9 + 2;
                pbVar8 = pbVar8 + 1;
              } while (uVar4 < uVar12);
            }
            uVar12 = 0;
            do {
              uVar4 = (uint)*puVar24;
              uVar5 = 0x80;
              cVar7 = (char)*puVar24;
              cVar23 = -0x80;
              if (0x7f < uVar4) {
                while( true ) {
                  cVar11 = cVar23;
                  cVar7 = cVar11 + '\x01';
                  uVar16 = 0x800000;
                  uVar28 = 0;
                  cVar23 = -0x80;
                  do {
                    uVar20 = uVar28 * 0x112b9 + (int)((ulonglong)uVar16 * 0x112b9 >> 0x20);
                    uVar16 = (uint)(CONCAT44(uVar20,uVar16 * 0x112b9) >> 0x10);
                    uVar28 = uVar20 >> 0x10;
                    bVar1 = cVar23 != cVar11;
                    cVar23 = cVar23 + '\x01';
                  } while (bVar1);
                  if (uVar4 < uVar20) break;
                  if (cVar7 == -1) goto LAB_4200e4dd;
                  uVar16 = 0x800000;
                  uVar28 = 0;
                  cVar22 = -0x80;
                  do {
                    uVar5 = uVar28 * 0x112b9 + (int)((ulonglong)uVar16 * 0x112b9 >> 0x20);
                    uVar16 = (uint)(CONCAT44(uVar5,uVar16 * 0x112b9) >> 0x10);
                    uVar28 = uVar5 >> 0x10;
                    bVar1 = cVar22 != cVar11;
                    cVar22 = cVar22 + '\x01';
                    cVar23 = cVar7;
                  } while (bVar1);
                }
                if ((-1 < (int)(uVar4 - uVar5)) && ((uVar4 - uVar5) * 2 < uVar20 - uVar5)) {
                  cVar7 = cVar11;
                }
              }
LAB_4200e4dd:
              *(char *)(iVar21 + (iVar17 + uVar12) * 7 + param_4) = cVar7;
              uVar12 = uVar12 + 1;
              puVar24 = puVar24 + 1;
              if ((uint)*(byte *)(iVar14 + 0xb) <= (uVar12 & 0xff)) break;
              iVar17 = (uVar15 & 0xffff) * (uint)DAT_3fcc2901;
              iVar21 = DAT_3fcc2904;
            } while( true );
          }
        }
      }
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
