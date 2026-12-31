/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420046c8 FUN_420046c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420046c8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_420064c8(param_1,param_2,param_3);
  if ((iVar1 == 0) && (param_2 != 0)) {
    FUN_420045ac(param_1 * param_2,param_3,"heap_caps_calloc");
  }
  return iVar1;
}
