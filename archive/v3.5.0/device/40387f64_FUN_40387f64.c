/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387f64 FUN_40387f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40387f64(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  uVar5 = *(uint *)(&DAT_3fcc1084 + iVar1);
  uVar7 = (uint)*(ushort *)(&DAT_3fcc107c + iVar1);
  uVar2 = 1;
  if (uVar5 != 0) {
    uVar2 = ((uVar5 - 1) + uVar7) / uVar7;
  }
  iVar4 = param_2 * 0x20 + 0x900 + (&DAT_3fcd7bd0)[param_1 * 2];
  memw();
  *(undefined4 *)(iVar4 + 8) = 0x2002;
  memw();
  uVar7 = (uVar2 - param_3) * uVar7;
  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  iVar3 = (uVar7 < uVar5) * uVar7 + (uVar7 >= uVar5) * uVar5;
  iVar6 = *(int *)(&DAT_3fcc1094 + iVar1);
  memw();
  *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xe0000000 | param_3 << 0x13 | uVar5 - iVar3;
  *(int *)(&DAT_3fcc1088 + iVar1) = iVar3;
  *(int *)(&DAT_3fcc1080 + iVar1) = iVar6 + iVar3;
  FUN_40387cdc(param_1,param_2);
  if ((&DAT_3fcc1090)[iVar1] == '\0') {
    FUN_40387710(&DAT_3fcd7bec + param_1 * 0x11,param_2);
  }
  return;
}
