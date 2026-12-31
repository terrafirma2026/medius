/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d9ec FUN_4200d9ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200d9ec(byte *param_1,uint param_2)

{
  byte bVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;

  FUN_4038ebd0(&DAT_3fcb21ac,0xffffffff);
  memw();
  memw();
  uVar3 = DAT_3fcd593c - DAT_3fcd5938 & 0xfff;
  if (0xfff < param_2 + uVar3) {
    FUN_4038ecd8(&DAT_3fcb21ac);
    return 0;
  }
  if (uVar3 == 0) {
    memw();
    uVar3 = UART_STATUS_REG_UART0;
    uVar3 = -((uVar3 >> 0x10 & 0x3ff) - 0x80);
    iVar2 = (uVar3 < param_2) * uVar3 + (uVar3 >= param_2) * param_2;
    pbVar6 = param_1 + iVar2;
    iVar5 = (int)pbVar6 - (int)param_1;
    if (iVar2 == 0) {
      pbVar6 = param_1;
    }
    else {
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        memw();
        DR_REG_UART_BASE = (uint)bVar1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    param_1 = pbVar6;
    param_2 = param_2 - iVar2 & 0xffff;
    if (param_2 == 0) goto LAB_4200daba;
  }
  memw();
  uVar3 = DAT_3fcd593c & 0xfff;
  uVar4 = -(uVar3 - 0x1000);
  __n = (uVar4 < param_2) * uVar4 + (uVar4 >= param_2) * param_2;
  memcpy(&DAT_3fcb8a14 + uVar3,param_1,__n);
  if (uVar4 < param_2) {
    memcpy(&DAT_3fcb8a14,param_1 + __n,param_2 - __n);
  }
  DAT_3fcd593c = uVar3 + param_2 & 0xfff;
  memw();
  memw();
  uVar3 = UART_INT_ENA_REG_UART0;
  memw();
  UART_INT_ENA_REG_UART0 = uVar3 | 2;
LAB_4200daba:
  FUN_4038ecd8(&DAT_3fcb21ac);
  return 1;
}
