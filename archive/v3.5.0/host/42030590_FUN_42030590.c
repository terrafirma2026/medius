/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030590 FUN_42030590 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42030590(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2 * 0xc0 + 0x6c;
  if (param_3 == 1) {
    iVar1 = param_2 * 0xc0 + 0xc;
  }
  return *param_1 + iVar1;
}
