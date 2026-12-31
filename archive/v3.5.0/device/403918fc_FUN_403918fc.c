/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403918fc FUN_403918fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403918fc(void)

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
