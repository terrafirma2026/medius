/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009554 FUN_42009554 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void * FUN_42009554(undefined4 param_1,uint param_2,uint param_3)

{
  void *__s;

  if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0) {
    __s = (void *)FUN_420045e4(param_2 * param_3);
    if (__s != (void *)0x0) {
      bzero(__s,param_2 * param_3);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}
