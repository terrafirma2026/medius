/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201949c FUN_4201949c */

int FUN_4201949c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_44 [2];
  byte bStack_42;
  int local_24;

  memw();
  uVar1 = *(uint *)(param_1 + 0x3c);
  memw();
  local_24 = DAT_3fcc21a4;
  if (uVar1 == 0xffffffff) {
    iVar4 = 0x1102;
  }
  else {
    if (*(int *)(param_2 + 0xc) == -1) {
      iVar4 = FUN_4201932c(param_2);
      if (iVar4 != 0) goto LAB_4201958c;
      uVar1 = *(uint *)(param_1 + 0x3c);
    }
    if (uVar1 < 0x7e) {
      do {
        if ((*(uint *)((uVar1 >> 4) * 4 + param_1 + 0x18) >> (uVar1 & 0xf) * 2 & 3) == 2) {
          iVar3 = (uVar1 & 0xffff) * 0x20;
          iVar4 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                            (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x40 + iVar3,
                             auStack_44,0x20);
          if (((iVar4 != 0) ||
              (iVar4 = FUN_420191a0(param_2 + 0x44,auStack_44,*(undefined4 *)(param_2 + 0x38)),
              iVar4 != 0)) || (iVar4 = FUN_42019440(param_2,auStack_44), iVar4 != 0))
          goto LAB_4201958c;
          uVar2 = bStack_42 + uVar1;
          if (0x7e < uVar2) goto LAB_420194f6;
          if (uVar1 + 1 < uVar2) {
            iVar3 = iVar3 + 0x20;
            do {
              iVar4 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                                (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x40 + iVar3,
                                 auStack_44,0x20);
              if ((iVar4 != 0) || (iVar4 = FUN_42019440(param_2,auStack_44), iVar4 != 0))
              goto LAB_4201958c;
              iVar3 = iVar3 + 0x20;
            } while ((uVar2 & 0xffff) << 5 != iVar3);
          }
        }
        else {
          if (*(uint *)(param_1 + 0x3c) == uVar1) {
LAB_420194f6:
            iVar4 = -1;
            goto LAB_4201958c;
          }
          uVar2 = uVar1 + 1;
        }
        uVar1 = uVar2;
      } while (uVar2 != 0x7e);
    }
    iVar4 = 0;
  }
LAB_4201958c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar4 = FUN_403758c4();
  }
  return iVar4;
}
