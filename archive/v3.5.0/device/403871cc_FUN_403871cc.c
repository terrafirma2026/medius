/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871cc FUN_403871cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403871cc(void)

{
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iStack_28 = 0;
  FUN_40390db4(DAT_3fcd7ca8,0,&iStack_28);
  if (iStack_28 == 1) {
    FUN_4038e800();
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
