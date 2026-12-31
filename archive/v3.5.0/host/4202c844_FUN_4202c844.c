/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c844 FUN_4202c844 */

undefined4 FUN_4202c844(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iStack_28 = 0;
  iVar1 = FUN_40386b14();
  if (iVar1 == 0) {
    if (param_3 == -1) {
      iVar1 = FUN_40386654(param_1,param_2,0xffffffff);
    }
    else {
      iVar1 = FUN_40386654(param_1,param_2,(uint)(param_3 * 1000) / 1000);
    }
    if (iVar1 != 1) goto LAB_4202c894;
  }
  else {
    iVar1 = FUN_40386994(param_1,param_2,&iStack_28);
    if (iVar1 != 1) {
LAB_4202c894:
      uVar2 = 0xfffffff2;
      goto LAB_4202c8be;
    }
    if (iStack_28 == 1) {
      FUN_40386d54();
    }
  }
  uVar2 = 0;
LAB_4202c8be:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
