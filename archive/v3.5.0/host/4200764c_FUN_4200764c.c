/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200764c FUN_4200764c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200764c(uint param_1,undefined1 param_2)

{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 7) {
    FUN_420075b0(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
