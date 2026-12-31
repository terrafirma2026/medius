/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010970 FUN_42010970 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_42010970(void)

{
  undefined1 uStack_26;
  char cStack_25;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  FUN_42010890(&uStack_26,&cStack_25);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cStack_25 == '\x01';
}
