/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038365c FUN_4038365c */

void FUN_4038365c(int param_1,uint param_2,int param_3,int param_4)

{
  uint __n;
  int iVar1;
  undefined4 uVar2;

  memw();
  __n = *(int *)(param_3 + 4) -
        (*(uint *)(*(int *)(param_1 + 8) + param_2 * 0x20 + 0x510) & 0x7ffff);
  if (*(void **)(param_3 + 0x1c) != (void *)0x0) {
    __n = (__n < 0x40) * __n + (uint)(__n >= 0x40) * 0x40;
    memcpy(*(void **)(param_3 + 0x1c),&DAT_3fca658c + (param_2 & 0xffff) * 0x40,__n);
    *(undefined4 *)(param_3 + 0x1c) = 0;
  }
  iVar1 = *(int *)(param_4 + 0x20);
  if (__n != 0) {
    memw();
    iVar1 = iVar1 - __n;
    *(bool *)(param_4 + 0x10) =
         (*(uint *)(*(int *)(param_1 + 8) + param_2 * 0x20 + 0x510) >> 0x1d & 3) != 0;
    *(uint *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + __n;
    *(int *)(param_4 + 0x20) = iVar1;
    *(undefined1 *)(param_3 + 0x20) = 0;
  }
  if (iVar1 != 0) {
    iVar1 = FUN_403835cc(param_1,param_2,param_3,param_4);
    if (iVar1 != 0) {
      return;
    }
    if (*(int *)(param_4 + 0x20) != 0) {
      uVar2 = 0xfffffff4;
      goto LAB_403836e7;
    }
  }
  uVar2 = 0;
LAB_403836e7:
  *(undefined4 *)(param_4 + 0x30) = uVar2;
  iVar1 = *(int *)(param_4 + 4);
  if (*(int *)(param_4 + 0x2c) == 0) {
    FUN_403840cc();
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    *(undefined1 *)(iVar1 + 9) = 0;
    FUN_403840e0();
  }
  else {
    FUN_4202c6e8(*(undefined4 *)(iVar1 + 0x10));
  }
  if (*(code **)(param_4 + 0x3c) != (code *)0x0) {
    iVar1 = *(int *)(param_4 + 0x30);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_4 + 0x28);
    }
    (**(code **)(param_4 + 0x3c))(*(undefined4 *)(param_4 + 0x40),iVar1);
  }
  return;
}
