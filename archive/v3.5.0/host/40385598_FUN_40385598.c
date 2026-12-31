/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385598 FUN_40385598 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40385598(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;

  if (param_1 == 0) {
    iVar1 = FUN_40384cfc();
    if (iVar1 == 1) {
      param_1 = 2;
      uVar3 = 1;
      goto LAB_40385646;
    }
    if (iVar1 != 2) {
      memw();
      uVar6 = DAT_60008074;
      memw();
      uVar7 = DAT_60008074;
      memw();
      uVar3 = DAT_60008074;
      uVar4 = uVar7 >> 6 & 1 ^ 1;
      uVar3 = uVar3 >> 7 & 1 ^ 1;
      uVar5 = 0;
      uVar7 = 0;
      goto LAB_403856da;
    }
    memw();
    uVar6 = DAT_60008074;
    memw();
    uVar7 = DAT_60008074;
    memw();
    uVar3 = DAT_60008074;
    uVar4 = uVar7 >> 6 & 1 ^ 1;
    uVar3 = uVar3 >> 7 & 1 ^ 1;
  }
  else {
    if (param_1 == 3) {
      memw();
      uVar6 = DAT_60008074;
      memw();
      uVar7 = DAT_60008074;
      memw();
      uVar3 = DAT_60008074;
      uVar5 = 0;
      uVar4 = uVar7 >> 6 & 1 ^ 1;
      uVar3 = uVar3 >> 7 & 1 ^ 1;
      param_1 = 0;
      uVar7 = 0;
      goto LAB_403856da;
    }
    uVar3 = (uint)(param_1 == 2);
LAB_40385646:
    memw();
    uVar7 = DAT_60008074;
    uVar5 = uVar7 >> 8 & 1 ^ 1;
    uVar7 = uVar3 & uVar5;
    if ((uVar3 & uVar5) != 0) {
      memw();
      uVar3 = DAT_60008074;
      memw();
      DAT_60008074 = uVar3 | 0x100;
      memw();
      uVar3 = DAT_60008074;
      memw();
      uVar5 = DAT_60008074;
      uVar4 = uVar3 >> 6 & 1 ^ 1;
      uVar3 = uVar5 >> 7 & 1 ^ 1;
      uVar5 = 0x4000;
      param_1 = 2;
      goto LAB_403856da;
    }
    memw();
    uVar3 = DAT_60008074;
    memw();
    uVar5 = DAT_60008074;
    uVar4 = uVar3 >> 6 & 1 ^ 1;
    uVar3 = uVar5 >> 7 & 1 ^ 1;
    uVar5 = (param_1 & 3) << 0xd;
    if (param_1 != 1) goto LAB_403856da;
  }
  FUN_40384ba8(1);
  memw();
  uVar7 = DAT_60008074;
  param_1 = 1;
  uVar5 = 0x2000;
  memw();
  DAT_60008074 = uVar7 | 0x200;
  uVar7 = 0;
LAB_403856da:
  memw();
  uVar2 = TIMG_RTCCALICFG_REG_TIMER0;
  if ((uVar2 & 0x1000) != 0) {
    memw();
    uVar2 = TIMG_RTCCALICFG2_REG_TIMER0;
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar2 & 0xff | 0x80;
    do {
      memw();
      uVar2 = TIMG_RTCCALICFG_REG_TIMER0;
      if ((uVar2 & 0x8000) != 0) break;
      memw();
      uVar2 = TIMG_RTCCALICFG2_REG_TIMER0;
    } while ((uVar2 & 1) == 0);
  }
  memw();
  uVar2 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar2 & 0xffff9fff | uVar5;
  memw();
  uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar5 & 0xffffefff;
  memw();
  uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = (param_2 & 0x7fff) << 0x10 | uVar5 & 0x8000ffff;
  if (param_1 == 2) {
    memw();
    uVar5 = TIMG_RTCCALICFG2_REG_TIMER0;
    uVar6 = 0x8000;
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar5 & 0x7f | param_2 << 0x13;
  }
  else {
    memw();
    uVar5 = TIMG_RTCCALICFG2_REG_TIMER0;
    if (param_1 == 1) {
      uVar6 = 0x10b07;
      memw();
      TIMG_RTCCALICFG2_REG_TIMER0 = uVar5 & 0x7f | param_2 << 0x13;
    }
    else {
      uVar6 = 0x21340;
      memw();
      TIMG_RTCCALICFG2_REG_TIMER0 = uVar5 & 0x7f | param_2 << 0x11;
    }
  }
  memw();
  uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar5 & 0x7fffffff;
  memw();
  uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar5 | 0x80000000;
  __udivdi3(param_2 * 1000000,(int)((ulonglong)param_2 * 1000000 >> 0x20),uVar6,0);
  FUN_40000600();
  do {
    memw();
    uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
    uVar2 = (uVar5 >> 0xf & 1) << 0xf;
    if ((uVar5 & 0x8000) != 0) {
      memw();
      uVar2 = TIMG_RTCCALICFG1_REG_TIMER0;
      uVar2 = uVar2 >> 7;
      break;
    }
    memw();
    uVar5 = TIMG_RTCCALICFG2_REG_TIMER0;
  } while ((uVar5 & 1) == 0);
  memw();
  uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar5 & 0x7fffffff;
  if (uVar7 == 0) {
    if (param_1 == 1) {
      memw();
      uVar7 = DAT_60008074;
      memw();
      DAT_60008074 = uVar7 & 0xfffffdff;
      FUN_40384ba8(uVar4,uVar3);
    }
  }
  else {
    memw();
    uVar7 = DAT_60008074;
    memw();
    DAT_60008074 = uVar7 & 0xfffffeff;
  }
  return uVar2;
}
