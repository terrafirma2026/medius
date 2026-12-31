/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016b54 FUN_42016b54 */

int FUN_42016b54(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined1 uStack_29;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4201913c(&uStack_29);
  iVar1 = DAT_3fcd7cc4;
  do {
    if (iVar1 == 0) {
      iVar1 = 0x1107;
LAB_42016bb8:
      FUN_4201914c(&uStack_29);
      memw();
      memw();
      if (local_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return iVar1;
    }
    if (param_1 == *(int *)(iVar1 + 0xc)) {
      piVar3 = *(int **)(iVar1 + 8);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,param_2,param_3,&uStack_28);
      if (iVar1 != 0) goto LAB_42016bb8;
      if (param_5 != (uint *)0x0) {
        if (param_4 == 0) {
          *param_5 = uStack_28;
          goto LAB_42016bb8;
        }
        if (uStack_28 <= *param_5) {
          pcVar2 = *(code **)(*piVar3 + 0x34);
          *param_5 = uStack_28;
          iVar1 = (*pcVar2)(piVar3,param_2,param_3,param_4);
          goto LAB_42016bb8;
        }
        *param_5 = uStack_28;
      }
      iVar1 = 0x110c;
      goto LAB_42016bb8;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}
