/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016cec FUN_42016cec */

void FUN_42016cec(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4201913c(&uStack_25);
  piVar1 = DAT_3fcd7cc4;
  do {
    if (piVar1 == (int *)0x0) {
LAB_42016d43:
      FUN_4201914c(&uStack_25);
      memw();
      memw();
      if (local_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return;
    }
    if (param_1 == piVar1[3]) {
      iVar2 = *piVar1;
      piVar3 = (int *)piVar1[1];
      if (iVar2 == 0) {
        DAT_3fcd7cc4 = piVar3;
      }
      else {
        *(int **)(iVar2 + 4) = piVar3;
      }
      if (piVar3 == (int *)0x0) {
        DAT_3fcd7cc8 = iVar2;
      }
      else {
        *piVar3 = iVar2;
      }
      DAT_3fcd7ccc = DAT_3fcd7ccc + -1;
      if ((int *)piVar1[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[2] + 4))();
      }
      FUN_4200951c(piVar1);
      goto LAB_42016d43;
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}
