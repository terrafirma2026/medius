/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f50 FUN_42003f50 */

void FUN_42003f50(int param_1)

{
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;

  uStack_30 = *(undefined4 *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  local_34 = *(undefined4 *)(param_1 + 4);
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  iStack_28 = param_1;
  FUN_40376388(100,&local_34,1);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
