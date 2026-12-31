/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b2cc FUN_4038b2cc */

void FUN_4038b2cc(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = FUN_4038b7bc(*(undefined4 *)(param_1 + 0x10));
  if ((param_2 + 8U < uVar1) || (uVar1 + *(int *)(param_1 + 0xc) <= param_2 + 8U)) {
    FUN_40391e18();
  }
  return;
}
