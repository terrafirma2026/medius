/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ce0 FUN_42002ce0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002ce0(void)

{
  uint uVar1;
  int iVar2;

  iVar2 = FUN_42005388(0xb);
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
  FUN_420053a8(0xb,iVar2);
  FUN_40000dbc(&DAT_3fcb12b8,2,40000,1);
  FUN_40000de0(&DAT_3fcb12b8);
  FUN_40000dd4(&DAT_3fcb12b8,0,10000,1);
  FUN_40000dd4(&DAT_3fcb12b8,1,10000,3);
  FUN_40000df8(&DAT_3fcb12b8);
  FUN_40000dec(&DAT_3fcb12b8);
  return;
}
