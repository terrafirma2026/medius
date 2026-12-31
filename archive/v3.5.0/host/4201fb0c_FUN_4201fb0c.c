/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fb0c FUN_4201fb0c */

int * FUN_4201fb0c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  iVar2 = param_1 * 4;
  FUN_40376e24(&DAT_3fcd4fac);
  piVar1 = *(int **)(&DAT_3fcd4fb0 + iVar2);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_40376540(1,0x14,0x804);
    if (piVar1 == (int *)0x0) {
      FUN_40376e44(&DAT_3fcd4fac);
    }
    else {
      iVar4 = *(int *)(&DAT_3fcd4fb8 + iVar2);
      *(int **)(&DAT_3fcd4fb0 + iVar2) = piVar1;
      piVar1[1] = -0x4cc00001;
      piVar1[2] = 0;
      *piVar1 = param_1;
      *(int *)(&DAT_3fcd4fb8 + iVar2) = iVar4 + 1;
      FUN_40376e44(&DAT_3fcd4fac);
      uVar3 = *(undefined4 *)(&DAT_3c061fe4 + param_1 * 0xc);
      iVar2 = FUN_42005388(uVar3);
      if (iVar2 == 0) {
        if (param_1 == 0) {
          memw();
          uVar5 = SYSTEM_PERIP_CLK_EN0_REG;
          puVar6 = &DR_REG_TIMERGROUP0_BASE;
          memw();
          SYSTEM_PERIP_CLK_EN0_REG = uVar5 | 0x2000;
          memw();
          uVar5 = SYSTEM_PERIP_RST_EN0_REG;
          memw();
          SYSTEM_PERIP_RST_EN0_REG = uVar5 | 0x2000;
          memw();
          uVar5 = SYSTEM_PERIP_RST_EN0_REG;
          uVar7 = 0xffffdfff;
        }
        else {
          memw();
          uVar5 = SYSTEM_PERIP_CLK_EN0_REG;
          puVar6 = &DR_REG_TIMERGROUP1_BASE;
          memw();
          SYSTEM_PERIP_CLK_EN0_REG = uVar5 | 0x8000;
          memw();
          uVar5 = SYSTEM_PERIP_RST_EN0_REG;
          memw();
          SYSTEM_PERIP_RST_EN0_REG = uVar5 | 0x8000;
          memw();
          uVar5 = SYSTEM_PERIP_RST_EN0_REG;
          uVar7 = 0xffff7fff;
        }
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar5 & uVar7;
        memw();
        memw();
        puVar6[0x12] = puVar6[0x12] & 0xffffbfff;
      }
      FUN_420053a8(uVar3,iVar2);
    }
  }
  else {
    *(int *)(&DAT_3fcd4fb8 + iVar2) = *(int *)(&DAT_3fcd4fb8 + iVar2) + 1;
    FUN_40376e44(&DAT_3fcd4fac);
  }
  return piVar1;
}
