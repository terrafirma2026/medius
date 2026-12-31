/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009308 FUN_42009308 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009308(uint param_1,undefined1 param_2)

{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 7) {
    FUN_4200926c(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
