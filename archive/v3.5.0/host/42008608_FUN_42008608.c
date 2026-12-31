/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008608 FUN_42008608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42008608(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 < 3) {
    uVar6 = 4;
    if ((param_1 != 0) && (uVar6 = 0x200, param_1 == 1)) {
      uVar6 = 0x20;
    }
    memw();
    uVar2 = SYSTEM_PERIP_RST_EN0_REG;
    if ((uVar6 & uVar2) == 0) {
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
      if ((uVar1 & uVar6) != 0) {
        FUN_4202a920(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc,&uStack_2c);
        iVar4 = FUN_4201f718(uStack_2c,uVar6 & uVar2,&local_28);
        if (iVar4 == 0) {
          FUN_40386b38(&DAT_3fca4f64 + param_1 * 0x30,0xffffffff);
          FUN_4202a944(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc,param_2,local_28);
          FUN_40386c40(&DAT_3fca4f64 + param_1 * 0x30);
        }
        else {
          uVar3 = FUN_4038c340();
          FUN_4038c3a8(1,&DAT_3c051d40,"E (%lu) %s: %s(%d): Invalid src_clk\n",uVar3,&DAT_3c051d40,
                       "uart_get_baudrate",0x195);
        }
        goto LAB_420086f5;
      }
    }
    uVar3 = FUN_4038c340();
    pcVar7 = "E (%lu) %s: %s(%d): uart port not enabled, unable to get register values\n";
    uVar5 = 399;
  }
  else {
    uVar3 = FUN_4038c340();
    pcVar7 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar5 = 0x18e;
  }
  FUN_4038c3a8(1,&DAT_3c051d40,pcVar7,uVar3,&DAT_3c051d40,"uart_get_baudrate",uVar5);
  iVar4 = -1;
LAB_420086f5:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar4;
}
