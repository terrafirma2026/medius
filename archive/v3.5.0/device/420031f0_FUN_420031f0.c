/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420031f0 FUN_420031f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420031f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  iVar2 = rtc_get_reset_reason(0);
  iVar3 = rtc_get_reset_reason(1);
  if ((((iVar2 - 0xbU < 3) || (iVar2 == 0x11)) || (iVar3 - 0xbU < 3)) || (iVar3 == 0x11)) {
    memw();
    uVar4 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    uVar10 = SYSTEM_PERIP_CLK_EN1_REG;
    memw();
    uVar9 = SYSTEM_PERIP_CLK_EN1_REG;
    uVar6 = uVar9 & 0x3e ^ 0x3e;
    uVar7 = (uVar10 & 0xfffffbff | 0x3e) ^ 0xfffffbff | 0x200;
    uVar8 = uVar4 ^ 0xffffffff | 0x88e513f4;
    uVar4 = uVar4 & 0x771aec0b;
    memw();
    uVar10 = DAT_60026014;
    uVar5 = uVar7 ^ 0xffffffff;
    uVar9 = uVar9 | 0xffffffc1;
  }
  else {
    uVar10 = 0xffffcfdf;
    uVar4 = 0x71006003;
    uVar8 = 0x8eff9ffc;
    uVar9 = 0xfffffff1;
    uVar5 = 0xfffffdff;
    uVar7 = 0x200;
    uVar6 = 0xe;
  }
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 & uVar4;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar4 | uVar8;
  memw();
  uVar4 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar4 & uVar5;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar4 | uVar7;
  memw();
  uVar4 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar4 & uVar9;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar4 | uVar6;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar4 & 0xfffffffe;
  memw();
  uVar4 = DAT_60026014;
  memw();
  DAT_60026014 = uVar4 & uVar10;
  memw();
  uVar10 = DAT_60026014;
  memw();
  DAT_60026014 = uVar10 | 0xfb9fcf;
  memw();
  uVar10 = SYSTEM_BT_LPCK_DIV_INT_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_INT_REG = uVar10 & 0xfffff000;
  memw();
  uVar10 = SYSTEM_BT_LPCK_DIV_FRAC_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_FRAC_REG = uVar10 & 0xf0ffffff;
  memw();
  uVar10 = SYSTEM_BT_LPCK_DIV_FRAC_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_FRAC_REG = uVar10 | 0x1000000;
  FUN_420070cc(0x19);
  return;
}
