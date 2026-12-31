/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d6bc FUN_4200d6bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200d6bc(byte *param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;

  uVar10 = 0;
  memset(param_3,0,0x50);
  bVar1 = *param_1;
  if (bVar1 == 0) {
    if (param_2 < 3) {
      return 0;
    }
    *param_3 = 1;
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 1);
    return 3;
  }
  if (0x3f < bVar1) {
    return 0xffffffff;
  }
  if ((bVar1 & 1) == 0) {
    uVar2 = 1;
  }
  else {
    if (param_2 < 5) {
      return 0;
    }
    param_3[4] = 1;
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 1);
    *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 3);
    uVar2 = 5;
  }
  if ((bVar1 & 2) != 0) {
    if (param_2 - uVar2 < 2) {
      return 0;
    }
    pbVar6 = param_1 + uVar2;
    param_3[5] = 1;
    uVar2 = uVar2 + 2;
    *(undefined2 *)(param_3 + 0xc) = *(undefined2 *)pbVar6;
  }
  if ((bVar1 & 8) != 0) {
    if (param_2 - uVar2 < 2) {
      return 0;
    }
    pbVar6 = param_1 + uVar2;
    param_3[6] = 1;
    uVar2 = uVar2 + 2;
    *(undefined2 *)(param_3 + 0xe) = *(undefined2 *)pbVar6;
  }
  if ((bVar1 & 4) != 0) {
    if (uVar2 == param_2) {
      return 0;
    }
    uVar5 = (uint)param_1[uVar2];
    uVar3 = uVar2 + 1;
    uVar8 = uVar5 - 1 & 0xff;
    if (7 < uVar8) {
      return 0xffffffff;
    }
    if (param_2 - uVar3 < uVar5 << 2) {
      return 0;
    }
    uVar5 = uVar5 * 4 - 4 >> 2 & 0x3fff;
    param_3[0x10] = param_1[uVar2];
    pbVar6 = param_3 + 0x12;
    while( true ) {
      *pbVar6 = param_1[uVar3];
      *(undefined2 *)(pbVar6 + 2) = *(undefined2 *)(param_1 + (uVar3 + 1 & 0xffff));
      pbVar6[4] = param_1[uVar3 + 3 & 0xffff];
      uVar3 = uVar3 + 4 & 0xffff;
      pbVar6 = pbVar6 + 6;
      if (uVar5 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      uVar5 = uVar5 - 1;
    }
    uVar2 = uVar8 * 4 + uVar2 + 5;
  }
  if ((bVar1 & 0x10) == 0) {
    if ((bVar1 & 0x20) == 0) {
      return uVar2;
    }
  }
  else {
    if (uVar2 == param_2) {
      return 0;
    }
    bVar7 = param_1[uVar2];
    uVar10 = uVar2 + 1;
    if (7 < (byte)(bVar7 - 1)) {
      return 0xffffffff;
    }
    bVar9 = 0;
    uVar2 = uVar10;
    do {
      uVar3 = uVar2 + 4 & 0xffff;
      if (-(uVar2 - 0x200) < 4) {
        return 0xffffffff;
      }
      if (param_2 - uVar2 < 4) {
        return 0;
      }
      bVar9 = bVar9 + 1;
      uVar5 = (uint)*(ushort *)(param_1 + uVar2 + 2);
      if (-(uVar3 - 0x200) < uVar5) {
        return 0xffffffff;
      }
      if (param_2 - uVar3 < uVar5) {
        return 0;
      }
      uVar2 = uVar5 + uVar3 & 0xffff;
    } while (bVar7 != bVar9);
    param_3[0x42] = bVar7;
    *(byte **)(param_3 + 0x44) = param_1 + uVar10;
    *(short *)(param_3 + 0x4c) = (short)(uVar5 + uVar3) - (short)uVar10;
    if ((bVar1 & 0x20) == 0) {
      return uVar2;
    }
    if (uVar2 == 0x200) {
      return 0xffffffff;
    }
  }
  if (param_2 == uVar2) {
    return 0;
  }
  bVar1 = param_1[uVar2];
  uVar10 = uVar2 + 1 & 0xffff;
  if (bVar1 == 0) {
    return 0xffffffff;
  }
  bVar7 = 0;
  uVar3 = uVar10;
  do {
    iVar4 = uVar3 + 1;
    if (-(uVar3 - 0x200) < 9) {
      return 0xffffffff;
    }
    if (param_2 - uVar3 < 9) {
      return 0;
    }
    uVar3 = uVar3 + 9 & 0xffff;
    bVar7 = bVar7 + 1;
    if ((param_1[iVar4] & 0x80) == 0) {
      uVar5 = (uint)*(ushort *)(param_1 + iVar4 + 6);
      if (-(uVar3 - 0x200) < uVar5) {
        return 0xffffffff;
      }
      if (param_2 - uVar3 < uVar5) {
        return 0;
      }
      uVar3 = uVar5 + uVar3 & 0xffff;
    }
    if (bVar1 == bVar7) {
      param_3[0x43] = bVar1;
      *(byte **)(param_3 + 0x48) = param_1 + uVar10;
      *(short *)(param_3 + 0x4e) = (short)uVar3 - (short)(uVar2 + 1);
      return uVar3;
    }
  } while( true );
}
