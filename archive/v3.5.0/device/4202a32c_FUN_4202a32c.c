/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a32c FUN_4202a32c */

undefined4
FUN_4202a32c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,uint param_7)

{
  int iVar1;
  void *__s;

  if ((1 < param_7) && (param_7 != 0x7fffffff)) {
    FUN_40396858(0,0,0,param_7 == 0x7fffffff);
  }
  iVar1 = FUN_4038eb44(param_3);
  if (iVar1 != 0) {
    __s = (void *)FUN_4038eb44(0x154);
    if (__s != (void *)0x0) {
      memset(__s,0,0x154);
      *(int *)((int)__s + 0x30) = iVar1;
      *(undefined1 *)((int)__s + 0x151) = 0;
      FUN_4038f8dc(param_1,param_2,param_3,param_4,param_5,param_6,__s,param_7);
      FUN_42029e38(__s);
      return 1;
    }
    FUN_4038eb58(iVar1);
  }
  return 0xffffffff;
}
