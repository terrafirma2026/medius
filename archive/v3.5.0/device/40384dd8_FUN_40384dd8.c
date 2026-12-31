/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384dd8 FUN_40384dd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384dd8(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;

  iVar2 = DAT_3fcc21a4;
  uVar8 = 0;
  bVar1 = param_1[1];
  memw();
  memw();
  if ((bVar1 == 0x25) || (bVar1 == 2 || bVar1 == 0x25)) {
    uVar8 = 0;
    FUN_4037709c();
    uVar6 = 0xc;
    if (bVar1 == 0x25) {
      uVar6 = 4;
    }
    uVar8 = uVar8 & 0xffffcfff;
    FUN_40384a90(param_1,param_2,uVar6);
  }
  if (param_2 != 0) {
    uVar8 = uVar8 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
    memw();
    UART_INT_CLR_REG_UART1 = 0x4002;
    memw();
    uVar4 = UART_STATUS_REG_UART1;
    uVar4 = -((uVar4 >> 0x10 & 0x3ff) - 0x80);
    uVar4 = (uVar4 < param_2) * uVar4 + (uVar4 >= param_2) * param_2;
    iVar5 = (uVar4 < DAT_3fcb21d8) * uVar4 + (uVar4 >= DAT_3fcb21d8) * DAT_3fcb21d8;
    DAT_3fcd7a50 = param_1;
    if (iVar5 != 0) {
      DAT_3fcd7a50 = param_1 + iVar5;
      pbVar3 = param_1;
      iVar7 = iVar5;
      do {
        iVar7 = iVar7 + -1;
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        memw();
        DR_REG_UART1_BASE = (uint)bVar1;
      } while (iVar7 != 0 && !(bool)((byte)(uVar8 >> 4) & 1));
    }
    DAT_3fcd7a4c = (short)param_2 - (short)iVar5;
    memw();
    memw();
    memw();
    DAT_3fcd77ec = 0;
    memw();
    uVar4 = 0x4000;
    memw();
    uVar8 = UART_INT_ENA_REG_UART1;
    if (DAT_3fcd7a4c != 0) {
      uVar4 = 2;
    }
    memw();
    UART_INT_ENA_REG_UART1 = uVar8 | uVar4;
    FUN_4038ecd8(&DAT_3fcb21dc);
    iVar5 = FUN_4038f384(DAT_3fcd7a48,0x32);
    if (iVar5 != 1) {
      FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
      memw();
      uVar8 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar8 & 0xffffbffd;
      FUN_4038ecd8(&DAT_3fcb21dc);
      FUN_4038ebd0(&DAT_3fcb21dc,0xffffffff);
      memw();
      DAT_3fcd7a4c = 0;
      FUN_4038ecd8(&DAT_3fcb21dc);
      uVar6 = FUN_403960b4();
      FUN_4039611c(2,&DAT_3fcc17f4,"W (%lu) %s: tx did not drain type=0x%02x len=%u\n",uVar6,
                   &DAT_3fcc17f4,param_1[1],param_2);
    }
  }
  memw();
  memw();
  if (iVar2 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
