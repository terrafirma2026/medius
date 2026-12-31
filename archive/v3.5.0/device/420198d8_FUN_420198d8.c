/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420198d8 FUN_420198d8 */

int FUN_420198d8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_44 [2];
  byte bStack_42;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (0x7d < param_2) {
LAB_42019a3a:
    iVar1 = -1;
    goto LAB_42019a3c;
  }
  if ((*(uint *)((param_2 >> 4) * 4 + param_1 + 0x18) >> (param_2 & 0xf) * 2 & 3) == 2) {
    uVar6 = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                      (*(int **)(param_1 + 0x50),param_2 * 0x20 + 0x40 + *(int *)(param_1 + 8),
                       auStack_44,0x20);
    if (iVar1 != 0) goto LAB_42019a3c;
    uVar6 = uVar6 & 0xffffcfff;
    iVar1 = FUN_42019050(auStack_44,param_2);
    if (iVar1 == 0) {
      uVar6 = uVar6 & 0xffffcfff;
      FUN_4201921c(param_1 + 0x44,param_2);
      uVar6 = uVar6 & 0xffffcfff;
      iVar1 = FUN_420193c0(param_1,param_2,0);
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
      *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
      goto joined_r0x4201995e;
    }
    uVar6 = uVar6 & 0xffffcfff;
    FUN_4201921c(param_1 + 0x44,param_2);
    uVar2 = param_2 + bStack_42;
    uVar4 = uVar2 - 1;
    if ((int)param_2 <= (int)uVar4) {
      if (0x7d < (int)uVar4) goto LAB_42019a3a;
      sVar3 = *(short *)(param_1 + 0x42);
      do {
        if ((*(uint *)((uVar4 >> 4) * 4 + param_1 + 0x18) >> (uVar4 & 0xf) * 2 & 3) == 2) {
          *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
        }
        sVar3 = sVar3 + 1;
        *(short *)(param_1 + 0x42) = sVar3;
        uVar4 = uVar4 - 1;
      } while ((int)param_2 <= (int)uVar4);
    }
    if (bStack_42 == 1) {
      uVar6 = uVar6 & 0xffffcfff;
      iVar1 = FUN_420193c0(param_1,param_2,0);
    }
    else {
      uVar6 = uVar6 & 0xffffcfff;
      iVar1 = FUN_420195a8(param_1,param_2,uVar2,0);
    }
    if (iVar1 != 0) goto LAB_42019a3c;
  }
  else {
    uVar6 = 0;
    iVar1 = FUN_420193c0(param_1,param_2,0);
joined_r0x4201995e:
    if (iVar1 != 0) goto LAB_42019a3c;
    uVar2 = param_2 + 1;
  }
  uVar4 = *(uint *)(param_1 + 0x38);
  if (*(uint *)(param_1 + 0x3c) == param_2) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    uVar5 = (uVar4 < 0x7e) * uVar4 + (uint)(uVar4 >= 0x7e) * 0x7e;
    if (uVar2 < uVar5) {
      iVar1 = uVar5 - uVar2;
      uVar5 = uVar2;
      do {
        iVar1 = iVar1 + -1;
        if ((*(uint *)((uVar5 >> 4) * 4 + param_1 + 0x18) >> (uVar5 & 0xf) * 2 & 3) == 2) {
          *(uint *)(param_1 + 0x3c) = uVar5;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (iVar1 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
    }
  }
  if (uVar4 < uVar2) {
    *(uint *)(param_1 + 0x38) = uVar2;
  }
  iVar1 = 0;
LAB_42019a3c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
