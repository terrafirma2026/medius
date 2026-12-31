/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391f1c FUN_40391f1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void * FUN_40391f1c(uint param_1,uint param_2)

{
  void *__s;

  FUN_403892bc();
  if ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) {
    __s = (void *)FUN_4037643c(param_1 * param_2);
    if (__s != (void *)0x0) {
      bzero(__s,param_1 * param_2);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}
