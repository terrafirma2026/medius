/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032e24 FUN_42032e24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42032e24(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_6e;
  undefined1 uStack_6a;
  undefined1 auStack_68 [66];
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  uVar1 = DAT_3fcc9a6c;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uStack_26 = DAT_3fcc5181;
  memw();
  memw();
  uStack_25 = DAT_3fcc5179;
  memw();
  if ((DAT_3fcc99fc == '\0') && (DAT_3fcca2ac != 0)) {
    memset(&uStack_78,0,0x50);
    uStack_78 = FUN_4037709c();
    uStack_6a = 0x41;
    uStack_74 = uVar1;
    memcpy(auStack_68,&uStack_26,2);
    uStack_6e = 2;
    FUN_403969d4(&DAT_3fcc99f8,1,3);
    iVar2 = FUN_4038eff4(DAT_3fcca2ac,&uStack_78,0x14,0);
    if (iVar2 == 1) {
      FUN_403969d4(&DAT_3fcca2a8,1,3);
    }
    else {
      FUN_40396a18(&DAT_3fcc99f8,1,3);
      memw();
      DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
      memw();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
