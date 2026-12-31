/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200870c FUN_4200870c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200870c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;

  if (2 < param_1) {
    uVar1 = FUN_4038c340();
    pcVar9 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar6 = 0x338;
LAB_42008770:
    FUN_4038c3a8(1,&DAT_3c051d40,pcVar9,uVar1,&DAT_3c051d40,"uart_set_pin",uVar6);
    return 0xffffffff;
  }
  if (-1 < (int)param_2) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_2 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_2 & 0x1f);
    if ((param_2 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_2 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_4038c340();
      pcVar9 = "E (%lu) %s: %s(%d): tx_io_num error\n";
      uVar6 = 0x33a;
      goto LAB_42008770;
    }
  }
  if (-1 < (int)param_3) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_3 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_3 & 0x1f);
    if ((param_3 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_3 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_4038c340();
      pcVar9 = "E (%lu) %s: %s(%d): rx_io_num error\n";
      uVar6 = 0x33b;
      goto LAB_42008770;
    }
  }
  if (-1 < (int)param_4) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_4 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_4 & 0x1f);
    if ((param_4 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_4 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_4038c340();
      pcVar9 = "E (%lu) %s: %s(%d): rts_io_num error\n";
      uVar6 = 0x33c;
      goto LAB_42008770;
    }
  }
  if (-1 < (int)param_5) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_5 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_5 & 0x1f);
    if ((param_5 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_5 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_4038c340();
      pcVar9 = "E (%lu) %s: %s(%d): cts_io_num error\n";
      uVar6 = 0x33d;
      goto LAB_42008770;
    }
  }
  FUN_42007f2c(param_1,(param_2 ^ 0xffffffff) >> 0x1f,(param_3 ^ 0xffffffff) >> 0x1f,
               (param_4 ^ 0xffffffff) >> 0x1f,(param_5 ^ 0xffffffff) >> 0x1f);
  if ((int)param_2 < 1) {
    if ((int)param_3 < 1) {
      uVar5 = 0;
      uVar3 = 0;
      if (0 < (int)param_4) goto LAB_42008980;
      if (0 < (int)param_5) goto LAB_420089b5;
LAB_420089d4:
      if (-1 < (int)param_2) goto LAB_420089e5;
      goto LAB_42008bf0;
    }
    uVar4 = 1 << 0x20 - (0x20 - (param_3 & 0x1f));
    uVar5 = uVar4;
    uVar3 = 0;
    if ((param_3 & 0x20) != 0) {
      uVar5 = 0;
      uVar3 = uVar4;
    }
    if ((int)param_4 < 1) {
      if (0 < (int)param_5) goto LAB_420089b5;
      if (-1 < (int)param_2) goto LAB_420089e5;
      goto LAB_42008bb4;
    }
LAB_42008980:
    uVar4 = 1 << 0x20 - (0x20 - (param_4 & 0x1f));
    if ((param_4 & 0x20) == 0) {
      uVar8 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = uVar5 | uVar8;
    uVar3 = uVar3 | uVar4;
    if (0 < (int)param_5) {
LAB_420089b5:
      uVar4 = 1 << 0x20 - (0x20 - (param_5 & 0x1f));
      if ((param_5 & 0x20) == 0) {
        uVar8 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar5 = uVar5 | uVar8;
      uVar3 = uVar3 | uVar4;
      goto LAB_420089d4;
    }
    if (-1 < (int)param_2) goto LAB_420089e5;
    if (-1 < (int)param_3) goto LAB_42008bb4;
  }
  else {
    uVar4 = 1 << 0x20 - (0x20 - (param_2 & 0x1f));
    uVar5 = uVar4;
    uVar3 = 0;
    if ((param_2 & 0x20) != 0) {
      uVar5 = 0;
      uVar3 = uVar4;
    }
    if ((int)param_3 < 1) {
      if (0 < (int)param_4) {
        uVar4 = 1 << 0x20 - (0x20 - (param_4 & 0x1f));
        if ((param_4 & 0x20) == 0) {
          uVar8 = uVar4;
          uVar4 = 0;
        }
        else {
          uVar8 = 0;
        }
        uVar5 = uVar5 | uVar8;
        uVar3 = uVar3 | uVar4;
        if (0 < (int)param_5) {
          uVar4 = 1 << 0x20 - (0x20 - (param_5 & 0x1f));
          if ((param_5 & 0x20) == 0) {
            uVar8 = uVar4;
            uVar4 = 0;
          }
          else {
            uVar8 = 0;
          }
          uVar5 = uVar5 | uVar8;
          uVar3 = uVar3 | uVar4;
        }
        goto LAB_420089e5;
      }
      if ((int)param_5 < 1) {
        *(uint *)(&DAT_3fca4f70 + param_1 * 0x30) = param_2;
        FUN_4201beec(param_2);
      }
      else {
        uVar4 = 1 << 0x20 - (0x20 - (param_5 & 0x1f));
        *(uint *)(&DAT_3fca4f70 + param_1 * 0x30) = param_2;
        if ((param_5 & 0x20) == 0) {
          uVar8 = uVar4;
          uVar4 = 0;
        }
        else {
          uVar8 = 0;
        }
        uVar5 = uVar5 | uVar8;
        uVar3 = uVar3 | uVar4;
        FUN_4201beec(param_2);
      }
LAB_42008a0b:
      iVar2 = FUN_42007edc(param_1,param_2,0);
      if (iVar2 == 0) {
        FUN_4201bf80(param_2,1);
        gpio_matrix_out(param_2,*(uint *)(&DAT_3c06181c + param_1 * 0x14) >> 0x14,0,0);
      }
LAB_42008bf0:
      if (-1 < (int)param_3) {
LAB_42008bb4:
        *(uint *)(&DAT_3fca4f74 + param_1 * 0x30) = param_3;
        FUN_4201beec(param_3);
        iVar2 = FUN_42007edc(param_1,param_3,1);
        if (iVar2 == 0) goto LAB_42008a1e;
      }
    }
    else {
      uVar4 = 1 << 0x20 - (0x20 - (param_3 & 0x1f));
      if ((param_3 & 0x20) == 0) {
        uVar8 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar5 = uVar5 | uVar8;
      uVar3 = uVar3 | uVar4;
      if (0 < (int)param_4) goto LAB_42008980;
      if (0 < (int)param_5) goto LAB_420089b5;
LAB_420089e5:
      *(uint *)(&DAT_3fca4f70 + param_1 * 0x30) = param_2;
      FUN_4201beec(param_2);
      if (param_3 != param_2) goto LAB_42008a0b;
      FUN_4201bf80(param_3,1);
      gpio_matrix_out(param_3,*(uint *)(&DAT_3c06181c + param_1 * 0x14) >> 0x14,0);
      *(uint *)(&DAT_3fca4f74 + param_1 * 0x30) = param_3;
      FUN_4201beec(param_3);
LAB_42008a1e:
      uVar4 = 1 << 0x20 - (0x20 - (param_3 & 0x1f));
      if ((param_3 & 0x20) == 0) {
        uVar8 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar5 = uVar8 & uVar5 ^ uVar5;
      uVar3 = uVar4 & uVar3 ^ uVar3;
      FUN_4201b8f8(param_3);
      gpio_matrix_in(param_3,*(uint *)(&DAT_3c061820 + param_1 * 0x14) >> 0x14,0);
    }
    if ((int)param_4 < 0) goto LAB_42008abc;
  }
  *(uint *)(&DAT_3fca4f78 + param_1 * 0x30) = param_4;
  iVar2 = FUN_42007edc(param_1,param_4,2);
  if (iVar2 == 0) {
    FUN_4201bf80(param_4,1);
    gpio_matrix_out(param_4,*(uint *)(&DAT_3c061824 + param_1 * 0x14) >> 0x14,0,0);
  }
LAB_42008abc:
  if (-1 < (int)param_5) {
    *(uint *)(&DAT_3fca4f7c + param_1 * 0x30) = param_5;
    iVar2 = FUN_42007edc(param_1,param_5,3);
    if (iVar2 == 0) {
      uVar4 = 1 << 0x20 - (0x20 - (param_5 & 0x1f));
      if ((param_5 & 0x20) == 0) {
        uVar8 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar5 = uVar8 & uVar5 ^ uVar5;
      uVar3 = uVar4 & uVar3 ^ uVar3;
      FUN_4201b860(param_5);
      FUN_4201b8f8(param_5);
      gpio_matrix_in(param_5,*(uint *)(&DAT_3c061828 + param_1 * 0x14) >> 0x14,0);
    }
  }
  *(uint *)(&DAT_3fca4f84 + param_1 * 0x30) = uVar3;
  *(uint *)(&DAT_3fca4f80 + param_1 * 0x30) = uVar5;
  uVar10 = FUN_4201f6e0(uVar5,uVar3);
  uVar5 = (uint)uVar10 & uVar5;
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20) & uVar3;
  if (uVar5 != 0 || uVar3 != 0) {
    do {
      iVar2 = LZCOUNT(-uVar5 & uVar5) + -0x1f;
      if (uVar5 == 0) {
        iVar2 = LZCOUNT(-uVar3 & uVar3) + -0x3f;
      }
      uVar8 = -iVar2;
      uVar4 = 1 << 0x20 - (0x20 - (uVar8 & 0x1f));
      if ((uVar8 & 0x20) == 0) {
        uVar7 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar7 = 0;
      }
      uVar5 = uVar7 & uVar5 ^ uVar5;
      uVar3 = uVar4 & uVar3 ^ uVar3;
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(2,&DAT_3c051d40,"W (%lu) %s: GPIO %d is not usable, maybe used by others\n",uVar1
                   ,&DAT_3c051d40,uVar8);
    } while (uVar5 != 0 || uVar3 != 0);
  }
  return 0;
}
