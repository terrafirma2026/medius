/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386994 FUN_40386994 */

undefined4 FUN_40386994(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *__src;
  size_t __n;

  if (param_1 != (undefined4 *)0x0) goto LAB_403869aa;
  do {
    FUN_40391eb0(0,0,0);
LAB_403869aa:
  } while ((param_2 == (void *)0x0) && (param_1[0x10] != 0));
  FUN_40386b38(param_1 + 0x13,0xffffffff);
  memw();
  iVar2 = param_1[0xe];
  uVar1 = 0;
  if (iVar2 != 0) {
    __n = param_1[0x10];
    if (__n != 0) {
      __src = (void *)(param_1[3] + __n);
      param_1[3] = __src;
      if ((void *)param_1[2] <= __src) {
        __src = (void *)*param_1;
        param_1[3] = __src;
      }
      memcpy(param_2,__src,__n);
    }
    memw();
    param_1[0xe] = iVar2 + -1;
    memw();
    if (((param_1[4] != 0) && (iVar2 = FUN_40388368(param_1 + 4), param_3 != (undefined4 *)0x0)) &&
       (iVar2 != 0)) {
      *param_3 = 1;
    }
    uVar1 = 1;
  }
  FUN_40386c40(param_1 + 0x13);
  return uVar1;
}
