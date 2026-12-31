/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016694 FUN_42016694 */

int FUN_42016694(uint param_1,uint *param_2)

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
  int iStack_38;
  int local_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 < 3) {
    if (param_2 == (uint *)0x0) {
      uVar1 = FUN_403960b4();
      pcVar10 = "E (%lu) %s: %s(%d): param null\n";
      uVar6 = 0x3e4;
    }
    else if ((param_2[5] & 0x80) == 0) {
      if (param_2[4] < 4) {
        if (param_2[1] < 4) {
          if ((param_2[7] & 3) != 0) {
            uVar1 = FUN_403960b4();
            FUN_4039611c(1,&DAT_3c055424,
                         "E (%lu) %s: %s(%d): not able to power down in light sleep\n",uVar1,
                         &DAT_3c055424,"uart_param_config",0x3eb);
            iVar4 = 0x106;
            goto LAB_42016a26;
          }
          FUN_42015dfc(param_1);
          uVar3 = param_2[6];
          if (uVar3 == 0) {
            iVar4 = FUN_4201c5cc(4,0,&local_2c);
            if (iVar4 == 0) {
              iStack_38 = param_1 * 0x30 + 0x3fcb271c;
              ppuVar5 = &PTR_DR_REG_UART_BASE_3fcb2718 + param_1 * 0xc;
              FUN_4038ebd0(iStack_38,0xffffffff);
              FUN_4201c364(ppuVar5,param_1);
              FUN_42025dd8(4,1);
              puVar2 = (&PTR_DR_REG_UART_BASE_3fcb2718)[param_1 * 0xc];
LAB_42016812:
              memw();
              memw();
              *(uint *)(puVar2 + 0x78) = *(uint *)(puVar2 + 0x78) & 0xffcfffff | 0x100000;
              goto LAB_42016848;
            }
          }
          else if (uVar3 == 9) {
            FUN_4201c564();
            iVar4 = FUN_4201c5cc(9,0,&local_2c);
            if (iVar4 == 0) {
              iStack_38 = param_1 * 0x30 + 0x3fcb271c;
              FUN_4038ebd0(iStack_38,0xffffffff);
              ppuVar5 = &PTR_DR_REG_UART_BASE_3fcb2718 + param_1 * 0xc;
              FUN_4201c364(ppuVar5,param_1);
              FUN_42025dd8(9,1);
              puVar2 = (&PTR_DR_REG_UART_BASE_3fcb2718)[param_1 * 0xc];
              memw();
              memw();
              *(uint *)(puVar2 + 0x78) = *(uint *)(puVar2 + 0x78) & 0xffcfffff | 0x200000;
LAB_42016848:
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
                  FUN_42025d74(ppuVar5,uVar7);
                  FUN_42025d54(ppuVar5,param_2[1]);
                  FUN_42025d34(ppuVar5,param_2[3]);
                  FUN_4201c340(ppuVar5,0);
                  FUN_4201c2d0(ppuVar5,param_2[4],(char)param_2[5]);
                  FUN_4038ecd8(iStack_38);
                  FUN_40392854(ppuVar5);
                  FUN_4039282c(ppuVar5);
                  iVar4 = 0;
                  goto LAB_42016a26;
                }
              }
              FUN_42025d74(ppuVar5,uVar7);
              FUN_42025d54(ppuVar5,param_2[1]);
              FUN_42025d34(ppuVar5,param_2[3]);
              FUN_4201c340(ppuVar5,0);
              FUN_4201c2d0(ppuVar5,param_2[4],(char)param_2[5]);
              FUN_4038ecd8(iStack_38);
              FUN_40392854(ppuVar5);
              FUN_4039282c(ppuVar5);
              uVar1 = FUN_403960b4();
              pcVar10 = "E (%lu) %s: %s(%d): baud rate unachievable\n";
              uVar6 = 0x432;
              goto LAB_420166d8;
            }
          }
          else {
            iVar4 = FUN_4201c5cc(uVar3,0,&local_2c);
            if (iVar4 == 0) {
              iStack_38 = param_1 * 0x30 + 0x3fcb271c;
              FUN_4038ebd0(iStack_38,0xffffffff);
              ppuVar5 = &PTR_DR_REG_UART_BASE_3fcb2718 + param_1 * 0xc;
              FUN_4201c364(ppuVar5,param_1);
              FUN_42025dd8(uVar3,1);
              puVar2 = (&PTR_DR_REG_UART_BASE_3fcb2718)[param_1 * 0xc];
              if (uVar3 == 0xb) {
                memw();
                memw();
                *(uint *)(puVar2 + 0x78) = *(uint *)(puVar2 + 0x78) | 0x300000;
              }
              else {
                if ((uVar3 < 0xc) && (uVar3 == 4)) goto LAB_42016812;
                FUN_403967c0();
              }
              goto LAB_42016848;
            }
          }
          uVar1 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c055424,"E (%lu) %s: %s(%d): Invalid src_clk\n",uVar1,&DAT_3c055424,
                       "uart_param_config",0x416);
          goto LAB_42016a26;
        }
        uVar1 = FUN_403960b4();
        pcVar10 = "E (%lu) %s: %s(%d): data bit error\n";
        uVar6 = 999;
      }
      else {
        uVar1 = FUN_403960b4();
        pcVar10 = "E (%lu) %s: %s(%d): hw_flowctrl mode error\n";
        uVar6 = 0x3e6;
      }
    }
    else {
      uVar1 = FUN_403960b4();
      pcVar10 = "E (%lu) %s: %s(%d): rx flow thresh error\n";
      uVar6 = 0x3e5;
    }
  }
  else {
    uVar1 = FUN_403960b4();
    pcVar10 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar6 = 0x3e3;
  }
LAB_420166d8:
  FUN_4039611c(1,&DAT_3c055424,pcVar10,uVar1,&DAT_3c055424,"uart_param_config",uVar6);
  iVar4 = -1;
LAB_42016a26:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar4;
}
