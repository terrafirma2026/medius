/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a100 FUN_4200a100 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a100(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 0x10) {
    puVar1 = (undefined4 *)FUN_4201d9fc();
    *puVar1 = 0x58;
  }
  else {
    puVar1 = (undefined4 *)FUN_4201d9fc();
    *puVar1 = 9;
  }
  return 0xffffffff;
}
