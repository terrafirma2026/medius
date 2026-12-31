/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203295c. 6 conflicting call view(s).
 * SHA-256 dacfe610af62430c77e330fdaaa86c1118fdb172513ceb9aded6d42da44debb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203295c FUN_4203295c */

undefined4 fw_esp_clk_tree_src_get_freq_hz(uint param_1, uint param_2, uint *param_3)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;

  if (0xb < param_1 - 1) {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): unknown clk src\n";
    uVar5 = 0x1a;
LAB_4203297f:
    fw_esp_log__gh_args7(1,"esp_clk_tree",pcVar4,uVar1,"esp_clk_tree","esp_clk_tree_src_get_freq_hz",uVar5);
    return 0x102;
  }
  if (2 < param_2) {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): unknown precision\n";
    uVar5 = 0x1b;
    goto LAB_4203297f;
  }
  if (param_3 == (uint *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar5 = 0x1c;
    goto LAB_4203297f;
  }
  if (param_1 == 7) {
    iVar2 = 0x1e0;
    memw();
    uVar3 = SYSTEM_CPU_PER_CONF_REG;
    if ((uVar3 >> 2 & 1) == 0) {
      iVar2 = 0x140;
    }
    uVar3 = (uint)(iVar2 * 1000000) >> 1;
    goto LAB_42032a12;
  }
  if (param_1 < 8) {
    if (param_1 == 4) {
      uVar3 = fw_clk_hal_apb_get_freq_hz();
    }
    else {
      if (4 < param_1) {
        uVar3 = 80000000;
        if (param_1 != 5) {
          uVar3 = 160000000;
        }
        goto LAB_42032a12;
      }
      if (param_1 == 2) {
        uVar3 = fw_esp_clk_tree_lp_fast_get_freq_hz__gh_args0();
      }
      else if (param_1 == 3) {
        uVar3 = fw_esp_clk_tree_lp_slow_get_freq_hz__gh_args0();
      }
      else {
        uVar3 = fw_clk_hal_cpu_get_freq_hz();
      }
    }
  }
  else if (param_1 == 10) {
    uVar3 = fw_esp_clk_tree_rc_fast_d256_get_freq_hz(param_2);
  }
  else if (param_1 < 0xb) {
    if (param_1 == 8) {
      uVar3 = fw_esp_clk_tree_xtal32k_get_freq_hz__gh_args0();
    }
    else {
LAB_42032a24:
      uVar3 = fw_esp_clk_tree_rc_fast_get_freq_hz__gh_args0();
    }
  }
  else {
    if (param_1 != 0xb) goto LAB_42032a24;
    iVar2 = fw_clk_hal_xtal_get_freq_mhz();
    uVar3 = iVar2 * 1000000;
  }
  if (uVar3 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"esp_clk_tree","E (%lu) %s: %s(%d): freq shouldn\'t be 0, calibration failed\n",
                 uVar1,"esp_clk_tree","esp_clk_tree_src_get_freq_hz",0x46);
    return 0xffffffff;
  }
LAB_42032a12:
  *param_3 = uVar3;
  return 0;
}

/* Native entry 0x42032a8c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032a8c FUN_42032a8c */

void fw_esp_clk_tree_initialize(void)
{
  return;
}

/* Native entry 0x42032a94. 0 conflicting call view(s).
 * SHA-256 a91f094276da7c6464c946d659f0deb3dc4daafa1f412c8fdfe43d9245fa7fa3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032a94 FUN_42032a94 */

uint fw_periph_ll_get_clk_en_mask(uint param_1)
{
  uint uVar1;

  uVar1 = 0x8000;
  if (param_1 != 4) {
    if (param_1 < 5) {
      uVar1 = 0x200;
      if (((param_1 != 1) && (uVar1 = 0x20, 1 < param_1)) && (uVar1 = 0x2000, param_1 == 2)) {
        uVar1 = 0x100;
      }
    }
    else {
      uVar1 = 0x78078f;
      if (param_1 != 9) {
        if (param_1 < 10) {
          uVar1 = 0x100;
          if (param_1 != 5) {
            uVar1 = (uint)(param_1 == 6) << 0xf;
          }
        }
        else {
          uVar1 = (uint)(param_1 == 10) << 0x1d;
        }
      }
    }
  }
  return uVar1;
}

/* Native entry 0x42032aec. 0 conflicting call view(s).
 * SHA-256 664ce3468b4405bdeab7c97476870404eaa68339e8066f1238b6b8b7c86e431c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032aec FUN_42032aec */

