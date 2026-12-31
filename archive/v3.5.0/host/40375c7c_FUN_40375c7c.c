/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375c7c FUN_40375c7c */

void FUN_40375c7c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  FUN_40394c7c(0xffffffff);
  FUN_40000dbc(auStack_3c,0,0);
  uVar1 = FUN_40384d1c();
  FUN_40000de0(auStack_3c);
  FUN_40000dd4(auStack_3c,0,uVar1,3);
  FUN_40000dd4(auStack_3c,1,uVar1);
  FUN_40000e28(auStack_3c,1);
  FUN_40000dec(auStack_3c);
  uStack_34 = 1;
  puStack_30 = &DR_REG_TIMERGROUP0_BASE;
  FUN_40000de0(&uStack_34);
  FUN_40000e04(&uStack_34);
  FUN_40000dec(&uStack_34);
  uStack_2c = 2;
  puStack_28 = &DR_REG_TIMERGROUP1_BASE;
  FUN_40000de0(&uStack_2c);
  FUN_40000e04(&uStack_2c);
  FUN_40000dec(&uStack_2c);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  software_reset_cpu(uVar2 == 0);
  FUN_40384730(uVar2 == 0);
  FUN_4000186c();
  FUN_40001884();
  memw();
  GPIO_FUNC0_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC1_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC2_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC3_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC4_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC5_IN_SEL_CFG_REG = 0x30;
  FUN_40375b94();
  FUN_4038539c();
  memw();
  SYSTEM_CORE_1_CONTROL_1_REG = 0;
  if (uVar2 == 0) {
    software_reset_cpu(1);
    software_reset_cpu(0);
  }
  else {
    software_reset_cpu(0);
    FUN_4038479c(0);
    software_reset_cpu(1);
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
