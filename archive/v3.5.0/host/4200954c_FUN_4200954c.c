/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200954c FUN_4200954c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200954c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_3fcb193c == 0) {
    DAT_3fcb1940 = FUN_42022a1c("/dev/uart/0",param_2,param_3);
  }
  DAT_3fcb193c = DAT_3fcb193c + 1;
  return 0;
}
