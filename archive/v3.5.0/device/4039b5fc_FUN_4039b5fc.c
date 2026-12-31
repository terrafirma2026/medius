/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b5fc FUN_4039b5fc */

void FUN_4039b5fc(void)

{
  int iVar1;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_4038ebac();
  if (iVar1 == 0) {
    FUN_40390a78(DAT_3fcc51c4,0,0,2,0);
  }
  else {
    uStack_28 = 0;
    FUN_40390db4(DAT_3fcc51c4,0,&uStack_28);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
