/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020e98 FUN_42020e98 */

int FUN_42020e98(ulonglong *param_1,void *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_2c;
  undefined4 uStack_28;
  int local_24;

  uVar4 = (uint)*param_1;
  uVar3 = *param_1;
  memw();
  uVar1 = (uint)(((uVar3 >> 0x2d & 0xffff) << 0x20) >> 8) | (uint)(uVar3 >> 0x25) & 0xffffff;
  uStack_2c = (uint)(((uVar3 >> 0x1d) << 0x20) >> 8) |
              (uint)(CONCAT44(uVar1,uVar1) >> 0x10) & 0xffffff;
  uVar2 = (undefined4)(CONCAT44((uVar4 & 0x1fffffff) >> 0xd,uVar4 << 3) >> 8);
  uStack_28 = (undefined4)(CONCAT44(uVar4 << 3,(int)(CONCAT44(uVar2,uVar2) >> 8)) >> 8);
  uVar4 = uVar4 & 0x3f;
  memw();
  local_24 = DAT_3fcb12a0;
  if (uVar4 < 0x38) {
    iVar5 = uVar4 - 0x38;
  }
  else {
    iVar5 = uVar4 - 0x78;
  }
  iVar5 = FUN_42020dac(param_1,&DAT_3c061f88,-iVar5);
  if ((iVar5 == 0) && (iVar5 = FUN_42020dac(param_1,&uStack_2c,8), iVar5 == 0)) {
    if (*(int *)((int)param_1 + 0x6c) == 1) {
      memcpy(param_2,param_1 + 1,0x1c);
    }
    else {
      memcpy(param_2,param_1 + 1,0x20);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar5;
}
