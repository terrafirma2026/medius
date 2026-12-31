/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420093ec FUN_420093ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420093ec(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 < 3) {
    uVar1 = 1;
    if (*(int *)(&DAT_3fcb1930 + param_1 * 4) == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
