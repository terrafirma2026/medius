/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383730 FUN_40383730 */

void FUN_40383730(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = param_2 * 0x20 + *(int *)(param_1 + 8);
  puVar2 = (uint *)(iVar1 + 0x500);
  memw();
  *(uint *)(iVar1 + 0x508) = param_4;
  if ((param_4 & 2) == 0) {
    return;
  }
  memw();
  iVar4 = (*puVar2 >> 0xf & 1) << 0xf;
  if ((*puVar2 & 0x8000) != 0) {
    memw();
    iVar4 = *(int *)(param_3 + 0x2c) - (*(uint *)(iVar1 + 0x510) & 0x7ffff);
  }
  if ((param_4 & 1) == 0) {
    uVar3 = 0xfffffff8;
    if ((((param_4 & 8) == 0) && (uVar3 = 0xfffffff7, (param_4 & 0x100) == 0)) &&
       (uVar3 = 0xfffffff5, (param_4 & 0x400) == 0)) {
      if ((param_4 & 0x10) != 0) {
        memw();
        uVar3 = 0xfffffff6;
        if ((~*puVar2 & 0xc0000) == 0) goto LAB_403837a2;
      }
      uVar3 = 0xfffffff4;
      if ((param_4 & 0x284) == 0) {
        uVar3 = 0xfffffff3;
      }
    }
  }
  else {
    memw();
    uVar3 = 0;
    if ((*puVar2 & 0x8000) == 0) {
      iVar4 = *(int *)(param_3 + 0x2c);
    }
  }
LAB_403837a2:
  (**(code **)(param_3 + 0x24))(*(undefined4 *)(param_3 + 0x28),uVar3,iVar4);
  return;
}
