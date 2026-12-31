/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034158 FUN_42034158 */

int FUN_42034158(int param_1)

{
  int iVar1;

  iVar1 = FUN_4038f080(param_1);
  if (iVar1 < 0) {
    memw();
    *(undefined1 *)(param_1 + 0x2d) = 1;
    memw();
    DAT_3fcbbf73 = 1;
  }
  return iVar1;
}
