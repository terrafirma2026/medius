/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420153b8 FUN_420153b8 */

int FUN_420153b8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  uVar1 = DAT_600080c0;
  if ((((uVar1 & 0xffff) != uVar1 >> 0x10) || (0xfffffffd < uVar1 - 1)) ||
     (uVar1 = uVar1 >> 1 & 0x7fff, iVar3 = uVar1 * 2, uVar1 == 0)) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(2,"clk_hal","W (%lu) %s: invalid RTC_XTAL_FREQ_REG value, assume 40MHz\n",uVar2,
                 "clk_hal");
    iVar3 = 0x28;
  }
  return iVar3;
}
