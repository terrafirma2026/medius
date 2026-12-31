/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ac54 FUN_4201ac54 */

undefined4 FUN_4201ac54(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_40376db0(&DAT_3fcd7ce4);
  if ((DAT_3fcd7d08 == 0) && (iVar3 = FUN_420046c8(1,0x28,0x804), iVar3 != 0)) {
    FUN_40376a98();
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x800;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xfffff7ff;
    FUN_40376aac();
    FUN_4201c414(iVar3,0);
    *(undefined4 *)(iVar3 + 8) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x14) = 3;
    uVar2 = 1;
    DAT_3fcd7d08 = iVar3;
  }
  else {
    uVar2 = 0;
  }
  FUN_40376dc0(&DAT_3fcd7ce4);
  return uVar2;
}
