/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420064c8 FUN_420064c8 */

void * FUN_420064c8(uint param_1,uint param_2,undefined4 param_3)

{
  void *__s;

  if ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) {
    __s = (void *)FUN_4200635c(param_1 * param_2,param_3);
    if (__s != (void *)0x0) {
      memset(__s,0,param_1 * param_2);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}
