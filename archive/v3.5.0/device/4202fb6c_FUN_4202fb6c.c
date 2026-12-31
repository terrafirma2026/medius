/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fb6c FUN_4202fb6c */

undefined4 FUN_4202fb6c(int *param_1,void *param_2)

{
  undefined4 uVar1;
  void *__src;
  uint uVar2;
  size_t __n;
  ushort uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar1 = 0;
  if (*(ushort *)((int)param_1 + 10) != 0) {
    __src = (void *)(*param_1 +
                    ((int)(((uint)*(ushort *)(param_1 + 2) + (uint)*(ushort *)((int)param_1 + 6)) -
                          (uint)*(ushort *)((int)param_1 + 10)) %
                     (int)(uint)*(ushort *)((int)param_1 + 6) & 0xffffU) *
                    (uint)*(ushort *)(param_1 + 1));
    memcpy(&uStack_26,(void *)((int)__src + 2),2);
    __n = uStack_26 + 4;
    if (*(ushort *)(param_1 + 1) < __n) {
      uVar2 = *(ushort *)(param_1 + 1) - 4;
      uStack_26 = (ushort)uVar2;
      __n = (uVar2 & 0xffff) + 4;
    }
    memcpy(param_2,__src,__n);
    uVar1 = 1;
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + -1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
