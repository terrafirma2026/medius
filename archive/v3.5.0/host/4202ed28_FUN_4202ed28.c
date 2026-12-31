/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ed28 FUN_4202ed28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202ed28(uint param_1,void *param_2)

{
  if (2 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  memset(param_2,0,0x58);
  *(undefined4 *)((int)param_2 + 4) = 0x2000;
  return 0;
}
