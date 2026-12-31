/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007d6c FUN_42007d6c */

undefined4 FUN_42007d6c(void)

{
  uint uVar1;
  int iVar2;
  code *pcStack_2c;
  code *pcStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = FUN_42005388(0x24);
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
  FUN_420053a8(0x24,iVar2);
  pcStack_2c = FUN_40385a08;
  pcStack_28 = FUN_40385a18;
  FUN_4038af7c(&DAT_3fcb1908);
  FUN_4038b0e4(&DAT_3fcb1908,&pcStack_2c);
  FUN_4038b178(&DAT_3fcb1908,0);
  FUN_4038b0a4(&DAT_3fcb1908,2,0);
  FUN_4038b19c(&DAT_3fcb1908,2,0);
  FUN_4038b1c0(&DAT_3fcb1908,0,0,1);
  FUN_4038b1c0(&DAT_3fcb1908,0,1);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return 0;
}
