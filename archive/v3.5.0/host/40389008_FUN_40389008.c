/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389008 FUN_40389008 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_40389008(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,uint param_7)

{
  int iVar1;
  void *__s;

  if ((1 < param_7) && (param_7 != 0x7fffffff)) {
    FUN_40391eb0(0,0,0,param_7 == 0x7fffffff);
  }
  iVar1 = FUN_40386f6c(param_3);
  if (iVar1 != 0) {
    __s = (void *)FUN_40386f6c(0x154);
    if (__s != (void *)0x0) {
      memset(__s,0,0x154);
      *(int *)((int)__s + 0x30) = iVar1;
      *(undefined1 *)((int)__s + 0x151) = 0;
      FUN_403877b4(param_1,param_2,param_3,param_4,param_5,param_6,__s,param_7);
      FUN_40387520(__s);
      return 1;
    }
    FUN_40386f80(iVar1);
  }
  return 0xffffffff;
}
