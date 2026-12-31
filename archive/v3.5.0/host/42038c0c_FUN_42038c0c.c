/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038c0c FUN_42038c0c */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_42038c0c(int param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte bVar10;
  uint uVar11;
  ushort uVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  byte bVar21;
  undefined1 uVar22;
  uint uVar23;
  int iVar24;
  byte *__s2;
  undefined1 *puVar25;
  size_t sVar26;
  byte bVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined8 uVar33;
  longlong lVar34;
  int iStack_80;
  uint uStack_7c;
  undefined1 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint local_38;
  byte local_34 [16];
  int iStack_24;

  cVar4 = DAT_3fcbadd2;
  uVar32 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memw();
  iVar17 = CONCAT22(DAT_3fcbadd8,DAT_3fcbadd6);
  if (DAT_3fcb5d0c == iVar17) {
    memw();
    if ((DAT_3fcbade8 != '\0') && (memw(), DAT_3fcb28f8 == '\0')) goto LAB_4203afa1;
    if (DAT_3fcbadd2 == '\0') goto LAB_42038c6b;
  }
  else {
LAB_42038c6b:
    uVar32 = 0;
    memset(&DAT_3fcb5ccc,0,0x3d);
    DAT_3fcb5cca = 0;
    DAT_3fcb5cc4 = 0;
    DAT_3fcb5cc6 = 0;
    DAT_3fcb5cc8 = 0;
    DAT_3fcb2ab0 = 0x3d;
    uVar32 = uVar32 & 0xffffcfff;
    memcpy(&DAT_3fcb2ab1,&DAT_3fcb5ccc,0x3d);
    DAT_3fcb2af0 = 0;
    DAT_3fcb2af4 = 0;
    DAT_3fcb2aae = 0x47;
    DAT_3fcb2aee = 0;
    DAT_3fcb2af6 = 0;
    DAT_3fcb2cb0 = 0;
    iVar5 = DAT_3fcb2cbc;
    DAT_3fcb5d0c = iVar17;
    if (cVar4 == '\0') {
      uVar28 = (uint)DAT_3fcb88bc;
      uVar29 = uVar28 & 0xff ^ 0x84222325;
      uVar23 = uVar29 * 0x1b3 ^ (uint)(DAT_3fcb88bc >> 8);
      uVar11 = uVar23 * 0x4e7feab;
      iVar5 = (uVar29 * 0x100 + -0x72bf6894 + (int)((ulonglong)uVar29 * 0x1b3 >> 0x20)) * 0x4e7feab
              + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb88c0;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar11;
          uVar11 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar11 = uVar11 ^ 1;
      uVar18 = uVar11 * 0x5635bc91 ^ (uint)DAT_3fcb2aa4;
      uVar28 = (uint)DAT_3fcb80b8;
      uVar23 = uVar18 * 0x1b3 ^ uVar28 & 0xff;
      uVar29 = uVar23 * 0x1b3 ^ (uint)(DAT_3fcb80b8 >> 8);
      uVar30 = uVar29 * 0x4e7feab;
      iVar5 = (((iVar5 * 0x5635bc91 + uVar11 * -0x600553f8 +
                (int)((ulonglong)uVar11 * 0x5635bc91 >> 0x20)) * 0x1b3 + uVar18 * 0x100 +
               (int)((ulonglong)uVar18 * 0x1b3 >> 0x20)) * 0x1b3 + uVar23 * 0x100 +
              (int)((ulonglong)uVar23 * 0x1b3 >> 0x20)) * 0x4e7feab + uVar29 * 0x8a97b00 +
              (int)((ulonglong)uVar29 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb80bc;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar30;
          uVar30 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb80b6;
      uVar30 = uVar28 & 0xff ^ uVar30;
      uVar23 = uVar30 * 0x1b3 ^ (uint)(DAT_3fcb80b6 >> 8);
      uVar11 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar30 * 0x100 + (int)((ulonglong)uVar30 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fca87fc;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar11;
          uVar11 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar11 = uVar11 ^ 1;
      uVar23 = uVar11 * 0x5635bc91 ^ (uint)DAT_3fcb80b3;
      uVar28 = (uint)DAT_3fcb68a8;
      uVar29 = uVar23 * 0x1b3 ^ uVar28 & 0xff;
      uVar30 = uVar29 * 0x1b3 ^ (uint)(DAT_3fcb68a8 >> 8);
      uVar18 = uVar30 * 0x4e7feab;
      iVar5 = (((iVar5 * 0x5635bc91 + uVar11 * -0x600553f8 +
                (int)((ulonglong)uVar11 * 0x5635bc91 >> 0x20)) * 0x1b3 + uVar23 * 0x100 +
               (int)((ulonglong)uVar23 * 0x1b3 >> 0x20)) * 0x1b3 + uVar29 * 0x100 +
              (int)((ulonglong)uVar29 * 0x1b3 >> 0x20)) * 0x4e7feab + uVar30 * 0x8a97b00 +
              (int)((ulonglong)uVar30 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb68ac;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar18;
          uVar18 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb2aac;
      uVar18 = uVar28 & 0xff ^ uVar18;
      uVar23 = uVar18 * 0x1b3 ^ (uint)(DAT_3fcb2aac >> 8);
      uVar11 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar18 * 0x100 + (int)((ulonglong)uVar18 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb6828;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar11;
          uVar11 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb2aaa;
      uVar11 = uVar28 & 0xff ^ uVar11;
      uVar23 = uVar11 * 0x1b3 ^ (uint)(DAT_3fcb2aaa >> 8);
      uVar29 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar11 * 0x100 + (int)((ulonglong)uVar11 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb67a8;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar29;
          uVar29 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb2aa8;
      uVar29 = uVar28 & 0xff ^ uVar29;
      uVar23 = uVar29 * 0x1b3 ^ (uint)(DAT_3fcb2aa8 >> 8);
      uVar11 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar29 * 0x100 + (int)((ulonglong)uVar29 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb6728;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar11;
          uVar11 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb6124;
      uVar11 = uVar28 & 0xff ^ uVar11;
      uVar23 = uVar11 * 0x1b3 ^ (uint)(DAT_3fcb6124 >> 8);
      uVar29 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar11 * 0x100 + (int)((ulonglong)uVar11 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fcb6128;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar29;
          uVar29 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb2aa6;
      uVar29 = uVar28 & 0xff ^ uVar29;
      uVar23 = uVar29 * 0x1b3 ^ (uint)(DAT_3fcb2aa6 >> 8);
      uVar11 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar29 * 0x100 + (int)((ulonglong)uVar29 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = &DAT_3fca7efc;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar11;
          uVar11 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      uVar28 = (uint)DAT_3fcb5d10;
      uVar11 = uVar28 & 0xff ^ uVar11;
      uVar23 = uVar11 * 0x1b3 ^ (uint)(DAT_3fcb5d10 >> 8);
      uVar29 = uVar23 * 0x4e7feab;
      iVar5 = (iVar5 * 0x1b3 + uVar11 * 0x100 + (int)((ulonglong)uVar11 * 0x1b3 >> 0x20)) *
              0x4e7feab + uVar23 * 0x8a97b00 + (int)((ulonglong)uVar23 * 0x4e7feab >> 0x20);
      if (uVar28 != 0) {
        pbVar14 = (byte *)&DAT_3fcb5d14;
        do {
          uVar28 = uVar28 - 1;
          uVar23 = *pbVar14 ^ uVar29;
          uVar29 = uVar23 * 0x1b3;
          iVar5 = iVar5 * 0x1b3 + uVar23 * 0x100 + (int)((ulonglong)uVar23 * 0x1b3 >> 0x20);
          pbVar14 = pbVar14 + 1;
        } while (uVar28 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      }
      if (DAT_3fcb2cc0 == 0) {
        DAT_3fcb2cb8 = uVar29;
      }
      else if (DAT_3fcb2cb1 == '\0') {
        DAT_3fcb2cb8 = uVar29;
      }
      else {
        DAT_3fcb2cb0 = DAT_3fcb2cb8 == uVar29 && DAT_3fcb2cbc == iVar5;
        bVar1 = DAT_3fcb2cb8 == uVar29;
        DAT_3fcb2cb8 = uVar29;
        if (bVar1) {
          bVar1 = DAT_3fcb2cbc == iVar5;
          DAT_3fcb2cbc = iVar5;
          if (bVar1) goto LAB_42039101;
        }
      }
    }
    DAT_3fcb2cbc = iVar5;
    DAT_3fcb2cc0 = 0;
    DAT_3fcb2cb1 = '\0';
  }
LAB_42039101:
  if (DAT_3fcb2881 != 0) {
    piVar13 = &DAT_3fcb2884;
    do {
      if (*piVar13 == iVar17) goto LAB_4203afa1;
      piVar13 = piVar13 + 1;
    } while (&DAT_3fcb2884 + DAT_3fcb2881 != piVar13);
  }
  if (DAT_3fcb80b3 != 0) {
    uVar28 = (uint)DAT_3fcb80b6;
    if (3 < uVar28) {
      uVar23 = 0;
      bVar27 = DAT_3fcb80b3;
      do {
        bVar27 = bVar27 - 1;
        uVar11 = (uint)*(ushort *)(&DAT_3fca87fe + uVar23);
        if ((uVar11 < 4) || (uVar28 < uVar11 + uVar23)) break;
        if (bVar27 == 0) {
          puStack_74 = &DAT_3fca87fc + uVar23;
          goto LAB_4203918d;
        }
        uVar23 = uVar23 + uVar11 & 0xffff;
      } while (uVar23 + 4 <= uVar28);
    }
    goto LAB_4203afa1;
  }
  puStack_74 = &DAT_3fcb80bc;
  uVar11 = (uint)DAT_3fcb80b8;
LAB_4203918d:
  if (uVar11 < 9) goto LAB_4203afa1;
  if (cVar4 == '\0') {
    puVar9 = *(undefined1 **)(param_1 + 0x48);
    puVar9[1] = 8;
    *puVar9 = 0x80;
    uVar19 = *(undefined4 *)(param_1 + 0xa4);
    puVar9[6] = 1;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[7] = 0;
    uVar32 = uVar32 & 0xffffcfff;
    FUN_4202c774(uVar19);
    *(int *)(param_1 + 0x6c) = param_1 + 0x58;
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(undefined1 **)(param_1 + 0x78) = puVar9;
    *(int *)(param_1 + 0x68) = param_1;
    *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
    *(undefined4 *)(param_1 + 0x8c) = 500;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    uVar32 = uVar32 & 0xffffcfff;
    iVar5 = FUN_40383e3c(param_1 + 0x60);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x88);
    }
    uVar32 = uVar32 & 0xffffcfff;
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
    DAT_3fcb28a5 = DAT_3fca73f4;
    DAT_3fcb28a8 = iVar5;
  }
  uVar29 = 0;
  uVar28 = 0xffffffff;
  uStack_64 = 0xffffffff;
  uStack_68 = 1;
  bVar1 = false;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uVar12 = 0;
  uStack_6c = -1;
  uStack_70 = 0xffffffff;
  uStack_7c = 0xffffffff;
  uVar23 = 0;
  do {
    pbVar14 = puStack_74 + uVar29;
    uVar30 = (uint)*pbVar14;
    if ((uVar30 < 2) || (uVar11 < uVar30 + uVar29)) break;
    bVar27 = pbVar14[1];
    if (bVar27 == 4) {
      if (8 < uVar30) {
        uVar20 = (uint)pbVar14[3];
        uVar18 = (uint)pbVar14[2];
        if (uVar20 == 0) {
          uVar28 = uVar18;
          if (pbVar14[5] == 0xff) {
            if ((uStack_7c == 0xffffffff) || (uStack_7c == uVar18)) {
              uStack_6c = (-1 < (int)uStack_6c) * uStack_6c;
              uStack_7c = uVar18;
            }
            if (0xf < uVar18) {
              bVar1 = (bool)(bVar1 | uVar18 == 0xff);
              goto joined_r0x420393f6;
            }
            uVar7 = 0;
            goto LAB_42039335;
          }
          uVar7 = (uint)(pbVar14[5] == 3);
          if (uVar18 < 0x10) {
            uStack_58 = uStack_58 | 1 << 0x20 - (0x20 - (uVar18 & 0x1f)) & 0xffffU;
            if (uStack_7c == 0xffffffff) {
              uStack_6c = (-1 < (int)uStack_6c) * uStack_6c;
              uStack_7c = uVar18;
            }
            else {
              if (uStack_7c == uVar18) {
                uStack_6c = (-1 < (int)uStack_6c) * uStack_6c;
              }
            }
            goto LAB_42039335;
          }
          if (uStack_7c == 0xffffffff) {
            uStack_6c = (-1 < (int)uStack_6c) * uStack_6c;
            uStack_7c = uVar18;
          }
          else {
            if (uStack_7c == uVar18) {
              uStack_6c = (-1 < (int)uStack_6c) * uStack_6c;
            }
          }
        }
        else {
          uVar28 = uStack_7c;
          if (0xf < uVar18) {
            if (uStack_7c == 0xffffffff) {
              uStack_6c = ((int)uStack_6c < (int)uVar20) * uVar20 +
                          ((int)uStack_6c >= (int)uVar20) * uStack_6c;
              bVar1 = (bool)(bVar1 | uVar18 == 0xff);
              uVar7 = 0;
              uStack_7c = uVar18;
            }
            else {
              if (uStack_7c == uVar18) {
                uStack_6c = ((int)uStack_6c < (int)uVar20) * uVar20 +
                            ((int)uStack_6c >= (int)uVar20) * uStack_6c;
                uVar18 = uStack_7c;
              }
              uVar7 = 0;
              bVar1 = (bool)(bVar1 | uVar18 == 0xff);
              uVar28 = 0xffffffff;
            }
            goto joined_r0x420393f6;
          }
          uStack_54 = uStack_54 | 1 << 0x20 - (0x20 - (uVar18 & 0x1f)) & 0xffffU;
          if (uStack_7c == 0xffffffff) {
            uStack_6c = ((int)uStack_6c < (int)uVar20) * uVar20 +
                        ((int)uStack_6c >= (int)uVar20) * uStack_6c;
            uVar7 = 0;
            uStack_7c = uVar18;
          }
          else {
            uVar7 = 0;
            if (uStack_7c == uVar18) {
              uStack_6c = ((int)uStack_6c < (int)uVar20) * uVar20 +
                          ((int)uStack_6c >= (int)uVar20) * uStack_6c;
            }
            uVar28 = 0xffffffff;
          }
LAB_42039335:
          uStack_5c = uStack_5c | 1 << 0x20 - (0x20 - (uVar18 & 0x1f)) & 0xffffU;
        }
        bVar1 = (bool)(bVar1 | uVar18 == 0xff);
        goto LAB_420393fc;
      }
joined_r0x420393f6:
      uVar7 = 0;
joined_r0x420393f6:
      if (uVar23 == 0) goto LAB_42039454;
LAB_420393fe:
      pbVar14 = local_34;
      bVar27 = 0;
      iVar5 = (uVar23 - 1 & 0xff) + 1;
      if (uVar23 == 0) {
        iVar5 = 1;
      }
      do {
        iVar5 = iVar5 + -1;
        bVar27 = bVar27 | *pbVar14 == uVar28;
        pbVar14 = pbVar14 + 1;
      } while (iVar5 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      if ((((bool)(bVar27 ^ 1)) && (uVar7 != 0)) && (uVar23 != 0x10)) {
LAB_4203944a:
        local_34[uVar23] = (byte)uVar28;
        uVar23 = uVar23 + 1 & 0xff;
      }
    }
    else {
      uVar7 = ((int)uVar28 >> 0x1f) + 1;
      if (bVar27 == 0x21) {
LAB_420393fc:
        if (uVar23 != 0) goto LAB_420393fe;
        if (uVar7 == 0) goto LAB_42039454;
        goto LAB_4203944a;
      }
      uVar7 = (uint)(bVar27 == 5 && 6 < uVar30);
      if (bVar27 != 5 || 6 >= uVar30) goto joined_r0x420393f6;
      bVar27 = pbVar14[2];
      uVar18 = (uint)bVar27;
      if (uStack_70 == 0xffffffff) {
        uStack_70 = uVar18;
      }
      if ((((uStack_64 == 0xffffffff) && (-1 < (int)uVar28)) && ((bVar27 & 0xf) != 0)) &&
         ((pbVar14[3] & 3) == 0)) {
        uVar12 = *(ushort *)(pbVar14 + 4) & 0x7ff;
        uStack_64 = uVar18 & 0xf;
      }
      uStack_68 = uStack_68 | 1 << 0x20 - (0x20 - (uVar18 & 0xf)) & 0xffffU;
      uVar7 = 0;
      uStack_60 = uStack_60 | 1 << 0x20 - (0x20 - ((uint)(bVar27 >> 7) << 4 | uVar18 & 0xf));
      if (uVar23 != 0) goto LAB_420393fe;
    }
LAB_42039454:
    uVar29 = uVar30 + uVar29 & 0xffff;
  } while (uVar29 + 1 < uVar11);
  DAT_3fcb28a4 = '\0';
  if (DAT_3fcb2864 == 0) {
    iVar5 = -1;
  }
  else {
    piVar13 = &DAT_3fcb286c;
    iVar24 = 0;
    iVar5 = -1;
    iVar31 = 1;
    if (DAT_3fcb2864 != 0) {
      iVar31 = (byte)(DAT_3fcb2864 - 1) + 1;
    }
    do {
      iVar31 = iVar31 + -1;
      iVar15 = *piVar13;
      piVar13 = piVar13 + 1;
      if (iVar17 == iVar15) {
        iVar5 = iVar24;
      }
      iVar24 = iVar24 + 1;
    } while (iVar31 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
  }
  uVar32 = uVar32 & 0xffffcfff;
  uVar33 = FUN_40377140();
  uVar32 = uVar32 & 0xffffcfff;
  iStack_80 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
  if (cVar4 == '\0') {
    pbVar14 = &DAT_3c056110;
    do {
      if ((pbVar14[8] == 0) || (DAT_3fcb5ccc != '\x03')) {
        bVar27 = pbVar14[9];
        if (bVar27 == 0) {
          uVar32 = uVar32 & 0xffffcfff;
          uVar33 = FUN_40377140();
          uVar32 = uVar32 & 0xffffcfff;
          iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
          iVar31 = 0;
          if ((uint)(iVar24 - iStack_80) < 0x7d1) {
            uVar19 = 500;
            if (*(short *)(pbVar14 + 6) == 0) {
              uVar19 = 100;
            }
            uVar32 = uVar32 & 0xffffcfff;
            iVar31 = FUN_42038624(param_1,pbVar14[1],pbVar14[2],*(undefined2 *)(pbVar14 + 4),0,
                                  *(short *)(pbVar14 + 6),&local_38,uVar19);
            if (iVar31 == 0xff) goto LAB_4203acd0;
          }
          (&DAT_3fcb5ccc)[*pbVar14] = (char)iVar31;
        }
        else {
          uVar32 = uVar32 & 0xffffcfff;
          uVar33 = FUN_40377140();
          uVar32 = uVar32 & 0xffffcfff;
          iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
          iVar31 = 0;
          if ((uint)(iVar24 - iStack_80) < 0x7d1) {
            uVar32 = uVar32 & 0xffffcfff;
            iVar31 = FUN_4203878c(param_1,pbVar14[1],pbVar14[2],0,bVar27);
            if (iVar31 == 0xff) goto LAB_4203acd0;
          }
          (&DAT_3fcb5ccc)[*pbVar14] = (char)iVar31;
        }
      }
      pbVar14 = pbVar14 + 10;
    } while (pbVar14 != &DAT_3c0561f6);
    if (DAT_3fcb5cd0 == '\x03') {
      _DAT_3fca73f4 = _DAT_3fca73f4 & 0xff00;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      iVar31 = 0;
      if ((uint)(iVar24 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,3,1,0,0,1,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      DAT_3fcb5cd1 = (undefined1)iVar31;
    }
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    if ((uint)(iVar31 - iStack_80) < 0x7d1) {
      puVar9 = *(undefined1 **)(param_1 + 0x48);
      *puVar9 = 0x80;
      puVar9[1] = 6;
      uVar19 = *(undefined4 *)(param_1 + 0xa4);
      puVar9[3] = 1;
      puVar9[6] = 0x12;
      puVar9[2] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[7] = 0;
      uVar32 = uVar32 & 0xffffcfff;
      FUN_4202c774(uVar19);
      *(int *)(param_1 + 0x6c) = param_1 + 0x58;
      *(undefined1 **)(param_1 + 0x78) = puVar9;
      *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
      *(undefined4 *)(param_1 + 0x80) = 0x12;
      *(int *)(param_1 + 0x68) = param_1;
      *(undefined4 *)(param_1 + 0x8c) = 500;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_40383e3c(param_1 + 0x60);
      if (iVar31 == 0) {
        iVar31 = *(int *)(param_1 + 0x88);
      }
      uVar32 = uVar32 & 0xffffcfff;
      FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
      if (-1 < iVar31) {
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        iVar31 = 0;
        if ((uint)(iVar24 - iStack_80) < 0x7d1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42038624(param_1,0,7,0x7f00,0,0,&local_38,100);
          if (iVar31 == 0xff) goto LAB_4203acd0;
        }
        DAT_3fcb5d04 = (char)iVar31;
      }
    }
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    if ((uint)(iVar31 - iStack_80) < 0x7d1) {
      puVar9 = *(undefined1 **)(param_1 + 0x48);
      puVar9[1] = 1;
      *puVar9 = 0;
      uVar19 = *(undefined4 *)(param_1 + 0xa4);
      puVar9[2] = 1;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      uVar32 = uVar32 & 0xffffcfff;
      FUN_4202c774(uVar19);
      *(int *)(param_1 + 0x6c) = param_1 + 0x58;
      *(undefined1 **)(param_1 + 0x78) = puVar9;
      *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
      *(int *)(param_1 + 0x68) = param_1;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 100;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_40383e3c(param_1 + 0x60);
      if (iVar31 == 0) {
        iVar31 = *(int *)(param_1 + 0x88);
      }
      uVar32 = uVar32 & 0xffffcfff;
      FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
      if (iVar31 < 0) {
        iVar24 = 1;
        if (iVar31 != -8) {
          iVar24 = (iVar31 >> 0x1f) + 1;
        }
        if (iVar24 == 0) goto LAB_4203980a;
      }
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      iVar31 = 0;
      if ((uint)(iVar24 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0,7,0x7f00,0,0,&local_38,100);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      DAT_3fcb5d05 = (char)iVar31;
    }
LAB_4203980a:
    if (((DAT_3fcb5d04 != '\0') && (DAT_3fcb5d05 != '\0')) && (DAT_3fcb5d04 != DAT_3fcb5d05)) {
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        puVar9 = *(undefined1 **)(param_1 + 0x48);
        *puVar9 = 0x80;
        puVar9[1] = 6;
        uVar19 = *(undefined4 *)(param_1 + 0xa4);
        puVar9[3] = 1;
        puVar9[2] = 0;
        puVar9[4] = 0;
        puVar9[5] = 0;
        puVar9[6] = 0x12;
        puVar9[7] = 0;
        uVar32 = uVar32 & 0xffffcfff;
        FUN_4202c774(uVar19);
        *(int *)(param_1 + 0x6c) = param_1 + 0x58;
        *(undefined4 *)(param_1 + 0x80) = 0x12;
        *(undefined1 **)(param_1 + 0x78) = puVar9;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(int *)(param_1 + 0x68) = param_1;
        *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
        *(undefined4 *)(param_1 + 0x8c) = 500;
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_40383e3c(param_1 + 0x60);
        if (iVar31 == 0) {
          iVar31 = *(int *)(param_1 + 0x88);
        }
        uVar32 = uVar32 & 0xffffcfff;
        FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
        if (-1 < iVar31) {
          _DAT_3fca73f4 = _DAT_3fca73f4 & 0xff00;
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42038624(param_1,0,7,0x7f00,0,1,&local_38,100);
          if (iVar31 == 0xff) goto LAB_4203acd0;
          DAT_3fcb5d06 = (undefined1)iVar31;
        }
      }
    }
    bVar27 = *(byte *)(param_1 + 0x18);
    if (bVar27 != 0xff) {
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x80,6,bVar27 | 0x200,0,9,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
        DAT_3fcb5cd5 = (undefined1)iVar31;
        if (iVar31 == 1) {
          if ((local_38 == 0x11) && (8 < DAT_3fcb80b8)) {
            uVar32 = uVar32 & 0xffffcfff;
            iVar31 = memcmp(&DAT_3fca73f4,&DAT_3fcb80bc,9);
            if (iVar31 == 0) goto LAB_42039985;
          }
          DAT_3fcb5cd5 = 4;
        }
      }
      else {
        DAT_3fcb5cd5 = 0;
      }
    }
LAB_42039985:
    if (uStack_7c != 0xffffffff) {
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x81,8,0,uStack_7c,1,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      else {
        iVar31 = 0;
      }
      DAT_3fcb5cd2 = (undefined1)iVar31;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x81,0,0,uStack_7c,2,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      else {
        iVar31 = 0;
      }
      DAT_3fcb5cde = (undefined1)iVar31;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x81,0,0,uStack_7c,1,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      else {
        iVar31 = 0;
      }
      DAT_3fcb5cdf = (undefined1)iVar31;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x81,10,0,uStack_7c,1,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      else {
        iVar31 = 0;
      }
      DAT_3fcb5ce1 = (undefined1)iVar31;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_4203878c(param_1,0x81,0,uStack_7c,2);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      else {
        iVar31 = 0;
      }
      DAT_3fcb5d01 = (undefined1)iVar31;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      iVar31 = 0;
      if ((uint)(iVar24 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_4203878c(param_1,0x81,10,uStack_7c,1);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      DAT_3fcb5d02 = (undefined1)iVar31;
      if (DAT_3fcb5ccc != '\x03') {
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        if ((uint)(iVar31 - iStack_80) < 0x7d1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42038624(param_1,0x81,0,0,uStack_7c,0,&local_38,100);
          if (iVar31 == 0xff) goto LAB_4203acd0;
        }
        else {
          iVar31 = 0;
        }
        DAT_3fcb5ce0 = (undefined1)iVar31;
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        iVar31 = 0;
        if ((uint)(iVar24 - iStack_80) < 0x7d1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42038624(param_1,0x81,10,0,uStack_7c,0,&local_38,100);
          if (iVar31 == 0xff) goto LAB_4203acd0;
        }
        DAT_3fcb5ce2 = (undefined1)iVar31;
      }
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar31 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,1,3,0,uStack_7c,0,&local_38,100);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      else {
        iVar31 = 0;
      }
      DAT_3fcb5cf1 = (undefined1)iVar31;
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      iVar31 = 0;
      if ((uint)(iVar24 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,1,1,0,uStack_7c,0,&local_38,100);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      DAT_3fcb5cf0 = (undefined1)iVar31;
    }
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    if ((uint)(iVar31 - iStack_80) < 0x7d1) {
      uVar28 = 0x80;
      if (uStack_70 != 0xffffffff) {
        uVar28 = uStack_70;
      }
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_42038624(param_1,0x82,0xc,0,uVar28,2,&local_38,500);
      if (iVar31 == 0xff) goto LAB_4203acd0;
    }
    else {
      iVar31 = 0;
    }
    uVar28 = 0;
    DAT_3fcb5cea = (undefined1)iVar31;
    do {
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if (2000 < (uint)(iVar31 - iStack_80)) break;
      uVar29 = uStack_5c >> (uVar28 & 0x1f);
      uVar30 = uVar29 & 1;
      if ((uVar29 & 1) == 0) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x81,uVar30,uVar30,uVar28,2,uVar30,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
        if (iVar31 != 1) {
          DAT_3fcb5ce5 = (undefined1)iVar31;
          break;
        }
        DAT_3fcb5cc8 = (ushort)(1 << 0x20 - (0x20 - (uVar28 & 0x1f))) | DAT_3fcb5cc8;
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != 0x10);
    if (bVar1) goto LAB_42039e42;
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    iVar31 = 0;
    if ((uint)(iVar24 - iStack_80) < 0x7d1) {
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_42038624(param_1,0x81,0,0,0xff,2,&local_38,500);
      if (iVar31 == 0xff) goto LAB_4203acd0;
    }
    DAT_3fcb5ce6 = (undefined1)iVar31;
LAB_42039e42:
    uVar29 = 0;
    uVar28 = 0;
    do {
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if (2000 < (uint)(iVar31 - iStack_80)) break;
      if ((uStack_58 & 1 << ((byte)uVar28 & 0x1f)) != 0) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,1,0xb,0,uVar28,0,0,100);
        if (iVar31 == 0xff) goto LAB_4203acd0;
        uVar30 = 1 << 0x20 - (0x20 - (uVar28 & 0x1f));
        if (iVar31 == 2) {
          DAT_3fcb5cc4 = (ushort)uVar30 | DAT_3fcb5cc4;
        }
        uVar29 = uVar30 & 0xffff | uVar29;
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != 0x10);
    if (((uVar29 != 0) && (uVar29 == uStack_58)) && (DAT_3fcb5cc4 == uVar29)) {
      DAT_3fcb5cc4 = (ushort)uVar29 | ((ushort)uStack_54 | (ushort)uStack_58) ^ 0xffff;
    }
    uVar29 = 1;
    bVar1 = false;
    uVar28 = 0;
LAB_42039eac:
    if ((uStack_68 & 1 << ((byte)uVar29 & 0x1f)) == 0) {
      uVar28 = uVar29 & 0xff;
      if (bVar1) {
LAB_42039f2d:
        do {
          uVar29 = uVar29 + 1;
          if (uVar29 == 0x10) goto LAB_42039f99;
          if ((uStack_68 & 1 << ((byte)uVar29 & 0x1f)) != 0) goto LAB_42039f4a;
          uVar28 = uVar29 & 0xff;
        } while( true );
      }
      while( true ) {
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        if ((uint)(iVar31 - iStack_80) < 0x7d1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42038624(param_1,0x82,0,0,uVar28 | 0x80,2,0,500);
          if (iVar31 == 0xff) goto LAB_4203acd0;
          if (iVar31 != 1) {
            DAT_3fcb5ce7 = (undefined1)iVar31;
            goto LAB_42039f2d;
          }
          DAT_3fcb5cc6 = (ushort)(1 << 0x20 - (0x20 - (uVar29 & 0x1f))) | DAT_3fcb5cc6;
        }
        uVar29 = uVar29 + 1;
        if (uVar29 == 0x10) goto LAB_42039f99;
        if ((uStack_68 & 1 << ((byte)uVar29 & 0x1f)) != 0) break;
        uVar28 = uVar29 & 0xff;
      }
    }
    goto LAB_42039f4c;
  }
LAB_4203a456:
  uStack_6c = 1;
LAB_4203a8c3:
  iVar5 = FUN_42038624(param_1,0x80,0,0,0,2,&local_38,500);
  if (iVar5 != 0xff) {
    DAT_3fcb5cd8 = (undefined1)iVar5;
    if (iVar5 == 1) {
      if (local_38 == 10) {
        DAT_3fcb5cd8 = 1;
        DAT_3fcb5cca = _DAT_3fca73f4;
      }
      else {
        DAT_3fcb5cd8 = 0;
      }
    }
    uVar32 = (uint)DAT_3fcb2aae;
    if (0x46 < uVar32) {
      if (DAT_3fcb2af6 == 0) {
        DAT_3fcb2aae = 0x47;
      }
      else {
        bVar6 = 0;
        cVar2 = puStack_74[5];
        uVar29 = 0x47;
        uVar28 = 0x47;
        bVar27 = 0;
        do {
          if (uVar32 < uVar29 + 4) break;
          sVar26 = (byte)(&DAT_3fcb2ab3)[uVar29] + 4;
          if (uVar32 < uVar29 + sVar26) break;
          if ((&DAT_3fcb2ab0)[uVar29] != cVar2) {
            memmove(&DAT_3fcb2ab0 + uVar28,&DAT_3fcb2ab0 + uVar29,sVar26);
            bVar27 = bVar27 + 1;
            uVar28 = uVar28 + sVar26 & 0xffff;
          }
          bVar6 = bVar6 + 1;
          uVar29 = uVar29 + sVar26 & 0xffff;
        } while (bVar6 < DAT_3fcb2af6);
        DAT_3fcb2af6 = bVar27;
        DAT_3fcb2aae = (ushort)uVar28;
      }
    }
    pbVar14 = local_34;
    pbVar16 = pbVar14 + uVar23;
    uVar32 = 0;
    if (uVar23 != 0) {
      do {
        bVar27 = *pbVar14;
        iVar5 = FUN_42038624(param_1,0x81,6,0x2100,(uint)bVar27,0xff,&local_38,500);
        if (iVar5 == 0xff) goto LAB_4203acd0;
        if (iVar5 != 0) {
          sVar26 = uVar32;
          if (iVar5 == 1) {
            if ((int)local_38 < 8) goto LAB_4203aafd;
            sVar26 = local_38 - 8 & 0xff;
            uVar28 = uVar32;
          }
          else if (iVar5 == 2) {
            uVar28 = 1;
          }
          else {
            uVar28 = (uint)(iVar5 == 3) * 2;
          }
          uVar29 = 0xffffffff;
          uVar23 = uVar32;
          do {
            __s2 = puStack_74 + uVar23;
            uVar30 = (uint)*__s2;
            if ((uVar30 < 2) || (uVar11 < uVar30 + uVar23)) break;
            if (__s2[1] == 4) {
              if (8 < uVar30) {
                uVar29 = (uint)__s2[2];
              }
            }
            else if ((__s2[1] == 0x21) && (bVar27 == uVar29)) {
              if (uVar28 != 0) goto LAB_4203aa87;
              if ((uVar30 != sVar26) || (iVar5 = memcmp(&DAT_3fca73f4,__s2,sVar26), iVar5 != 0))
              goto LAB_4203aa90;
              goto LAB_4203aafd;
            }
            uVar23 = uVar30 + uVar23 & 0xffff;
          } while (uVar23 + 1 < uVar11);
          if (uVar28 == 0) {
LAB_4203aa90:
            uVar22 = puStack_74[5];
          }
          else {
            if (uVar28 == 1) goto LAB_4203aafd;
LAB_4203aa87:
            uVar22 = puStack_74[5];
            sVar26 = uVar32;
          }
          uVar12 = DAT_3fcb2aae;
          uVar23 = (uint)DAT_3fcb2aae;
          if (((0x46 < uVar23) && (sVar26 + uVar23 + 4 < 0x201)) && (DAT_3fcb2af6 != 0xff)) {
            (&DAT_3fcb2ab0)[uVar23] = uVar22;
            (&DAT_3fcb2ab1)[uVar23] = bVar27;
            (&DAT_3fcb2ab2)[uVar23] = (char)uVar28;
            (&DAT_3fcb2ab3)[uVar23] = (char)sVar26;
            if (sVar26 != 0) {
              memcpy((void *)(uVar23 + 0x3fcb2ab4),&DAT_3fca73f4,sVar26);
              uVar12 = DAT_3fcb2aae;
            }
            DAT_3fcb2aae = uVar12 + (short)sVar26 + 4;
            DAT_3fcb2af6 = DAT_3fcb2af6 + 1;
          }
        }
LAB_4203aafd:
        pbVar14 = pbVar14 + 1;
      } while (pbVar14 != pbVar16);
    }
    if (cVar4 == '\0') {
      uVar33 = FUN_40377140();
      iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
      if ((uint)(iVar5 - iStack_80) < 0x7d1) {
        puVar8 = &DAT_3fcb5cff;
        puVar9 = &DAT_3c05610c;
        do {
          uVar22 = *puVar9;
          iVar5 = FUN_42038624(param_1,2,3,0,uVar22,0,0,100);
          if (iVar5 == 0xff) goto LAB_4203acd0;
          *puVar8 = (char)iVar5;
          puVar25 = *(undefined1 **)(param_1 + 0x48);
          *puVar25 = 2;
          puVar25[1] = 1;
          uVar19 = *(undefined4 *)(param_1 + 0xa4);
          puVar25[4] = uVar22;
          puVar25[5] = 0;
          puVar25[2] = 0;
          puVar25[3] = 0;
          puVar25[6] = 0;
          puVar25[7] = 0;
          FUN_4202c774(uVar19);
          *(int *)(param_1 + 0x6c) = param_1 + 0x58;
          *(undefined1 **)(param_1 + 0x78) = puVar25;
          *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
          *(int *)(param_1 + 0x68) = param_1;
          *(undefined4 *)(param_1 + 0x80) = 0;
          *(undefined4 *)(param_1 + 0x8c) = 100;
          *(undefined4 *)(param_1 + 0x9c) = 0;
          *(undefined4 *)(param_1 + 0xa0) = 0;
          FUN_40383e3c(param_1 + 0x60);
          puVar9 = puVar9 + 1;
          FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
          puVar8 = puVar8 + 1;
        } while (puVar9 != &UNK_3c05610e);
        iVar5 = FUN_42038874(param_1);
        if (iVar5 == 0) goto LAB_4203acd0;
      }
      uVar3 = DAT_3fcb6124;
      uVar12 = DAT_3fcb2aa6;
      if (DAT_3fcb2cb0 == 0) {
        lVar34 = FUN_40377140();
        iVar5 = FUN_42010508(param_1,0,puStack_74,uVar11,&DAT_3fcb6128,uVar3,uVar12,&DAT_3fcb2cc4,
                             0x3000,&DAT_3fcb2cc0,lVar34 + 2500000);
        cVar4 = '\0';
        if (iVar5 == 0) {
          iVar5 = FUN_42038874(param_1);
          if (iVar5 == 0) goto LAB_4203acd0;
        }
        else if (uStack_6c != 0) {
          cVar4 = FUN_420104fc();
        }
        DAT_3fcb2cb1 = cVar4;
      }
    }
    if (DAT_3fcb287c == iVar17) {
      DAT_3fcb287c = 0;
    }
    if (6 < DAT_3fcb2cc0) {
      DAT_3fcb2cca = DAT_3fcb2cc2;
    }
    goto LAB_4203afa1;
  }
LAB_4203acd0:
  DAT_3fcb2cc0 = 0;
  DAT_3fcb2cb1 = '\0';
LAB_4203acdd:
  iVar5 = -1;
  goto LAB_4203ad75;
LAB_42039f4a:
  bVar1 = true;
LAB_42039f4c:
  uVar29 = uVar29 + 1;
  if (uVar29 == 0x10) goto LAB_42039f7b;
  goto LAB_42039eac;
LAB_42039f7b:
  if (uVar28 != 0) {
LAB_42039f99:
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    iVar31 = 0;
    if (2000 < (uint)(iVar24 - iStack_80)) {
LAB_42039fe8:
      DAT_3fcb5ce8 = (undefined1)iVar31;
      goto LAB_42039fed;
    }
    uVar32 = uVar32 & 0xffffcfff;
    iVar31 = FUN_42038624(param_1,2,1,0,uVar28 | 0x80,0,&local_38,100);
    if (iVar31 != 0xff) goto LAB_42039fe8;
    goto LAB_4203acd0;
  }
LAB_42039fed:
  if (uStack_70 != 0xffffffff) {
    uVar28 = uStack_70 ^ 0xffffff80;
    uVar30 = 1 << 0x20 - (0x20 - ((uVar28 >> 7 & 1) << 4 | uVar28 & 0xf));
    uVar29 = uVar30 & uStack_60;
    if ((uVar30 & uStack_60) == 0) {
      uVar32 = uVar32 & 0xffffcfff;
      uVar33 = FUN_40377140();
      uVar32 = uVar32 & 0xffffcfff;
      iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,uVar29);
      iVar31 = 0;
      if ((uint)(iVar24 - iStack_80) < 0x7d1) {
        uVar32 = uVar32 & 0xffffcfff;
        iVar31 = FUN_42038624(param_1,0x82,uVar29,uVar29,uVar28 & 0xff,2,&local_38,500);
        if (iVar31 == 0xff) goto LAB_4203acd0;
      }
      DAT_3fcb5ce9 = (undefined1)iVar31;
    }
  }
  bVar27 = puStack_74[7];
  uVar32 = uVar32 & 0xffffcfff;
  uVar33 = FUN_40377140();
  uVar32 = uVar32 & 0xffffcfff;
  iVar31 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
  if ((uint)(iVar31 - iStack_80) < 0x7d1) {
    uVar32 = uVar32 & 0xffffcfff;
    iVar31 = FUN_42038624(param_1,0,3,1,0,0,0,100);
    if (iVar31 != 0xff) {
      if ((bVar27 & 0x20) == 0) {
        DAT_3fcb5cf4 = (byte)iVar31;
        if (iVar31 != 1) goto LAB_4203a177;
      }
      else if (iVar31 != 1) goto LAB_4203a125;
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_42038624(param_1,0x80,0,0,0,2,&local_38,500);
      if (iVar31 != 0xff) {
        if ((iVar31 == 1) && (local_38 == 10)) {
          DAT_3fcb5cf6 = 1;
          if ((DAT_3fca73f4 >> 1 & 1) == 0) {
            DAT_3fcb5cf6 = 2;
          }
        }
        goto LAB_4203a125;
      }
    }
    goto LAB_4203ac9a;
  }
  if ((bVar27 & 0x20) == 0) {
    DAT_3fcb5cf4 = bVar27 & 0x20;
  }
  else {
LAB_4203a125:
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar24 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    iVar31 = 0;
    if ((uint)(iVar24 - iStack_80) < 0x7d1) {
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_42038624(param_1,0,3,1,1,0,&local_38,100);
      if (iVar31 == 0xff) goto LAB_4203ac9a;
    }
    DAT_3fcb5cf5 = (undefined1)iVar31;
  }
LAB_4203a177:
  puVar9 = *(undefined1 **)(param_1 + 0x48);
  puVar9[1] = 1;
  *puVar9 = 0;
  uVar19 = *(undefined4 *)(param_1 + 0xa4);
  puVar9[2] = 1;
  puVar9[3] = 0;
  puVar9[4] = 0;
  puVar9[5] = 0;
  puVar9[6] = 0;
  puVar9[7] = 0;
  uVar32 = uVar32 & 0xffffcfff;
  FUN_4202c774(uVar19);
  *(int *)(param_1 + 0x6c) = param_1 + 0x58;
  *(undefined1 **)(param_1 + 0x78) = puVar9;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(int *)(param_1 + 0x68) = param_1;
  *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
  *(undefined4 *)(param_1 + 0x8c) = 100;
  uVar32 = uVar32 & 0xffffcfff;
  iVar31 = FUN_40383e3c(param_1 + 0x60);
  if (iVar31 == 0) {
    iVar31 = *(int *)(param_1 + 0x88);
  }
  uVar32 = uVar32 & 0xffffcfff;
  FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
  if (iVar5 != -1) {
    DAT_3fcb5cf7 = (&DAT_3fcb2868)[iVar5];
LAB_4203a2b2:
    if ((uStack_7c == 0xffffffff) || (0xfe < (int)uStack_6c)) {
      if (0 < (int)uStack_64) {
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        if ((uint)(iVar5 - iStack_80) < 0x7d1) {
LAB_4203a464:
          uVar32 = uVar32 & 0xffffcfff;
          FUN_4202c774(*(undefined4 *)(param_1 + 0xa4));
          uVar32 = uVar32 & 0xffffcfff;
          DAT_3fcb5d07 = FUN_420376bc(param_1,(uStack_64 | 0xffffff80) & 0xff,uVar12);
          uVar32 = uVar32 & 0xffffcfff;
          DAT_3fcb5d08 = FUN_420376bc(param_1,uStack_64,uVar12);
          uVar32 = uVar32 & 0xffffcfff;
          FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = FUN_42038874(param_1);
          if (iVar5 == 0) goto LAB_4203acd0;
        }
      }
      if (uStack_7c == 0xffffffff) goto LAB_4203a456;
LAB_4203a3a2:
      if (puStack_74[5] == '\0') goto LAB_4203a456;
      DAT_3fcb28a4 = '\x01';
      uVar32 = uVar32 & 0xffffcfff;
      iVar5 = FUN_42038624(param_1,0,9,0,0,0,0,100);
      if (iVar5 == 0xff) goto LAB_4203acd0;
      if (iVar5 == 2) {
        uStack_6c = 1;
LAB_4203a8bb:
        DAT_3fcb28a4 = '\0';
        goto LAB_4203a8c3;
      }
      uStack_6c = 1;
      if (iVar5 == 1) {
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        iVar31 = 0;
        if ((uint)(iVar5 - iStack_80) < 0x7d1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar31 = FUN_42038624(param_1,0x81,0,0,uStack_7c,2,&local_38,500);
          if (iVar31 == 0xff) goto LAB_4203acd0;
        }
        DAT_3fcb5cf8 = (undefined1)iVar31;
        if (uVar23 != 0) {
          uVar32 = uVar32 & 0xffffcfff;
          uVar33 = FUN_40377140();
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
          iVar31 = 0;
          if ((uint)(iVar5 - iStack_80) < 0x7d1) {
            uVar32 = uVar32 & 0xffffcfff;
            iVar31 = FUN_42038624(param_1,0x81,6,0x2200,local_34[0],0xff,&local_38,500);
            if (iVar31 == 0xff) goto LAB_4203acd0;
          }
          DAT_3fcb5cf9 = (undefined1)iVar31;
        }
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        if ((uint)(iVar5 - iStack_80) < 0x7d1) {
          if (uStack_70 == 0xffffffff) {
            uStack_70 = 0x80;
          }
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = FUN_42038624(param_1,0x82,0xc,0,uStack_70,2,&local_38,500);
          if (iVar5 == 0xff) goto LAB_4203acd0;
        }
        else {
          iVar5 = 0;
        }
        DAT_3fcb5cfa = (undefined1)iVar5;
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        if ((uint)(iVar5 - iStack_80) < 0x7d1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = FUN_42038624(param_1,0x82,0,0,0,2,&local_38,500);
          if (iVar5 == 0xff) goto LAB_4203acd0;
        }
        else {
          iVar5 = 0;
        }
        DAT_3fcb5cfb = (undefined1)iVar5;
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        iVar5 = (int)((ulonglong)uVar33 >> 0x20);
        uVar29 = (uint)uVar33;
        uVar28 = (uint)DAT_3fcb2cb0;
        if (uVar28 == 0) {
          iVar31 = iVar5;
          if (uVar29 + 800000 < 800000) {
            iVar31 = iVar5 + 1;
          }
          uVar32 = uVar32 & 0xffffcfff;
          uVar28 = FUN_42010508(param_1,1,puStack_74,uVar11,&DAT_3fcb6128,DAT_3fcb6124,DAT_3fcb2aa6,
                                &DAT_3fcb2cc4,0x3000,&DAT_3fcb2cc0,uVar29 + 800000,iVar31);
          uStack_6c = (uint)DAT_3fcb2cb0;
          if (uStack_6c == 0) {
            if (uVar28 == 0) {
              uVar32 = uVar32 & 0xffffcfff;
              uVar33 = FUN_40377140();
              iVar5 = (int)((ulonglong)uVar33 >> 0x20) - iVar5;
              if ((uint)uVar33 < uVar29) {
                iVar5 = iVar5 + -1;
              }
              uVar32 = uVar32 & 0xffffcfff;
              iVar5 = __divdi3((uint)uVar33 - uVar29,iVar5,1000,0);
              iStack_80 = iStack_80 + iVar5;
              uStack_6c = uVar28;
              goto LAB_4203a73b;
            }
            uVar32 = uVar32 & 0xffffcfff;
            uVar28 = FUN_420104fc();
            uVar32 = uVar32 & 0xffffcfff;
            uVar33 = FUN_40377140();
            iVar5 = (int)((ulonglong)uVar33 >> 0x20) - iVar5;
            if ((uint)uVar33 < uVar29) {
              iVar5 = iVar5 + -1;
            }
            uVar32 = uVar32 & 0xffffcfff;
            iVar5 = __divdi3((uint)uVar33 - uVar29,iVar5,1000,0);
            iStack_80 = iStack_80 + iVar5;
          }
          else {
            uVar32 = uVar32 & 0xffffcfff;
            uVar33 = FUN_40377140();
            iVar5 = (int)((ulonglong)uVar33 >> 0x20) - iVar5;
            if ((uint)uVar33 < uVar29) {
              iVar5 = iVar5 + -1;
            }
            uVar32 = uVar32 & 0xffffcfff;
            iVar5 = __divdi3((uint)uVar33 - uVar29,iVar5,1000,0);
            iStack_80 = iStack_80 + iVar5;
            if (uVar28 == 0) {
LAB_4203a73b:
              uVar32 = uVar32 & 0xffffcfff;
              iVar5 = FUN_42038874(param_1);
              uVar28 = uStack_6c;
              if (iVar5 == 0) goto LAB_4203acd0;
            }
          }
        }
        else {
          uVar32 = uVar32 & 0xffffcfff;
          uVar33 = FUN_40377140();
          iVar5 = (int)((ulonglong)uVar33 >> 0x20) - iVar5;
          if ((uint)uVar33 < uVar29) {
            iVar5 = iVar5 + -1;
          }
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = __divdi3((uint)uVar33 - uVar29,iVar5,1000,0);
          iStack_80 = iStack_80 + iVar5;
        }
        uStack_6c = uVar28;
        bVar27 = *(char *)(param_1 + 0x18) + 1;
        if (bVar27 == 0) goto LAB_4203a894;
        uVar28 = (uint)DAT_3fcb80b6;
LAB_4203a771:
        if (5 < DAT_3fcb80b8) {
          uVar29 = (uint)(bVar27 ^ 0xff);
          while (bVar27 == DAT_3fcb80c1) {
            bVar27 = bVar27 + 1;
            if (uVar29 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) goto LAB_4203a894;
            uVar29 = uVar29 - 1;
          }
        }
        if ((1 < DAT_3fcb80b4) && (3 < uVar28)) {
          bVar6 = 1;
          bVar21 = 0;
          do {
            bVar10 = bVar6;
            uVar29 = 0;
            do {
              uVar30 = (uint)*(ushort *)(&DAT_3fca87fe + uVar29);
              if ((uVar30 < 4) || (uVar28 < uVar30 + uVar29)) break;
              if (bVar21 == 0) {
                if ((5 < uVar30) && ((&DAT_3fca8801)[uVar29] == bVar27)) {
                  bVar27 = bVar27 + 1;
                  if (bVar27 != 0) goto LAB_4203a771;
                  goto LAB_4203a894;
                }
                break;
              }
              uVar29 = uVar29 + uVar30 & 0xffff;
              bVar21 = bVar21 - 1;
            } while (uVar29 + 4 <= uVar28);
            bVar6 = bVar10 + 1;
            bVar21 = bVar10;
          } while (bVar6 < DAT_3fcb80b4);
        }
        uVar33 = FUN_40377140();
        iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        if (2000 < (uint)(iVar5 - iStack_80)) {
          DAT_3fcb5cfc = 0;
          goto LAB_4203a894;
        }
        iVar5 = FUN_42038624(param_1,0,9,bVar27,0,0,&local_38,100);
        if (iVar5 != 0xff) {
          DAT_3fcb5cfc = (undefined1)iVar5;
          if (iVar5 == 1) {
            iVar5 = FUN_42038624(param_1,0x80,8,0,0,1,&local_38,500);
            if (iVar5 == 0xff) goto LAB_4203acd0;
            if ((iVar5 == 1) && (local_38 == 9)) {
              DAT_3fcb5cfd = 1;
              if (DAT_3fca73f4 != bVar27) {
                DAT_3fcb5cfd = 2;
              }
            }
          }
          goto LAB_4203a894;
        }
      }
      else {
LAB_4203a894:
        iVar5 = FUN_42038aa8(param_1,0,9,puStack_74[5],0,1);
        if (iVar5 != 0) goto LAB_4203a8bb;
      }
      goto LAB_4203acd0;
    }
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    if (2000 < (uint)(iVar5 - iStack_80)) {
LAB_4203a43c:
      if (0 < (int)uStack_64) {
        uVar32 = uVar32 & 0xffffcfff;
        uVar33 = FUN_40377140();
        uVar32 = uVar32 & 0xffffcfff;
        iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
        uVar28 = iVar5 - iStack_80;
joined_r0x4203a3eb:
        if (uVar28 < 0x7d1) goto LAB_4203a464;
      }
      goto LAB_4203a3a2;
    }
    uVar32 = uVar32 & 0xffffcfff;
    uVar33 = FUN_40377140();
    uVar32 = uVar32 & 0xffffcfff;
    iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
    if ((uint)(iVar5 - iStack_80) < 0x7d1) {
      uVar32 = uVar32 & 0xffffcfff;
      iVar5 = FUN_42038624(param_1,1,0xb,uStack_6c + 1 & 0xffff,uStack_7c,0,&local_38,100);
      if (iVar5 != 0xff) {
        DAT_3fcb5cec = (undefined1)iVar5;
        if (iVar5 == 1) {
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = FUN_42038624(param_1,0x81,10,0,uStack_7c,1,&local_38,500);
          if (iVar5 == 0xff) goto LAB_4203aca0;
          if ((iVar5 == 1) && (local_38 == 9)) {
            DAT_3fcb5ced = 1;
            if ((uint)DAT_3fca73f4 != uStack_6c + 1) {
              DAT_3fcb5ced = 2;
            }
          }
        }
        else if (iVar5 == 2) goto LAB_4203a43c;
        goto LAB_4203a414;
      }
    }
    else {
      DAT_3fcb5cec = 0;
LAB_4203a414:
      uVar32 = uVar32 & 0xffffcfff;
      iVar5 = FUN_42038aa8(param_1,1,0xb,0,uStack_7c);
      if (iVar5 != 0) {
        if (0 < (int)uStack_64) {
          uVar32 = uVar32 & 0xffffcfff;
          uVar33 = FUN_40377140();
          uVar32 = uVar32 & 0xffffcfff;
          iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
          uVar28 = iVar5 - iStack_80;
          goto joined_r0x4203a3eb;
        }
        goto LAB_4203a3a2;
      }
    }
LAB_4203aca0:
    memw();
    DAT_3fcb2cc0 = 0;
    DAT_3fcb2cb1 = '\0';
    if (DAT_3fcb28fc == '\0') {
      FUN_42038aa8(param_1,1,0xb,0,uStack_7c,0);
    }
    goto LAB_4203acdd;
  }
  if ((iVar31 < 0) || (DAT_3fcb5ccc == '\x03')) goto LAB_4203a2b2;
  uVar32 = uVar32 & 0xffffcfff;
  uVar33 = FUN_40377140();
  uVar32 = uVar32 & 0xffffcfff;
  iVar5 = __divdi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),1000,0);
  if (2000 < (uint)(iVar5 - iStack_80)) goto LAB_4203a2b2;
  _DAT_3fca73f4 = _DAT_3fca73f4 & 0xff00;
  uVar32 = uVar32 & 0xffffcfff;
  iVar5 = FUN_42038624(param_1,0,1,1,0,1,&local_38,100);
  if (iVar5 != 0xff) {
    DAT_3fcb5cf7 = (undefined1)iVar5;
    if (iVar5 != 1) {
      uVar32 = uVar32 & 0xffffcfff;
      iVar31 = FUN_42038874(param_1);
      if (iVar31 == 0) {
        memw();
        if (DAT_3fcb28fc == '\0') goto LAB_4203ac9a;
        goto LAB_4203ace5;
      }
    }
    goto LAB_4203a2b2;
  }
  memw();
  if (DAT_3fcb28fc == '\0') {
LAB_4203ac9a:
    iVar5 = -1;
  }
  else {
    iVar5 = 3;
    if ((local_38 & 0xfffffffb) != 0xfffffff2) {
      iVar5 = 0;
    }
  }
LAB_4203ace5:
  memw();
  DAT_3fcb2cc0 = 0;
  DAT_3fcb2cb1 = '\0';
  if (DAT_3fcb28fc == '\0') {
    puVar9 = *(undefined1 **)(param_1 + 0x48);
    puVar9[1] = 1;
    *puVar9 = 0;
    uVar19 = *(undefined4 *)(param_1 + 0xa4);
    puVar9[2] = 1;
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[6] = 0;
    puVar9[7] = 0;
    puVar9[3] = 0;
    FUN_4202c774(uVar19);
    *(int *)(param_1 + 0x6c) = param_1 + 0x58;
    *(int *)(param_1 + 0x68) = param_1;
    *(byte **)(param_1 + 0x7c) = &DAT_3fca73f4;
    *(undefined4 *)(param_1 + 0x8c) = 100;
    *(undefined1 **)(param_1 + 0x78) = puVar9;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_40383e3c(param_1 + 0x60);
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
  }
LAB_4203ad75:
  if ((DAT_3fcb28a4 != '\0') && (memw(), DAT_3fcb28fc == '\0')) {
    FUN_42038aa8(param_1,0,9,puStack_74[5],0,1);
  }
  DAT_3fcb28a4 = '\0';
  memset(&DAT_3fcb5ccc,0,0x3d);
  DAT_3fcb5cc4 = 0;
  DAT_3fcb5cc6 = 0;
  DAT_3fcb5cc8 = 0;
  DAT_3fcb2ab0 = 0x3d;
  memcpy(&DAT_3fcb2ab1,&DAT_3fcb5ccc,0x3d);
  bVar6 = DAT_3fcb2881;
  bVar27 = DAT_3fcb2864;
  DAT_3fcb2af0 = 0;
  DAT_3fcb2af4 = 0;
  DAT_3fcb2aee = 0;
  DAT_3fcb2af6 = 0;
  DAT_3fcb2aae = 0x47;
  if (iVar5 == -1) {
    memw();
    if ((DAT_3fcb28fc == '\0') && (DAT_3fcb287c != iVar17)) {
      DAT_3fcb287c = iVar17;
    }
    else {
      uVar32 = (uint)DAT_3fcb2880;
      DAT_3fcb2880 = DAT_3fcb2880 + 1 & 7;
      DAT_3fcb287c = 0;
      (&DAT_3fcb2884)[uVar32] = iVar17;
      if (bVar6 < 8) {
        DAT_3fcb2881 = bVar6 + 1;
      }
    }
  }
  else {
    uVar32 = (uint)DAT_3fcb2863;
    DAT_3fcb2863 = DAT_3fcb2863 + 1 & 3;
    (&DAT_3fcb286c)[uVar32] = iVar17;
    (&DAT_3fcb2868)[uVar32] = (char)iVar5;
    if (bVar27 < 4) {
      DAT_3fcb2864 = bVar27 + 1;
    }
  }
LAB_4203afa1:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
