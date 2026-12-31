/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ee24 FUN_4038ee24 */

undefined4 FUN_4038ee24(uint *param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;

  __n = param_1[0x10];
  memw();
  uVar2 = param_1[0xe];
  if (__n == 0) {
    uVar2 = uVar2 + 1;
    uVar1 = 0;
    if (*param_1 == 0) {
      uVar1 = FUN_4039070c(param_1[2]);
      param_1[2] = 0;
    }
  }
  else if (param_3 == 0) {
    uVar2 = uVar2 + 1;
    memcpy((void *)param_1[1],param_2,__n);
    uVar3 = param_1[1];
    param_1[1] = uVar3 + param_1[0x10];
    if (param_1[2] <= uVar3 + param_1[0x10]) {
      param_1[1] = *param_1;
    }
    uVar1 = 0;
  }
  else {
    memcpy((void *)param_1[3],param_2,__n);
    uVar3 = param_1[3] - param_1[0x10];
    param_1[3] = uVar3;
    if (uVar3 < *param_1) {
      param_1[3] = param_1[2] - param_1[0x10];
    }
    if (param_3 == 2) {
      uVar2 = (uint)(uVar2 == 0) + (uVar2 != 0) * uVar2;
      uVar1 = 0;
    }
    else {
      uVar2 = uVar2 + 1;
      uVar1 = 0;
    }
  }
  memw();
  param_1[0xe] = uVar2;
  return uVar1;
}
