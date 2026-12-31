/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c6e8 FUN_4202c6e8 */

undefined4 FUN_4202c6e8(undefined4 param_1)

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
    iVar1 = FUN_40386324(param_1,0,0,0);
    if (iVar1 == 1) goto LAB_4202c73c;
  }
  else {
    iVar1 = FUN_403865d8(param_1,&iStack_28);
    if (iVar1 == 1) {
      if (iStack_28 == 1) {
        FUN_40386d54();
      }
LAB_4202c73c:
      uVar2 = 0;
      goto LAB_4202c73e;
    }
  }
  uVar2 = 0xfffffff2;
LAB_4202c73e:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
