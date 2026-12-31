/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394864 FUN_40394864 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_40394864(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  undefined1 uStack_25;
  int local_24;

  ppuVar3 = &PTR_PTR_3fca5624;
  memw();
  memw();
  uStack_25 = 0;
  iVar1 = param_1;
  local_24 = DAT_3fcb12a0;
  puVar4 = (undefined4 *)PTR_PTR_3fca5624;
  do {
    if (puVar4 == (undefined4 *)0x0) {
      DAT_3fcd4f74 = ppuVar3;
      if (DAT_3fca4d38 != 0) {
        uVar2 = FUN_4038c340();
        ets_printf(s_E___lu___s__No_detected_Flash_ch_3fcb0c18,uVar2,s_Octal_Flash_3fcb0bcc);
      }
      FUN_40391e18();
LAB_403948e7:
      FUN_403754e0();
      return iVar1;
    }
    iVar1 = (*(code *)*puVar4)(param_1,&uStack_25);
    if (iVar1 == 0) {
      DAT_3fcd4f78 = param_1;
      (**(code **)(*ppuVar3 + 4))(6);
      memw();
      _DAT_3fceffe8 = &DAT_3fca55f0;
      memw();
      DAT_3fcd4f74 = ppuVar3;
      if (local_24 == DAT_3fcb12a0) {
        return 0;
      }
      goto LAB_403948e7;
    }
    puVar4 = (undefined4 *)ppuVar3[1];
    ppuVar3 = ppuVar3 + 1;
  } while( true );
}
