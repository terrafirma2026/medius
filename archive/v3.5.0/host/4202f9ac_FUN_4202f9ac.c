/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f9ac FUN_4202f9ac */

int FUN_4202f9ac(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  memw();
  uVar8 = DAT_60007054;
  memw();
  uVar1 = DAT_60007054;
  memw();
  uVar3 = DAT_60007058;
  memw();
  uVar2 = DAT_60007054;
  memw();
  uVar6 = DAT_60007058;
  uVar6 = uVar6 >> 3;
  uVar9 = uVar8 >> 0xd & 0x7f;
  uVar7 = uVar1 >> 0x14 & 0x7f;
  uVar5 = (uint)((CONCAT44(uVar3,uVar2) & 0x7ffffffff) >> 0x1b);
  if (0x3f < uVar9) {
    uVar9 = -(uVar8 >> 0xd & 0x3f);
  }
  if (0x3f < uVar7) {
    uVar7 = -(uVar1 >> 0x14 & 0x3f);
  }
  uVar8 = uVar6 & 0xff;
  if ((char)uVar6 < '\0') {
    uVar8 = -(uVar6 & 0x7f);
  }
  if (uVar5 >> 7 != 0) {
    uVar5 = -(uVar5 & 0x7f);
  }
  uVar6 = uVar5 * 0x14 + (uVar9 + 0xc6) * -5 + 0x27c5;
  iVar4 = 0xf;
  iVar10 = 0xf;
  while( true ) {
    if ((param_1 + -0x14) * (uVar7 + 0xd3) + uVar8 * 0x14 + 0x295f <= uVar6) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
    uVar6 = uVar6 + uVar9 + 0xc6;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  return iVar4;
}
