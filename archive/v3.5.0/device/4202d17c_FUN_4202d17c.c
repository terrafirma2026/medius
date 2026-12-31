/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d17c FUN_4202d17c */

bool FUN_4202d17c(int param_1,uint param_2,byte param_3,ushort param_4)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;

  if (((param_4 & 0x8000) != 0) || ((param_2 & 0xff) < 4)) {
    return false;
  }
  bVar7 = param_3 & 0xfd;
  bVar2 = 1 < param_3 && bVar7 != 0;
  if (1 < param_3 && bVar7 != 0) {
    return false;
  }
  uVar8 = (param_2 & 0xff) >> 3;
  uVar6 = -((99 < (short)param_4) - 1);
  if (param_3 == 2) {
    pbVar5 = (byte *)(param_1 + 0x25e + uVar8);
    bVar7 = *pbVar5;
    if (((int)(uint)bVar7 >> (param_2 & 7) & 1U) == uVar6) {
      bVar3 = (byte)(1 << 0x20 - (0x20 - (param_2 & 7)));
      if ((short)param_4 < 100) {
        *pbVar5 = bVar7 | bVar3;
        return false;
      }
    }
    else {
      bVar3 = (byte)(1 << 0x20 - (0x20 - (param_2 & 7)));
      if ((short)param_4 < 100) {
        *pbVar5 = bVar3 | bVar7;
        return true;
      }
      bVar2 = true;
    }
    bVar3 = bVar3 ^ 0xff;
    goto LAB_4202d2c2;
  }
  pbVar5 = (byte *)(param_1 + 0x23e + uVar8);
  bVar1 = *pbVar5;
  uVar4 = (int)(uint)bVar1 >> (param_2 & 7) & 1;
  if (uVar4 == uVar6) {
    if (bVar7 != 0) {
      bVar3 = (byte)(1 << 0x20 - (0x20 - (param_2 & 7)));
      if (99 < (short)param_4) {
        *pbVar5 = bVar3 & bVar1 ^ bVar1;
        return false;
      }
      *pbVar5 = bVar1 | bVar3;
      goto LAB_4202d2cc;
    }
    bVar2 = ((int)(uint)*(byte *)(param_1 + uVar8 + 0x25e) >> (param_2 & 7) & 1U) != uVar4 || bVar2;
    if (99 < (short)param_4) {
      bVar3 = (byte)(1 << 0x20 - (0x20 - (param_2 & 7))) ^ 0xff;
      *pbVar5 = bVar3 & bVar1;
      goto LAB_4202d271;
    }
    bVar3 = (byte)(1 << 0x20 - (0x20 - (param_2 & 7)));
    *pbVar5 = bVar1 | bVar3;
  }
  else {
    bVar3 = (byte)(1 << 0x20 - (0x20 - (param_2 & 7)));
    if (99 < (short)param_4) {
      bVar3 = bVar3 ^ 0xff;
      *pbVar5 = bVar3 & bVar1;
      bVar2 = true;
      if (bVar7 != 0) {
        return true;
      }
LAB_4202d271:
      pbVar5 = (byte *)(param_1 + 0x25e + uVar8);
      bVar7 = *pbVar5;
LAB_4202d2c2:
      *pbVar5 = bVar3 & bVar7;
      return bVar2;
    }
    *pbVar5 = bVar1 | bVar3;
    bVar2 = true;
    if (bVar7 != 0) goto LAB_4202d2cc;
  }
  pbVar5 = (byte *)(param_1 + 0x25e + uVar8);
  *pbVar5 = bVar3 | *pbVar5;
LAB_4202d2cc:
  pbVar5 = (byte *)(param_1 + 0x27e + uVar8);
  bVar7 = *pbVar5;
  *pbVar5 = bVar3 & bVar7 ^ bVar7;
  return bVar2;
}
