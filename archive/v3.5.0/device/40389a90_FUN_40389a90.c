/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389a90 FUN_40389a90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389a90(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  ushort *puVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uStack_50;
  uint local_2c;
  uint local_28;
  uint local_24;

  uVar9 = 0;
  param_1 = param_1 & 0xff;
  iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
  memw();
  memw();
  memw();
  uVar23 = *(uint *)(iVar10 + 0x14) & *(uint *)(iVar10 + 0x18);
  if ((*(uint *)(iVar10 + 0x14) & *(uint *)(iVar10 + 0x18)) == 0) {
    return;
  }
  if ((*(uint *)(iVar10 + 0x14) & 1) != 0) {
    return;
  }
  if (((&DAT_3fcc103e)[param_1 * 0x3e4] == '\0') && ((uVar23 & 0x10) != 0)) {
    memw();
    memw();
    *(uint *)(iVar10 + 0x18) = *(uint *)(iVar10 + 0x18) & 0xffffffef;
    memw();
    uVar21 = *(uint *)(iVar10 + 0x20);
    uVar20 = uVar21 >> 0x11 & 0xf;
    uVar8 = uVar21 & 0xf;
    if (uVar20 == 2) {
      uVar21 = uVar21 >> 4 & 0x7ff;
      if (uVar21 != 0) {
        iVar15 = uVar8 * 0x1c + param_1 * 0x3e4;
        piVar4 = (int *)(&DAT_3fcc1240 + iVar15);
        uVar8 = uVar21 + 3 >> 2;
        if (*piVar4 == 0) {
          uVar21 = 0;
        }
        else {
          piVar3 = (int *)(&DAT_3fcc1248 + iVar15);
          uVar20 = *(int *)(&DAT_3fcc1244 + iVar15) - *piVar3;
          iVar15 = (uVar20 < uVar21) * uVar20 + (uVar20 >= uVar21) * uVar21;
          uVar21 = 0;
          if (iVar15 != 0) {
            uVar9 = 0;
            FUN_403881b0(param_1,*piVar4,iVar15);
            iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
            *piVar3 = *piVar3 + iVar15;
            *piVar4 = *piVar4 + iVar15;
            uVar21 = iVar15 + 3U >> 2;
            if (uVar8 <= uVar21) goto LAB_40389ca5;
          }
        }
        iVar15 = uVar8 - uVar21;
        if ((uVar8 < uVar21 + 1) || (uVar8 == 0)) {
          iVar15 = 1;
        }
        do {
          memw();
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
    }
    else if (uVar20 == 6) {
      uVar20 = uVar21 >> 4 & 0x7ff;
      if (uVar8 == 0) {
        uVar9 = 0;
        FUN_4037c6d8(param_1);
      }
      iVar10 = (uVar20 < 8) * uVar20 + (uint)(uVar20 >= 8) * 8;
      iVar15 = param_1 * 0x3e4;
      pbVar7 = &DAT_3fcc1018 + iVar15;
      uVar9 = uVar9 & 0xffffcfff;
      FUN_403881b0(param_1,pbVar7,iVar10);
      uVar16 = iVar10 + 3U >> 2;
      uVar17 = uVar20 + 3 >> 2;
      iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
      if (uVar16 < uVar17) {
        iVar19 = uVar17 - uVar16;
        do {
          iVar19 = iVar19 + -1;
          memw();
        } while (iVar19 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
      }
      if ((uVar20 == 8) &&
         (((*pbVar7 & 0x80) != 0 ||
          (((&DAT_3fcc101e)[iVar15] == '\0' && ((&DAT_3fcc101f)[iVar15] == '\0')))))) {
        memw();
        memw();
        (&DAT_3fcd7be4)[param_1] =
             (ushort)(1 << 0x20 - (0x20 - (uVar21 & 0xf))) | (&DAT_3fcd7be4)[param_1];
        if (uVar8 == 0) {
          memw();
          if (*(int *)(iVar10 + 0x900) < 0) {
            uVar9 = uVar9 & 0xffffcfff;
            FUN_403878c0(param_1);
          }
          uVar9 = uVar9 & 0xffffcfff;
          FUN_403997fc(param_1,pbVar7);
        }
        else {
          memw();
          *(undefined4 *)(uVar8 * 0x20 + iVar10 + 0xb10) = 0x20080008;
          uVar9 = uVar9 & 0xffffcfff;
          FUN_4037f5a0(param_1,uVar8,pbVar7);
        }
        iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
      }
    }
    else if ((uVar20 == 3) && (uVar8 == 0)) {
      memw();
      memw();
      (&DAT_3fcd7be0)[param_1] = (byte)(&DAT_3fcd7be4)[param_1] & 1;
      uVar9 = 0;
      FUN_4037c6ac(param_1);
      iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
    }
LAB_40389ca5:
    memw();
    memw();
    *(uint *)(iVar10 + 0x18) = *(uint *)(iVar10 + 0x18) | 0x10;
  }
  if ((uVar23 & 0x80000) != 0) {
    memw();
    memw();
    uVar8 = (*(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x818) &
            *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x81c)) >> 0x10;
    if (uVar8 != 0) {
      puVar11 = &DAT_3fcc1018 + param_1 * 0x3e4;
      piVar4 = (int *)(&DAT_3fcc1244 + param_1 * 0x3e4);
      puVar12 = &DAT_3fcd7be4 + param_1;
      uVar21 = 0;
      do {
        if ((uVar8 & 1) != 0) {
          iVar15 = (&DAT_3fcd7bd0)[param_1 * 2];
          iVar10 = (uVar21 & 0xffff) * 0x20;
          iVar19 = iVar15 + 0xb00 + iVar10;
          memw();
          uVar20 = *(uint *)(iVar19 + 8);
          memw();
          *(uint *)(iVar19 + 8) = uVar20;
          memw();
          uVar20 = uVar20 & *(uint *)(iVar15 + 0x814);
          if ((uVar20 & 1) != 0) {
            if (uVar21 == 0) {
              memw();
              if ((((&DAT_3fcd7be4)[param_1] & 1) == 0) ||
                 (memw(), (&DAT_3fcd7be0)[param_1] != '\0')) {
                memw();
                (&DAT_3fcd7be0)[param_1] = 0;
                uVar9 = uVar9 & 0xffffcfff;
                iVar15 = FUN_4037f80c(param_1);
                if (iVar15 != 0) {
                  iVar15 = *(int *)(&DAT_3fcc1244 + param_1 * 0x3e4);
                  if (iVar15 != 0) {
                    memw();
                    iVar15 = iVar15 - (*(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0xb10) & 0x7ffff);
                  }
                  iVar19 = param_1 * 0x3e4;
                  *(int *)(&DAT_3fcc1248 + iVar19) = iVar15;
                  *(undefined4 *)(&DAT_3fcc1244 + iVar19) = 0;
                  uVar9 = uVar9 & 0xffffcfff;
                  FUN_4037f7dc(param_1);
                  uVar9 = uVar9 & 0xffffcfff;
                  iVar15 = FUN_4037f80c(param_1);
                  if (iVar15 == 0) {
                    cVar1 = (&DAT_3fcc103e)[iVar19];
                    iVar15 = (&DAT_3fcd7bd0)[param_1 * 2];
                    memw();
                    *(undefined4 *)(iVar15 + 0xb10) = 0x20080008;
                    if (cVar1 != '\0') {
                      memw();
                      *(undefined **)(iVar15 + 0xb14) = puVar11;
                      memw();
                      memw();
                      *(uint *)(iVar15 + 0xb00) = *(uint *)(iVar15 + 0xb00) | 0x80008000;
                    }
                  }
                }
              }
            }
            else {
              memw();
              piVar4[1] = *piVar4 - (*(uint *)(iVar19 + 0x10) & 0x7ffff);
              *piVar4 = 0;
              uVar9 = uVar9 & 0xffffcfff;
              FUN_4037f7dc(param_1,uVar21);
            }
          }
          if ((uVar20 & 8) != 0) {
            memw();
            if (((uint)*puVar12 & 1 << ((byte)uVar21 & 0x1f)) == 0) {
              if (uVar21 == 0) {
                memw();
                if (*(int *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900) < 0) {
                  uVar9 = uVar9 & 0xffffcfff;
                  FUN_403878c0(param_1);
                }
                uVar9 = uVar9 & 0xffffcfff;
                FUN_403997fc(param_1,puVar11);
              }
              else {
                memw();
                *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + iVar10 + 0xb10) = 0x20080008;
                uVar9 = uVar9 & 0xffffcfff;
                FUN_4037f5a0(param_1,uVar21,puVar11);
              }
            }
            else {
              memw();
              memw();
              *puVar12 = *puVar12 & (ushort)(0xfffffffefffffffe >> 0x20 - (uVar21 & 0x1f));
              uVar9 = uVar9 & 0xffffcfff;
              FUN_4037f544(param_1,uVar21);
            }
          }
        }
        uVar8 = uVar8 >> 1;
        uVar21 = uVar21 + 1;
        piVar4 = piVar4 + 7;
      } while ((uVar8 != 0) && (uVar21 != 0x10));
    }
  }
  if ((uVar23 & 0x40000) != 0) {
    memw();
    memw();
    uVar8 = *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x818) &
            *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x81c) & 0xffff;
    if (uVar8 != 0) {
      piVar4 = (int *)(&DAT_3fcc1084 + param_1 * 0x3e4);
      uVar21 = 0;
      do {
        if ((uVar8 & 1) == 0) goto LAB_4038a15c;
        iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
        iVar13 = (uVar21 & 0xffff) * 0x20;
        memw();
        memw();
        iVar15 = iVar10 + 0x900;
        iVar19 = iVar13 + iVar15;
        memw();
        uVar17 = ((*(uint *)(iVar10 + 0x834) >> (uVar21 & 0x1f) & 1) << 7 |
                 *(uint *)(iVar10 + 0x810)) & *(uint *)(iVar19 + 8);
        memw();
        *(uint *)(iVar19 + 8) = *(uint *)(iVar19 + 8);
        uVar20 = uVar17 & 1;
        if (uVar21 == 0) {
          if ((uVar17 & 0x2001) != 0x2000) {
            if (uVar20 != 0) goto LAB_40389fb2;
            goto LAB_4038a0f2;
          }
          uVar9 = uVar9 & 0xffffcfff;
          FUN_4037e04c(param_1,0);
          if (uVar20 == 0) goto LAB_4038a0f2;
          iVar15 = (&DAT_3fcd7bd0)[param_1 * 2] + 0x900;
LAB_40389fb2:
          memw();
          uVar20 = *(uint *)(iVar15 + 0x10);
          iVar10 = param_1 * 0x3e4;
          iVar15 = *(int *)(&DAT_3fcc1084 + iVar10);
          *(undefined4 *)(&DAT_3fcc1084 + iVar10) = 0;
          *(uint *)(&DAT_3fcc1088 + iVar10) = iVar15 - (uVar20 & 0x7ffff);
          uVar9 = uVar9 & 0xffffcfff;
          FUN_4037f75c(param_1,0x80);
          uVar9 = uVar9 & 0xffffcfff;
          iVar15 = FUN_4037f80c(param_1);
          if (iVar15 != 0) goto LAB_4038a0f2;
          iVar15 = (&DAT_3fcd7bd0)[param_1 * 2];
          cVar1 = (&DAT_3fcc103e)[iVar10];
          memw();
          *(undefined4 *)(iVar15 + 0xb10) = 0x20080008;
          if (cVar1 == '\0') {
            if ((uVar17 & 0x80) == 0) goto LAB_4038a15c;
            uVar9 = uVar9 & 0xffffcfff;
            FUN_4038ebac();
            uVar9 = uVar9 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
            goto LAB_4038a123;
          }
          memw();
          *(undefined **)(iVar15 + 0xb14) = &DAT_3fcc1018 + param_1 * 0x3e4;
          memw();
          memw();
          *(uint *)(iVar15 + 0xb00) = *(uint *)(iVar15 + 0xb00) | 0x80008000;
        }
        else {
          if ((uVar17 & 0x2000) == 0) {
            if (uVar20 != 0) goto LAB_4038a034;
          }
          else {
            uVar9 = uVar9 & 0xffffcfff;
            FUN_40387774(param_1,uVar21);
            if ((uVar17 & 0x2001) == 0x2000) {
              uVar9 = uVar9 & 0xffffcfff;
              FUN_4037e04c(param_1,uVar21);
              if (uVar20 != 0) {
                iVar19 = (&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + iVar13;
LAB_4038a034:
                memw();
                pcVar5 = &DAT_3fcd7c14 + param_1;
                cVar1 = *pcVar5;
                piVar4[1] = *piVar4 - (*(uint *)(iVar19 + 0x10) & 0x7ffff);
                *piVar4 = 0;
                uVar20 = (uVar21 | 0xffffff80) & 0xff;
                if (cVar1 == '\0') {
                  uVar9 = uVar9 & 0xffffcfff;
                  FUN_4037f75c(param_1,uVar20);
                }
                else {
                  uVar9 = uVar9 & 0xffffcfff;
                  FUN_4038ebac();
                  uVar9 = uVar9 & 0xffffcfff;
                  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
                  if (*pcVar5 == '\0') {
                    uVar9 = uVar9 & 0xffffcfff;
                    FUN_4038ebac();
                    uVar9 = uVar9 & 0xffffcfff;
                    FUN_4038ecd8(&DAT_3fcb2204);
                    uVar9 = uVar9 & 0xffffcfff;
                    FUN_4037f75c(param_1,uVar20,piVar4[1]);
                  }
                  else {
                    iVar10 = piVar4[2];
                    uVar9 = uVar9 & 0xffffcfff;
                    FUN_4038ebac();
                    uVar9 = uVar9 & 0xffffcfff;
                    FUN_4038ecd8(&DAT_3fcb2204);
                    uVar9 = uVar9 & 0xffffcfff;
                    FUN_4037f75c(param_1,uVar20,piVar4[1]);
                    if ((char)iVar10 != '\0') {
                      uVar9 = uVar9 & 0xffffcfff;
                      FUN_4038ebac();
                      uVar9 = uVar9 & 0xffffcfff;
                      FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
                      cVar1 = *pcVar5;
                      *(undefined1 *)((int)piVar4 + 0xb) = 0;
                      if (((cVar1 != '\0') && ((char)piVar4[2] == (char)iVar10)) &&
                         (memw(), -1 < *(int *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + iVar13))) {
                        uVar9 = uVar9 & 0xffffcfff;
                        iVar10 = FUN_40387638(param_1,uVar21);
                        if (iVar10 == 0) {
                          uVar9 = uVar9 & 0xffffcfff;
                          FUN_40387cdc(param_1,uVar21);
                        }
                      }
                      uVar9 = uVar9 & 0xffffcfff;
                      FUN_4038ebac();
                      uVar9 = uVar9 & 0xffffcfff;
                      FUN_4038ecd8(&DAT_3fcb2204);
                    }
                  }
                }
              }
            }
            else if (uVar20 != 0) {
              iVar19 = (&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + iVar13;
              goto LAB_4038a034;
            }
          }
LAB_4038a0f2:
          if (((&DAT_3fcc103e)[param_1 * 0x3e4] == '\0') && ((uVar17 & 0x80) != 0)) {
            uVar9 = uVar9 & 0xffffcfff;
            FUN_4038ebac();
            uVar9 = uVar9 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
            if ((uVar21 == 0) || (((&DAT_3fcd7c14)[param_1] == '\0' || ((char)piVar4[2] != '\0'))))
            {
LAB_4038a123:
              uVar9 = uVar9 & 0xffffcfff;
              FUN_40387a3c(param_1,uVar21);
            }
            else {
              memw();
              memw();
              *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x834) =
                   (uint)(0xfffffffefffffffe >> 0x20 - (uVar21 & 0x1f)) &
                   *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x834);
            }
            uVar9 = uVar9 & 0xffffcfff;
            FUN_4038ebac();
            uVar9 = uVar9 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb2204);
          }
        }
LAB_4038a15c:
        uVar8 = uVar8 >> 1;
        uVar21 = uVar21 + 1;
        piVar4 = piVar4 + 7;
      } while ((uVar8 != 0) && (uVar21 != 0x10));
    }
  }
  uStack_50 = 0x2000;
  if ((uVar23 & 0x1000) != 0) {
    iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar10 + 0x14) = 0x1000;
    memw();
    memw();
    *(uint *)(iVar10 + 0x804) = *(uint *)(iVar10 + 0x804) & 0xfffffffe;
    uVar9 = uVar9 & 0xffffcfff;
    FUN_4038ebac();
    uVar9 = uVar9 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
    iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    local_28 = 0;
    do {
      memw();
      local_28 = local_28 + 1;
      memw();
      if (200000 < local_28) goto LAB_4038a1c4;
      memw();
    } while (-1 < *(int *)(iVar10 + 0x10));
    memw();
    local_28 = 0;
    memw();
    *(undefined4 *)(iVar10 + 0x10) = 0x420;
    do {
      memw();
      local_28 = local_28 + 1;
      memw();
      if (200000 < local_28) break;
      memw();
    } while ((*(uint *)(iVar10 + 0x10) & 0x20) != 0);
