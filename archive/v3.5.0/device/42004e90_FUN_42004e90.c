/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004e90 FUN_42004e90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42004e90(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;

  puVar1 = &DAT_3c050e6c;
  if (param_3 != 0) {
    puVar1 = &DAT_3c050e64;
  }
  FUN_4201d3b8("\t%p %s size: %x (%p)\n",param_1,puVar1,param_2,param_1 + -8);
  return 1;
}
