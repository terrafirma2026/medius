/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eeb8 FUN_4201eeb8 */

undefined4 FUN_4201eeb8(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 == (int *)0x0) || (param_3 == (undefined4 *)0x0 || param_1 == (int *)0x0)) {
    uVar3 = 0x103;
  }
  else {
    FUN_42004f34(0x34,0,param_2,param_3 == (undefined4 *)0x0 || param_1 == (int *)0x0,&DAT_3fcd4f94)
    ;
    iVar2 = FUN_42005388(10);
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
    FUN_420053a8(10,iVar2);
    FUN_40000dbc(&DAT_3fcd4f8c,1,40000);
    FUN_40000de0(&DAT_3fcd4f8c);
    FUN_40000dd4(&DAT_3fcd4f8c,0,*param_1 * 2,1);
    FUN_40000dd4(&DAT_3fcd4f8c,1,*param_1 << 2,3);
    FUN_40000dec(&DAT_3fcd4f8c);
    uVar3 = 0;
    *param_3 = &DAT_3fcd4f8c;
  }
  return uVar3;
}
