/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384edc FUN_40384edc */

void FUN_40384edc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_34 [12];
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_28 = 0;
  FUN_40384e28(auStack_34);
  uVar2 = uStack_28;
  if (uStack_28 < param_1) {
    if (param_1 != 0xf0) {
      memw();
      uVar1 = DAT_600081fc;
      memw();
      DAT_600081fc = (7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar1 & 0xfff81fff;
      if (param_1 != 0xa0) goto LAB_40384f98;
      goto LAB_40384fb5;
    }
    FUN_40376c60(0x6d,1,4,4,0,DAT_3fca4d6c);
    FUN_40376c60(0x6d,1,6,4,0,DAT_3fca4d70);
    FUN_40000600(0x28);
    memw();
    uVar1 = DAT_600081fc;
    memw();
    DAT_600081fc = uVar1 & 0xfff81fff;
LAB_40384fcf:
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    memw();
    SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc | 2;
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffffc00;
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffff3ff | 0x400;
    DAT_3fcb1520 = 80000000;
    ets_update_cpu_frequency(0xf0);
    if (uVar2 < 0xf1) goto LAB_403850c5;
  }
  else {
    if (param_1 == 0xa0) {
LAB_40384fb5:
      memw();
      uVar1 = SYSTEM_CPU_PER_CONF_REG;
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc | 1;
    }
    else {
      if (param_1 == 0xf0) goto LAB_40384fcf;
LAB_40384f98:
      if (param_1 == 0x50) {
        memw();
        uVar1 = SYSTEM_CPU_PER_CONF_REG;
        memw();
        SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc;
      }
      else {
        FUN_40391e18();
      }
    }
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffffc00;
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffff3ff | 0x400;
    DAT_3fcb1520 = 80000000;
    ets_update_cpu_frequency(param_1);
    if (uVar2 <= param_1) goto LAB_403850c5;
    if (uVar2 == 0xf0) {
      FUN_40376c60(0x6d,1,4,4,0,DAT_3fca4d64);
      FUN_40376c60(0x6d,1,6,4,0,DAT_3fca4d68);
      FUN_40000600(0x28);
    }
  }
  memw();
  uVar2 = DAT_600081fc;
  memw();
  DAT_600081fc = (7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar2 & 0xfff81fff;
LAB_403850c5:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
