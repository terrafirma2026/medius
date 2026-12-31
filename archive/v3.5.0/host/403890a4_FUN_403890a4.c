/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403890a4 FUN_403890a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_403890a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,void *param_7,uint param_8)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_40386fd0(param_6);
  if (iVar1 != 0) goto LAB_403890da;
  do {
    FUN_40391eb0(0,0,0);
LAB_403890da:
    iVar1 = FUN_40386f8c(param_7);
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
    FUN_403877b4(param_1,param_2,param_3,param_4,param_5,&uStack_2c,param_7,param_8);
    FUN_40387520(param_7);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uStack_2c;
}
