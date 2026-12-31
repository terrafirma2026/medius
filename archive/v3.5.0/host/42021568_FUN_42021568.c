/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021568 FUN_42021568 */

void FUN_42021568(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 < 3) {
    iVar1 = 8;
    if (param_1 == 0) {
      iVar1 = 5;
    }
  }
  else {
    if (4 < param_1 - 3) {
      return;
    }
    iVar1 = 0x10;
  }
  uVar2 = iVar1 * 4 - 4U >> 2;
  iVar1 = (int)&DAT_6003b040 - (int)param_2;
  while( true ) {
    memw();
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
  }
  return;
}
