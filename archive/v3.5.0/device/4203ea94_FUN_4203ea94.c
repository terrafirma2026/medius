/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ea94 FUN_4203ea94 */

void FUN_4203ea94(void)

{
  undefined1 local_25;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memw();
  local_25 = DAT_3fcc5a61;
  FUN_4038c364(0x30,0,&local_25,1);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
