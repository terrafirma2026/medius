/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384d88 FUN_40384d88 */

int FUN_40384d88(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  uVar1 = DAT_600080c0;
  if ((((uVar1 & 0xffff) != uVar1 >> 0x10) || (0xfffffffd < uVar1 - 1)) ||
     (uVar1 = uVar1 >> 1 & 0x7fff, iVar3 = uVar1 * 2, uVar1 == 0)) {
    if (1 < DAT_3fca4d38) {
      uVar2 = FUN_4038c340();
      ets_printf(s_W___lu___s__invalid_RTC_XTAL_FRE_3fcb0a00,uVar2,s__rtc_clk_3fcb09f7 + 1);
    }
    iVar3 = 0x28;
  }
  return iVar3;
}
