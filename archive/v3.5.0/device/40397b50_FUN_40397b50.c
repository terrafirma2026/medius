/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397b50 FUN_40397b50 */

int FUN_40397b50(int param_1,code *param_2,code *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (*(int *)(param_1 + 0x10) - 4U < 2) {
    iVar1 = (*param_3)(param_1,&uStack_28);
    if (iVar1 != 0) goto LAB_40397bef;
    uVar3 = uStack_28 | param_4;
    if ((~uStack_28 & param_4) != 0) {
      (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,0);
      iVar1 = (*param_2)(param_1,uVar3);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(iVar2 + 0x54))(param_1,**(undefined4 **)(iVar2 + 4));
        if (iVar1 == 0x106) {
          (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,1);
        }
        else if (iVar1 != 0) goto LAB_40397bef;
        iVar1 = (*param_3)(param_1,&uStack_28);
        if ((iVar1 == 0) && (uStack_28 != uVar3)) {
          iVar1 = 0x108;
        }
      }
      else {
        (**(code **)(iVar2 + 0x2c))(param_1,1);
      }
      goto LAB_40397bef;
    }
  }
  iVar1 = 0;
LAB_40397bef:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
