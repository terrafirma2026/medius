/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029aec FUN_42029aec */

void FUN_42029aec(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = DAT_3fcc21a4;
  memw();
  memw();
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  iVar2 = FUN_42006bfc(uVar3 + 0x39,0x402,0x4038ed94,&DAT_3fcc2718,0);
  if (iVar2 != 0) {
    FUN_403967c0();
  }
  if (uVar3 == 0) {
    iVar2 = FUN_4200704c(0x24);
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
    FUN_4200706c(0x24,iVar2);
    FUN_40392570(&DAT_3fcc2718);
    FUN_403926d8(&DAT_3fcc2718);
    iVar2 = DAT_3fcc2718;
    memw();
    memw();
    *(uint *)(DAT_3fcc2718 + 0x14) = *(uint *)(DAT_3fcc2718 + 0x14) & 0xfff00000;
    memw();
    *(undefined4 *)(iVar2 + 0x18) = 0;
    memw();
    *(undefined4 *)(iVar2 + 0x60) = 1;
    FUN_403927b4(&DAT_3fcc2718,1,0,0);
    FUN_40392698(&DAT_3fcc2718,0,0);
    FUN_403927b4(&DAT_3fcc2718,1,1,0);
    FUN_40392698(&DAT_3fcc2718,1,0);
    iVar2 = 0;
    while( true ) {
      FUN_40392790(&DAT_3fcc2718,iVar2,1);
      FUN_403925d4(&DAT_3fcc2718,iVar2,1000);
      FUN_40392698(&DAT_3fcc2718,iVar2,1);
      FUN_403927b4(&DAT_3fcc2718,1,iVar2,1);
      if (iVar2 != 0) break;
      FUN_4039274c(&DAT_3fcc2718,0);
      FUN_4039276c(&DAT_3fcc2718,1);
      FUN_40392644(&DAT_3fcc2718,1,500,0);
      iVar2 = 1;
    }
  }
  else {
    FUN_4039274c(&DAT_3fcc2718,uVar3);
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
