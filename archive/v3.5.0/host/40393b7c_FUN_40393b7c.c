/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393b7c FUN_40393b7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40393b7c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 >> 0x10 == 0x9d) && ((param_2 & 0xcf00) == 0x4000)) {
    uVar1 = 0;
  }
  return uVar1;
}
