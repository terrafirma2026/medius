/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284e0 FUN_420284e0 */

undefined4 FUN_420284e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == 0) {
    uVar2 = 0x102;
  }
  else {
    memw();
    memw();
    memw();
    if (*(int *)(param_1 + 0x2c) != 3) {
      uStack_28 = 1;
      iVar1 = FUN_40396970(param_1 + 0x2c,&uStack_28,4,5);
      if (iVar1 == 0) {
        uVar2 = 0x103;
        goto LAB_4202858f;
      }
      FUN_4038ebac();
      FUN_4038ebd0(param_1 + 0x38,0xffffffff);
      puVar3 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
      memw();
      memw();
      *puVar3 = *puVar3 & 0xfffffbff | (*(uint *)(param_1 + 0x50) >> 2 & 1) << 10;
      memw();
      memw();
      *puVar3 = *puVar3 | 0x80000000;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0x2c) = 3;
      memw();
      FUN_4038ebac();
      FUN_4038ecd8(param_1 + 0x38);
    }
    uVar2 = 0;
  }
LAB_4202858f:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
