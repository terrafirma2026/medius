/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c5cc FUN_4201c5cc */

undefined4 FUN_4201c5cc(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (0xb < param_1 - 1) {
    uVar2 = FUN_403960b4();
    pcVar5 = "E (%lu) %s: %s(%d): unknown clk src\n";
    uVar4 = 0x15;
LAB_4201c600:
    FUN_4039611c(1,"esp_clk_tree",pcVar5,uVar2,"esp_clk_tree","esp_clk_tree_src_get_freq_hz",uVar4);
    return 0x102;
  }
  if (2 < param_2) {
    uVar2 = FUN_403960b4();
    pcVar5 = "E (%lu) %s: %s(%d): unknown precision\n";
    uVar4 = 0x16;
    goto LAB_4201c600;
  }
  if (param_3 == (int *)0x0) {
    uVar2 = FUN_403960b4();
    pcVar5 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar4 = 0x17;
    goto LAB_4201c600;
  }
  if (param_1 == 7) {
    iVar3 = 160000000;
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    if ((uVar1 >> 2 & 1) != 0) {
      iVar3 = 240000000;
    }
    goto LAB_4201c6ea;
  }
  if (param_1 < 8) {
    if (param_1 == 4) {
      iVar3 = FUN_420154a4();
    }
    else {
      if (4 < param_1) {
        iVar3 = 160000000;
        if (param_1 == 5) {
          iVar3 = 80000000;
        }
        goto LAB_4201c6ea;
      }
      if (param_1 == 2) {
        iVar3 = FUN_420094a4(param_2);
      }
      else if (param_1 == 3) {
        iVar3 = FUN_42009400(param_2);
      }
      else {
        iVar3 = FUN_420153f8();
      }
    }
  }
  else if (param_1 == 10) {
    iVar3 = FUN_42009368(param_2);
  }
  else if (param_1 < 0xb) {
    if (param_1 == 8) {
      iVar3 = FUN_420093b4(param_2);
    }
    else {
LAB_4201c6ac:
      iVar3 = FUN_42009450(param_2);
    }
  }
  else {
    if (param_1 != 0xb) goto LAB_4201c6ac;
    iVar3 = FUN_420153b8();
    iVar3 = iVar3 * 1000000;
  }
  if (iVar3 == 0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,"esp_clk_tree","E (%lu) %s: %s(%d): freq shouldn\'t be 0, calibration failed\n",
                 uVar2,"esp_clk_tree","esp_clk_tree_src_get_freq_hz",0x41);
    return 0xffffffff;
  }
LAB_4201c6ea:
  *param_3 = iVar3;
  return 0;
}
