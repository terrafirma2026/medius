/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dc20 FUN_4038dc20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038dc20(void)

{
  uint uVar1;
  int iVar2;

  iVar2 = FUN_4200704c(10);
  if (iVar2 == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x2000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x2000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffffdfff;
    memw();
    uVar1 = TIMG_WDTCONFIG0_REG_TIMER0;
    memw();
    TIMG_WDTCONFIG0_REG_TIMER0 = uVar1 & 0xffffbfff;
  }
  FUN_4200706c(10,iVar2);
  return;
}
