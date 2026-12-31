/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387710 FUN_40387710 */

void FUN_40387710(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;

  __n = (size_t)(byte)param_1[0x10];
  if (__n != 0) {
    iVar1 = 0;
    uVar2 = __n;
    do {
      uVar2 = uVar2 - 1;
      if ((byte)param_1[iVar1] == param_2) {
        param_1[0x10] = (char)(__n - 1);
        memmove(param_1 + iVar1,param_1 + iVar1 + 1,(__n - 1 & 0xff) - iVar1);
        __n = (size_t)(byte)param_1[0x10];
        break;
      }
      iVar1 = iVar1 + 1;
    } while (uVar2 != 0);
    if (0xf < __n) {
      return;
    }
  }
  if (param_3 == 0) {
    param_1[0x10] = (char)__n + '\x01';
    param_1[__n] = (char)param_2;
  }
  else {
    memmove(param_1 + 1,param_1,__n);
    *param_1 = (char)param_2;
    param_1[0x10] = param_1[0x10] + '\x01';
  }
  return;
}
