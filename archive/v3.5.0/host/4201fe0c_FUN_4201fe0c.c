/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fe0c FUN_4201fe0c */

undefined4 FUN_4201fe0c(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_40376e24(&DAT_3fcd4fc8);
  if ((DAT_3fcd4fec == 0) && (iVar3 = FUN_40376540(1,0x28,0x804), iVar3 != 0)) {
    FUN_40376b14();
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x800;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xfffff7ff;
    FUN_40376b28();
    FUN_42021458(iVar3,0);
    *(undefined4 *)(iVar3 + 8) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x14) = 3;
    uVar2 = 1;
    DAT_3fcd4fec = iVar3;
  }
  else {
    uVar2 = 0;
  }
  FUN_40376e44(&DAT_3fcd4fc8);
  return uVar2;
}
