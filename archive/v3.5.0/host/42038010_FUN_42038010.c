/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038010 FUN_42038010 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42038010(char *param_1,undefined4 param_2,uint param_3,int param_4,ushort param_5,
                short param_6,undefined2 param_7,undefined2 param_8,ushort param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort uStack_34;

  uStack_34 = param_5 | param_6 << 8;
  iVar2 = 3;
  iVar1 = -0xe;
  while( true ) {
    if (*param_1 == '\0') {
      return iVar1;
    }
    uVar5 = FUN_40377140();
    uVar3 = (uint)((uint)uVar5 < param_3);
    uVar4 = (int)((ulonglong)uVar5 >> 0x20) - param_4;
    if (0 < (int)(uVar4 - uVar3)) {
      return iVar1;
    }
    if ((uVar4 == uVar3) && (420000 < (uint)uVar5 - param_3)) {
      return iVar1;
    }
    DAT_3fca7cf4._0_2_ = uStack_34;
    DAT_3fca7cf4._2_2_ = param_7;
    DAT_3fca7cf8._2_2_ = param_9;
    DAT_3fca7cf8._0_2_ = param_8;
    FUN_4202c774(*(undefined4 *)(param_1 + 0xa4));
    *(char **)(param_1 + 0x6c) = param_1 + 0x58;
    *(uint *)(param_1 + 0x80) = (uint)param_9;
    *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca7cfc;
    *(char **)(param_1 + 0x68) = param_1;
    *(undefined4 **)(param_1 + 0x78) = &DAT_3fca7cf4;
    param_1[0x8c] = 'd';
    param_1[0x8d] = '\0';
    param_1[0x8e] = '\0';
    param_1[0x8f] = '\0';
    param_1[0x9c] = '\0';
    param_1[0x9d] = '\0';
    param_1[0x9e] = '\0';
    param_1[0x9f] = '\0';
    param_1[0xa0] = '\0';
    param_1[0xa1] = '\0';
    param_1[0xa2] = '\0';
    param_1[0xa3] = '\0';
    iVar1 = FUN_40383e3c(param_1 + 0x60);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x88);
    }
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
    if (iVar1 + 4U < 2) break;
    if (-1 < iVar1) {
      return iVar1;
    }
    if (iVar1 == -8) {
      return -8;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return iVar1;
}
