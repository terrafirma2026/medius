/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003198 FUN_42003198 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003198(int *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  char local_31;
  uint local_30;
  char *pcStack_2c;
  size_t sStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar7 = rsr_prid();
  if (*(uint *)(&DAT_3fca57fc + (uVar7 >> 0xd & 1) * 4) < 3) {
    FUN_42002db8();
  }
  uVar7 = (uint)DAT_3fcb12c4;
  if (uVar7 == 0) {
    if (param_1[2] == 0) {
      pcVar5 = (char *)param_1[3];
    }
    else {
      pcVar5 = "Guru Meditation Error: Core ";
      local_31 = 'G';
      do {
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        local_30 = uVar7;
        FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
        local_31 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
      } while (local_31 != '\0');
      iVar9 = *param_1;
      iVar4 = iVar9 / 10;
      cVar2 = (char)iVar4;
      if (iVar4 == 0) {
        local_31 = ' ';
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      }
      else {
        local_31 = cVar2 + '0';
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      }
      local_30 = 0;
      FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
      local_31 = (char)iVar9 + cVar2 * -10 + '0';
      local_30 = 0;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
      pcVar5 = " panic\'ed (";
      uVar7 = 0x20;
      do {
        local_31 = (char)uVar7;
        local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
        uVar7 = (uint)(byte)pcVar5[1];
        pcVar5 = pcVar5 + 1;
      } while (uVar7 != 0);
      pcVar5 = (char *)param_1[2];
      local_31 = *pcVar5;
      while (local_31 != '\0') {
        pcVar5 = pcVar5 + 1;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        local_30 = uVar7;
        FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
        local_31 = *pcVar5;
      }
      puVar3 = &DAT_3c050584;
      local_31 = ')';
      do {
        local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
        local_31 = puVar3[1];
        puVar3 = puVar3 + 1;
      } while (local_31 != '\0');
      pcVar5 = (char *)param_1[3];
    }
    if (pcVar5 != (char *)0x0) {
      local_31 = *pcVar5;
      while (local_31 != '\0') {
        pcVar5 = pcVar5 + 1;
        local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
        local_31 = *pcVar5;
      }
    }
  }
  else {
    pcVar8 = FUN_42002e68;
    if (DAT_3fcb12c0 == (char *)0x0) {
      pcVar8 = (code *)0x0;
    }
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[4] = (int)pcVar8;
    param_1[1] = 3;
  }
  pcVar5 = "\r\n";
  pcVar6 = "\r\n";
  cVar2 = '\r';
  do {
    local_31 = cVar2;
    local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
    pcVar1 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar1;
  } while (*pcVar1 != '\0');
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[7]);
  }
  cVar2 = '\r';
  do {
    local_31 = cVar2;
    local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
    pcVar6 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar6;
  } while (*pcVar6 != '\0');
  uVar7 = rer(0x10200c);
  if ((uVar7 & 1) == 0) {
    FUN_42003154();
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(param_1[7]);
    }
    FUN_42002ed0("\r\n");
    DAT_3fcb12c4 = 0;
    FUN_42002ed0("\r\nELF file SHA256: ");
    FUN_42002ed0(&DAT_3fcb1280);
    FUN_42002ed0("\r\n");
    FUN_42002ed0("\r\n");
    FUN_42003154();
    iVar4 = FUN_42002b34();
    if (iVar4 == 0) {
      if (param_1[1] == 1) {
        FUN_40375b68(5);
      }
      else if (param_1[1] == 2) {
        FUN_40375b68(6);
      }
      else {
        FUN_40375b68(4);
      }
    }
    FUN_42002ed0("Rebooting...\r\n");
    FUN_42003844();
    goto LAB_42003564;
  }
  if ((char)param_1[8] == '\0') {
    if (DAT_3fcb12c4 != 0) {
      pcVar5 = DAT_3fcb12c0;
      goto LAB_4200342e;
    }
  }
  else {
    pcVar5 = (char *)param_1[2];
LAB_4200342e:
    if (pcVar5 != (char *)0x0) {
      pcStack_2c = pcVar5;
      sStack_28 = strlen(pcVar5);
      breakpoint(0x1000,0x42003442,1,0xe);
    }
  }
  pcVar5 = "Setting breakpoint at 0x";
  uVar7 = 0x53;
  do {
    local_31 = (char)uVar7;
    local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
    uVar7 = (uint)(byte)pcVar5[1];
    pcVar5 = pcVar5 + 1;
  } while (uVar7 != 0);
  FUN_42002f34(param_1[6]);
  pcVar5 = " and returning...\r\n";
  cVar2 = ' ';
  do {
    do {
      local_31 = cVar2;
      memw();
      cVar2 = local_31;
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    local_30 = uVar7;
    FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_31,1,&local_30);
    pcVar6 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar6;
  } while (*pcVar6 != '\0');
  FUN_42003068();
  FUN_40000de0(&DAT_3fca4d0c);
  FUN_40000e04(&DAT_3fca4d0c);
  FUN_40000dec(&DAT_3fca4d0c);
  FUN_4202ef14(0,param_1[6]);
  memw();
  memw();
  if (iStack_24 == DAT_3fcb12a0) {
    return;
  }
LAB_42003564:
  FUN_403754e0();
  return;
}
