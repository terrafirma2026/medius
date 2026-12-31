/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f5f0 FUN_4037f5f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f5f0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int local_68;
  undefined1 local_64 [64];
  int local_24;

  uVar8 = 0;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  DAT_3fcd4288 = DAT_3fcd4288 + 1;
  memw();
  memw();
  uVar2 = UART_INT_ST_REG_UART1;
  if ((uVar2 & 0x101) != 0) {
    memw();
    uVar3 = UART_STATUS_REG_UART1;
    for (uVar3 = uVar3 & 0x3ff; uVar3 != 0; uVar3 = uVar3 - iVar4) {
      iVar4 = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
      puVar6 = local_64;
      iVar5 = (uint)(1 < iVar4) * iVar4 + (uint)(1 >= iVar4);
      do {
        iVar5 = iVar5 + -1;
        memw();
        uVar1 = DR_REG_UART1_BASE;
        *puVar6 = (char)uVar1;
        puVar6 = puVar6 + 1;
      } while (iVar5 != 0 && !(bool)((byte)(uVar8 >> 4) & 1));
      uVar8 = uVar8 & 0xffffcfff;
      FUN_403803e0(&DAT_3fcd4b80,local_64,iVar4);
    }
    memw();
    UART_INT_CLR_REG_UART1 = 0x101;
  }
  if ((uVar2 & 0x10) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0x10;
    memw();
    uVar3 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar3 | 0x20000;
    memw();
    uVar3 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar3 & 0xfffdffff;
    uVar8 = uVar8 & 0xffffcfff;
    FUN_403825c4(&DAT_3fcd4b80);
    memw();
    DAT_3fcd4de4 = DAT_3fcd4de4 + 1;
    memw();
  }
  if ((uVar2 & 0xc) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0xc;
    uVar8 = uVar8 & 0xffffcfff;
    FUN_403825c4(&DAT_3fcd4b80);
  }
  if ((uVar2 & 2) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 2;
    memw();
    uVar3 = UART_STATUS_REG_UART1;
    memw();
    uVar3 = -((uVar3 >> 0x10 & 0x3ff) - 0x80);
    if (DAT_3fcd4db8 < uVar3) {
      memw();
      uVar3 = (uint)DAT_3fcd4db8;
    }
    if (uVar3 != 0) {
      memw();
      iVar4 = 0;
      iVar5 = (1 < (int)uVar3) * uVar3 + (uint)(1 >= (int)uVar3);
      do {
        iVar5 = iVar5 + -1;
        pbVar7 = (byte *)(DAT_3fcd4dbc + iVar4);
        iVar4 = iVar4 + 1;
        memw();
        DR_REG_UART1_BASE = (uint)*pbVar7;
      } while (iVar5 != 0 && !(bool)((byte)(uVar8 >> 4) & 1));
      memw();
      DAT_3fcd4dbc = DAT_3fcd4dbc + uVar3;
      memw();
      memw();
      DAT_3fcd4db8 = DAT_3fcd4db8 - (short)uVar3;
      memw();
    }
    memw();
    if (DAT_3fcd4db8 == 0) {
      memw();
      UART_INT_CLR_REG_UART1 = 0x4000;
      FUN_40386b38(&DAT_3fca5154,0xffffffff);
      memw();
      uVar8 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar8 & 0xfffffffd;
      memw();
      uVar8 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar8 | 0x4000;
      FUN_40386c40(&DAT_3fca5154);
    }
  }
  if ((uVar2 & 0x4000) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0x4000;
    FUN_40386b38(&DAT_3fca5154,0xffffffff);
    memw();
    uVar8 = UART_INT_ENA_REG_UART1;
    memw();
    UART_INT_ENA_REG_UART1 = uVar8 & 0xffffbfff;
    FUN_40386c40(&DAT_3fca5154);
    if (DAT_3fcd4db4 != 0) {
      local_68 = 0;
      FUN_403865d8(DAT_3fcd4db4,&local_68);
      if (local_68 != 0) {
        FUN_40386d54();
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
