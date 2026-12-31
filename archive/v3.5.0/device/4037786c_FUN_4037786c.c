/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037786c FUN_4037786c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037786c(void)

{
  int iVar1;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc49e4 != 0) {
    iVar1 = FUN_4038ebac();
    if (iVar1 == 0) {
      FUN_40390a78(DAT_3fcc49e4,0,0x20,1,0);
    }
    else {
      iStack_28 = 0;
      FUN_40390bd4(DAT_3fcc49e4,0,0x20,1,0,&iStack_28);
      if (iStack_28 != 0) {
        FUN_4038e800();
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
