/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388640 FUN_40388640 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40388640(uint param_1)

{
  undefined4 uVar1;

  memw();
  uVar1 = 3;
  if (((*(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x808) & 6) != 0) &&
     (uVar1 = 2, (*(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x808) & 6) == 4)) {
    uVar1 = 1;
  }
  return uVar1;
}
