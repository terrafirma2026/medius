/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420030a4 FUN_420030a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420030a4(void)

{
  int iVar1;

  FUN_40375e9c();
  iVar1 = rtc_get_reset_reason(0);
  FUN_420290c4((uint)(iVar1 == 1) << 0x1e | 0x27146414);
  return;
}
