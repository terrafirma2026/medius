/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420096e8 FUN_420096e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420096e8(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 0x10) {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 0x58;
  }
  else {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
  }
  return 0xffffffff;
}
