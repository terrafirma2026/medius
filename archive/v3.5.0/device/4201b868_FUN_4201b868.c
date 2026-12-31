/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b868 FUN_4201b868 */

uint FUN_4201b868(uint *param_1)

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
    uVar2 = FUN_403960b4();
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
                    uVar2 = FUN_403960b4();
                    FUN_4039611c(1,&DAT_3c05561c,
                                 "E (%lu) %s: %s(%d): register back up is not supported\n",uVar2,
                                 &DAT_3c05561c,"ledc_channel_config",0x34f);
                    return 0x106;
                  }
                  uVar9 = param_1[5];
                  uVar12 = param_1[8];
                  uVar10 = param_1[6];
                  iVar3 = FUN_4201ac54();
                  if (iVar3 == 0) {
                    if (DAT_3fcd7d08 == (int *)0x0) {
                      return 0x101;
                    }
                  }
                  else {
                    FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
                    if (DAT_3fcd7d08[2] == -1) {
                      FUN_42025dd8(9,1);
                      memw();
                      memw();
                      *(uint *)(*DAT_3fcd7d08 + 0xd0) =
                           *(uint *)(*DAT_3fcd7d08 + 0xd0) & 0xfffffffc | 2;
                    }
                    FUN_4038ecd8(&DAT_3fcb27a0);
                  }
                  FUN_4201b768(0,uVar5,uVar9,uVar10);
                  FUN_4201b684(0,uVar5);
                  FUN_4201b1b0(0,uVar5,uVar8);
                  FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
                  iVar3 = *DAT_3fcd7d08;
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
                  FUN_4038ecd8(&DAT_3fcb27a0);
                  FUN_4201b604(uVar6,uVar12 & 1,0,uVar5);
                  FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
                  piVar1 = DAT_3fcd7d08;
                  uVar4 = param_1[7];
                  if (uVar4 != 1) {
                    if (uVar4 == 0) {
                      if (DAT_3fcd7d08[5] != 3) goto LAB_4201ba88;
                    }
                    else {
                      if (uVar4 != 2) goto LAB_4201ba88;
                      *(undefined1 *)((int)DAT_3fcd7d08 + uVar5 + 0x18) = 1;
                    }
                    piVar1[5] = uVar4;
                  }
LAB_4201ba88:
                  FUN_4038ecd8(&DAT_3fcb27a0);
                  if (param_1[7] != 2) {
                    return uVar11 & 1;
                  }
                  FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
                  iVar3 = FUN_4201ad24(uVar8);
                  FUN_4038ecd8(&DAT_3fcb27a0);
                  if (iVar3 != 0) {
                    uVar2 = FUN_403960b4();
                    FUN_4039611c(2,&DAT_3c05561c,
                                 "W (%lu) %s: the binded timer can\'t keep alive in sleep\n",uVar2,
                                 &DAT_3c05561c);
                  }
                  FUN_42011e80(uVar6);
                  return uVar11 & 1;
                }
                uVar2 = FUN_403960b4();
                pcVar13 = "E (%lu) %s: %s(%d): sleep_mode argument is invalid\n";
                uVar7 = 0x34d;
              }
              else {
                uVar2 = FUN_403960b4();
                pcVar13 = "E (%lu) %s: %s(%d): intr_type argument is invalid\n";
                uVar7 = 0x34c;
              }
            }
            else {
              uVar2 = FUN_403960b4();
              pcVar13 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
              uVar7 = 0x34b;
            }
            goto LAB_4201b89d;
          }
        }
        uVar2 = FUN_403960b4();
        pcVar13 = "E (%lu) %s: %s(%d): gpio_num argument is invalid\n";
        uVar7 = 0x34a;
      }
      else {
        uVar2 = FUN_403960b4();
        pcVar13 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
        uVar7 = 0x349;
      }
    }
    else {
      uVar2 = FUN_403960b4();
      pcVar13 = "E (%lu) %s: %s(%d): ledc_channel argument is invalid\n";
      uVar7 = 0x348;
    }
  }
LAB_4201b89d:
  FUN_4039611c(1,&DAT_3c05561c,pcVar13,uVar2,&DAT_3c05561c,"ledc_channel_config",uVar7);
  return 0x102;
}
