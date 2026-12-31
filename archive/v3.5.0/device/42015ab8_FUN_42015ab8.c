/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015ab8 FUN_42015ab8 */

void FUN_42015ab8(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *in_t0;

  iVar3 = *param_1;
  FUN_40376db0(&DAT_3fcd7cb0);
  iVar2 = iVar3 * 4;
  iVar5 = *(int *)(&DAT_3fcd7cbc + iVar2);
  *(int *)(&DAT_3fcd7cbc + iVar2) = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    puVar6 = (undefined *)0x0;
    puVar7 = &DAT_3fcd7cb0 + iVar2;
    if (*(int *)(&DAT_3fcd7cb4 + iVar2) == 0) {
      puVar6 = in_t0;
      FUN_40396858(0,0,0,0);
      puVar7 = puVar6;
    }
    *(undefined **)(puVar7 + 4) = puVar6;
    FUN_40376dc0(&DAT_3fcd7cb0);
    uVar4 = *(undefined4 *)(&DAT_3c0575f0 + iVar3 * 0xc);
    iVar2 = FUN_4200708c(uVar4);
    if (iVar2 == 0) {
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
      if (iVar3 == 0) {
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar1 & 0xffffdfff;
      }
      else {
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar1 & 0xffff7fff;
      }
    }
    FUN_420070b0(uVar4,iVar2);
    FUN_4200951c(param_1);
  }
  else {
    FUN_40376dc0(&DAT_3fcd7cb0);
  }
  return;
}
