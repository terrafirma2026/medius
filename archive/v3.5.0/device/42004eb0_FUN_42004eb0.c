/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004eb0 FUN_42004eb0 */

void FUN_42004eb0(uint *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;

  pcVar2 = FUN_42004e90;
  if (param_2 != (code *)0x0) {
    pcVar2 = param_2;
  }
  while ((param_1 != (uint *)0x4 && (uVar3 = *param_1, 3 < uVar3))) {
    iVar1 = (*pcVar2)(param_1 + 1,uVar3 & 0xfffffffc,(uVar3 ^ 0xffffffff) & 1,param_3);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = *param_1;
    param_1 = (uint *)((int)(param_1 + 1) + (uVar3 & 0xfffffffc));
    if (uVar3 < 4) {
      FUN_40396858(0,0,0);
    }
  }
  return;
}
