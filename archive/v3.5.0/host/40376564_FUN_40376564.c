/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376564 FUN_40376564 */

void FUN_40376564(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = DAT_3fcb14cc;
    if (param_1 + 0xbfc88000U < 0x68000) {
      param_1 = *(int *)(param_1 + -4);
    }
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      if (((*(int *)(iVar1 + 0x1c) != 0) && (*(int *)(iVar1 + 0xc) <= param_1)) &&
         (param_1 < *(int *)(iVar1 + 0x10))) goto LAB_403765a4;
    }
    FUN_40391eb0(0,0,0);
LAB_403765a4:
    FUN_4038b360();
  }
  return;
}
