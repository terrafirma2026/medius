/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020dac FUN_42020dac */

int FUN_42020dac(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;

  if (param_3 == 0) {
    return 0;
  }
  uVar3 = *param_1 & 0x3f;
  uVar4 = *param_1 + param_3;
  *param_1 = uVar4;
  uVar2 = -(uVar3 - 0x40);
  if (uVar4 < param_3) {
    param_1[1] = param_1[1] + 1;
  }
  if ((uVar3 == 0) || (param_3 < uVar2)) {
    if ((param_3 & 0xffffffc0) == 0) goto LAB_42020e85;
    uVar5 = 0;
  }
  else {
    param_3 = (param_3 + uVar3) - 0x40;
    memcpy((void *)((int)param_1 + uVar3 + 0x28),param_2,uVar2);
    param_2 = (void *)((int)param_2 + uVar2);
    uVar5 = 0x40;
    uVar3 = 0;
  }
  uVar2 = param_3 & 0xffffffc0;
  FUN_42020f64();
  if (param_1[0x1c] == 0) {
    bVar6 = true;
    param_1[0x1a] = 1;
    param_1[0x1c] = 1;
  }
  else if (param_1[0x1c] == 1) {
    param_1[0x1a] = 0;
    FUN_42020f44(param_1[0x1b],param_1 + 2);
    bVar6 = true;
    if (param_1[0x1a] == 0) {
      bVar6 = false;
    }
  }
  else {
    bVar6 = param_1[0x1a] != 0;
  }
  iVar1 = FUN_42020ff4(param_1[0x1b],param_2,uVar2,param_1 + 10,uVar5,bVar6);
  if (iVar1 != 0) {
    FUN_42020fc8();
    return iVar1;
  }
  FUN_42020f54(param_1[0x1b],param_1 + 2);
  FUN_42020fc8();
  if (param_3 == 0) {
    return 0;
  }
  param_2 = (void *)((int)param_2 + uVar2);
  param_3 = param_3 - uVar2;
LAB_42020e85:
  memcpy((void *)((int)param_1 + uVar3 + 0x28),param_2,param_3);
  return 0;
}
