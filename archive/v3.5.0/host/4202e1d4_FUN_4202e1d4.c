/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e1d4 FUN_4202e1d4 */

undefined4 FUN_4202e1d4(int param_1)

{
  undefined4 uVar1;
  uint *puVar2;

  if (param_1 == 0) {
    uVar1 = 0x102;
  }
  else {
    memw();
    memw();
    memw();
    if (*(int *)(param_1 + 0x2c) != 3) {
      if (*(int *)(param_1 + 0x2c) != 1) {
        return 0x103;
      }
      *(int *)(param_1 + 0x2c) = 4;
      FUN_40386b14();
      FUN_40386b38(param_1 + 0x38,0xffffffff);
      puVar2 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
      memw();
      memw();
      *puVar2 = *puVar2 & 0xfffffbff | (*(uint *)(param_1 + 0x50) >> 2 & 1) << 10;
      memw();
      memw();
      *puVar2 = *puVar2 | 0x80000000;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0x2c) = 3;
      memw();
      FUN_40386b14();
      FUN_40386c40(param_1 + 0x38);
    }
    uVar1 = 0;
  }
  return uVar1;
}
