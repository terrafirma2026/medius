/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038735c FUN_4038735c */

undefined4 FUN_4038735c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if (0x18 < param_2) {
    FUN_40391eb0(0,0,0);
  }
  uVar1 = rsr_prid();
  uVar2 = uVar1 >> 0xd & 1;
  uVar1 = *(uint *)(param_1 + 0x44);
  if (param_3 == 1) {
    param_2 = param_2 + 1;
  }
  if (uVar1 == uVar2) {
    memw();
    if ((*(uint *)((&DAT_3fcb17e4)[uVar1] + 0x2c) < param_2) &&
       (memw(), (&DAT_3fcb1534)[uVar1] == 0)) {
      return 1;
    }
    if (uVar1 != 0x7fffffff) {
      return 0;
    }
  }
  else {
    if (uVar1 != 0x7fffffff) {
      uVar2 = (uint)(uVar2 == 0);
      if (uVar1 != uVar2) {
        return 0;
      }
      goto LAB_403873e6;
    }
    memw();
    if (*(uint *)((&DAT_3fcb17e4)[uVar2] + 0x2c) < param_2) {
      memw();
      if ((&DAT_3fcb1534)[uVar2] == 0) {
        return 1;
      }
      uVar2 = (uint)(uVar2 == 0);
      goto LAB_403873e6;
    }
  }
  uVar2 = (uint)(uVar2 == 0);
LAB_403873e6:
  memw();
  if ((*(uint *)((&DAT_3fcb17e4)[uVar2] + 0x2c) < param_2) && (memw(), (&DAT_3fcb1534)[uVar2] == 0))
  {
    FUN_40386ca8();
  }
  return 0;
}
