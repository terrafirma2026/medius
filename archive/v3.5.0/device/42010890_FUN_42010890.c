/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010890 FUN_42010890 */

void FUN_42010890(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_28;
  int local_24;

  local_24 = DAT_3fcc21a4;
  memw();
  *param_1 = 0xff;
  *param_2 = 0xff;
  memw();
  iVar1 = FUN_42012158();
  if (iVar1 != 0) {
    uVar2 = *(int *)(iVar1 + 8) - 0x10;
    if (uVar2 < 0x10) {
      *param_1 = (char)uVar2;
    }
    FUN_4038ebd0(&DAT_3fcb21ec,0xffffffff);
    if (DAT_3fcd7b08 == 0) {
      DAT_3fcd7b08 = FUN_42029d0c(1,&DAT_3fcd7ab4);
    }
    FUN_4038ecd8(&DAT_3fcb21ec);
    FUN_4038f384(DAT_3fcd7b08,0xffffffff);
    iVar1 = FUN_420127e0(iVar1,&uStack_28);
    FUN_4038ebd0(&DAT_3fcb21ec,0xffffffff);
    if (DAT_3fcd7b08 == 0) {
      DAT_3fcd7b08 = FUN_42029d0c(1,&DAT_3fcd7ab4);
    }
    FUN_4038ecd8(&DAT_3fcb21ec);
    FUN_4038eff4(DAT_3fcd7b08,0,0);
    if (iVar1 == 0) {
      if (uStack_28 != 2) {
        if (uStack_28 < 3) {
          if (uStack_28 == 0) {
            *param_2 = 0;
          }
          else {
            *param_2 = 1;
          }
          goto LAB_42010958;
        }
        if ((uStack_28 != 3) && (uStack_28 != 4)) {
          uStack_28 = 0xffffffff;
        }
      }
      *param_2 = (char)uStack_28;
    }
  }
LAB_42010958:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
