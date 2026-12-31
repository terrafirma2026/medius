/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008c30 FUN_42008c30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42008c30(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined *puStack_38;
  int local_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 < 3) {
    if (param_2 == (uint *)0x0) {
      uVar1 = FUN_4038c340();
      pcVar10 = "E (%lu) %s: %s(%d): param null\n";
      uVar6 = 0x3e4;
    }
    else if ((param_2[5] & 0x80) == 0) {
      if (param_2[4] < 4) {
        if (param_2[1] < 4) {
          if ((param_2[7] & 3) != 0) {
            uVar1 = FUN_4038c340();
            FUN_4038c3a8(1,&DAT_3c051d40,
                         "E (%lu) %s: %s(%d): not able to power down in light sleep\n",uVar1,
                         &DAT_3c051d40,"uart_param_config",0x3eb);
            iVar4 = 0x106;
            goto LAB_42008fbe;
          }
          FUN_4200809c(param_1);
          uVar3 = param_2[6];
          if (uVar3 == 0) {
            iVar4 = FUN_4201f718(4,0,&local_2c);
            if (iVar4 == 0) {
              puStack_38 = &DAT_3fca4f64 + param_1 * 0x30;
              ppuVar5 = &PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc;
              FUN_40386b38(puStack_38,0xffffffff);
              FUN_4201f3f4(ppuVar5,param_1);
              FUN_4202aa3c(4,1);
              puVar2 = (&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc];
LAB_42008dae:
              memw();
              memw();
              *(uint *)(puVar2 + 0x78) = *(uint *)(puVar2 + 0x78) & 0xffcfffff | 0x100000;
              goto LAB_42008de6;
            }
          }
          else if (uVar3 == 9) {
            FUN_4201f678();
            iVar4 = FUN_4201f718(9,0,&local_2c);
            if (iVar4 == 0) {
              puStack_38 = &DAT_3fca4f64 + param_1 * 0x30;
              FUN_40386b38(puStack_38,0xffffffff);
              ppuVar5 = &PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc;
              FUN_4201f3f4(ppuVar5,param_1);
              FUN_4202aa3c(9,1);
              puVar2 = (&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc];
              memw();
              memw();
              *(uint *)(puVar2 + 0x78) = *(uint *)(puVar2 + 0x78) & 0xffcfffff | 0x200000;
LAB_42008de6:
              uVar7 = param_2[2];
              uVar3 = *param_2;
              if (uVar3 != 0) {
                iVar4 = -1;
                uVar9 = local_2c - 1;
                if (uVar9 != 0xffffffff) {
                  iVar4 = 0;
                }
                uVar8 = uVar9 + uVar3 * 0xfff;
                iVar4 = __udivdi3(uVar8,iVar4 + (int)((ulonglong)uVar3 * 0xfff >> 0x20) +
                                        (uint)(uVar8 < uVar9));
                if (iVar4 - 1U < 0x100) {
                  memw();
                  uVar3 = (uint)(local_2c << 4) / (uVar3 * iVar4);
                  memw();
                  *(uint *)(puVar2 + 0x14) =
                       *(uint *)(puVar2 + 0x14) & 0xfffff000 | uVar3 >> 4 & 0xfff;
                  memw();
                  memw();
                  *(uint *)(puVar2 + 0x14) =
                       *(uint *)(puVar2 + 0x14) & 0xff0fffff | (uVar3 & 0xf) << 0x14;
                  memw();
                  memw();
                  memw();
                  uStack_28 = *(uint *)(puVar2 + 0x78) & 0xfff00fff | (iVar4 - 1U & 0xff) << 0xc;
                  memw();
                  memw();
                  memw();
                  *(uint *)(puVar2 + 0x78) = uStack_28;
                  FUN_4202a9e4(ppuVar5,uVar7);
                  FUN_4202a9b0(ppuVar5,param_2[1]);
                  FUN_4202a97c(ppuVar5,param_2[3]);
                  FUN_4201f3d0(ppuVar5,0);
                  FUN_4201f360(ppuVar5,param_2[4],(char)param_2[5]);
                  FUN_40386c40(puStack_38);
                  FUN_4038b260(ppuVar5);
                  FUN_4038b238(ppuVar5);
                  iVar4 = 0;
                  goto LAB_42008fbe;
                }
              }
              FUN_4202a9e4(ppuVar5,uVar7);
              FUN_4202a9b0(ppuVar5,param_2[1]);
              FUN_4202a97c(ppuVar5,param_2[3]);
              FUN_4201f3d0(ppuVar5,0);
              FUN_4201f360(ppuVar5,param_2[4],(char)param_2[5]);
              FUN_40386c40(puStack_38);
              FUN_4038b260(ppuVar5);
              FUN_4038b238(ppuVar5);
              uVar1 = FUN_4038c340();
              pcVar10 = "E (%lu) %s: %s(%d): baud rate unachievable\n";
              uVar6 = 0x432;
              goto LAB_42008c74;
            }
          }
          else {
            iVar4 = FUN_4201f718(uVar3,0,&local_2c);
            if (iVar4 == 0) {
              puStack_38 = &DAT_3fca4f64 + param_1 * 0x30;
              FUN_40386b38(puStack_38,0xffffffff);
              ppuVar5 = &PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc;
              FUN_4201f3f4(ppuVar5,param_1);
              FUN_4202aa3c(uVar3,1);
              puVar2 = (&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc];
              if (uVar3 == 0xb) {
                memw();
                memw();
                *(uint *)(puVar2 + 0x78) = *(uint *)(puVar2 + 0x78) | 0x300000;
              }
              else {
                if ((uVar3 < 0xc) && (uVar3 == 4)) goto LAB_42008dae;
                FUN_40391e18();
              }
              goto LAB_42008de6;
            }
          }
          uVar1 = FUN_4038c340();
          FUN_4038c3a8(1,&DAT_3c051d40,"E (%lu) %s: %s(%d): Invalid src_clk\n",uVar1,&DAT_3c051d40,
                       "uart_param_config",0x416);
          goto LAB_42008fbe;
        }
        uVar1 = FUN_4038c340();
        pcVar10 = "E (%lu) %s: %s(%d): data bit error\n";
        uVar6 = 999;
      }
      else {
        uVar1 = FUN_4038c340();
        pcVar10 = "E (%lu) %s: %s(%d): hw_flowctrl mode error\n";
        uVar6 = 0x3e6;
      }
    }
    else {
      uVar1 = FUN_4038c340();
      pcVar10 = "E (%lu) %s: %s(%d): rx flow thresh error\n";
      uVar6 = 0x3e5;
    }
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar10 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar6 = 0x3e3;
  }
LAB_42008c74:
  FUN_4038c3a8(1,&DAT_3c051d40,pcVar10,uVar1,&DAT_3c051d40,"uart_param_config",uVar6);
  iVar4 = -1;
LAB_42008fbe:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar4;
}
