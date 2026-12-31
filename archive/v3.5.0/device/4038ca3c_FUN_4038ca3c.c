/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ca3c FUN_4038ca3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_4038ca3c(int param_1)

{
  byte bVar1;

  bVar1 = FUN_40377108(param_1);
  return -((0x1fff < param_1 + 0x9ff02000U) + -1) | -((0x77fff < param_1 + 0xc0378000U) + -1) |
         bVar1;
}
