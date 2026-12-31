/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c414 FUN_4038c414 */

undefined4 FUN_4038c414(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_t0;
  undefined4 local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_28 = DAT_3fca4d38;
  uVar2 = DAT_3fca4d38;
  if (param_1 != 0) {
    iVar1 = FUN_4038c2f4();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_420040f8(param_1,&local_28);
      if (iVar1 == 0) {
        FUN_42004078(param_1,&local_28);
        FUN_420041b0(param_1,local_28);
      }
      FUN_4038c324();
      uVar2 = local_28;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    uVar2 = in_t0;
    FUN_403754e0();
  }
  return uVar2;
}
