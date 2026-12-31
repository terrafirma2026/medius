/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398b40 FUN_40398b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_40398b40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  undefined1 uStack_25;
  int local_24;

  ppuVar3 = &PTR_PTR_3fcb26b4;
  memw();
  memw();
  uStack_25 = 0;
  iVar1 = param_1;
  local_24 = DAT_3fcc21a4;
  puVar4 = (undefined4 *)PTR_PTR_3fcb26b4;
  do {
    if (puVar4 == (undefined4 *)0x0) {
      DAT_3fcd7c80 = ppuVar3;
      if (DAT_3fcb1150 != 0) {
        uVar2 = FUN_403960b4();
        ets_printf(s_E___lu___s__No_detected_Flash_ch_3fcc1b08,uVar2,s_Octal_Flash_3fcc1abc);
      }
      FUN_403967c0();
LAB_40398bc3:
      FUN_403758c4();
      return iVar1;
    }
    iVar1 = (*(code *)*puVar4)(param_1,&uStack_25);
    if (iVar1 == 0) {
      DAT_3fcd7c84 = param_1;
      (**(code **)(*ppuVar3 + 4))(6);
      memw();
      _DAT_3fceffe8 = &DAT_3fcb2680;
      memw();
      DAT_3fcd7c80 = ppuVar3;
      if (local_24 == DAT_3fcc21a4) {
        return 0;
      }
      goto LAB_40398bc3;
    }
    puVar4 = (undefined4 *)ppuVar3[1];
    ppuVar3 = ppuVar3 + 1;
  } while( true );
}
