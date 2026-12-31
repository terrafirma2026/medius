/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a094 FUN_4200a094 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a094(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  if ((0xf < param_1) || ((DAT_3fcc2854 >> (param_1 * 2 & 0x1f) & 2) == 0)) {
    puVar1 = (undefined4 *)FUN_4201d9fc();
    *puVar1 = 9;
    param_3 = 0xffffffff;
  }
  return param_3;
}
