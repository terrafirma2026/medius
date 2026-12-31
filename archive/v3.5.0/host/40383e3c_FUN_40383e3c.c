/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383e3c FUN_40383e3c */

int FUN_40383e3c(int param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  if ((((param_1 == 0) || (pcVar6 = *(char **)(param_1 + 8), pcVar6 == (char *)0x0)) ||
      (iVar8 = *(int *)(param_1 + 0xc), iVar8 == 0)) ||
     (iVar2 = *(int *)(pcVar6 + 0x54), iVar2 == 0)) {
    return -2;
  }
  if (((*(uint *)(param_1 + 0x18) & 3) != 0) || ((*(uint *)(param_1 + 0x1c) & 3) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar4 = (uint *)(*(int *)(iVar2 + 8) + 0x440);
  memw();
  if ((((*puVar4 & 1) == 0) || (memw(), (*puVar4 & 4) == 0)) || (*pcVar6 == '\0')) {
    return -4;
  }
  if (*(int *)(param_1 + 0x30) == -6) {
    return -6;
  }
  uVar5 = *(ushort *)(iVar8 + 4) & 0x7ff;
  if ((*(ushort *)(iVar8 + 4) & 0x7ff) != 0) {
    uVar9 = (uint)*(byte *)(iVar2 + 0xc);
    if ((*(byte *)(iVar8 + 2) & 0x80) == 0) {
      if ((*(byte *)(iVar8 + 3) & 1) == 0) {
        iVar8 = uVar9 << 5;
      }
      else {
        iVar8 = uVar9 * 0x20;
        if ((uint)*(ushort *)(&DAT_3fcb1d8c + uVar9 * 0x3dc) << 2 < uVar5) {
          return -7;
        }
      }
      uVar1 = *(ushort *)(&DAT_3fcb1d8a + iVar8 * 0x20 + uVar9 * -0x24);
    }
    else {
      uVar1 = *(ushort *)(&DAT_3fcb1d88 + uVar9 * 0x3dc);
    }
    if (uVar5 <= (uint)uVar1 << 2) {
      uVar5 = FUN_403833d0(iVar2);
      if (uVar5 == 0xffffffff) {
        return -1;
      }
      FUN_403840cc();
      uVar9 = (uint)*(byte *)(iVar2 + 0xc);
      iVar8 = uVar5 * 0x38 + uVar9 * 0x3dc;
      (&DAT_3fcb1da8)[iVar8] = (char)uVar5;
      iVar10 = *(int *)(param_1 + 8);
      *(int *)(&DAT_3fcb1db4 + iVar8) = param_1;
      (&DAT_3fcb1daa)[iVar8] = 0;
      if (*(char *)(iVar10 + 3) != '\x03') {
        memw();
        memw();
        memw();
        memw();
        if ((*(uint *)(*(int *)(iVar2 + 8) + 0x440) >> 0x11 & 3) == 0) {
          *(undefined2 *)(&DAT_3fcb1daa + iVar8) = 1;
          *(ushort *)(&DAT_3fcb1dac + iVar8) =
               CONCAT11(*(undefined1 *)(iVar10 + 1),*(undefined1 *)(*(int *)(iVar10 + 0x4c) + 3));
        }
      }
      *(undefined **)(param_1 + 4) = &DAT_3fcb1da0 + (uVar5 & 0xffff) * 0x38 + uVar9 * 0x3dc;
      *(undefined4 *)(param_1 + 0x30) = 0xfffffffa;
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_403840e0();
      bVar7 = *(byte *)(*(int *)(param_1 + 0xc) + 3);
      bVar3 = bVar7 & 3;
      if ((bVar7 & 3) == 0) {
        uVar11 = *(undefined4 *)(param_1 + 0x18);
        (&DAT_3fcb1da0)[uVar5 * 0x38 + uVar9 * 0x3dc] = bVar3;
        FUN_4202affc(iVar2,uVar5,param_1,uVar11,*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20));
      }
      else if ((byte)(bVar3 - 2) < 2) {
        bVar7 = 0;
        if (bVar3 == 3) {
          bVar7 = (byte)*(undefined4 *)(param_1 + 0x24) & 1;
        }
        uVar12 = *(undefined4 *)(param_1 + 0x20);
        uVar11 = *(undefined4 *)(param_1 + 0x1c);
        (&DAT_3fcb1dc1)[uVar5 * 0x38 + uVar9 * 0x3dc] = bVar7;
        FUN_4038325c(iVar2,uVar5,param_1,uVar11,uVar12);
      }
      if (*(int *)(param_1 + 0x2c) == 0) {
        return 0;
      }
      iVar2 = uVar5 * 0x38 + uVar9 * 0x3dc;
      iVar8 = FUN_4202c6a8(*(undefined4 *)(&DAT_3fcb1db0 + iVar2));
      if (iVar8 < 0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        FUN_4202ade0(param_1);
        return iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      FUN_403840cc();
      *(undefined4 *)(&DAT_3fcb1dbc + iVar2) = 0;
      (&DAT_3fcb1dc0)[iVar2] = 0;
      if (*(int *)(&DAT_3fcb1db4 + iVar2) != 0) {
        *(undefined4 *)(*(int *)(&DAT_3fcb1db4 + iVar2) + 4) = 0;
        *(undefined4 *)(&DAT_3fcb1db4 + iVar2) = 0;
      }
      (&DAT_3fcb1da9)[uVar5 * 0x38 + uVar9 * 0x3dc] = 0;
      FUN_403840e0();
      return iVar8;
    }
  }
  return -7;
}
