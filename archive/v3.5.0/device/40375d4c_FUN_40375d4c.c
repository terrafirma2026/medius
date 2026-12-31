/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375d4c FUN_40375d4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40375d4c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar3 = DAT_6000804c;
  memw();
  DAT_6000804c = uVar3 | 0x200;
  uVar3 = rsr_prid();
  FUN_4038c90c((uVar3 >> 0xd & 1) == 0);
  FUN_40375ed8(9);
  iVar2 = FUN_40396c20();
  if (iVar2 == 0) {
    if (DAT_3fcb1150 != 0) {
      ets_printf(s_E__s__Brownout_detector_was_trig_3fcb28f0,&DAT_3fcb291c);
    }
  }
  else {
    FUN_40386104();
  }
  memw();
  uVar3 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar3 & 4) == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar1 & 4) != 0) {
      uart_tx_wait_idle(uVar3 & 4);
    }
  }
  memw();
  uVar3 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar3 & 0x20) == 0) {
    memw();
    uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar3 & 0x20) != 0) {
      uart_tx_wait_idle(1);
    }
  }
  memw();
  uVar3 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar3 & 0x200) == 0) {
    memw();
    uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar3 & 0x200) != 0) {
      uart_tx_wait_idle(2);
    }
  }
  software_reset();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
