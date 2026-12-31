/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389b98 FUN_40389b98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389b98(void)

{
  int iVar1;

  do {
    memw();
    iVar1 = DAT_600cc058;
  } while (iVar1 == 1);
  memw();
  DAT_600cc050 = 1;
  do {
    memw();
    iVar1 = DAT_600cc058;
  } while (iVar1 != 3);
  return;
}
