/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203091c FUN_4203091c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4203091c(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;

  puVar1 = &DAT_3c050ec8;
  if (param_3 != 0) {
    puVar1 = &DAT_3c050ec0;
  }
  FUN_42022380("\t%p %s size: %x (%p)\n",param_1,puVar1,param_2,param_1 + -8);
  return 1;
}
