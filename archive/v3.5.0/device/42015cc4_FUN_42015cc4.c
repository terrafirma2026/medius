/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015cc4 FUN_42015cc4 */

void FUN_42015cc4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = 0;
  if (param_2 != 0) {
    iVar2 = param_1 * 0x30;
    uVar1 = 0;
    if (-1 < *(int *)(&DAT_3fcb2728 + iVar2)) {
      FUN_42011908();
      FUN_42011dec(*(undefined4 *)(&DAT_3fcb2728 + iVar2));
      uVar1 = 0;
      if ((*(uint *)(&DAT_3fcb2728 + iVar2) & 0x20) == 0) {
        uVar1 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fcb2728 + iVar2) & 0x1f));
      }
      *(undefined4 *)(&DAT_3fcb2728 + iVar2) = 0xffffffff;
    }
  }
  if ((param_3 != 0) && (-1 < (int)(&DAT_3fcb272c)[param_1 * 0xc])) {
    gpio_matrix_in(0x38,(uint)(&DAT_3c056da4)[param_1 * 5] >> 0x14,0);
    FUN_42011dec((&DAT_3fcb272c)[param_1 * 0xc]);
    uVar3 = 1 << 0x20 - (0x20 - ((&DAT_3fcb272c)[param_1 * 0xc] & 0x1f));
    if (((&DAT_3fcb272c)[param_1 * 0xc] & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    (&DAT_3fcb272c)[param_1 * 0xc] = 0xffffffff;
  }
  if (param_4 != 0) {
    iVar2 = param_1 * 0x30;
    if (-1 < *(int *)(&DAT_3fcb2730 + iVar2)) {
      FUN_42011908();
      uVar3 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fcb2730 + iVar2) & 0x1f));
      if ((*(uint *)(&DAT_3fcb2730 + iVar2) & 0x20) != 0) {
        uVar3 = 0;
      }
      uVar1 = uVar1 | uVar3;
      *(undefined4 *)(&DAT_3fcb2730 + iVar2) = 0xffffffff;
    }
  }
  if ((param_5 != 0) && (iVar2 = param_1 * 0x30, -1 < *(int *)(&DAT_3fcb2734 + iVar2))) {
    gpio_matrix_in(0x3c,*(uint *)(&DAT_3c056dac + param_1 * 0x14) >> 0x14,0);
    uVar3 = 1 << 0x20 - (0x20 - (*(uint *)(&DAT_3fcb2734 + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fcb2734 + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fcb2734 + iVar2) = 0xffffffff;
  }
  param_1 = param_1 * 0x30;
  FUN_420156dc(*(uint *)(&DAT_3fcb2738 + param_1) & uVar1,0);
  *(uint *)(&DAT_3fcb2738 + param_1) =
       uVar1 & *(uint *)(&DAT_3fcb2738 + param_1) ^ *(uint *)(&DAT_3fcb2738 + param_1);
  *(undefined4 *)(&DAT_3fcb273c + param_1) = 0;
  return;
}
