/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038abe8 FUN_4038abe8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038abe8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  memw();
  uVar4 = DAT_60002098;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_60002098 = uVar4 & 0xfffffc03 | 0x14;
  memw();
  uVar4 = DAT_60002098;
  memw();
  DAT_60002098 = uVar4 | 1;
  memw();
  uVar4 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar4 | 4;
  memw();
  uVar4 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar4 & 0xfffffff7 | ((*(byte *)(param_1 + 0x2d) ^ 0xffffffff) & 1) << 3;
  if (*(int *)(param_1 + 0x28) == 0x78) {
    if (*(byte *)(param_1 + 0xc) == 0) {
      memw();
      uVar4 = DAT_60002098;
      memw();
      DAT_60002098 = uVar4 & 0xfffffffd;
    }
    else {
      memw();
      uVar4 = DAT_60002098;
      memw();
      DAT_60002098 = uVar4 & 0xffff03ff | (*(byte *)(param_1 + 0xc) - 1 & 0x3f) << 10;
      memw();
      uVar4 = DAT_60002098;
      memw();
      DAT_60002098 = uVar4 | 2;
    }
  }
  memw();
  uVar4 = DAT_600020a0;
  memw();
  DAT_600020a0 = uVar4 | 1;
  memw();
  uVar4 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar4 | 0x10;
  memw();
  uVar4 = DAT_600020a4;
  memw();
  uVar1 = DAT_600020a4;
  uVar5 = (uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x28);
  uVar6 = 0x100;
  uVar8 = 4;
  if ((uVar1 >> 6 & 1) != 0) {
    uVar8 = 0x100;
  }
  if ((uVar4 >> 6 & 1) == 0) {
    uVar6 = 4;
  }
  memw();
  uVar4 = DAT_6000200c;
  memw();
  DAT_6000200c = uVar4 & 0xfffff003 | ((uint)(uVar5 % uVar8 != 0) + uVar5 / uVar6 & 0x3ff) << 2;
  memw();
  uVar4 = DAT_600020a4;
  memw();
  DAT_600020a4 = uVar4 | 0x20;
  memw();
  uVar4 = DAT_600020a4;
  memw();
  DAT_600020a4 = uVar4 | 0x40;
  memw();
  uVar4 = DAT_600030ec;
  uVar4 = uVar4 & 3;
  iVar3 = 5;
  if (uVar4 != 2) {
    iVar7 = 3;
    if (uVar4 != 0) {
      iVar7 = 4;
    }
    iVar3 = 8;
    if (uVar4 != 3) {
      iVar3 = iVar7;
    }
  }
  memw();
  uVar2 = DAT_600030ec;
  memw();
  uVar4 = DAT_60003010;
  memw();
  DAT_60003010 = uVar4 & 0x81ffffff | iVar3 << 0x19;
  return;
}
