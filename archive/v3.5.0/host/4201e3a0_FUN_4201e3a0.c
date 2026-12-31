/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e3a0 FUN_4201e3a0 */

undefined4 FUN_4201e3a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    iVar1 = FUN_4201e0d4(param_1,&uStack_2c,&uStack_28);
    if (iVar1 == 0) {
      uVar2 = uStack_2c;
      goto LAB_4201e3d1;
    }
  }
  uVar2 = 0xffffffff;
LAB_4201e3d1:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
