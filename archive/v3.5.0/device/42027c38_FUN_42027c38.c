/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027c38 FUN_42027c38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42027c38(int param_1)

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
  local_24 = DAT_3fcc21a4;
  if (param_1 == 0) {
    DAT_3fcb21d8 = 0x20;
  }
  else if (param_1 == 1) {
    uVar1 = 2;
    uVar2 = 1;
    goto LAB_42027c64;
  }
  uVar2 = 2;
  uVar1 = 1;
LAB_42027c64:
  uVar7 = 0;
  DAT_3fcd7a2c = FUN_42029cc0(1);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd7a30 = FUN_42029cc0(1);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd7a34 = FUN_42029cc0(1);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd7a48 = FUN_42029d74(1,0,3);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd77e0 = FUN_42029d74(8,0x20a,0);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd77e4 = FUN_42029d74(8,0x20a,0);
  uVar7 = uVar7 & 0xffffcfff;
  DAT_3fcd77e8 = FUN_42029d74(8,0x20a,0);
  uVar7 = uVar7 & 0xffffcfff;
  FUN_4200ff90(&DAT_3fcd7814,FUN_403852a0,0);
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
  iVar6 = FUN_42016694(1,&uStack_44);
  if (iVar6 == 0) goto LAB_42027cfe;
  do {
    do {
      FUN_403967c0();
LAB_42027cfe:
      iVar6 = FUN_42016174(1,uVar2,uVar1,0xffffffff);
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
    FUN_4202a32c(FUN_4038c494,"link_rx",0x2000,0,0xc,&DAT_3fcd7a6c,0);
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
    iVar6 = FUN_42006bfc(0x1c,uVar4,FUN_40384c10,0,&DAT_3fcd7a54);
  } while (iVar6 != 0);
  uVar7 = rsr_prid();
  if (((uVar7 >> 0xd & 1) == 0) &&
     (iVar6 = FUN_42006bfc(0xfffffffc,0x402,FUN_403850c8,0,&DAT_3fcd7a5c), iVar6 == 0)) {
    uVar7 = FUN_42025730(DAT_3fcd7a5c);
    DAT_3fcbdad4 = 1 << 0x20 - (0x20 - (uVar7 & 0x1f));
  }
  else {
    uVar4 = FUN_403960b4();
    FUN_4039611c(2,&DAT_3fcc17f4,
                 "W (%lu) %s: link soft path off: no software interrupt on the USB core\n",uVar4,
                 &DAT_3fcc17f4);
  }
  FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
  memw();
  uVar7 = UART_INT_ENA_REG_UART1;
  memw();
  UART_INT_ENA_REG_UART1 = uVar7 | 0x11d;
  FUN_4038ecd8(&DAT_3fcb21dc);
  FUN_4202a32c(FUN_40384f1c,"link_tx",0xc00,0,0xd,&DAT_3fcd77dc,0x7fffffff);
  if (param_1 == 1) {
    FUN_4202a32c(FUN_42026dcc,"link_baud",0xc00,0,2,0,0x7fffffff);
    uVar4 = FUN_403960b4();
    pcVar5 = "HOST";
  }
  else {
    uVar4 = FUN_403960b4();
    pcVar5 = "DEVICE";
  }
  FUN_4039611c(3,&DAT_3fcc17f4,"I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n",uVar4,
               &DAT_3fcc17f4,pcVar5,1,uVar2,uVar1,20000000);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
