/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403870d8 FUN_403870d8 */

void FUN_403870d8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = DAT_3fcb12a0;
  memw();
  memw();
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  iVar2 = FUN_42004f34(uVar3 + 0x39,0x402,FUN_40387048,&DAT_3fcb1814,0);
  if (iVar2 != 0) {
    FUN_40391e18();
  }
  if (uVar3 == 0) {
    iVar2 = FUN_42005388(0x24);
    if (iVar2 == 0) {
      memw();
      uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x20000000;
      memw();
      uVar3 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar3 | 0x20000000;
      memw();
      uVar3 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar3 & 0xdfffffff;
    }
    FUN_420053a8(0x24,iVar2);
    FUN_4038af7c(&DAT_3fcb1814);
    FUN_4038b0e4(&DAT_3fcb1814);
    iVar2 = DAT_3fcb1814;
    memw();
    memw();
    *(uint *)(DAT_3fcb1814 + 0x14) = *(uint *)(DAT_3fcb1814 + 0x14) & 0xfff00000;
    memw();
    *(undefined4 *)(iVar2 + 0x18) = 0;
    memw();
    *(undefined4 *)(iVar2 + 0x60) = 1;
    FUN_4038b1c0(&DAT_3fcb1814,1,0,0);
    FUN_4038b0a4(&DAT_3fcb1814,0,0);
    FUN_4038b1c0(&DAT_3fcb1814,1,1,0);
    FUN_4038b0a4(&DAT_3fcb1814,1,0);
    iVar2 = 0;
    while( true ) {
      FUN_4038b19c(&DAT_3fcb1814,iVar2,1);
      FUN_4038afe0(&DAT_3fcb1814,iVar2,1000);
      FUN_4038b0a4(&DAT_3fcb1814,iVar2,1);
      FUN_4038b1c0(&DAT_3fcb1814,1,iVar2,1);
      if (iVar2 != 0) break;
      FUN_4038b158(&DAT_3fcb1814,0);
      FUN_4038b178(&DAT_3fcb1814,1);
      FUN_4038b050(&DAT_3fcb1814,1,500,0);
      iVar2 = 1;
    }
  }
  else {
    FUN_4038b158(&DAT_3fcb1814,uVar3);
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
