/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020a24 FUN_42020a24 */

uint FUN_42020a24(uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;

  if (param_1 == (uint *)0x0) {
    uVar2 = FUN_4038c340();
    pcVar13 = "E (%lu) %s: %s(%d): ledc_conf argument is invalid\n";
    uVar7 = 0x33f;
  }
  else {
    uVar5 = param_1[2];
    if (uVar5 < 8) {
      if (param_1[1] == 0) {
        uVar6 = *param_1;
        if (-1 < (int)uVar6) {
          uVar11 = -0x40000 << 0x20 - (0x20 - ((uVar6 ^ 0xffffffff) & 0x1f)) |
                   0x3c00000U >> (uVar6 & 0x1f);
          if ((uVar6 >> 5 & 1) != 0) {
            uVar11 = -0x20000 >> (uVar6 & 0x1f);
          }
          if ((uVar11 & 1) == 0) {
            uVar8 = param_1[4];
            if (uVar8 < 4) {
              uVar4 = param_1[3];
              if (uVar4 < 2) {
                if (param_1[7] < 3) {
                  if (param_1[7] == 1) {
                    uVar2 = FUN_4038c340();
                    FUN_4038c3a8(1,&DAT_3c054f88,
                                 "E (%lu) %s: %s(%d): register back up is not supported\n",uVar2,
                                 &DAT_3c054f88,"ledc_channel_config",0x34f);
                    return 0x106;
                  }
                  uVar9 = param_1[5];
                  uVar12 = param_1[8];
                  uVar10 = param_1[6];
                  iVar3 = FUN_4201fe0c();
                  if (iVar3 == 0) {
                    if (DAT_3fcd4fec == (int *)0x0) {
                      return 0x101;
                    }
                  }
                  else {
                    FUN_40386b38(&DAT_3fca5688,0xffffffff);
                    if (DAT_3fcd4fec[2] == -1) {
                      FUN_4202aa3c(9,1);
                      memw();
                      memw();
                      *(uint *)(*DAT_3fcd4fec + 0xd0) =
                           *(uint *)(*DAT_3fcd4fec + 0xd0) & 0xfffffffc | 2;
                    }
                    FUN_40386c40(&DAT_3fca5688);
                  }
                  FUN_42020924(0,uVar5,uVar9,uVar10);
                  FUN_42020840(0,uVar5);
                  FUN_4202036c(0,uVar5,uVar8);
                  FUN_40386b38(&DAT_3fca5688,0xffffffff);
                  iVar3 = *DAT_3fcd4fec;
                  uVar9 = 1 << 0x20 - (0x20 - (uVar5 + 4 & 0x1f));
                  memw();
                  uVar10 = *(uint *)(iVar3 + 200);
                  if (uVar4 == 1) {
                    memw();
                    *(uint *)(iVar3 + 200) = uVar9 | uVar10;
                  }
                  else {
                    memw();
                    *(uint *)(iVar3 + 200) = uVar9 & uVar10 ^ uVar10;
                  }
                  FUN_40386c40(&DAT_3fca5688);
                  FUN_420207c0(uVar6,uVar12 & 1,0,uVar5);
                  FUN_40386b38(&DAT_3fca5688,0xffffffff);
                  piVar1 = DAT_3fcd4fec;
                  uVar4 = param_1[7];
                  if (uVar4 != 1) {
                    if (uVar4 == 0) {
                      if (DAT_3fcd4fec[5] != 3) goto LAB_42020c44;
                    }
                    else {
                      if (uVar4 != 2) goto LAB_42020c44;
                      *(undefined1 *)((int)DAT_3fcd4fec + uVar5 + 0x18) = 1;
                    }
                    piVar1[5] = uVar4;
                  }
LAB_42020c44:
                  FUN_40386c40(&DAT_3fca5688);
                  if (param_1[7] != 2) {
                    return uVar11 & 1;
                  }
                  FUN_40386b38(&DAT_3fca5688,0xffffffff);
                  iVar3 = FUN_4201fee0(uVar8);
                  FUN_40386c40(&DAT_3fca5688);
                  if (iVar3 != 0) {
                    uVar2 = FUN_4038c340();
                    FUN_4038c3a8(2,&DAT_3c054f88,
                                 "W (%lu) %s: the binded timer can\'t keep alive in sleep\n",uVar2,
                                 &DAT_3c054f88);
                  }
                  FUN_4201beec(uVar6);
                  return uVar11 & 1;
                }
                uVar2 = FUN_4038c340();
                pcVar13 = "E (%lu) %s: %s(%d): sleep_mode argument is invalid\n";
                uVar7 = 0x34d;
              }
              else {
                uVar2 = FUN_4038c340();
                pcVar13 = "E (%lu) %s: %s(%d): intr_type argument is invalid\n";
                uVar7 = 0x34c;
              }
            }
            else {
              uVar2 = FUN_4038c340();
              pcVar13 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
              uVar7 = 0x34b;
            }
            goto LAB_42020a59;
          }
        }
        uVar2 = FUN_4038c340();
        pcVar13 = "E (%lu) %s: %s(%d): gpio_num argument is invalid\n";
        uVar7 = 0x34a;
      }
      else {
        uVar2 = FUN_4038c340();
        pcVar13 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
        uVar7 = 0x349;
      }
    }
    else {
      uVar2 = FUN_4038c340();
      pcVar13 = "E (%lu) %s: %s(%d): ledc_channel argument is invalid\n";
      uVar7 = 0x348;
    }
  }
LAB_42020a59:
  FUN_4038c3a8(1,&DAT_3c054f88,pcVar13,uVar2,&DAT_3c054f88,"ledc_channel_config",uVar7);
  return 0x102;
}
