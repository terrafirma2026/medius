/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384e28 FUN_40384e28 */

void FUN_40384e28(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  uVar4 = SYSTEM_SYSCLK_CONF_REG;
  uVar4 = uVar4 >> 10 & 3;
  if (uVar4 == 1) {
    memw();
    uVar3 = SYSTEM_CPU_PER_CONF_REG;
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    uVar3 = uVar3 & 3;
    if (uVar3 == 1) {
      if ((uVar1 & 4) == 0) {
        uVar5 = 0xa0;
        uVar3 = 2;
        uVar1 = 0x140;
      }
      else {
        uVar5 = 0xa0;
        uVar3 = 3;
        uVar1 = 0x1e0;
      }
    }
    else if (uVar3 == 2) {
      if ((uVar1 & 4) == 0) goto LAB_40384e91;
      uVar5 = 0xf0;
      uVar1 = 0x1e0;
      uVar3 = 2;
    }
    else {
      if (uVar3 != 0) {
LAB_40384e91:
        if (DAT_3fca4d38 == 0) {
          return;
        }
        uVar2 = FUN_4038c340();
        ets_printf(s_E___lu___s__unsupported_frequenc_3fcb0a3c,uVar2,s__rtc_clk_3fcb09f7 + 1);
        return;
      }
      uVar3 = 4;
      if ((uVar1 & 4) == 0) {
        uVar5 = 0x50;
        uVar1 = 0x140;
      }
      else {
        uVar5 = 0x50;
        uVar3 = 6;
        uVar1 = 0x1e0;
      }
    }
  }
  else if (uVar4 == 2) {
    uVar5 = 0x14;
    uVar3 = 1;
    uVar1 = 0x14;
  }
  else {
    if (uVar4 != 0) goto LAB_40384e91;
    memw();
    uVar3 = SYSTEM_SYSCLK_CONF_REG;
    uVar1 = FUN_40384d88();
    uVar3 = (uVar3 & 0x3ff) + 1;
    uVar5 = uVar1 / uVar3;
  }
  *param_1 = uVar4;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar5;
  return;
}
