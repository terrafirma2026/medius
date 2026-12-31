/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f294 FUN_4201f294 */

uint FUN_4201f294(void)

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
        uVar1 = FUN_4038c340();
        FUN_4038c3a8(1,"clk_hal","E (%lu) %s: Invalid cpu config\n",uVar1,"clk_hal");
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
      iVar2 = FUN_4201f254();
      uVar3 = iVar2 * 1000000;
      goto LAB_4201f31c;
    }
    FUN_40391e18();
  }
  uVar3 = 17000000;
LAB_4201f31c:
  memw();
  uVar4 = SYSTEM_SYSCLK_CONF_REG;
  return uVar3 / ((uVar4 & 0x3ff) + 1);
}
