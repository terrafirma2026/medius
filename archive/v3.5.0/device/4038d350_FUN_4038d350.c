/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d350 FUN_4038d350 */

void FUN_4038d350(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *in_t0;
  undefined1 auStack_34 [12];
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4038d0a0(auStack_34);
  ets_update_cpu_frequency(param_1);
  puVar2 = &SYSTEM_SYSCLK_CONF_REG;
  uVar3 = 0xfffffc00;
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  memw();
  SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffffc00;
  if (param_2 == 0) {
    puVar2 = in_t0;
    uVar3 = FUN_403967c0();
  }
  memw();
  memw();
  *puVar2 = param_2 - 1U & 0x3ff | *puVar2 & uVar3;
  memw();
  memw();
  *puVar2 = *puVar2 & 0xfffff3ff;
  DAT_3fcc2424 = param_1 * 1000000;
  if (iStack_28 == 0xf0) {
    FUN_40376be4(0x6d,1,4,4,0,DAT_3fcb1184);
    FUN_40376be4(0x6d,1,6,4,0,DAT_3fcb1188);
    FUN_40000600(0x28);
  }
  memw();
  uVar1 = DAT_600081fc;
  memw();
  DAT_600081fc = uVar1 & 0xfff81fff | 0xe000;
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
