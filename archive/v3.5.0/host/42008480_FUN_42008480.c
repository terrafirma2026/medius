/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008480 FUN_42008480 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42008480(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 < 3) {
    FUN_4202a920(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc,&uStack_30);
    iVar2 = FUN_4201f718(uStack_30,0,&iStack_2c);
    if (iVar2 != 0) {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(1,&DAT_3c051d40,"E (%lu) %s: %s(%d): Invalid src_clk\n",uVar1,&DAT_3c051d40,
                   "uart_set_baudrate",0x179);
      goto LAB_420085ee;
    }
    puVar3 = &DAT_3fca4f64 + param_1 * 0x30;
    FUN_40386b38(puVar3,0xffffffff);
    if (param_2 != 0) {
      iVar9 = -1;
      uVar7 = iStack_2c - 1;
      if (uVar7 != 0xffffffff) {
        iVar9 = 0;
      }
      uVar6 = uVar7 + param_2 * 0xfff;
      iVar9 = __udivdi3(uVar6,iVar9 + (int)((ulonglong)param_2 * 0xfff >> 0x20) +
                              (uint)(uVar6 < uVar7));
      if (iVar9 - 1U < 0x100) {
        puVar5 = (&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc];
        memw();
        uVar7 = (uint)(iStack_2c << 4) / (param_2 * iVar9);
        memw();
        *(uint *)(puVar5 + 0x14) = *(uint *)(puVar5 + 0x14) & 0xfffff000 | uVar7 >> 4 & 0xfff;
        memw();
        memw();
        *(uint *)(puVar5 + 0x14) = *(uint *)(puVar5 + 0x14) & 0xff0fffff | (uVar7 & 0xf) << 0x14;
        memw();
        memw();
        memw();
        uStack_28 = *(uint *)(puVar5 + 0x78) & 0xfff00fff | (iVar9 - 1U & 0xff) << 0xc;
        memw();
        memw();
        memw();
        *(uint *)(puVar5 + 0x78) = uStack_28;
        FUN_40386c40(puVar3);
        goto LAB_420085ee;
      }
    }
    FUN_40386c40(puVar3);
    uVar1 = FUN_4038c340();
    pcVar8 = "E (%lu) %s: %s(%d): baud rate unachievable\n";
    uVar4 = 0x188;
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar8 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar4 = 0x173;
  }
  FUN_4038c3a8(1,&DAT_3c051d40,pcVar8,uVar1,&DAT_3c051d40,"uart_set_baudrate",uVar4);
  iVar2 = -1;
LAB_420085ee:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
