/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c944 FUN_4202c944 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202c944(void)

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
  uStack_24 = DAT_3fcb12a0;
  uVar3 = 1;
  do {
    do {
      FUN_403879c0(400);
      memw();
      uVar4 = (uint)DAT_3fcd4dac;
    } while (uVar4 != 0);
    iVar1 = FUN_40377140();
    memw();
    if (1500000 < iVar1 - DAT_3fcd4db0) {
      local_34 = uVar4;
      uStack_30 = uVar4;
      uStack_2c = uVar4;
      uStack_28 = uVar4;
      FUN_403840f0(0x25,0,&local_34,0x10,0,0);
      FUN_403879c0(300);
      memw();
      if (DAT_3fcd4dac == 0) {
        iVar1 = FUN_40377140();
        memw();
        if (300000 < iVar1 - DAT_3fcd4db0) {
          uVar3 = (uVar3 + 1) % 3;
          uVar5 = *(undefined4 *)(&DAT_3c062c4c + uVar3 * 4);
          FUN_42008480(1,uVar5);
          memw();
          uVar4 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar4 | 0x20000;
          memw();
          uVar4 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar4 & 0xfffdffff;
          FUN_403825c4(&DAT_3fcd4b80);
          uVar2 = FUN_4038c340();
          FUN_4038c3a8(2,&DAT_3fcb0b08,"W (%lu) %s: link silent; trying %u baud\n",uVar2,
                       &DAT_3fcb0b08,uVar5);
        }
      }
    }
  } while( true );
}
