/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420187f4 FUN_420187f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420187f4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *__s1;

  if ((param_1 == (int *)0x0) || (param_2 == 0 || param_1 == (int *)0x0)) {
    return -1;
  }
  memset(param_1,0,0x98);
  if (param_3 == 0xadc4) {
    iVar1 = FUN_42018b8c(param_1 + 2,param_2,0x9a58);
    if (iVar1 != 0) {
      return iVar1;
    }
    __s1 = (void *)(param_2 + 0x9a58);
    iVar1 = FUN_42018aec(__s1,0x136c);
    if ((((iVar1 == 0x6aa9101c) && (iVar1 = memcmp(__s1,"OHV1R16",8), iVar1 == 0)) &&
        (*(int *)(param_2 + 0x9a60) == 1)) &&
       (((*(int *)(param_2 + 0x9a64) == 0x91 && (*(int *)(param_2 + 0x9a68) == 0x10)) &&
        (*(int *)(param_2 + 0x9a6c) == 0x50)))) {
      param_1[0x1d] = (int)__s1;
      param_1[0x1e] = param_2 + 0x9a70;
      param_1[0x1f] = param_2 + 0x9b92;
      param_1[0x20] = param_2 + 0x9cb4;
      param_1[0x21] = param_2 + 0x9cf4;
      param_1[0x22] = param_2 + 0x9d34;
      param_1[0x23] = param_2 + 0xa644;
      param_1[0x24] = param_2 + 0xa784;
      param_1[0x25] = param_2 + 0xa8c4;
      *param_1 = param_2;
      param_1[1] = 0xadc4;
      return 0;
    }
  }
  return -2;
}
