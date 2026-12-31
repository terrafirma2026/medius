/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d154 FUN_4038d154 */

void FUN_4038d154(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_34 [12];
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_28 = 0;
  FUN_4038d0a0(auStack_34);
  uVar2 = uStack_28;
  if (uStack_28 < param_1) {
    if (param_1 != 0xf0) {
      memw();
      uVar1 = DAT_600081fc;
      memw();
      DAT_600081fc = (7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar1 & 0xfff81fff;
      if (param_1 != 0xa0) goto LAB_4038d210;
      goto LAB_4038d22d;
    }
    FUN_40376be4(0x6d,1,4,4,0,(undefined1)DAT_3fcb118c);
    FUN_40376be4(0x6d,1,6,4,0,(undefined1)DAT_3fcb1190);
    FUN_40000600(0x28);
    memw();
    uVar1 = DAT_600081fc;
    memw();
    DAT_600081fc = uVar1 & 0xfff81fff;
LAB_4038d247:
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
    DAT_3fcc2424 = 80000000;
    ets_update_cpu_frequency(0xf0);
    if (uVar2 < 0xf1) goto LAB_4038d33d;
  }
  else {
    if (param_1 == 0xa0) {
LAB_4038d22d:
      memw();
      uVar1 = SYSTEM_CPU_PER_CONF_REG;
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc | 1;
    }
    else {
      if (param_1 == 0xf0) goto LAB_4038d247;
LAB_4038d210:
      if (param_1 == 0x50) {
        memw();
        uVar1 = SYSTEM_CPU_PER_CONF_REG;
        memw();
        SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc;
      }
      else {
        FUN_403967c0();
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
    DAT_3fcc2424 = 80000000;
    ets_update_cpu_frequency(param_1);
    if (uVar2 <= param_1) goto LAB_4038d33d;
    if (uVar2 == 0xf0) {
      FUN_40376be4(0x6d,1,4,4,0,DAT_3fcb1184);
      FUN_40376be4(0x6d,1,6,4,0,DAT_3fcb1188);
      FUN_40000600(0x28);
    }
  }
  memw();
  uVar2 = DAT_600081fc;
  memw();
  DAT_600081fc = (7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar2 & 0xfff81fff;
LAB_4038d33d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
