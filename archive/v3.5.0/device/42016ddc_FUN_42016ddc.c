/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016ddc FUN_42016ddc */

undefined4 FUN_42016ddc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4201913c(&uStack_25);
  iVar2 = DAT_3fcd7cc4;
  do {
    if (iVar2 == 0) {
      uVar1 = 0x1107;
LAB_42016e0b:
      FUN_4201914c(&uStack_25);
      memw();
      memw();
      if (local_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return uVar1;
    }
    if (param_1 == *(int *)(iVar2 + 0xc)) {
      uVar1 = (**(code **)(**(int **)(iVar2 + 8) + 0x20))(*(int **)(iVar2 + 8),param_2);
      goto LAB_42016e0b;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}
