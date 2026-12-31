/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c20c FUN_4039c20c */

void FUN_4039c20c(void)

{
  int iVar1;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_403969d4(&DAT_3fcc49f8,1,3);
  if (DAT_3fcc49e4 != 0) {
    iVar1 = FUN_4038ebac();
    if (iVar1 == 0) {
      FUN_40390a78(DAT_3fcc49e4,0,2,1,0);
    }
    else {
      iStack_28 = 0;
      FUN_40390bd4(DAT_3fcc49e4,0,2,1,0,&iStack_28);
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
