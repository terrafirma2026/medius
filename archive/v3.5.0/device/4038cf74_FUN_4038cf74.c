/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cf74 FUN_4038cf74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038cf74(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  uVar1 = uVar1 >> 0x1e;
  if (((uVar1 != 1) && (uVar1 != 2)) && (uVar1 != 0)) {
    FUN_403967c0();
  }
  return;
}
