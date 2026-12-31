/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016d6c FUN_42016d6c */

int FUN_42016d6c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 uStack_29;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4201913c(&uStack_29);
  iVar1 = DAT_3fcd7cc4;
  do {
    if (iVar1 == 0) {
      iVar1 = 0x1107;
LAB_42016da4:
      FUN_4201914c(&uStack_29);
      memw();
      memw();
      if (local_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return iVar1;
    }
    if (param_1 == *(int *)(iVar1 + 0xc)) {
      iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 0x1c))(*(int **)(iVar1 + 8),param_2,&uStack_28);
      if ((iVar1 == 0) && (param_3 != (undefined4 *)0x0)) {
        *param_3 = uStack_28;
      }
      goto LAB_42016da4;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}