void fw_periph_ll_enable_clk_clear_rst(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_1 < 3) {
    puVar3 = &SYSTEM_PERIP_CLK_EN0_REG;
    if (param_1 != 0) {
      puVar3 = &SYSTEM_PERIP_CLK_EN1_REG;
    }
  }
  else {
    puVar3 = &DAT_60026014;
    if (3 < param_1 - 6) {
      puVar3 = &SYSTEM_PERIP_CLK_EN0_REG;
    }
  }
  memw();
  uVar2 = *puVar3;
  uVar1 = fw_periph_ll_get_clk_en_mask(param_1);
  memw();
  *puVar3 = uVar2 | uVar1;
  if (param_1 < 3) {
    puVar3 = &SYSTEM_PERIP_RST_EN0_REG;
    if (param_1 != 0) {
      puVar3 = &SYSTEM_PERIP_RST_EN1_REG;
    }
  }
  else {
    puVar3 = &DAT_60026018;
    if (3 < param_1 - 6) {
      puVar3 = &SYSTEM_PERIP_RST_EN0_REG;
    }
  }
  memw();
  uVar2 = *puVar3;
  uVar1 = fw_periph_ll_get_rst_en_mask(param_1);
  memw();
  *puVar3 = uVar1 & uVar2 ^ uVar2;
  return;
}

/* Native entry 0x42032b50. 1 conflicting call view(s).
 * SHA-256 ae9e869ea2e696695e89d2be4909248382746053a8d0956d0c7f59a81470507e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032b50 FUN_42032b50 */

void fw_periph_module_enable(uint param_1)
{
  char cVar1;

  if (0xb < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7200,0xffffffff);
  cVar1 = (&DAT_3fcc6adc)[param_1];
  if (cVar1 == '\0') {
    fw_periph_ll_enable_clk_clear_rst(param_1);
  }
  (&DAT_3fcc6adc)[param_1] = cVar1 + '\x01';
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7200);
  return;
}

/* Native entry 0x42032ba4. 0 conflicting call view(s).
 * SHA-256 5caa63b074f5e1d1e7c9cb79678f9540c822dff2c184ef01cf2a89c5a7a49efa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032ba4 FUN_42032ba4 */

uint fw_periph_ll_get_rst_en_mask(uint param_1)
{
  uint uVar1;

  uVar1 = 0x8000;
  if (param_1 != 4) {
    if (param_1 < 5) {
      uVar1 = 0x200;
      if (((param_1 != 1) && (uVar1 = 0x20, 1 < param_1)) && (uVar1 = 0x2000, param_1 == 2)) {
        uVar1 = 0x100;
      }
    }
    else {
      uVar1 = 0x3e08;
      if (param_1 != 8) {
        if (param_1 < 9) {
          uVar1 = 0x100;
          if (param_1 != 5) {
            uVar1 = (uint)(param_1 == 7) << 2;
          }
        }
        else {
          uVar1 = (uint)(param_1 == 10) << 0x1d;
        }
      }
    }
  }
  return uVar1;
}

/* Native entry 0x42032c00. 0 conflicting call view(s).
 * SHA-256 e5181e67c9a5b20a8447a53befccb55adb088b5d4d9ced1c449f6a724734d45e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032c00 FUN_42032c00 */

int fw_get_rtc_dbias_by_efuse(int param_1)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  memw();
  uVar1 = DAT_60007054;
  memw();
  uVar2 = DAT_60007054;
  memw();
  uVar4 = DAT_60007058;
  memw();
  uVar3 = DAT_60007054;
  memw();
  uVar7 = DAT_60007058;
  uVar6 = (uint)((CONCAT44(uVar4,uVar3) & 0x7ffffffff) >> 0x1b);
  uVar9 = uVar1 >> 0xd & 0x7f;
  uVar7 = uVar7 >> 3;
  uVar10 = uVar7 & 0xff;
  uVar8 = uVar2 >> 0x14 & 0x7f;
  if (0x3f < uVar9) {
    uVar9 = -(uVar1 >> 0xd & 0x3f);
  }
  if (0x3f < uVar8) {
    uVar8 = -(uVar2 >> 0x14 & 0x3f);
  }
  if ((uVar4 & 4) != 0) {
    uVar6 = -(uVar6 & 0x7f);
  }
  if ((uVar7 & 0x80) != 0) {
    uVar10 = -(uVar7 & 0x7f);
  }
  uVar7 = uVar6 * 0x14 + (uVar9 + 0xc6 & 0xffff) * -5 + 0x27c5;
  iVar5 = 0xf;
  iVar11 = 0xf;
  while( true ) {
    if ((param_1 + -0x14) * (uVar8 + 0xd3) + uVar10 * 0x14 + 0x295f <= uVar7) {
      return iVar5;
    }
    iVar5 = iVar5 + 1;
    uVar7 = uVar7 + uVar9 + 0xc6;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
  }
  return iVar5;
}

