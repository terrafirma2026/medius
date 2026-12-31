/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043478 FUN_42043478 */

int FUN_42043478(char *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint __n;
  int iStack_28;
  uint uStack_24;

  sVar1 = strlen(param_1);
  if (DAT_3fcc2830 == 0) {
    iStack_28 = DAT_3fcc2830;
  }
  else {
    piVar5 = &DAT_3fcc2834;
    uStack_24 = 0xffffffff;
    piVar4 = &DAT_3fcc2834 + DAT_3fcc2830;
    iStack_28 = 0;
    do {
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        __n = *(uint *)(iVar2 + 0x18);
        if (((__n <= sVar1) && (__n != 0xffffffff && __n <= sVar1)) &&
           (iVar3 = memcmp(param_1,(void *)(iVar2 + 8),__n), iVar3 == 0)) {
          if (iStack_28 != 0 || __n != 0) {
            if (((__n < sVar1) && (param_1[__n] != '/')) || ((int)__n <= (int)uStack_24))
            goto LAB_420434e4;
            uStack_24 = __n;
          }
          iStack_28 = iVar2;
        }
      }
LAB_420434e4:
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar4);
  }
  return iStack_28;
}
