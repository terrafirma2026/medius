/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dc08 FUN_4039dc08 */

void FUN_4039dc08(undefined4 param_1,undefined4 param_2)

{
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  memw();
  DAT_3fcc9a5c = DAT_3fcc9a6c;
  memw();
  memw();
  memw();
  DAT_3fcc9a08 = param_1;
  DAT_3fcc9a0c = param_2;
  if ((DAT_3fcc516a != '\0') && (DAT_3fcc516c != 0)) {
    memw();
    DAT_3fcc9a11 = 1;
    memw();
    DAT_3fcc516a = '\0';
    iStack_28 = 0;
    FUN_4038f208(DAT_3fcc516c,&iStack_28);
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
