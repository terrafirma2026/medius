/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bf08 FUN_4203bf08 */

void FUN_4203bf08(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  iVar2 = DAT_3fcb13e4;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  memw();
  if ((((DAT_3fcc5178 != '\0') && (memw(), DAT_3fcc99fc == '\0')) && (memw(), DAT_3fcb13e4 != -1))
     && ((DAT_3fcc5181 == '\0' && (iVar1 = FUN_4038afd0(), iVar1 != 0)))) {
    memw();
    memw();
    if ((DAT_3fcc99f8 == 0) && (iVar2 = FUN_4039ba54(iVar2), iVar2 != 0)) {
      memw();
      uStack_25 = DAT_3fcca330;
      local_27 = DAT_3fcc47c6;
      uStack_26 = 1;
      FUN_4038c364(0x24,0,&local_27,3);
      if (DAT_3fcc9a64 != 0) {
        FUN_4038eff4(DAT_3fcc9a64,0,0,0);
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
