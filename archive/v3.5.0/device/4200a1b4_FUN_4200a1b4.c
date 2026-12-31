/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a1b4 FUN_4200a1b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a1b4(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (0xf < param_1) {
    puVar1 = (undefined4 *)FUN_4201d9fc();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
