/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ee0 FUN_42002ee0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002ee0(void)

{
  undefined4 uStack_2c;
  uint *puStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uStack_2c = 0;
  puStack_28 = &DR_REG_RTCCNTL_BASE;
  FUN_40000de0(&uStack_2c);
  FUN_40000e04(&uStack_2c);
  FUN_40000dec(&uStack_2c);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
