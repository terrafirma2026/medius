/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403844c4 FUN_403844c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403844c4(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_64 [64];
  int local_24;

  uVar10 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uVar6 = UART_INT_ST_REG_UART0;
  if ((uVar6 & 0x101) != 0) {
    memw();
    uVar3 = UART_STATUS_REG_UART0;
    uVar10 = 0;
    uVar2 = FUN_4037709c();
    uVar10 = uVar10 & 0xffffcfff;
    FUN_40387560(&DAT_3fcd571c,uVar2,50000);
    for (uVar3 = uVar3 & 0x3ff; uVar3 != 0; uVar3 = uVar3 - iVar4) {
      iVar4 = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
      puVar7 = local_64;
      iVar5 = (uint)(1 < iVar4) * iVar4 + (uint)(1 >= iVar4);
      do {
        iVar5 = iVar5 + -1;
        memw();
        uVar9 = DR_REG_UART_BASE;
        *puVar7 = (char)uVar9;
        puVar7 = puVar7 + 1;
      } while (iVar5 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
      uVar10 = uVar10 & 0xffffcfff;
      FUN_40384adc(&DAT_3fcd571c,local_64,iVar4);
    }
    memw();
    UART_INT_CLR_REG_UART0 = 0x101;
  }
  if ((uVar6 & 0x10) != 0) {
    memw();
    UART_INT_CLR_REG_UART0 = 0x10;
    memw();
    uVar3 = UART_CONF0_REG_UART0;
    memw();
    UART_CONF0_REG_UART0 = uVar3 | 0x20000;
    memw();
    uVar3 = UART_CONF0_REG_UART0;
    memw();
    UART_CONF0_REG_UART0 = uVar3 & 0xfffdffff;
    uVar10 = uVar10 & 0xffffcfff;
    FUN_40387550(&DAT_3fcd571c);
    memw();
    DAT_3fcd599c = DAT_3fcd599c + 1;
    memw();
  }
  if ((uVar6 & 0xc) != 0) {
    memw();
    UART_INT_CLR_REG_UART0 = 0xc;
    uVar10 = uVar10 & 0xffffcfff;
    FUN_40387550(&DAT_3fcd571c);
  }
  if ((uVar6 & 2) != 0) {
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb21ac,0xffffffff);
    memw();
    UART_INT_CLR_REG_UART0 = 2;
    memw();
    uVar6 = UART_STATUS_REG_UART0;
    uVar6 = uVar6 >> 0x10 & 0x3ff;
    uVar3 = -(uVar6 - 0x80);
    if (uVar6 != 0x80) {
      do {
        while( true ) {
          memw();
          memw();
          if (DAT_3fcd5938 == DAT_3fcd593c) goto LAB_403845b0;
          memw();
          memw();
          DAT_3fcd5938 = DAT_3fcd5938 & 0xfff;
          uVar9 = DAT_3fcd593c - DAT_3fcd5938 & 0xfff;
          uVar6 = -(DAT_3fcd5938 - 0x1000);
          uVar6 = (uVar9 < uVar6) * uVar9 + (uVar9 >= uVar6) * uVar6;
          iVar5 = (uVar6 < uVar3) * uVar6 + (uVar6 >= uVar3) * uVar3;
          if (iVar5 != 0) break;
          memw();
        }
        pbVar8 = &DAT_3fcb8a14 + DAT_3fcd5938;
        iVar4 = iVar5;
        do {
          iVar4 = iVar4 + -1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          memw();
          DR_REG_UART_BASE = (uint)bVar1;
        } while (iVar4 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
        DAT_3fcd5938 = iVar5 + DAT_3fcd5938 & 0xfff;
        memw();
        uVar3 = uVar3 - iVar5;
      } while (uVar3 != 0);
    }
LAB_403845b0:
    memw();
    memw();
    if (DAT_3fcd5938 == DAT_3fcd593c) {
      memw();
      uVar10 = UART_INT_ENA_REG_UART0;
      memw();
      UART_INT_ENA_REG_UART0 = uVar10 & 0xfffffffd;
    }
    FUN_4038ecd8(&DAT_3fcb21ac);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
