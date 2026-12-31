/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c5f8 FUN_4202c5f8 */

undefined4
FUN_4202c5f8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_28 = 0;
  FUN_40389008(param_4,param_1,param_2,param_5,-(param_3 + -0x18),&uStack_28,0);
  memw();
  memw();
  uVar1 = uStack_28;
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
