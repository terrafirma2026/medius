/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396188 FUN_40396188 */

undefined4 FUN_40396188(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_t0;
  undefined4 local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  local_28 = DAT_3fcb1150;
  uVar2 = DAT_3fcb1150;
  if (param_1 != 0) {
    iVar1 = FUN_40396064();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_42004478(param_1,&local_28);
      if (iVar1 == 0) {
        FUN_420043f8(param_1,&local_28);
        FUN_42004530(param_1,local_28);
      }
      FUN_40396098();
      uVar2 = local_28;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    uVar2 = in_t0;
    FUN_403758c4();
  }
  return uVar2;
}
