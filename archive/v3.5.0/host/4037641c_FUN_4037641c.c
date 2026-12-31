/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037641c FUN_4037641c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4037641c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_403766d4(param_1,param_2);
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_40376404(param_1,param_2,"heap_caps_malloc");
  }
  return iVar1;
}
