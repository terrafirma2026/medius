/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016174 FUN_42016174 */

undefined4 FUN_42016174(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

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
    uVar1 = FUN_403960b4();
    pcVar9 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar6 = 0x338;
LAB_420161d8:
    FUN_4039611c(1,&DAT_3c055424,pcVar9,uVar1,&DAT_3c055424,"uart_set_pin",uVar6);
    return 0xffffffff;
  }
  if (-1 < (int)param_2) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_2 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_2 & 0x1f);
    if ((param_2 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_2 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_403960b4();
      pcVar9 = "E (%lu) %s: %s(%d): tx_io_num error\n";
      uVar6 = 0x33a;
      goto LAB_420161d8;
    }
  }
  if (-1 < (int)param_3) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_3 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_3 & 0x1f);
    if ((param_3 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_3 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_403960b4();
      pcVar9 = "E (%lu) %s: %s(%d): rx_io_num error\n";
      uVar6 = 0x33b;
      goto LAB_420161d8;
    }
  }
  if (-1 < (int)param_4) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_4 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_4 & 0x1f);
    if ((param_4 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_4 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_403960b4();
      pcVar9 = "E (%lu) %s: %s(%d): rts_io_num error\n";
      uVar6 = 0x33c;
      goto LAB_420161d8;
    }
  }
  if (-1 < (int)param_5) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_5 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_5 & 0x1f);
    if ((param_5 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_5 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar1 = FUN_403960b4();
      pcVar9 = "E (%lu) %s: %s(%d): cts_io_num error\n";
      uVar6 = 0x33d;
      goto LAB_420161d8;
    }
  }
  FUN_42015cc4(param_1,(param_2 ^ 0xffffffff) >> 0x1f,(param_3 ^ 0xffffffff) >> 0x1f,
               (param_4 ^ 0xffffffff) >> 0x1f,(param_5 ^ 0xffffffff) >> 0x1f);
  if ((int)param_2 < 1) {
    if ((int)param_3 < 1) {
      uVar5 = 0;
      uVar3 = 0;
      if (0 < (int)param_4) goto LAB_420163e4;
      if (0 < (int)param_5) goto LAB_4201641c;
LAB_42016439:
      if (-1 < (int)param_2) goto LAB_42016449;
      goto LAB_42016654;
    }
    uVar4 = 1 << 0x20 - (0x20 - (param_3 & 0x1f));
    uVar5 = uVar4;
    uVar3 = 0;
    if ((param_3 & 0x20) != 0) {
      uVar5 = 0;
      uVar3 = uVar4;
    }
    if ((int)param_4 < 1) {
      if (0 < (int)param_5) goto LAB_4201641c;
      if (-1 < (int)param_2) goto LAB_42016449;
      goto LAB_42016617;
    }
LAB_420163e4:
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
LAB_4201641c:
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
      goto LAB_42016439;
    }
    if (-1 < (int)param_2) goto LAB_42016449;
    if (-1 < (int)param_3) goto LAB_42016617;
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
        goto LAB_42016449;
      }
      if ((int)param_5 < 1) {
        *(uint *)(&DAT_3fcb2728 + param_1 * 0x30) = param_2;
        FUN_42011e80(param_2);
      }
      else {
        uVar4 = 1 << 0x20 - (0x20 - (param_5 & 0x1f));
        *(uint *)(&DAT_3fcb2728 + param_1 * 0x30) = param_2;
        if ((param_5 & 0x20) == 0) {
          uVar8 = uVar4;
          uVar4 = 0;
        }
        else {
          uVar8 = 0;
        }
        uVar5 = uVar5 | uVar8;
        uVar3 = uVar3 | uVar4;
        FUN_42011e80(param_2);
      }
LAB_4201646f:
      iVar2 = FUN_42015c74(param_1,param_2,0);
      if (iVar2 == 0) {
        FUN_42011f14(param_2,1);
        gpio_matrix_out(param_2,*(uint *)(&DAT_3c056da0 + param_1 * 0x14) >> 0x14,0,0);
      }
LAB_42016654:
      if (-1 < (int)param_3) {
LAB_42016617:
        (&DAT_3fcb272c)[param_1 * 0xc] = param_3;
        FUN_42011e80(param_3);
        iVar2 = FUN_42015c74(param_1,param_3,1);
        if (iVar2 == 0) goto LAB_42016482;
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
      if (0 < (int)param_4) goto LAB_420163e4;
      if (0 < (int)param_5) goto LAB_4201641c;
LAB_42016449:
      *(uint *)(&DAT_3fcb2728 + param_1 * 0x30) = param_2;
      FUN_42011e80(param_2);
      if (param_3 != param_2) goto LAB_4201646f;
      FUN_42011f14(param_3,1);
      gpio_matrix_out(param_3,*(uint *)(&DAT_3c056da0 + param_1 * 0x14) >> 0x14,0);
      (&DAT_3fcb272c)[param_1 * 0xc] = param_3;
      FUN_42011e80(param_3);
LAB_42016482:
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
      FUN_4201188c(param_3);
      gpio_matrix_in(param_3,(uint)(&DAT_3c056da4)[param_1 * 5] >> 0x14,0);
    }
    if ((int)param_4 < 0) goto LAB_42016520;
  }
  *(uint *)(&DAT_3fcb2730 + param_1 * 0x30) = param_4;
  iVar2 = FUN_42015c74(param_1,param_4,2);
  if (iVar2 == 0) {
    FUN_42011f14(param_4,1);
    gpio_matrix_out(param_4,*(uint *)(&DAT_3c056da8 + param_1 * 0x14) >> 0x14,0,0);
  }
LAB_42016520:
  if (-1 < (int)param_5) {
    *(uint *)(&DAT_3fcb2734 + param_1 * 0x30) = param_5;
    iVar2 = FUN_42015c74(param_1,param_5,3);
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
      FUN_420117f4(param_5);
      FUN_4201188c(param_5);
      gpio_matrix_in(param_5,*(uint *)(&DAT_3c056dac + param_1 * 0x14) >> 0x14,0);
    }
  }
  *(uint *)(&DAT_3fcb273c + param_1 * 0x30) = uVar3;
  *(uint *)(&DAT_3fcb2738 + param_1 * 0x30) = uVar5;
  uVar10 = FUN_420156c4(uVar5,uVar3);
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
      uVar1 = FUN_403960b4();
      FUN_4039611c(2,&DAT_3c055424,"W (%lu) %s: GPIO %d is not usable, maybe used by others\n",uVar1
                   ,&DAT_3c055424,uVar8);
    } while (uVar5 != 0 || uVar3 != 0);
  }
  return 0;
}
