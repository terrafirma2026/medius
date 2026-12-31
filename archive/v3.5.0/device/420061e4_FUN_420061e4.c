/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420061e4 FUN_420061e4 */

void FUN_420061e4(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = DAT_3fcc23d0;
    if (param_1 + 0xbfc88000U < 0x68000) {
      param_1 = *(int *)(param_1 + -4);
    }
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      if (((*(int *)(iVar1 + 0x1c) != 0) && (*(int *)(iVar1 + 0xc) <= param_1)) &&
         (param_1 < *(int *)(iVar1 + 0x10))) goto LAB_42006228;
    }
    FUN_40396858(0,0,0);
LAB_42006228:
    FUN_42004d2c();
  }
  return;
}
