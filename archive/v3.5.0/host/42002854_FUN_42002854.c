/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002854 FUN_42002854 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002854(void)

{
  int iVar1;

  FUN_40375b2c();
  iVar1 = rtc_get_reset_reason(0);
  FUN_4202fa5c((uint)(iVar1 == 1) << 0x1e | 0x27146414);
  return;
}
