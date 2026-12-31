/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420094f0 FUN_420094f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void * FUN_420094f0(uint param_1,uint param_2)

{
  void *__s;

  FUN_40390ff8();
  if ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) {
    __s = (void *)FUN_420045e4(param_1 * param_2);
    if (__s != (void *)0x0) {
      bzero(__s,param_1 * param_2);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}
