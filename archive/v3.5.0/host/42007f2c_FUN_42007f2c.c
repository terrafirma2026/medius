/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f2c FUN_42007f2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007f2c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = 0;
  if (param_2 != 0) {
    iVar2 = param_1 * 0x30;
    uVar1 = 0;
    if (-1 < *(int *)(&DAT_3fca4f70 + iVar2)) {
      FUN_4201b974();
      FUN_4201be58(*(undefined4 *)(&DAT_3fca4f70 + iVar2));
      uVar1 = 0;
      if ((*(uint *)(&DAT_3fca4f70 + iVar2) & 0x20) == 0) {
        uVar1 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fca4f70 + iVar2) & 0x1f));
      }
      *(undefined4 *)(&DAT_3fca4f70 + iVar2) = 0xffffffff;
    }
  }
  if ((param_3 != 0) && (iVar2 = param_1 * 0x30, -1 < *(int *)(&DAT_3fca4f74 + iVar2))) {
    gpio_matrix_in(0x38,*(uint *)(&DAT_3c061820 + param_1 * 0x14) >> 0x14,0);
    FUN_4201be58(*(undefined4 *)(&DAT_3fca4f74 + iVar2));
    uVar3 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fca4f74 + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fca4f74 + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fca4f74 + iVar2) = 0xffffffff;
  }
  if (param_4 != 0) {
    iVar2 = param_1 * 0x30;
    if (-1 < *(int *)(&DAT_3fca4f78 + iVar2)) {
      FUN_4201b974();
      uVar3 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fca4f78 + iVar2) & 0x1f));
      if ((*(uint *)(&DAT_3fca4f78 + iVar2) & 0x20) != 0) {
        uVar3 = 0;
      }
      uVar1 = uVar1 | uVar3;
      *(undefined4 *)(&DAT_3fca4f78 + iVar2) = 0xffffffff;
    }
  }
  if ((param_5 != 0) && (iVar2 = param_1 * 0x30, -1 < *(int *)(&DAT_3fca4f7c + iVar2))) {
    gpio_matrix_in(0x3c,*(uint *)(&DAT_3c061828 + param_1 * 0x14) >> 0x14,0);
    uVar3 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fca4f7c + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fca4f7c + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fca4f7c + iVar2) = 0xffffffff;
  }
  param_1 = param_1 * 0x30;
  FUN_4201f6f8(*(uint *)(&DAT_3fca4f80 + param_1) & uVar1,0);
  *(uint *)(&DAT_3fca4f80 + param_1) =
       uVar1 & *(uint *)(&DAT_3fca4f80 + param_1) ^ *(uint *)(&DAT_3fca4f80 + param_1);
  *(undefined4 *)(&DAT_3fca4f84 + param_1) = 0;
  return;
}
