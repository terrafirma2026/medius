/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a3d0 FUN_4202a3d0 */

undefined4
FUN_4202a3d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,void *param_7,uint param_8)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_42029980(param_6);
  if (iVar1 != 0) goto LAB_4202a406;
  do {
    FUN_40396858(0,0,0);
LAB_4202a406:
    iVar1 = FUN_4038eb68(param_7);
  } while ((iVar1 == 0) || ((1 < param_8 && (param_8 != 0x7fffffff))));
  memw();
  uStack_28 = 0x154;
  memw();
  memw();
  if ((param_7 == (void *)0x0) || (param_6 == 0)) {
    uStack_2c = 0;
  }
  else {
    memset(param_7,0,0x154);
    *(int *)((int)param_7 + 0x30) = param_6;
    *(undefined1 *)((int)param_7 + 0x151) = 2;
    FUN_4038f8dc(param_1,param_2,param_3,param_4,param_5,&uStack_2c,param_7,param_8);
    FUN_42029e38(param_7);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uStack_2c;
}
