/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c13c FUN_4202c13c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202c13c(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte bVar6;
  ushort uVar7;
  byte *pbVar8;
  ushort uVar10;
  ushort uVar9;
  uint uVar11;
  undefined1 uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;

  uVar12 = *(undefined1 *)((int)param_1 + 0x2ea);
  *(undefined1 *)((int)param_1 + 0x2ea) = 0;
  if (param_2 == 1) {
    if (0xfb < (param_3 - 4 & 0xffff)) goto LAB_4202c374;
    uVar11 = param_3 >> 3 & 0x1f;
    pbVar8 = (byte *)((int)param_1 + uVar11 + 0xce);
    pbVar4 = (byte *)((int)param_1 + uVar11 + 0xee);
    bVar13 = *pbVar8;
    uVar16 = (int)(uint)bVar13 >> (param_3 & 7);
    uVar15 = (int)(uint)*pbVar4 >> (param_3 & 7);
    uVar17 = uVar16 & 1;
    uVar11 = uVar15 & 1;
    if (param_4 == 1) {
      if ((uVar17 != 0) && (uVar11 == 0)) goto LAB_4202c374;
      bVar1 = (byte)(1 << 0x20 - (0x20 - (param_3 & 7)));
      bVar6 = bVar1 ^ 0xff;
      bVar13 = bVar13 | bVar1;
LAB_4202c2b5:
      *pbVar8 = bVar13;
      bVar6 = bVar6 & *pbVar4;
    }
    else {
      if (param_4 != 2) {
        if ((param_4 != 0) || (((uVar16 | uVar15) & 1) == 0)) goto LAB_4202c374;
        bVar6 = (byte)(1 << 0x20 - (0x20 - (param_3 & 7))) ^ 0xff;
        bVar13 = bVar6 & bVar13;
        goto LAB_4202c2b5;
      }
      if (((uVar17 ^ 1) & uVar11) != 0) goto LAB_4202c374;
      bVar6 = (byte)(1 << 0x20 - (0x20 - (param_3 & 7)));
      *pbVar8 = bVar6 & bVar13 ^ bVar13;
      bVar6 = bVar6 | *pbVar4;
    }
    *pbVar4 = bVar6;
  }
  else if (param_2 == 2) {
    if (param_3 == 0) goto LAB_4202c374;
    iVar18 = 7;
    puVar5 = (ushort *)((int)param_1 + 0x10e);
    while (uVar10 = *puVar5, puVar5 = puVar5 + 1, uVar10 != param_3) {
      if (iVar18 == 0) {
        iVar18 = 0;
        goto LAB_4202c2e3;
      }
      iVar18 = iVar18 + -1;
    }
    iVar18 = 1;
LAB_4202c2e3:
    iVar19 = 7;
    puVar5 = (ushort *)((int)param_1 + 0x11e);
    while (uVar10 = *puVar5, puVar5 = puVar5 + 1, iVar14 = param_4, uVar10 != param_3) {
      if (iVar19 == 0) {
        if (param_4 == 1) {
          uVar2 = 0;
          goto LAB_4202c32b;
        }
        if (param_4 == 2) {
          uVar2 = 1;
          iVar14 = 0;
          goto LAB_4202c340;
        }
        if (param_4 != 0) goto LAB_4202c374;
        uVar2 = 0;
        goto LAB_4202c32b;
      }
      iVar19 = iVar19 + -1;
    }
    if (param_4 == 1) {
LAB_4202c33c:
      uVar2 = 0;
    }
    else {
      if (param_4 != 2) {
        if (param_4 != 0) goto LAB_4202c374;
        goto LAB_4202c33c;
      }
      uVar2 = 1;
      iVar14 = 0;
LAB_4202c32b:
      if (iVar18 == iVar14) goto LAB_4202c374;
    }
LAB_4202c340:
    FUN_4202cf44((ushort *)((int)param_1 + 0x10e),param_3,iVar14);
    FUN_4202cf44((ushort *)((int)param_1 + 0x11e),param_3,uVar2);
  }
  else {
    if ((param_2 != 0) || (0xf < (param_3 & 0xff))) goto LAB_4202c374;
    if (param_4 == 0) {
      uVar10 = *(ushort *)(param_1 + 0x33);
      if ((((uint)*(ushort *)((int)param_1 + 0xca) & 1 << ((byte)param_3 & 0x1f)) == 0) &&
         (((uint)uVar10 & 1 << ((byte)param_3 & 0x1f)) == 0)) goto LAB_4202c374;
      uVar9 = (ushort)(0xfffffffefffffffe >> 0x20 - (param_3 & 0x1f));
      uVar7 = uVar9 & *(ushort *)((int)param_1 + 0xca);
LAB_4202c201:
      uVar9 = uVar9 & uVar10;
    }
    else {
      if ((*param_1 == 0) || ((uint)*(byte *)(*param_1 + 0xca) <= (param_3 & 0xff)))
      goto LAB_4202c374;
      uVar7 = *(ushort *)((int)param_1 + 0xca);
      uVar10 = *(ushort *)(param_1 + 0x33);
      uVar11 = (int)(uint)uVar7 >> (param_3 & 0x1f) & 1;
      uVar15 = (int)(uint)uVar10 >> (param_3 & 0x1f) & 1;
      if (param_4 == 1) {
        if (uVar11 == 0) {
          uVar3 = (ushort)(1 << 0x20 - (0x20 - (param_3 & 0x1f)));
        }
        else {
          if (uVar15 == 0) goto LAB_4202c374;
          uVar3 = (ushort)(1 << 0x20 - (0x20 - (param_3 & 0x1f)));
        }
        uVar9 = uVar3 ^ 0xffff;
        uVar7 = uVar7 | uVar3;
        goto LAB_4202c201;
      }
      if ((param_4 != 2) || ((uVar11 == 0 && (uVar15 != 0)))) goto LAB_4202c374;
      uVar9 = (ushort)(1 << 0x20 - (0x20 - (param_3 & 0x1f)));
      uVar7 = uVar9 & uVar7 ^ uVar7;
      uVar9 = uVar10 | uVar9;
    }
    *(ushort *)((int)param_1 + 0xca) = uVar7;
    *(ushort *)(param_1 + 0x33) = uVar9;
  }
  *(undefined1 *)((int)param_1 + 0x2ea) = 1;
  if (param_1[0xbb] != 0) {
    bVar13 = *(byte *)(param_1 + 0xbc);
    if (bVar13 < 0x10) {
      *(byte *)(param_1 + 0xbc) = bVar13 + 1;
      puVar5 = (ushort *)((uint)bVar13 * 4 + param_1[0xbb]);
      *puVar5 = (ushort)param_2 | (ushort)(param_4 << 8);
      puVar5[1] = (ushort)param_3;
    }
  }
  uVar12 = 1;
LAB_4202c374:
  *(undefined1 *)((int)param_1 + 0x2ea) = uVar12;
  return;
}