LAB_4038a1c4:
    memw();
    local_2c = 0;
    do {
      memw();
      local_2c = local_2c + 1;
      memw();
      if (200000 < local_2c) goto LAB_4038a2ba;
      memw();
    } while (-1 < *(int *)(iVar10 + 0x10));
    memw();
    local_2c = 0;
    memw();
    *(undefined4 *)(iVar10 + 0x10) = 0x10;
    do {
      memw();
      local_2c = local_2c + 1;
      memw();
      if (200000 < local_2c) break;
      memw();
    } while ((*(uint *)(iVar10 + 0x10) & 0x10) != 0);
LAB_4038a2ba:
    uVar8 = *(uint *)(&DAT_3fcc102c + param_1 * 0x3e4);
    puVar6 = (uint *)(iVar10 + 0xb00);
    memw();
    *(undefined4 *)(iVar10 + 0x900) = 0x8000000;
    uVar21 = 0;
    memw();
    *puVar6 = 0x8000000;
    puVar22 = (undefined4 *)(iVar10 + 0x900);
    while( true ) {
      memw();
      puVar22[4] = 0;
      memw();
      puVar22[2] = 0xfbff;
      memw();
      puVar6[4] = 0;
      memw();
      puVar6[2] = 0xfbff;
      puVar6 = puVar22 + 0x88;
      if (uVar21 == (uVar8 >> 0xf & 0xf)) break;
      memw();
      memw();
      puVar22[8] = puVar22[8] & 0x3fdfffff;
      memw();
      memw();
      *puVar6 = *puVar6 & 0x3fdfffff;
      memw();
      if ((int)puVar22[8] < 0) {
        memw();
        puVar22[8] = 0x48000000;
      }
      else {
        memw();
        puVar22[8] = 0;
      }
      memw();
      if ((int)*puVar6 < 0) {
        memw();
        *puVar6 = 0x48000000;
      }
      else {
        memw();
        *puVar6 = 0;
      }
      uVar21 = uVar21 + 1 & 0xff;
      puVar22 = puVar22 + 8;
    }
    memw();
    memw();
    *(uint *)(iVar10 + 0x81c) = *(uint *)(iVar10 + 0x81c) | 0x10001;
    memw();
    *(undefined4 *)(iVar10 + 0x814) = 9;
    memw();
    *(undefined4 *)(iVar10 + 0x810) = 1;
    (&DAT_3fcd7bfc)[param_1 * 0x11] = 0;
    (&DAT_3fcd7c18)[param_1] = 0;
    (&DAT_3fcd7c14)[param_1] = 0;
    (&DAT_3fcd7c10)[param_1 * 0x11] = 0;
    uVar9 = uVar9 & 0xffffcfff;
    memset(&DAT_3fcc107c + param_1 * 0x3e4,0,0x1c0);
    uVar9 = uVar9 & 0xffffcfff;
    memset(&DAT_3fcc123c + param_1 * 0x3e4,0,0x1c0);
    uVar9 = uVar9 & 0xffffcfff;
    FUN_4038ebac();
    uVar9 = uVar9 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2204);
    uVar9 = uVar9 & 0xffffcfff;
    FUN_420269c4(param_1);
  }
  if ((uVar23 & 0x2000) != 0) {
    memw();
    *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x14) = 0x2000;
    uVar9 = uVar9 & 0xffffcfff;
    iVar10 = FUN_4038aacc();
    iVar15 = (&DAT_3fcd7bd0)[param_1 * 2];
    uVar8 = 0x2400;
    memw();
    if ((((((*(uint *)(iVar15 + 0x808) & 2) != 0) && (uVar8 = 0x3c00, 799999 < iVar10 - 14200000U))
         && (uVar8 = 0x3800, 999999 < iVar10 - 15000000U)) &&
        ((uVar8 = 0x3400, 1199999 < iVar10 - 16000000U &&
         (uVar8 = 0x3000, 1299999 < iVar10 + 0xfef98c80U)))) &&
       (uVar8 = 0x2c00, 1499999 < iVar10 + 0xfee5b660U)) {
      if (iVar10 + 0xfeced300U < 1800000) {
        uVar8 = 0x2800;
      }
      else if (iVar10 + 0xfeb35bc0U < 2200000) {
        uVar8 = 0x2400;
      }
      else {
        uVar8 = uStack_50;
        if (3699999 < iVar10 + 0xfe91ca00U) {
          if (iVar10 + 0xfe5954e0U < 4300000) {
            uVar8 = 0x1c00;
          }
          else {
            uVar8 = 0x1800;
          }
        }
      }
    }
    memw();
    memw();
    *(uint *)(iVar15 + 0xc) = *(uint *)(iVar15 + 0xc) & 0xffffc3ff;
    memw();
    memw();
    *(uint *)(iVar15 + 0xc) = *(uint *)(iVar15 + 0xc) | uVar8;
    memw();
    memw();
    *(uint *)(iVar15 + 0x804) = *(uint *)(iVar15 + 0x804) | 0x100;
    cVar1 = (&DAT_3fcc103e)[param_1 * 0x3e4];
    memw();
    *(undefined4 *)(iVar15 + 0xb10) = 0x20080008;
    if (cVar1 != '\0') {
      memw();
      *(undefined **)(iVar15 + 0xb14) = &DAT_3fcc1018 + param_1 * 0x3e4;
      memw();
      memw();
      *(uint *)(iVar15 + 0xb00) = *(uint *)(iVar15 + 0xb00) | 0x80008000;
    }
  }
  if ((uVar23 & 0x200000) != 0) {
    memw();
    *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x14) = 0x200000;
  }
  if ((uVar23 & 0x100000) != 0) {
    memw();
    *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x14) = 0x100000;
  }
  if ((uVar23 & 0x8000) == 0) goto LAB_4038a942;
  cVar1 = (&DAT_3fcd7c14)[param_1];
  memw();
  *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x14) = 0x8000;
  if (cVar1 != '\0') {
    uVar9 = uVar9 & 0xffffcfff;
    FUN_4038ebac();
    uVar9 = uVar9 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
    if ((&DAT_3fcd7c14)[param_1] != '\0') {
      iVar15 = (&DAT_3fcd7bd0)[param_1 * 2];
      iVar10 = param_1 * 0x11;
      memw();
      uVar8 = *(uint *)(iVar15 + 0x808) >> 8 & 0x7ff;
      uVar21 = (uint)(byte)(&DAT_3fcd7bfc)[iVar10];
      if (uVar21 != 0) {
        iVar19 = param_1 * 0x11;
        uVar20 = 0;
        do {
          uVar17 = (uint)(byte)(&DAT_3fcd7bec)[uVar20 + iVar10];
          iVar13 = uVar17 * 0x20 + iVar15 + 0x900;
          memw();
          if ((*(uint *)(iVar13 + 8) & 0x2000) == 0) {
            uVar20 = uVar20 + 1 & 0xff;
          }
          else {
            memw();
            *(undefined4 *)(iVar13 + 8) = 0x2000;
            iVar13 = 0;
            uVar16 = uVar21;
            do {
              uVar16 = uVar16 - 1;
              if ((byte)(&DAT_3fcd7bec)[iVar19 + iVar13] == uVar17) {
                (&DAT_3fcd7bfc)[iVar10] = (char)(uVar21 - 1);
                uVar9 = uVar9 & 0xffffcfff;
                memmove(&DAT_3fcd7bec + iVar19 + iVar13,&DAT_3fcd7bed + iVar13 + iVar19,
                        (uVar21 - 1 & 0xff) - iVar13);
                break;
              }
              iVar13 = iVar13 + 1;
            } while (uVar16 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
            uVar9 = uVar9 & 0xffffcfff;
            uVar2 = FUN_40387638(param_1,uVar17);
            uVar9 = uVar9 & 0xffffcfff;
            FUN_40387710(&DAT_3fcd7c00 + iVar19,uVar17,uVar2);
          }
          uVar21 = (uint)(byte)(&DAT_3fcd7bfc)[iVar10];
        } while (uVar20 < uVar21);
      }
      if ((*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf) != 0) {
        pcVar5 = &DAT_3fcc10a8 + param_1 * 0x3e4;
        uVar21 = 1;
        do {
          if (*pcVar5 != '\0') {
            puVar6 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + (uVar21 & 0xffff) * 0x20);
            memw();
            uVar17 = puVar6[4];
            memw();
            uVar20 = uVar17 >> 0x13;
            uVar16 = uVar20 & 0xff;
            if ((int)*puVar6 < 0) {
              if ((byte)pcVar5[2] == uVar16) {
                if (((pcVar5[3] == '\0') && (pcVar5[4] == '\0')) &&
                   ((&DAT_3fcd7c10)[param_1 * 0x11] != '\0')) {
                  uVar9 = uVar9 & 0xffffcfff;
                  iVar10 = FUN_40387638(param_1,uVar21);
                  if ((iVar10 == 0) &&
                     ((byte)pcVar5[1] + 1 < (uVar8 - *(ushort *)(pcVar5 + 6) & 0x7ff))) {
                    memw();
                    pcVar5[3] = '\x01';
                    memw();
                    memw();
                    *puVar6 = *puVar6 | 0x8000000;
                    memw();
                    memw();
                    *puVar6 = *puVar6 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
                    local_24 = 0;
                    do {
                      memw();
                      if (-1 < (int)*puVar6) break;
                      memw();
                      local_24 = local_24 + 1;
                      memw();
                    } while (local_24 < 500);
                    memw();
                    if (-1 < (int)*puVar6) {
                      pcVar5[3] = '\0';
                      memw();
                      if ((puVar6[4] >> 0x13 & 0xff) != 0) {
                        uVar9 = uVar9 & 0xffffcfff;
                        FUN_40387f64(param_1,uVar21,puVar6[4] >> 0x13 & 0xff);
                      }
                    }
                  }
                }
              }
              else {
                pcVar5[2] = (char)uVar20;
                *(short *)(pcVar5 + 6) = (short)uVar8;
              }
            }
            else if (pcVar5[3] == '\0') {
              if ((*puVar6 & 0x8000) != 0) {
                uVar9 = uVar9 & 0xffffcfff;
                iVar10 = FUN_40387638(param_1,uVar21);
                if (iVar10 != 0) goto LAB_4038a759;
              }
              uVar9 = uVar9 & 0xffffcfff;
              FUN_40387cdc(param_1,uVar21);
            }
            else {
              pcVar5[3] = '\0';
              if (uVar16 != 0) {
                uVar9 = uVar9 & 0xffffcfff;
                FUN_40387f64(param_1,uVar21,uVar17 >> 0x13 & 0xff);
              }
            }
          }
LAB_4038a759:
          uVar21 = uVar21 + 1;
          pcVar5 = pcVar5 + 0x1c;
        } while ((uVar21 & 0xff) <= (*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf));
      }
      uVar9 = uVar9 & 0xffffcfff;
      FUN_40387c84(param_1);
      uVar8 = *(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf;
      if (uVar8 != 0) {
        pcVar5 = &DAT_3fcc10ab + param_1 * 0x3e4;
        uVar17 = uVar8 - 1 & 0xff;
        iVar10 = 0x20;
        uVar21 = 0;
        uVar20 = uVar17;
LAB_4038a7a4:
        if (*pcVar5 == '\0') {
          iVar15 = (&DAT_3fcd7bd0)[param_1 * 2];
          pcVar5 = pcVar5 + 0x1c;
          puVar6 = (uint *)(iVar15 + 0x900 + iVar10);
          memw();
          iVar10 = iVar10 + 0x20;
          if ((*puVar6 >> 0xf & 1) != 0) {
            uVar21 = uVar21 + 1 & 0xff;
          }
          if (uVar20 != 0 && !(bool)((byte)(uVar9 >> 4) & 1)) goto code_r0x4038a7c7;
          if ((((&DAT_3fcd7c10)[param_1 * 0x11] == '\0') &&
              ((&DAT_3fcd7bfc)[param_1 * 0x11] == '\0')) &&
             (uVar20 = *(uint *)(&DAT_3fcc1038 + param_1 * 0x3e4) & 0xf, uVar21 <= uVar20)) {
            puVar6 = (uint *)(iVar15 + 0x920);
            uVar21 = ((iVar15 + uVar17 * 0x20) - (int)puVar6) + 0x920 >> 5;
            pcVar5 = &DAT_3fcc10a8 + param_1 * 0x3e4;
            bVar18 = 0;
            while( true ) {
              memw();
              uVar17 = *puVar6;
              puVar6 = puVar6 + 8;
              if ((uVar17 & 0x8000) != 0) {
                bVar18 = bVar18 + (*pcVar5 == '\0');
              }
              pcVar5 = pcVar5 + 0x1c;
              if (uVar21 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
              uVar21 = uVar21 - 1;
            }
            if (uVar20 != 0) goto LAB_4038a872;
            if (bVar18 == 0) goto LAB_4038a8b9;
          }
        }
        goto LAB_4038a518;
      }
      if (((&DAT_3fcd7c10)[param_1 * 0x11] == '\0') && ((&DAT_3fcd7bfc)[param_1 * 0x11] == '\0')) {
        uVar20 = *(uint *)(&DAT_3fcc1038 + param_1 * 0x3e4) & 0xf;
        bVar18 = 0;
        if (uVar20 != 0) {
LAB_4038a872:
          uVar21 = 1;
          iVar10 = (uVar20 - 1 & 0xff) + 1;
          bVar14 = 0;
          if (uVar20 + 1 < 2) {
            iVar10 = 1;
          }
          do {
            iVar10 = iVar10 + -1;
            bVar14 = bVar14 + (((byte)(&DAT_3fcd7c18)[param_1] >> (uVar21 & 0x1f) ^ 0xff) & 1);
            uVar21 = uVar21 + 1;
          } while (iVar10 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
          if (bVar14 < bVar18) goto LAB_4038a518;
          if (uVar8 != 0) {
LAB_4038a8b9:
            uVar9 = 1;
            pcVar5 = &DAT_3fcc10a8 + param_1 * 0x3e4;
            puVar6 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x920);
            do {
              memw();
              if (((*puVar6 & 0x8000) != 0) && (*pcVar5 == '\0')) {
                uVar21 = FUN_403875e8(param_1,uVar9);
                *pcVar5 = (char)uVar21;
                memw();
                bVar18 = (&DAT_3fcd7c18)[param_1];
                memw();
                *puVar6 = *puVar6 & 0x3c3fffff | uVar21 << 0x16;
                (&DAT_3fcd7c18)[param_1] = (byte)(1 << 0x20 - (0x20 - (uVar21 & 0x1f))) | bVar18;
              }
              uVar9 = uVar9 + 1;
              puVar6 = puVar6 + 8;
              pcVar5 = pcVar5 + 0x1c;
            } while ((uVar9 & 0xff) <= uVar8);
          }
        }
        (&DAT_3fcd7c14)[param_1] = 0;
      }
    }
LAB_4038a518:
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2204);
  }
  FUN_4037e7f8(param_1);
LAB_4038a942:
  if ((uVar23 & 0x800) != 0) {
    memw();
    *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x14) = 0x800;
    FUN_42026990(param_1);
  }
  if ((int)uVar23 < 0) {
    memw();
    *(undefined4 *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x14) = 0x80000000;
    FUN_42026964(param_1);
  }
  if ((uVar23 & 4) != 0) {
    iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    memw();
    memw();
    *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) | *(uint *)(iVar10 + 4);
  }
  return;
code_r0x4038a7c7:
  uVar20 = uVar20 - 1;
  goto LAB_4038a7a4;
}
