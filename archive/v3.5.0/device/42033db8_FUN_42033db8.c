/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033db8 FUN_42033db8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42033db8(void)

{
  if ((DAT_3fcc77c0 != 0) && (DAT_3fcc77bc != 0)) {
    FUN_4038f384(DAT_3fcc77bc,0xffffffff);
    memw();
    if (DAT_3fcc77b8 == '\0') {
      memw();
      DAT_3fcc77b8 = '\x01';
      FUN_403787a4();
    }
    FUN_4038eff4(DAT_3fcc77bc,0,0);
  }
  return;
}
