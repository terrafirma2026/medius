/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d6dc FUN_4202d6dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202d6dc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c [4];
  undefined4 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 == 0) {
    DAT_3fca5150 = 0x20;
  }
  else if (param_1 == 1) {
    uVar1 = 2;
    uVar2 = 1;
    goto LAB_4202d708;
  }
  uVar2 = 2;
  uVar1 = 1;
LAB_4202d708:
  uVar7 = 0;
  DAT_3fcd4d98 = FUN_4038643c(1);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd4d9c = FUN_4038643c(1);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd4da0 = FUN_4038643c(1);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd4db4 = FUN_4038626c(1,0,3);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd4b4c = FUN_4038626c(8,0x20a,0);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd4b50 = FUN_4038626c(8,0x20a,0);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd4b54 = FUN_4038626c(8,0x20a,0);
  uVar7 = uVar7 & 0xffffcfff;
  FUN_4201ae28(&DAT_3fcd4b80,FUN_4037fc98,0);
  puVar3 = local_3c;
  iVar6 = 5;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  uStack_44 = 20000000;
  uStack_40 = 3;
  local_3c[1] = 1;
  uStack_2c = 4;
  iVar6 = FUN_42008c30(1,&uStack_44);
  if (iVar6 == 0) goto LAB_4202d7b6;
  do {
    do {
      FUN_40391e18();
LAB_4202d7b6:
      iVar6 = FUN_4200870c(1,uVar2,uVar1,0xffffffff);
    } while (iVar6 != 0);
    memw();
    uVar7 = UART_CONF1_REG_UART1;
    memw();
    UART_CONF1_REG_UART1 = uVar7 & 0xfffffc00 | 0x20;
    memw();
    uVar7 = UART_MEM_CONF_REG_UART1;
    memw();
    UART_MEM_CONF_REG_UART1 = uVar7 & 0xf801ffff | 0x280000;
    memw();
    uVar7 = UART_CONF1_REG_UART1;
    memw();
    UART_CONF1_REG_UART1 = uVar7 | 0x800000;
    memw();
    uVar7 = UART_CONF1_REG_UART1;
    memw();
    UART_CONF1_REG_UART1 = uVar7 & 0xfff003ff | 0x4000;
    FUN_40389008(FUN_403843b4,"link_rx",0x2000,0,0xc,&DAT_3fcd4dd8,0);
    memw();
    uVar7 = UART_INT_ENA_REG_UART1;
    uVar4 = 0x404;
    memw();
    UART_INT_ENA_REG_UART1 = 0;
    if (param_1 != 0) {
      uVar4 = 0x408;
    }
    memw();
    UART_INT_CLR_REG_UART1 = 0xffffffff;
    iVar6 = FUN_42004f34(0x1c,uVar4,FUN_4037f5f0,0,&DAT_3fcd4dc0);
  } while (iVar6 != 0);
  uVar7 = rsr_prid();
  if (((uVar7 >> 0xd & 1) == 0) &&
     (iVar6 = FUN_42004f34(0xfffffffc,0x402,FUN_4037fac0,0,&DAT_3fcd4dc8), iVar6 == 0)) {
    uVar7 = FUN_4202a62c(DAT_3fcd4dc8);
    DAT_3fcadd00 = 1 << 0x20 - (0x20 - (uVar7 & 0x1f));
  }
  else {
    uVar4 = FUN_4038c340();
    FUN_4038c3a8(2,&DAT_3fcb0b08,
                 "W (%lu) %s: link soft path off: no software interrupt on the USB core\n",uVar4,
                 &DAT_3fcb0b08);
  }
  FUN_40386b38(&DAT_3fca5154,0xffffffff);
  memw();
  uVar7 = UART_INT_ENA_REG_UART1;
  memw();
  UART_INT_ENA_REG_UART1 = uVar7 | 0x11d;
  FUN_40386c40(&DAT_3fca5154);
  FUN_40389008(FUN_4037f8fc,"link_tx",0xc00,0,0xd,&DAT_3fcd4b48,0x7fffffff);
  if (param_1 == 1) {
    FUN_40389008(FUN_4202c944,"link_baud",0xc00,0,2,0,0x7fffffff);
    uVar4 = FUN_4038c340();
    pcVar5 = "HOST";
  }
  else {
    uVar4 = FUN_4038c340();
    pcVar5 = "DEVICE";
  }
  FUN_4038c3a8(3,&DAT_3fcb0b08,"I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n",uVar4,
               &DAT_3fcb0b08,pcVar5,1,uVar2,uVar1,20000000);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
