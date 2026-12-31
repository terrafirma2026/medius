/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c40 FUN_42009c40 */

undefined4 FUN_42009c40(void)

{
  uint uVar1;
  int iVar2;
  code *pcStack_2c;
  code *pcStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar2 = FUN_4200704c(0x24);
  if (iVar2 == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x20000000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x20000000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xdfffffff;
  }
  FUN_4200706c(0x24,iVar2);
  pcStack_2c = FUN_4038dc80;
  pcStack_28 = FUN_4038dc90;
  FUN_40392570(&DAT_3fcc2808);
  FUN_403926d8(&DAT_3fcc2808,&pcStack_2c);
  FUN_4039276c(&DAT_3fcc2808,0);
  FUN_40392698(&DAT_3fcc2808,2,0);
  FUN_40392790(&DAT_3fcc2808,2,0);
  FUN_403927b4(&DAT_3fcc2808,0,0,1);
  FUN_403927b4(&DAT_3fcc2808,0,1);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return 0;
}
