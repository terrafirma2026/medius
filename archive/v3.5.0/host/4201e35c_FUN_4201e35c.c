/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e35c FUN_4201e35c */

undefined2 FUN_4201e35c(int param_1)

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
  iStack_24 = DAT_3fcb12a0;
  uStack_28 = 0;
  FUN_4201db80(uVar2,1,&uStack_28);
  memw();
  memw();
  uVar1 = uStack_28._2_2_;
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
