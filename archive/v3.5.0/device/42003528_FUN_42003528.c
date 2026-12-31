/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003528 FUN_42003528 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003528(void)

{
  uint uVar1;
  int iVar2;

  iVar2 = FUN_4200704c(0xb);
  if (iVar2 == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x8000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x8000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffff7fff;
    memw();
    uVar1 = TIMG_WDTCONFIG0_REG_TIMER1;
    memw();
    TIMG_WDTCONFIG0_REG_TIMER1 = uVar1 & 0xffffbfff;
  }
  FUN_4200706c(0xb,iVar2);
  FUN_40000dbc(&DAT_3fcc21bc,2,40000,1);
  FUN_40000de0(&DAT_3fcc21bc);
  FUN_40000dd4(&DAT_3fcc21bc,0,10000,1);
  FUN_40000dd4(&DAT_3fcc21bc,1,10000,3);
  FUN_40000df8(&DAT_3fcc21bc);
  FUN_40000dec(&DAT_3fcc21bc);
  return;
}
