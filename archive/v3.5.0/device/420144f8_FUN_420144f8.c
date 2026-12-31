/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420144f8 FUN_420144f8 */

undefined2 FUN_420144f8(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  uVar2 = 9;
  if (param_1 != 1) {
    uVar2 = 0x12;
  }
  memw();
  iStack_24 = DAT_3fcc21a4;
  uStack_28 = 0;
  FUN_42013ba4(uVar2,1,&uStack_28);
  memw();
  memw();
  uVar1 = uStack_28._2_2_;
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