/* Native entry 0x42032cac. 1 conflicting call view(s).
 * SHA-256 3cd15d98660f154293d6e7fe6252fb74575621c9c1edbea1083e158ecc85e6d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032cac FUN_42032cac */

/* WARNING: Removing unreachable block (ram,0x4203331e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_rtc_init(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  uVar5 = DAT_60008090;
  memw();
  DAT_60008090 = uVar5 & 0xfffdffff;
  memw();
  uVar5 = DAT_60008094;
  memw();
  DAT_60008094 = uVar5 & 0xefffffff;
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,0xd,2,2,0);
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,0xd,3,3,0);
  memw();
  uVar5 = DAT_60008034;
  memw();
  DAT_60008034 = uVar5 & 0xfbffffff;
  memw();
  uVar5 = DAT_6000801c;
  memw();
  DAT_6000801c = (int)(CONCAT44((param_1 & 0xffffff) >> 0x10,uVar5 << 8) >> 8);
  memw();
  uVar5 = DAT_6000801c;
  memw();
  DAT_6000801c = (param_1 & 0xff) << 6 | uVar5 & 0xffffc03f;
  memw();
  uVar5 = DAT_6000802c;
  memw();
  DAT_6000802c = uVar5 & 0xffff00ff | 0x200;
  memw();
  uVar5 = DAT_60008024;
  memw();
  DAT_60008024 = uVar5 & 0xffff01ff | 0x200;
  memw();
  uVar5 = DAT_60008024;
  memw();
  DAT_60008024 = uVar5 & 0xfffffe00 | 1;
  memw();
  uVar5 = DAT_60008024;
  memw();
  DAT_60008024 = uVar5 & 0x1ffffff | 0x2000000;
  memw();
  uVar5 = DAT_60008024;
  memw();
  DAT_60008024 = uVar5 & 0xfe00ffff | 0x10000;
  memw();
  uVar5 = DAT_60008030;
  memw();
  DAT_60008030 = uVar5 & 0xffff01ff | 0x200;
  memw();
  uVar5 = DAT_60008030;
  memw();
  DAT_60008030 = uVar5 & 0xfffffe00 | 1;
  memw();
  uVar5 = DAT_60008028;
  memw();
  DAT_60008028 = uVar5 & 0xffff01ff | 0x200;
  memw();
  uVar5 = DAT_60008028;
  memw();
  DAT_60008028 = uVar5 & 0xfffffe00 | 1;
  memw();
  uVar5 = DAT_60008028;
  memw();
  DAT_60008028 = uVar5 & 0x1ffffff | 0x2000000;
  memw();
  uVar5 = DAT_60008028;
  memw();
  DAT_60008028 = uVar5 & 0xfe00ffff | 0x10000;
  memw();
  uVar5 = DAT_60008030;
  memw();
  DAT_60008030 = uVar5 & 0x1ffffff | 0x2000000;
  memw();
  uVar5 = DAT_60008030;
  memw();
  DAT_60008030 = uVar5 & 0xfe00ffff | 0x10000;
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,5,4,0,0x17);
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,0x17);
  memw();
  uVar5 = DAT_60008020;
  memw();
  DAT_60008020 = uVar5 & 0xff007fff | 0x80000;
  if ((param_1 & 0x40000000) != 0) {
    memw();
    uVar5 = DAT_6000706c;
    if ((uVar5 & 3) == 1) {
      memw();
      uVar5 = DAT_6000706c;
      fw_regi2c_ctrl_write_reg_mask(0x61,1,6,7,0,uVar5 >> 0xd & 0xff);
      fw_regi2c_ctrl_write_reg_mask(0x61,1,5,6,6,1);
    }
    else {
      fw_mspi_timing_change_speed_mode_cache_safe(1);
      uVar1 = fw_rtc_clk_cal(0xffffffff,100);
      uVar9 = fw_rtc_time_us_to_slowclk(10000,0,uVar1);
      uVar10 = fw_rtc_time_get();
      uVar5 = (int)uVar9 + (uint)uVar10;
      iVar4 = (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20);
      if (uVar5 < (uint)uVar10) {
        iVar4 = iVar4 + 1;
      }
      fw_rtc_clk_cpu_freq_get_config(frame.auStack_34);
      fw_rtc_clk_cpu_freq_set_xtal();
      fw_regi2c_ctrl_write_reg_mask(0x61,1,0,0,0,0);
      fw_regi2c_ctrl_write_reg_mask(0x61,1,0,0,0,1);
      do {
        iVar2 = fw_regi2c_ctrl_read_reg_mask(0x61,1,3,0,0);
        iVar3 = fw_regi2c_ctrl_read_reg_mask(0x61,1,3,3,3);
        uVar11 = fw_rtc_time_get();
        if ((iVar2 != 0) && (iVar3 != 0)) goto LAB_4203333d;
      } while (uVar11 < CONCAT44(iVar4,uVar5));
      if (1 < DAT_3fcb71dc) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("W (%lu) %s: o_code calibration fail\n\n",uVar1,"rtcinit");
      }
LAB_4203333d:
      fw_rtc_clk_cpu_freq_set_config(frame.auStack_34);
      fw_mspi_timing_change_speed_mode_cache_safe(0);
    }
  }
  memw();
  uVar5 = DAT_60007050;
  memw();
  uVar8 = DAT_6000706c;
  uVar5 = uVar5 >> 0x18 & 7;
  if (((uVar5 == 1) || (1 < (uVar8 & 3))) || ((1 < uVar5 && ((uVar8 & 1) != 0)))) {
    memw();
    uVar8 = DAT_60007054;
    memw();
    uVar5 = DAT_60007058;
    uVar5 = uVar5 >> 3;
    uVar7 = uVar5 & 0xff;
    uVar6 = uVar8 >> 0x14 & 0x7f;
    if (0x3f < uVar6) {
      uVar6 = -(uVar8 >> 0x14 & 0x3f);
    }
    if ((uVar5 & 0x80) != 0) {
      uVar7 = -(uVar5 & 0x7f);
    }
    uVar5 = uVar7 * 0x14 + (uVar6 + 0xd3 & 0xffff) * -5 + 0x2a59;
    uVar8 = 0xf;
    do {
      uVar8 = uVar8 + 1;
      if (uVar8 == 0x1f) break;
      uVar5 = uVar5 + uVar6 + 0xd3;
    } while (uVar5 < 13000);
    memw();
    uVar5 = DAT_60007058;
    uVar5 = uVar5 >> 0xb & 0x1f;
    if (uVar5 != 0) {
      uVar7 = uVar5 + 3;
      uVar5 = uVar5 + 2;
      uVar5 = (uVar5 < uVar8) * uVar5 + (uVar5 >= uVar8) * uVar8;
      DAT_3fcb721c = (uVar7 < uVar8) * uVar7 + (uVar7 >= uVar8) * uVar8;
      DAT_3fcb7214 = uVar5;
      DAT_3fcb7218 = fw_get_rtc_dbias_by_efuse__gh_args0();
      _DAT_3fcb7210 = fw_get_rtc_dbias_by_efuse(uVar5);
    }
  }
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,_DAT_3fcb7210 & 0xff);
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,DAT_3fcb7214 & 0xff);
  if ((param_1 & 0x1000000) != 0) {
    memw();
    uVar5 = DAT_600c412c;
    memw();
    DAT_600c412c = uVar5 & 0xfffffffe;
    memw();
    DAT_600260a8 = 0;
    memw();
    uVar5 = DAT_600c4008;
    memw();
    DAT_600c4008 = uVar5 & 0xfffffffe;
    memw();
    uVar5 = DAT_600c4068;
    memw();
    DAT_600c4068 = uVar5 & 0xfffffffe;
    memw();
    uVar5 = DAT_600030e8;
    memw();
    DAT_600030e8 = uVar5 & 0xfffffffe;
    memw();
    uVar5 = DAT_600020e8;
    memw();
    DAT_600020e8 = uVar5 & 0xfffffffe;
  }
  if ((param_1 & 0x2000000) != 0) {
    memw();
    uVar5 = DAT_60008074;
    memw();
    DAT_60008074 = uVar5 & 0xfbffffff;
    if ((param_1 >> 0x1b & 1) == 0 && (param_1 >> 0x1c & 1) == 0) {
      memw();
      uVar5 = DR_REG_RTCCNTL_BASE;
      uVar5 = uVar5 & 0xffffdfff;
    }
    else {
      memw();
      uVar5 = DR_REG_RTCCNTL_BASE;
      uVar5 = uVar5 | 0x2000;
    }
    memw();
    DR_REG_RTCCNTL_BASE = uVar5;
    memw();
    uVar5 = DAT_60008034;
    memw();
    DAT_60008034 = uVar5 & 0xfffbffff;
    memw();
    uVar5 = DR_REG_RTCCNTL_BASE;
    if ((param_1 & 0x10000000) == 0) {
      memw();
      DR_REG_RTCCNTL_BASE = uVar5 & 0xfffff7ff;
      memw();
      uVar5 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar5 & 0xfffffdff;
      memw();
      uVar5 = DR_REG_RTCCNTL_BASE;
      uVar5 = uVar5 & 0xffffff7f;
    }
    else {
      memw();
      DR_REG_RTCCNTL_BASE = uVar5 | 0x800;
      memw();
      uVar5 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar5 | 0x200;
      memw();
      uVar5 = DR_REG_RTCCNTL_BASE;
      uVar5 = uVar5 | 0x80;
    }
    memw();
    DR_REG_RTCCNTL_BASE = uVar5;
    memw();
    uVar5 = DAT_60008088;
    memw();
    DAT_60008088 = uVar5 & 0xfff7ffff;
    memw();
    uVar5 = DAT_60008084;
    memw();
    DAT_60008084 = uVar5 & 0x7fffffff;
    memw();
    uVar5 = DAT_60008084;
    memw();
    DAT_60008084 = uVar5 & 0xdfffffff;
    memw();
    uVar5 = DAT_60008088;
    memw();
    DAT_60008088 = uVar5 & 0xfffffffa;
    memw();
    uVar5 = DAT_60008084;
    if ((param_1 & 0x4000000) == 0) {
      uVar5 = uVar5 & 0xefffffff;
    }
    else {
      uVar5 = uVar5 | 0x10000000;
    }
    memw();
    DAT_60008084 = uVar5;
    memw();
    uVar5 = DAT_60008034;
    memw();
    DAT_60008034 = uVar5 & 0xfffbffff;
    memw();
    uVar5 = SYSTEM_MEM_PD_MASK_REG;
    memw();
    SYSTEM_MEM_PD_MASK_REG = uVar5 & 0xfffffffe;
    fw_rtc_sleep_pu(0);
    memw();
    uVar5 = DAT_60008090;
    memw();
    DAT_60008090 = uVar5 & 0xffefffff;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0x3fffffff;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0xcfffffff;
    memw();
    uVar5 = DAT_60008090;
    memw();
    DAT_60008090 = uVar5 & 0xfffbffff;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0xff3fffff;
    memw();
    uVar5 = DAT_60008090;
    memw();
    DAT_60008090 = uVar5 & 0xffffefff;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0xf3ffffff;
    memw();
    uVar5 = DAT_60008090;
    memw();
    DAT_60008090 = uVar5 & 0xffbfffff;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0xfcffffff;
    memw();
    uVar5 = DAT_60008090;
    memw();
    DAT_60008090 = uVar5 & 0xffffbfff;
    memw();
    uVar5 = DAT_60008088;
    memw();
    DAT_60008088 = uVar5 & 0xffffffdf;
    memw();
    uVar5 = DAT_60008088;
    memw();
    DAT_60008088 = uVar5 & 0xffffffef;
    memw();
    uVar5 = DAT_60008088;
    memw();
    DAT_60008088 = uVar5 & 0xfff7ffff;
    memw();
    uVar5 = SYSTEM_CPU_PER_CONF_REG;
    if ((param_1 & 0x20000000) == 0) {
      uVar5 = uVar5 | 8;
    }
    else {
      uVar5 = uVar5 & 0xfffffff7;
    }
    memw();
    SYSTEM_CPU_PER_CONF_REG = uVar5;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0xffffbfff;
    memw();
    uVar5 = DAT_60008094;
    memw();
    DAT_60008094 = uVar5 & 0xffffefff;
  }
  memw();
  uVar5 = DAT_60008094;
  memw();
  DAT_60008094 = uVar5 | 0x10000000;
  memw();
  uVar5 = DAT_60008090;
  memw();
  DAT_60008090 = uVar5 | 0x20000;
  memw();
  DAT_60008040 = 0;
  memw();
  DAT_6000804c = 0xffffffff;
  fw_sar_periph_ctrl_init();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

