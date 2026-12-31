/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dafc FUN_4200dafc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200dafc(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int aiStack_48 [7];
  undefined4 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar4 = 0;
  DAT_3fcd5934 = FUN_42029cc0(1);
  uVar4 = uVar4 & 0xffffcfff;
  DAT_3fcd5998 = FUN_42029dc8(1,0,0,&DAT_3fcd5944,3);
  uVar4 = uVar4 & 0xffffcfff;
  FUN_4200ff90(&DAT_3fcd571c,FUN_40384648,0);
  piVar2 = aiStack_48 + 3;
  iVar3 = 5;
  while( true ) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  aiStack_48[1] = 6000000;
  aiStack_48[2] = 3;
  aiStack_48[4] = 1;
  uStack_2c = 4;
  iVar3 = FUN_42016694(0,aiStack_48 + 1);
  uVar1 = 0;
  if (iVar3 == 0) goto LAB_4200db6e;
  do {
    do {
      uVar1 = FUN_403967c0();
LAB_4200db6e:
      iVar3 = FUN_42016174(uVar1,0x2b,0x2c,0xffffffff);
    } while (iVar3 != 0);
    memw();
    uVar4 = UART_CONF1_REG_UART0;
    memw();
    UART_CONF1_REG_UART0 = uVar4 & 0xfffffc00 | 0x20;
    FUN_4202a32c(FUN_40384758,"ctrl_rx",0x1800,0,0xc,0,0);
    memw();
    uVar4 = UART_CONF1_REG_UART0;
    memw();
    UART_CONF1_REG_UART0 = uVar4 & 0xfff003ff | 0x4000;
    memw();
    uVar4 = UART_MEM_CONF_REG_UART0;
    memw();
    UART_MEM_CONF_REG_UART0 = uVar4 & 0xf801ffff | 0x280000;
    memw();
    uVar4 = UART_CONF1_REG_UART0;
    memw();
    UART_CONF1_REG_UART0 = uVar4 | 0x800000;
    memw();
    uVar4 = UART_INT_ENA_REG_UART0;
    memw();
    UART_INT_ENA_REG_UART0 = 0;
    memw();
    UART_INT_CLR_REG_UART0 = 0xffffffff;
    aiStack_48[0] = -1;
    iVar3 = FUN_420040ec(1,FUN_4200d9cc,aiStack_48);
  } while (iVar3 != 0 || aiStack_48[0] != 0);
  FUN_4038ebd0(&DAT_3fcb21ac,0xffffffff);
  memw();
  uVar4 = UART_INT_ENA_REG_UART0;
  memw();
  UART_INT_ENA_REG_UART0 = uVar4 | 0x11d;
  FUN_4038ecd8(&DAT_3fcb21ac);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
