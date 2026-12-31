/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cfbc FUN_4202cfbc */

uint FUN_4202cfbc(int param_1,uint param_2,byte param_3,short param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  param_2 = param_2 & 0xff;
  iVar3 = (int)param_4;
  if (((0x13 < param_2) || (0x1fe < (iVar3 + 0xffU & 0xffff))) || ((3 < param_2 && (iVar3 < 0)))) {
    return 0;
  }
  if (param_3 == 2) {
    uVar9 = 2;
  }
  else if (param_3 < 3) {
    uVar9 = 0xf;
    if (param_3 != 0) {
      uVar9 = 1;
    }
  }
  else if (param_3 == 3) {
    uVar9 = 4;
  }
  else {
    uVar9 = 8;
    if (param_3 != 4) {
      return 0;
    }
  }
  uVar4 = 0;
  iVar6 = (param_2 - 4 & 0xff) * 8 + param_1;
  psVar5 = (short *)((param_2 + 0x26) * 8 + param_1);
  uVar2 = 0;
LAB_4202d027:
  if ((uVar9 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
    uVar8 = uVar4;
    if (3 < param_2) goto LAB_4202d035;
    do {
      iVar7 = iVar3;
      if ((uVar4 - 2 & 0xff) < 2) {
        uVar8 = uVar4;
        if (param_3 != 0) goto LAB_4202d0b6;
        uVar2 = uVar2 | 1 << 0x20 - (0x20 - (uVar4 & 0x1f)) & 0xffU;
        iVar7 = 100;
        goto LAB_4202d0c7;
      }
      uVar2 = uVar2 | 1 << 0x20 - (0x20 - (uVar4 & 0x1f)) & 0xffU;
      if (*psVar5 != iVar3) goto LAB_4202d0f0;
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 2;
      psVar5 = psVar5 + 1;
    } while ((uVar9 & 1 << ((byte)uVar4 & 0x1f)) != 0);
  }
  goto LAB_4202d140;
LAB_4202d0b6:
  uVar2 = uVar2 | 1 << 0x20 - (0x20 - (uVar8 & 0x1f)) & 0xffU;
  if (param_2 < 4) goto LAB_4202d0c7;
  if (*(short *)(iVar6 + 0x1bc) == iVar7) goto LAB_4202d140;
  while( true ) {
    *(short *)(iVar6 + 0x1bc) = (short)iVar7;
    uVar8 = 1;
    if (((uVar4 & 0xff) != 0) || (iVar7 != 0)) goto LAB_4202d140;
    *(ushort *)(param_1 + 0x23c) =
         (ushort)(1 << 0x20 - (0x20 - (param_2 - 4 & 0x1f))) & *(ushort *)(param_1 + 0x23c) ^
         *(ushort *)(param_1 + 0x23c);
    uVar1 = uVar9 & 2;
    uVar4 = uVar4 + 1;
    while( true ) {
      psVar5 = psVar5 + 1;
      iVar6 = iVar6 + 2;
      if (uVar1 == 0) goto LAB_4202d140;
LAB_4202d035:
      if (iVar3 < 100) break;
      if ((uVar4 - 2 & 0xff) < 2) goto LAB_4202d0b0;
      uVar2 = uVar2 | 1 << 0x20 - (0x20 - (uVar8 & 0x1f)) & 0xffU;
      if (*(short *)(iVar6 + 0x1bc) != 100) {
        *(undefined2 *)(iVar6 + 0x1bc) = 100;
      }
      uVar8 = uVar4 + 1;
      uVar1 = uVar9 & 1 << ((byte)uVar8 & 0x1f);
      uVar4 = uVar8;
    }
    if ((uVar4 - 2 & 0xff) < 2) break;
    uVar2 = uVar2 | 1 << 0x20 - (0x20 - (uVar8 & 0x1f)) & 0xffU;
    if (*(short *)(iVar6 + 0x1bc) == 0) {
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 2;
      psVar5 = psVar5 + 1;
      goto LAB_4202d027;
    }
    iVar7 = 0;
  }
LAB_4202d0b0:
  if (param_3 != 0) goto LAB_4202d140;
  iVar7 = 100;
  goto LAB_4202d0b6;
LAB_4202d0c7:
  if (*psVar5 != iVar7) {
LAB_4202d0f0:
    *psVar5 = (short)iVar7;
    *(undefined4 *)(param_2 * 8 + param_1 + 0x100 + 0x54) = 0;
    *(undefined4 *)(param_2 * 8 + param_1 + 0x100 + 0x50) = 0;
    if (param_2 < 2) {
      *(undefined4 *)(param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
  }
LAB_4202d140:
  uVar4 = uVar4 + 1;
  if (uVar4 == 4) {
    return uVar2;
  }
  iVar6 = iVar6 + 2;
  psVar5 = psVar5 + 1;
  goto LAB_4202d027;
}
