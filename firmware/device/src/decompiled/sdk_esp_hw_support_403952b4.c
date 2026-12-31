/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403952b4. 0 conflicting call view(s).
 * SHA-256 0e5e3c5235a4be20c761c6343889d36c83427a18a90fece1e4b600b005724853 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403952b4 FUN_403952b4 */

void fw_rtc_dig_clk8m_disable(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  memw();
  DAT_60008074 = uVar1 & 0xfffffbff;
  FUN_40000600(5);
  return;
}

/* Native entry 0x403952d4. 0 conflicting call view(s).
 * SHA-256 2121790b39dcdb11afb98d59aa5cbd13db4a840f0b2b12788f14d4801851db78 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403952d4 FUN_403952d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_sleep_pu(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar1 = DAT_60008090;
  memw();
  DAT_60008090 = (param_1 & 1) << 4 | uVar1 & 0xffffffef;
  memw();
  uVar1 = DAT_60008088;
  uVar2 = param_1 >> 1 & 1;
  memw();
  DAT_60008088 = uVar1 & 0xfffffeff | uVar2 << 8;
  memw();
  uVar1 = DAT_60008088;
  memw();
  DAT_60008088 = uVar1 & 0xfffff7ff | uVar2 << 0xb;
  uVar2 = param_1 >> 6 & 1;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xffffffef | uVar2 << 4;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xfffffffb | uVar2 << 2;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xfffffffe | uVar2;
  memw();
  uVar1 = DAT_6001d054;
  uVar3 = param_1 >> 4 & 1;
  memw();
  DAT_6001d054 = uVar1 & 0xfffffff7 | uVar3 << 3;
  memw();
  uVar1 = DAT_6001d054;
  memw();
  DAT_6001d054 = uVar1 & 0xfffffffd | uVar3 * 2;
  uVar3 = param_1 >> 5 & 1;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xffffffdf | uVar3 << 5;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xfffffff7 | uVar3 << 3;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xfffffffd | uVar3 * 2;
  memw();
  uVar1 = DAT_60006090;
  memw();
  DAT_60006090 = uVar1 & 0xffffffdf | uVar2 << 5;
  memw();
  uVar1 = DAT_600050f0;
  memw();
  DAT_600050f0 = uVar1 & 0xfffffbff | uVar2 << 10;
  memw();
  uVar1 = DAT_600260b0;
  if ((param_1 & 0x80) == 0) {
    uVar1 = uVar1 & 0xffffc007;
  }
  else {
    uVar1 = uVar1 | 0x3ff8;
  }
  memw();
  DAT_600260b0 = uVar1;
  memw();
  uVar1 = DAT_600260b0;
  if ((param_1 & 0x100) == 0) {
    uVar1 = uVar1 & 0xfffffff8;
  }
  else {
    uVar1 = uVar1 | 7;
  }
  memw();
  DAT_600260b0 = uVar1;
  return;
}

/* Native entry 0x40395444. 1 conflicting call view(s).
 * SHA-256 87f312fe10f81bad42d808e8141b82bd9d93671a610f93e9c1e208bd9a2e5d0f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395444 FUN_40395444 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_rtc_clk_cal_internal(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;

  if (param_1 == -1) {
    iVar3 = fw_rtc_clk_slow_src_get__gh_args0_r32();
    if (iVar3 == 0) {
      param_1 = 0;
    }
    else if (iVar3 == 1) {
      param_1 = 2;
    }
    else if (iVar3 == 2) {
      param_1 = 1;
    }
  }
  memw();
  uVar4 = DAT_60008074;
  uVar4 = (uint)(param_1 == 2) & (uVar4 >> 8 & 1 ^ 1);
  if (uVar4 != 0) {
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 | 0x100;
  }
  memw();
  uVar1 = DAT_60008074;
  memw();
  uVar2 = DAT_60008074;
  if (param_1 == 1) {
    fw_rtc_clk_8m_enable(1,1);
    memw();
    uVar6 = DAT_60008074;
    memw();
    DAT_60008074 = uVar6 | 0x200;
  }
  memw();
  uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
  if ((uVar6 & 0x1000) != 0) {
    memw();
    uVar6 = TIMG_RTCCALICFG2_REG_TIMER0;
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar6 & 0xff | 0x80;
    do {
      memw();
      uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
      if ((uVar6 & 0x8000) != 0) break;
      memw();
      uVar6 = TIMG_RTCCALICFG2_REG_TIMER0;
    } while ((uVar6 & 1) == 0);
  }
  if (param_1 == 1) {
    memw();
    uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
    uVar6 = 0x2000;
  }
  else {
    if (param_1 != 2) {
      if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
      uVar6 = uVar6 & 0xffff9fff;
      goto LAB_4039550c;
    }
    memw();
    uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
    uVar6 = 0x4000;
  }
  uVar6 = uVar5 & 0xffff9fff | uVar6;
LAB_4039550c:
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar6;
  memw();
  uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar6 & 0xffffefff;
  memw();
  uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = (param_2 & 0x7fff) << 0x10 | uVar6 & 0x8000ffff;
  memw();
  uVar6 = TIMG_RTCCALICFG2_REG_TIMER0;
  uVar6 = uVar6 & 0x7f;
  if (param_1 == 2) {
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar6 | param_2 << 0x13;
    uVar7 = 0x8000;
  }
  else if (param_1 == 1) {
    uVar7 = 0x10b07;
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar6 | param_2 << 0x13;
  }
  else {
    uVar7 = 0x21340;
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar6 | param_2 << 0x11;
  }
  memw();
  uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar6 & 0x7fffffff;
  memw();
  uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar6 | 0x80000000;
  __udivdi3(param_2 * 1000000,(int)((ulonglong)param_2 * 1000000 >> 0x20),uVar7,0);
  FUN_40000600();
  do {
    memw();
    uVar6 = TIMG_RTCCALICFG_REG_TIMER0;
    if ((uVar6 >> 0xf & 1) != 0) {
      memw();
      uVar6 = TIMG_RTCCALICFG1_REG_TIMER0;
      uVar6 = uVar6 >> 7;
      goto LAB_403955b5;
    }
    memw();
    uVar6 = TIMG_RTCCALICFG2_REG_TIMER0;
  } while ((uVar6 & 1) == 0);
  uVar6 = 0;
LAB_403955b5:
  memw();
  uVar5 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar5 & 0x7fffffff;
  if (uVar4 == 0) {
    if (param_1 == 1) {
      memw();
      uVar4 = DAT_60008074;
      memw();
      DAT_60008074 = uVar4 & 0xfffffdff;
      fw_rtc_clk_8m_enable(uVar1 >> 6 & 1 ^ 1,uVar2 >> 7 & 1 ^ 1);
    }
  }
  else {
    memw();
    uVar4 = DAT_60008074;
    memw();
    DAT_60008074 = uVar4 & 0xfffffeff;
  }
  return uVar6;
}

/* Native entry 0x4039566c. 1 conflicting call view(s).
 * SHA-256 c670708581d3b0a2ef0554d663476f0d3ca5b93aa8a32045fe18aff3c016ee5c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039566c FUN_4039566c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_rtc_clk_cal(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = fw_rtc_clk_xtal_freq_get();
  uVar2 = fw_rtc_clk_cal_internal(param_1,param_2);
  uVar7 = uVar1 * param_2;
  uVar1 = (uint)((ulonglong)uVar1 * (ulonglong)param_2 >> 0x20);
  if (param_1 == 2) {
    uVar3 = uVar1 * 1000000 + (int)((ulonglong)uVar7 * 1000000 >> 0x20);
    uVar9 = (uint)(CONCAT44(uVar3,uVar7 * 1000000) >> 0xf);
    uVar3 = uVar3 >> 0xf;
    uVar10 = __udivdi3(uVar9,uVar3,2000,0);
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    uVar4 = (uint)uVar10;
    iVar8 = uVar3 - iVar5;
    if (uVar9 < uVar4) {
      iVar8 = iVar8 + -1;
    }
    if ((iVar8 != 0) || (uVar2 < uVar9 - uVar4)) {
      return 0;
    }
    iVar5 = uVar3 + iVar5;
    if (uVar9 + uVar4 < uVar4) {
      iVar5 = iVar5 + 1;
    }
    if ((iVar5 == 0) && (uVar9 + uVar4 < uVar2)) {
      return 0;
    }
  }
  uVar9 = (uVar2 >> 0xd) - 1;
  if (uVar2 * 0x80000 != 0) {
    uVar9 = uVar2 >> 0xd;
  }
  uVar3 = (uint)(CONCAT44(uVar1,uVar7) >> 1);
  uVar2 = uVar2 * 0x80000 + -1 + uVar3;
  iVar5 = uVar9 + (uVar1 >> 1);
  if (uVar2 < uVar3) {
    iVar5 = iVar5 + 1;
  }
  uVar6 = __udivdi3(uVar2,iVar5,uVar7,uVar1);
  return uVar6;
}

/* Native entry 0x40395714. 1 conflicting call view(s).
 * SHA-256 e4a183517350f88b4e80376ad20e4cc7a8d7b119abfd364c5ece0329f3cab6d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395714 FUN_40395714 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_rtc_time_us_to_slowclk(uint param_1, uint param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_2 < 0x2000) {
    uVar4 = __udivdi3(param_1 << 0x13,(int)(CONCAT44(param_2,param_1) >> 0xd));
  }
  else {
    uVar5 = __umoddi3(param_1,param_2,param_3,0);
    uVar4 = __udivdi3((uint)uVar5 << 0x13,(int)(uVar5 >> 0xd),param_3,0);
    uVar5 = __udivdi3(param_1,param_2,param_3,0);
    uVar3 = (int)uVar5 * 0x80000;
    uVar1 = (int)uVar4 + uVar3;
    iVar2 = (int)((ulonglong)uVar4 >> 0x20) + (int)(uVar5 >> 0xd);
    uVar4 = CONCAT44(iVar2,uVar1);
    if (uVar1 < uVar3) {
      uVar4 = CONCAT44(iVar2 + 1,uVar1);
    }
  }
  return uVar4;
}

/* Native entry 0x40395794. 0 conflicting call view(s).
 * SHA-256 ef95f5c6fa379b03cedc24cdd3a5bd18f0fcb6a5ba333dedefba6e6208dabf24 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395794 FUN_40395794 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_rtc_time_get(void)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  memw();
  uVar1 = DAT_6000800c;
  memw();
  DAT_6000800c = uVar1 | 0x80000000;
  memw();
  uVar2 = DAT_60008010;
  memw();
  uVar3 = DAT_60008014;
  return CONCAT44(uVar3,uVar2);
}

/* Native entry 0x403957c0. 0 conflicting call view(s).
 * SHA-256 5a184040e4cef8b28e227d446d28c9ad596215421c3cfb6f03148696496c9846 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403957c0 FUN_403957c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_rtc_clk_freq_to_period(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __udivdi3(0x12000000,0x7a,param_1,0);
  }
  return uVar1;
}

/* Native entry 0x403957dc. 0 conflicting call view(s).
 * SHA-256 acac30a4cad8a5a28c52b65a5a7c905890d875d273a90203faae1580e22bee37 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403957dc FUN_403957dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_enable_timer_group0_for_calibration(void)
{
  uint uVar1;
  int iVar2;

  iVar2 = fw_periph_rcc_acquire_enter(3);
  if (iVar2 == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x2000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x2000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffffdfff;
    memw();
    uVar1 = TIMG_WDTCONFIG0_REG_TIMER0;
    memw();
    TIMG_WDTCONFIG0_REG_TIMER0 = uVar1 & 0xffffbfff;
  }
  fw_periph_rcc_acquire_exit(3,iVar2);
  return;
}

/* Native entry 0x40395840. 0 conflicting call view(s).
 * SHA-256 94f52d30c5f235b4135c3e40306d8d63999337e7d2f196dcc4b32d6ad83ed827 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395840 FUN_40395840 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_systimer_ticks_to_us(undefined4 param_1, uint param_2)
{
  return CONCAT44(param_2 >> 4,(int)(CONCAT44(param_2,param_1) >> 4));
}

/* Native entry 0x40395850. 0 conflicting call view(s).
 * SHA-256 6e399c2ef5b291d0752dde0d8fcb83850f8141d6860df9aaebe8fd0a60df63a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395850 FUN_40395850 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_systimer_us_to_ticks(uint param_1, undefined4 param_2)
{
  return CONCAT44((int)(CONCAT44(param_2,param_1) >> 0x1c),param_1 << 4);
}

