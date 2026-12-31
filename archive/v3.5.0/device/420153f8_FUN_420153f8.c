/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420153f8 FUN_420153f8 */

uint FUN_420153f8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar3 = SYSTEM_SYSCLK_CONF_REG;
  uVar3 = uVar3 >> 10 & 3;
  if (uVar3 == 1) {
    memw();
    uVar3 = SYSTEM_CPU_PER_CONF_REG;
    memw();
    uVar4 = SYSTEM_CPU_PER_CONF_REG;
    if ((uVar3 & 4) == 0) {
      uVar4 = uVar4 & 3;
      if (uVar4 == 1) {
        return 160000000;
      }
      if (uVar4 == 2) {
        uVar1 = FUN_403960b4();
        FUN_4039611c(1,"clk_hal","E (%lu) %s: Invalid cpu config\n",uVar1,"clk_hal");
        return uVar3 & 4;
      }
      if (uVar4 == 0) {
        return 80000000;
      }
      return uVar3 & 4;
    }
    uVar4 = uVar4 & 3;
    if (uVar4 == 1) {
      return 160000000;
    }
    if (uVar4 == 2) {
      return 240000000;
    }
    if (uVar4 == 0) {
      return 80000000;
    }
    return 0;
  }
  if (uVar3 != 2) {
    if (uVar3 == 0) {
      iVar2 = FUN_420153b8();
      uVar3 = iVar2 * 1000000;
      goto LAB_42015480;
    }
    FUN_403967c0();
  }
  uVar3 = 17000000;
LAB_42015480:
  memw();
  uVar4 = SYSTEM_SYSCLK_CONF_REG;
  return uVar3 / ((uVar4 & 0x3ff) + 1);
}
