/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376520 FUN_40376520 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40376520(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_403766e4(param_1,param_2,param_3);
  if ((iVar1 == 0) && (param_2 != 0)) {
    FUN_40376404(param_2,param_3,"heap_caps_realloc");
  }
  return iVar1;
}
