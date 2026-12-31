/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f80c FUN_4037f80c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4037f80c(undefined1 param_1)

{
  undefined4 uVar1;

  memw();
  uVar1 = 2;
  if (DAT_3fcc4385 == '\0') {
    uVar1 = FUN_4038b314(param_1);
  }
  return uVar1;
}
