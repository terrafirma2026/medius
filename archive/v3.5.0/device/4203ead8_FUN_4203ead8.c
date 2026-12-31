/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ead8 FUN_4203ead8 */

void FUN_4203ead8(void)

{
  char cVar1;
  undefined1 local_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc5174 != 0) {
    FUN_4038f384(DAT_3fcc5174,0xffffffff);
  }
  cVar1 = DAT_3fcc5178;
  memw();
  if (DAT_3fcc5178 == '\0') {
    FUN_42032618();
    DAT_3fcb2160 = 1;
    DAT_3fccdcc0 = cVar1;
  }
  else {
    FUN_42036e88();
  }
  FUN_4200be98(0,0);
  DAT_3fcb215a = 0;
  DAT_3fcca4cc = 0;
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  memset(&DAT_3fcc5f3c,0,0x4a6);
  DAT_3fcc5f3a = 0;
  DAT_3fcc5f39 = 0;
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  if (DAT_3fcc5174 != 0) {
    FUN_4038eff4(DAT_3fcc5174,0,0);
  }
  memw();
  local_25 = DAT_3fcc5a61;
  FUN_4038c364(0x30,0,&local_25,1);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
