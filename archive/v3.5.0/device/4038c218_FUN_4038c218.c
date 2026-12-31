/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c218 FUN_4038c218 */

undefined4
FUN_4038c218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;

  iVar3 = 0;
  if ((param_1 != 0x10) && (iVar3 = 1, param_1 == 0x1c)) {
    iVar3 = 2;
  }
  iVar1 = FUN_4038f384((&DAT_3fcd7a2c)[iVar3],-(uint)(param_5 != 0));
  if (iVar1 == 1) {
    puVar4 = &DAT_3fcd77f0 + iVar3;
    FUN_403969d4(puVar4,1,4);
    iVar1 = FUN_403849b0(iVar3 * 0x20a + 0x3fcd71be,0x208,param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      uVar2 = (&DAT_3fcd77e0)[iVar3];
      *(short *)(&DAT_3fcd71bc + iVar3 * 0x20a) = (short)iVar1;
      iVar1 = FUN_4038eff4(uVar2,&DAT_3fcd71bc + iVar3 * 0x20a,param_5,0);
      if (iVar1 == 1) {
        FUN_403969d4(&DAT_3fcd7808 + iVar3 * 4,1,3);
        FUN_40396a18(puVar4,1,4);
        FUN_4038eff4((&DAT_3fcd7a2c)[iVar3],0,0);
        if (DAT_3fcd77dc != 0) {
          FUN_40390a78(DAT_3fcd77dc,0,0,2);
        }
        return 1;
      }
    }
    FUN_40396a18(puVar4,1,4);
    FUN_4038eff4((&DAT_3fcd7a2c)[iVar3],0,0);
    if (param_6 != '\0') {
      return 0;
    }
    uVar2 = FUN_403960b4();
    pcVar5 = s_W___lu___s__tx_drop_type_0x_02x___3fcc182c;
  }
  else {
    if (param_6 != '\0') {
      return 0;
    }
    uVar2 = FUN_403960b4();
    pcVar5 = s_W___lu___s__tx_drop_type_0x_02x___3fcc17fc;
  }
  FUN_4039611c(2,&DAT_3fcc17f4,pcVar5,uVar2,&DAT_3fcc17f4,param_1);
  return 0;
}
