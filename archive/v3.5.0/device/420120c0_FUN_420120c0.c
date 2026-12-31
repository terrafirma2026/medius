/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420120c0 FUN_420120c0 */

int FUN_420120c0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  puVar3 = (undefined4 *)(param_1 + param_3 * 0x20);
  *puVar3 = param_2;
  uVar1 = FUN_42012fbc(puVar3);
  uVar4 = *(uint *)(param_4 + 0x14);
  puVar3[7] = uVar1;
  iVar2 = FUN_42012e7c(param_4,-param_3 & uVar4);
  if (iVar2 == 0) {
    iVar2 = FUN_42012db0(param_4,-param_3 & *(uint *)(param_4 + 0x14),puVar3,0x20);
  }
  return iVar2;
}
