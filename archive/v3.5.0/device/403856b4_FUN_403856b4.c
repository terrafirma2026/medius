/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403856b4 FUN_403856b4 */

void FUN_403856b4(void)

{
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  DAT_3fcd71ac = 1;
  if (DAT_3fcd77dc != 0) {
    iStack_28 = 0;
    FUN_40390db4(DAT_3fcd77dc,0,&iStack_28);
    if (iStack_28 != 0) {
      FUN_4038e800();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
