/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026dcc FUN_42026dcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42026dcc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
  uVar3 = 1;
  do {
    do {
      FUN_4038f96c(400);
      memw();
      uVar4 = (uint)DAT_3fcd7a40;
    } while (uVar4 != 0);
    iVar1 = FUN_4037709c();
    memw();
    if (1500000 < iVar1 - DAT_3fcd7a44) {
      local_34 = uVar4;
      uStack_30 = uVar4;
      uStack_2c = uVar4;
      uStack_28 = uVar4;
      FUN_4038c218(0x25,0,&local_34,0x10,0,0);
      FUN_4038f96c(300);
      memw();
      if (DAT_3fcd7a40 == 0) {
        iVar1 = FUN_4037709c();
        memw();
        if (300000 < iVar1 - DAT_3fcd7a44) {
          uVar3 = (uVar3 + 1) % 3;
          uVar5 = *(undefined4 *)(&DAT_3c0581d0 + uVar3 * 4);
          FUN_42015fec(1,uVar5);
          memw();
          uVar4 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar4 | 0x20000;
          memw();
          uVar4 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar4 & 0xfffdffff;
          FUN_40387550(&DAT_3fcd7814);
          uVar2 = FUN_403960b4();
          FUN_4039611c(2,&DAT_3fcc17f4,"W (%lu) %s: link silent; trying %u baud\n",uVar2,
                       &DAT_3fcc17f4,uVar5);
        }
      }
    }
  } while( true );
}
