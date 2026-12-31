/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019a54 FUN_42019a54 */

int FUN_42019a54(int param_1,int param_2,int param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  void *__dest;
  uint uVar4;
  undefined1 auStack_44 [32];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  iVar1 = 0x110b;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = param_3 + 1;
    uVar3 = (uint)*(ushort *)(param_2 + 0x18);
    if (uVar4 < (uint)*(byte *)(param_2 + 2) + param_3) {
      __dest = param_4;
      do {
        if (0x7d < uVar4) {
          iVar1 = -1;
          goto LAB_42019b0c;
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                          (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x40 + uVar4 * 0x20,
                           auStack_44,0x20);
        if (iVar1 != 0) goto LAB_42019b0c;
        __n = (uVar3 < 0x20) * uVar3 + (uint)(uVar3 >= 0x20) * 0x20;
        memcpy(__dest,auStack_44,__n);
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 - __n;
        __dest = (void *)((int)__dest + __n);
      } while (uVar4 < (uint)*(byte *)(param_2 + 2) + param_3);
      uVar3 = (uint)*(ushort *)(param_2 + 0x18);
    }
    iVar2 = FUN_42019038(param_4,uVar3,0);
    iVar1 = 0;
    if (iVar2 != *(int *)(param_2 + 0x1c)) {
      iVar2 = FUN_420198d8(param_1,param_3);
      iVar1 = 0x1102;
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
    }
  }
LAB_42019b0c:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar1 = FUN_403758c4();
  }
  return iVar1;
}
