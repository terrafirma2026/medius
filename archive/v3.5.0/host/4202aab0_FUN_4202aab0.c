/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202aab0 FUN_4202aab0 */

void FUN_4202aab0(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_3 != 0) {
    uVar1 = param_3 * 4 - 4U >> 2;
    param_2 = param_2 - (int)param_1;
    while( true ) {
      memw();
      *param_1 = *(undefined4 *)(param_2 + (int)param_1);
      param_1 = param_1 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    }
  }
  return;
}
