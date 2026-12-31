/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420091f0 FUN_420091f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420091f0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puVar8;
  char *pcVar9;
  int local_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (param_1 < 3) {
    piVar3 = (int *)(&DAT_3fcb1930 + param_1 * 4);
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      FUN_40386754(*(undefined4 *)(iVar4 + 100),0xffffffff);
      puVar5 = &DAT_3fca4f64 + param_1 * 0x30;
      FUN_40386b38(puVar5,0xffffffff);
      memw();
      memw();
      *(uint *)((&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc] + 0xc) =
           *(uint *)((&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc] + 0xc) & 0xfffffefe;
      FUN_40386c40(puVar5);
      while (iVar2 = FUN_40385e48(*(undefined4 *)(iVar4 + 0x5c),&local_28,0), iVar2 != 0) {
        FUN_40386b38(puVar5,0xffffffff);
        *(int *)(*piVar3 + 0x14) = *(int *)(*piVar3 + 0x14) - local_28;
        FUN_42008064(param_1);
        FUN_40386c40(puVar5);
        FUN_40385ea0(*(undefined4 *)(iVar4 + 0x5c),iVar2);
        iVar2 = *piVar3;
        if ((*(char *)(iVar2 + 0x18) != '\0') &&
           (iVar2 = FUN_40385e04(*(undefined4 *)(iVar2 + 0x5c),*(undefined4 *)(iVar2 + 0x1c),
                                 *(undefined1 *)(iVar2 + 0x20),0), iVar2 == 1)) {
          FUN_40386b38(puVar5,0xffffffff);
          iVar2 = *piVar3;
          *(undefined1 *)(iVar2 + 0x18) = 0;
          *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (uint)*(byte *)(iVar2 + 0x20);
          FUN_40386c40(puVar5);
        }
      }
      FUN_40386b38(puVar5,0xffffffff);
      iVar2 = *(int *)(&DAT_3fcb1930 + param_1 * 4);
      if (*(int *)(iVar2 + 0x14) == 0) {
        *(undefined1 *)(iVar2 + 0x18) = 0;
        FUN_40386c40(puVar5);
        FUN_4038b260(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc);
      }
      else {
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined1 *)(iVar2 + 0x18) = 0;
        FUN_40386c40(puVar5);
        uVar1 = FUN_4038c340();
        FUN_4038c3a8(1,&DAT_3c051d40,"E (%lu) %s: rx_buffered_len error\n",uVar1,&DAT_3c051d40);
        FUN_4038b260(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc);
      }
      FUN_40386b38(puVar5,0xffffffff);
      puVar8 = (&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc];
      uVar7 = *(uint *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x24) & 0x101;
      memw();
      *(uint *)(puVar8 + 0x10) = uVar7;
      memw();
      memw();
      *(uint *)(puVar8 + 0xc) = uVar7 | *(uint *)(puVar8 + 0xc);
      FUN_40386c40(puVar5);
      FUN_40386324(*(undefined4 *)(iVar4 + 100),0,0);
      uVar1 = 0;
      goto LAB_420093d3;
    }
    uVar1 = FUN_4038c340();
    pcVar9 = "E (%lu) %s: %s(%d): uart driver error\n";
    uVar6 = 0x6fe;
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar9 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar6 = 0x6fd;
  }
  FUN_4038c3a8(1,&DAT_3c051d40,pcVar9,uVar1,&DAT_3c051d40,"uart_flush_input",uVar6);
  uVar1 = 0xffffffff;
LAB_420093d3:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
