/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a694 FUN_4201a694 */

int FUN_4201a694(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xc) == -1) {
    iVar1 = 4000;
  }
  else {
    iVar1 = 0;
    if ((*(int *)(param_1 + 0xc) != -4) && (*(uint *)(param_1 + 0x38) < 0x7d)) {
      iVar1 = (-(*(uint *)(param_1 + 0x38) - 0x7d) & 0xffff) << 5;
    }
  }
  return iVar1;
}
