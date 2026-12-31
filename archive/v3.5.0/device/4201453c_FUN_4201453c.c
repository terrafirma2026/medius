/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201453c FUN_4201453c */

undefined4 FUN_4201453c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    iVar1 = FUN_420141cc(param_1,&uStack_2c,&uStack_28);
    if (iVar1 == 0) {
      uVar2 = uStack_2c;
      goto LAB_4201456d;
    }
  }
  uVar2 = 0xffffffff;
LAB_4201456d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
