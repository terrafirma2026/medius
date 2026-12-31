/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a89c FUN_4037a89c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037a89c(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  undefined8 uVar23;
  int iStack_58;
  uint uStack_48;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;

  uVar6 = *(uint *)(param_2 + 0x18);
  uVar21 = 0;
  lVar22 = __divdi3(DAT_3fcc4c80,DAT_3fcc4c84,1000,0);
  if (uVar6 == 0) {
    lVar3 = lVar22 + 0x32;
    lVar22 = lVar22 + 0x96;
  }
  else {
    lVar3 = lVar22 + (ulonglong)uVar6;
    lVar22 = lVar3;
  }
  iVar9 = (int)((ulonglong)lVar22 >> 0x20);
  uStack_3c = (uint)((ulonglong)lVar3 >> 0x20);
  iStack_40 = (int)lVar3;
  uVar6 = (int)lVar22 - 0xf;
  iStack_58 = iVar9 + -1;
  if (uVar6 < 0xfffffff1) {
    iStack_58 = iVar9;
  }
  uVar4 = iStack_58 - (uint)(uVar6 < *(uint *)(param_2 + 0x330));
  uStack_38 = uVar6 - *(uint *)(param_2 + 0x330);
  if ((DAT_3fcc4ad4 == 0) &&
     (((int)param_6 < (int)uVar4 || ((uVar4 == param_6 && (param_5 < uStack_38)))))) {
    uVar4 = param_6;
    uStack_38 = param_5;
  }
  uVar2 = (&DAT_3fcca484)[param_1];
  *(undefined1 *)(param_2 + 0x39a) = 0;
  iVar9 = param_2 + 0x50;
  *(short *)(param_2 + 0x396) = (short)param_4;
  *(undefined1 *)(param_2 + 0x399) = 1;
  if (*(char *)(param_2 + 0x39e) != '\0') {
    if ((*(char *)(param_2 + 0x39b) == '\0') || (*(char *)(param_2 + 0x39d) != '\0')) {
      *(undefined1 *)(param_2 + 0x39f) = 0;
    }
    else if (((*(char *)(param_2 + 0x39f) == -1) ||
             (cVar11 = *(char *)(param_2 + 0x39f) + '\x01', *(char *)(param_2 + 0x39f) = cVar11,
             cVar11 != '\x01')) && (*(byte *)(param_2 + 0x2f0) != 0)) {
      uVar18 = ((uint)*(byte *)(param_2 + 0x2f0) * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
      iVar5 = param_2;
      while( true ) {
        if ((*(char *)(iVar5 + 0x91) != '\0') && (*(char *)(iVar5 + 0x93) != -1)) {
          *(char *)(iVar5 + 0x93) = *(char *)(iVar5 + 0x93) + '\x01';
        }
        iVar5 = iVar5 + 0x54;
        if (uVar18 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
        uVar18 = uVar18 - 1;
      }
    }
  }
  *(undefined1 *)(param_2 + 0x39b) = 0;
  *(undefined1 *)(param_2 + 0x39d) = 0;
  *(undefined1 *)(param_2 + 0x39e) = 0;
  uVar21 = uVar21 & 0xffffcfff;
  iVar5 = FUN_4037713c(iVar9);
  *(char *)(param_2 + 0x39c) = (char)iVar5;
  if (param_3 == 0) {
    return;
  }
  uVar18 = (uint)*(ushort *)(param_2 + 0x390);
  if (((*(char *)(param_2 + 0x398) == '\x01') && (1 < uVar18)) &&
     (((param_4 + 1) - (uint)*(ushort *)(param_2 + 0x392) & 0x7ff) % uVar18 != 0)) {
    return;
  }
  uVar10 = uStack_3c - 1;
  uVar17 = iStack_40 - 0x1e;
  uStack_48 = uVar10;
  if (uVar17 < 0xffffffe2) {
    uStack_48 = uStack_3c;
  }
  cVar11 = *(char *)(param_2 + 0x2f4);
  *(undefined1 *)(param_2 + 0x39e) = 1;
  *(uint *)(param_2 + 0x3a8) = uVar6;
  *(int *)(param_2 + 0x3ac) = iStack_58;
  if (cVar11 == '\0') {
    uVar21 = uVar21 & 0xffffcfff;
    uVar23 = FUN_4037815c(iVar9,uVar2,param_5,param_6);
    uVar16 = (uint)((ulonglong)uVar23 >> 0x20);
    uVar15 = (uint)uVar23;
    if (uVar15 == 0xffffffff) {
LAB_4037abbc:
      if (((int)uStack_48 <= (int)param_6) && ((uStack_48 != param_6 || (uVar17 <= param_5)))) {
        if (iVar5 == 0) {
          return;
        }
        goto LAB_4037abef;
      }
      goto LAB_4037abfa;
    }
    iVar8 = uVar15 * 0x54 + param_2;
    if ((*(char *)(iVar8 + 0x91) != '\0') && (*(char *)(param_2 + 0x410) == '\0')) {
      uVar7 = (ushort)*(byte *)(iVar8 + 0x90);
      if (((uVar2 == 0) || (uVar16 = 0xc, uVar7 <= uVar2)) &&
         ((*(char *)(uVar15 * 0x54 + param_2 + 0x9c) == '\0' || (uVar16 = 0xc, uVar7 == 0)))) {
        if (*(char *)(iVar8 + 0x91) == '\x01') {
          if ((*(char *)(param_2 + 0x348) == '\0') || (uVar7 == 0)) {
            cVar1 = '\0';
          }
          else {
            cVar1 = *(char *)((uVar15 & 0xffff) * 0x54 + iVar9);
          }
          puVar13 = (uint *)(param_2 + 0x360);
          iVar20 = 0;
          iVar19 = 3;
          while( true ) {
            uVar16 = *puVar13;
            if ((uVar16 != 0 || puVar13[1] != 0) && (*(char *)(param_2 + iVar20 + 0x358) == cVar1))
            break;
            iVar20 = iVar20 + 1;
            puVar13 = puVar13 + 2;
            if (iVar19 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) goto LAB_4037ab53;
            iVar19 = iVar19 + -1;
          }
          iVar19 = param_6 - puVar13[1];
          if (param_5 < uVar16) {
            iVar19 = iVar19 + -1;
          }
          if (((iVar19 < 0) || ((iVar19 == 0 && (param_5 - uVar16 < uVar18 * 0x9c4)))) &&
             (*(uint *)(param_2 + iVar20 * 4 + 0x380) < uVar18 * 0x9c4)) {
            uVar16 = 0xff;
            goto LAB_4037ab99;
          }
        }
LAB_4037ab53:
        if (7 < *(byte *)(param_2 + 0x349)) {
          uVar16 = param_6 - *(int *)(param_2 + 0x344);
          uVar15 = (uint)(param_5 < *(uint *)(param_2 + 0x340));
          if ((((int)(uVar16 - uVar15) < 0) ||
              ((uVar16 == uVar15 && (param_5 - *(uint *)(param_2 + 0x340) < uVar18 * 0x5dc)))) &&
             (1 < *(byte *)(param_2 + 0x34a))) goto LAB_4037ab9f;
        }
        uVar16 = 2;
      }
LAB_4037ab99:
      if (*(byte *)(iVar8 + 0x93) < uVar16) goto LAB_4037abbc;
    }
LAB_4037ab9f:
    FUN_40379ec4(iVar9);
  }
  else {
    uVar16 = uStack_3c;
    if ((int)uStack_48 <= (int)param_6) {
      if (uStack_48 != param_6) {
        return;
      }
      if (uVar17 <= param_5) {
        return;
      }
    }
LAB_4037abfa:
    if (((int)uVar4 < (int)uStack_48) || ((uStack_48 == uVar4 && (uStack_38 < uVar17)))) {
      *(undefined1 *)(param_2 + 0x39a) = 1;
      *(uint *)(param_2 + 0x3b0) = uStack_38;
      *(uint *)(param_2 + 0x3bc) = uStack_48;
      *(uint *)(param_2 + 0x3b4) = uVar4;
      *(uint *)(param_2 + 0x3b8) = uVar17;
      if (iStack_40 - 0x22U < 0xffffffde) {
        uVar10 = uStack_3c;
      }
      *(uint *)(param_2 + 0x3c0) = iStack_40 - 0x22U;
      *(uint *)(param_2 + 0x3c4) = uVar10;
      *(undefined1 *)(param_2 + 0x3c8) = 0;
      if (((int)param_6 < (int)uVar4) || ((uVar4 == param_6 && (param_5 < uStack_38))))
      goto LAB_4037adb8;
    }
    else {
      if (*(char *)(param_2 + 0x2f0) == '\0') {
        return;
      }
      uVar21 = uVar21 & 0xffffcfff;
      uVar4 = FUN_4037815c(iVar9,uVar2,param_5,param_6);
      if (uVar4 == 0xffffffff) {
        return;
      }
      if (cVar11 != '\0') {
        return;
      }
      iVar5 = uVar4 * 0x54 + param_2;
      uVar16 = uVar4 * 2;
      if (*(char *)(iVar5 + 0x91) != '\0') {
        uVar7 = (ushort)*(byte *)(iVar5 + 0x90);
        if (((uVar2 == 0) || (bVar12 = 0xc, uVar7 <= uVar2)) &&
           ((uVar16 = uVar4 * 0x15, *(char *)(uVar4 * 0x54 + param_2 + 0x9c) == '\0' ||
            (bVar12 = 0xc, uVar7 == 0)))) {
          if (*(char *)(iVar5 + 0x91) == '\x01') {
            if ((*(char *)(param_2 + 0x348) == '\0') || (uVar7 == 0)) {
              cVar11 = '\0';
            }
            else {
              cVar11 = *(char *)((uVar4 & 0xffff) * 0x54 + iVar9);
            }
            puVar13 = (uint *)(param_2 + 0x360);
            iVar8 = 0;
            iVar20 = 3;
            while( true ) {
              uVar4 = *puVar13;
              uVar16 = puVar13[1];
              if ((uVar4 != 0 || uVar16 != 0) && (*(char *)(param_2 + iVar8 + 0x358) == cVar11))
              break;
              iVar8 = iVar8 + 1;
              puVar13 = puVar13 + 2;
              if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) goto LAB_4037acf8;
              iVar20 = iVar20 + -1;
            }
            uVar16 = param_6 - uVar16;
            if (param_5 < uVar4) {
              uVar16 = uVar16 - 1;
            }
            if ((((int)uVar16 < 0) || ((uVar16 == 0 && (param_5 - uVar4 < uVar18 * 0x9c4)))) &&
               (uVar16 = 0, *(uint *)(param_2 + iVar8 * 4 + 0x380) < uVar18 * 0x9c4)) {
              bVar12 = 0xff;
              goto LAB_4037ad3c;
            }
          }
LAB_4037acf8:
          if (7 < *(byte *)(param_2 + 0x349)) {
            uVar4 = (uint)(param_5 < *(uint *)(param_2 + 0x340));
            uVar21 = param_6 - *(int *)(param_2 + 0x344);
            uVar16 = 0;
            if ((((int)(uVar21 - uVar4) < 0) ||
                ((uVar21 == uVar4 && (param_5 - *(uint *)(param_2 + 0x340) < uVar18 * 0x5dc)))) &&
               (1 < *(byte *)(param_2 + 0x34a))) goto LAB_4037adf6;
          }
          bVar12 = 2;
        }
LAB_4037ad3c:
        if (*(byte *)(iVar5 + 0x93) < bVar12) {
LAB_4037abef:
          *(undefined1 *)(param_2 + 0x39b) = 1;
          return;
        }
      }
LAB_4037adf6:
      *(undefined1 *)(param_2 + 0x39a) = 1;
      *(uint *)(param_2 + 0x3b0) = param_5;
      *(uint *)(param_2 + 0x3b4) = param_6;
      *(uint *)(param_2 + 0x3b8) = uVar17;
      *(uint *)(param_2 + 0x3bc) = uStack_48;
      if (iStack_40 - 0x22U < 0xffffffde) {
        uVar10 = uStack_3c;
      }
      *(uint *)(param_2 + 0x3c0) = iStack_40 - 0x22U;
      *(uint *)(param_2 + 0x3c4) = uVar10;
      *(undefined1 *)(param_2 + 0x3c8) = 0;
    }
    uVar14 = 1;
    if (((int)param_6 < (int)uVar10) || ((uVar10 == param_6 && (param_5 < iStack_40 - 0x22U)))) {
      uVar14 = 0;
    }
    FUN_40379ec4(iVar9,uVar16,param_5,param_6,uVar6,iStack_58,uVar2,param_1,uVar14);
  }
  if (*(char *)(param_2 + 0x39a) == '\0') {
    return;
  }
  cVar11 = *(char *)(param_2 + 0x2f4);
LAB_4037adb8:
  if (cVar11 == '\0') {
    FUN_4037713c(iVar9);
  }
  return;
}
