/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420254d4 FUN_420254d4 */

undefined4 FUN_420254d4(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  void *__dest;
  uint uVar3;
  undefined4 *puVar4;
  size_t __n;
  void *__src;
  int iVar5;
  uint uVar6;

  if (param_3[2] != 0) {
    puVar4 = (undefined4 *)*param_3;
    do {
      do {
        __src = (void *)*puVar4;
        uVar3 = puVar4[1];
        puVar4 = puVar4 + 2;
      } while (uVar3 == 0);
      uVar2 = uVar3;
      if (((uint)param_2[2] <= uVar3) &&
         (uVar2 = param_2[2], (*(ushort *)(param_2 + 3) & 0x480) != 0)) {
        __n = *param_2 - param_2[4];
        uVar2 = (param_2[5] * 3) / 2;
        uVar6 = __n + 1 + uVar3;
        if (uVar2 < uVar6) {
          uVar2 = uVar6;
        }
        if ((*(ushort *)(param_2 + 3) & 0x400) == 0) {
          __dest = (void *)FUN_42009540(param_1);
          if (__dest == (void *)0x0) {
            FUN_42009534(param_1,param_2[4]);
            goto LAB_420255c0;
          }
        }
        else {
          __dest = (void *)FUN_42009528(param_1,uVar2);
          if (__dest == (void *)0x0) {
LAB_420255c0:
            *param_1 = 0xc;
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
            param_3[2] = 0;
            uVar1 = 0xffffffff;
            goto LAB_420255d7;
          }
          memcpy(__dest,(void *)param_2[4],__n);
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
        }
        param_2[4] = (int)__dest;
        *param_2 = (int)__dest + __n;
        param_2[5] = uVar2;
        param_2[2] = uVar2 - __n;
        uVar2 = uVar3;
      }
      memmove((void *)*param_2,__src,uVar2);
      param_2[2] = param_2[2] - uVar2;
      *param_2 = *param_2 + uVar2;
      iVar5 = param_3[2];
      param_3[2] = iVar5 - uVar3;
    } while (iVar5 - uVar3 != 0);
  }
  uVar1 = 0;
LAB_420255d7:
  param_3[1] = 0;
  return uVar1;
}
