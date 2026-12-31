/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c7cc FUN_4202c7cc */

undefined4 FUN_4202c7cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_34 [3];
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iStack_28 = 0;
  auStack_34[0] = param_2;
  iVar1 = FUN_40386b14();
  if (iVar1 == 0) {
    iVar1 = FUN_40386324(param_1,auStack_34,0xffffffff,0);
    if (iVar1 == 1) goto LAB_4202c82c;
  }
  else {
    iVar1 = FUN_40386520(param_1,auStack_34,&iStack_28,0);
    if (iVar1 == 1) {
      if (iStack_28 == 1) {
        FUN_40386d54();
      }
LAB_4202c82c:
      uVar2 = 0;
      goto LAB_4202c82e;
    }
  }
  uVar2 = 0xfffffff2;
LAB_4202c82e:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
