/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a96c FUN_4201a96c */

void FUN_4201a96c(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_28;
  int local_24;

  local_24 = DAT_3fcb12a0;
  memw();
  *param_1 = 0xff;
  *param_2 = 0xff;
  memw();
  iVar1 = FUN_4201c1c4();
  if (iVar1 != 0) {
    uVar2 = *(int *)(iVar1 + 8) - 0x10;
    if (uVar2 < 0x10) {
      *param_1 = (char)uVar2;
    }
    FUN_40386b38(&DAT_3fca5164,0xffffffff);
    if (DAT_3fcd4e74 == 0) {
      DAT_3fcd4e74 = FUN_403864c0(1,&DAT_3fcd4e20);
    }
    FUN_40386c40(&DAT_3fca5164);
    FUN_40386754(DAT_3fcd4e74,0xffffffff);
    iVar1 = FUN_4201c84c(iVar1,&uStack_28);
    FUN_40386b38(&DAT_3fca5164,0xffffffff);
    if (DAT_3fcd4e74 == 0) {
      DAT_3fcd4e74 = FUN_403864c0(1,&DAT_3fcd4e20);
    }
    FUN_40386c40(&DAT_3fca5164);
    FUN_40386324(DAT_3fcd4e74,0,0);
    if (iVar1 == 0) {
      if (uStack_28 != 2) {
        if (uStack_28 < 3) {
          if (uStack_28 == 0) {
            *param_2 = 0;
          }
          else {
            *param_2 = 1;
          }
          goto LAB_4201aa38;
        }
        if ((uStack_28 != 3) && (uStack_28 != 4)) {
          uStack_28 = 0xffffffff;
        }
      }
      *param_2 = (char)uStack_28;
    }
  }
LAB_4201aa38:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
