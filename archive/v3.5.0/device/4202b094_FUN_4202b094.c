/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b094 FUN_4202b094 */

void FUN_4202b094(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = param_1[1] * 0x24 + *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x1c);
  memw();
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  memw();
  memw();
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffc00000 | param_4 & 0x3fffff;
  memw();
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  memw();
  *(undefined4 *)(iVar1 + 0x20) = 1;
  memw();
  memw();
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffc00000 | uVar2 & 0x3fffff;
  memw();
  *(undefined4 *)(iVar1 + 0x18) = uVar3;
  return;
}
