/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f7dc FUN_4037f7dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f7dc(undefined1 param_1,byte param_2,undefined4 param_3)

{
  if (((param_2 & 0x7f) == 0) && (memw(), DAT_3fcc4385 != '\0')) {
    FUN_4037c2d0();
  }
  else {
    FUN_4038b2e0(param_1,param_2,param_3);
  }
  return;
}
