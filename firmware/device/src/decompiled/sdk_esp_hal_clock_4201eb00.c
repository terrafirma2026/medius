/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201eb00. 0 conflicting call view(s).
 * SHA-256 46ab73e0ca713044bbf5e607b149c802f91246e763b7951428915df459d98c8d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eb00 FUN_4201eb00 */

undefined4 fw_clk_hal_lp_slow_get_freq_hz(void)
{
  uint uVar1;
  undefined4 uVar2;

  memw();
  uVar1 = DAT_60008074;
  uVar1 = uVar1 >> 0x1e;
  if (uVar1 == 1) {
    uVar2 = 0x8000;
  }
  else {
    uVar2 = 0x10b07;
    if ((uVar1 != 2) && (uVar2 = 0x21340, uVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
  }
  return uVar2;
}

/* Native entry 0x4201eb2c. 1 conflicting call view(s).
 * SHA-256 2a07cd6e1b7dd712d87f030b1847cb1258330bd9f5980296949e24698500f246 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eb2c FUN_4201eb2c */

int fw_clk_hal_xtal_get_freq_mhz(void)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  uVar1 = DAT_600080c0;
  if ((((uVar1 & 0xffff) != uVar1 >> 0x10) || (0xfffffffd < uVar1 - 1)) ||
     (uVar1 = uVar1 >> 1 & 0x7fff, iVar3 = uVar1 * 2, uVar1 == 0)) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,"clk_hal","W (%lu) %s: invalid RTC_XTAL_FREQ_REG value, assume 40MHz\n",uVar2,
                 "clk_hal");
    iVar3 = 0x28;
  }
  return iVar3;
}

/* Native entry 0x4201eb6c. 0 conflicting call view(s).
 * SHA-256 2502b7e1c4632c35e81fb794dd56466c633fc3caee9aaf7b4913975b17117f52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eb6c FUN_4201eb6c */

undefined4 fw_clk_hal_soc_root_get_freq_mhz(int param_1)
{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 1) {
    uVar2 = 0x1e0;
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    if ((uVar1 >> 2 & 1) == 0) {
      uVar2 = 0x140;
    }
  }
  else {
    uVar2 = 0x11;
    if (param_1 != 2) {
      if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      uVar2 = fw_clk_hal_xtal_get_freq_mhz();
    }
  }
  return uVar2;
}

/* Native entry 0x4201eba4. 1 conflicting call view(s).
 * SHA-256 f1f16d3342b812de922a949b7d012b8af75c1d706cb61793cbe8672f285d6019 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eba4 FUN_4201eba4 */

uint fw_clk_hal_cpu_get_freq_hz(void)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  memw();
  uVar4 = SYSTEM_SYSCLK_CONF_REG;
  uVar4 = uVar4 >> 10 & 3;
  if (uVar4 == 1) {
    iVar1 = 0x1e0;
    memw();
    uVar4 = SYSTEM_CPU_PER_CONF_REG;
    if ((uVar4 >> 2 & 1) == 0) {
      iVar1 = 0x140;
    }
    memw();
    uVar4 = SYSTEM_CPU_PER_CONF_REG;
    iVar2 = 0xa0;
    uVar4 = uVar4 & 3;
    if ((uVar4 != 1) && (iVar2 = 0xf0, uVar4 != 2)) {
      iVar2 = 0x50;
      if (uVar4 != 0) {
        iVar2 = 0;
      }
    }
    if ((iVar1 == 0x140) && (iVar2 == 0xf0)) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"clk_hal","E (%lu) %s: Invalid cpu config\n",uVar3,"clk_hal");
      uVar4 = 0;
    }
    else {
      uVar4 = iVar2 * 1000000;
    }
  }
  else {
    if ((uVar4 != 2) && (uVar4 != 0)) {
      uVar4 = 3;
    }
    iVar1 = fw_clk_hal_soc_root_get_freq_mhz(uVar4);
    memw();
    uVar4 = SYSTEM_SYSCLK_CONF_REG;
    uVar4 = (uint)(iVar1 * 1000000) / ((uVar4 & 0x3ff) + 1);
  }
  return uVar4;
}

/* Native entry 0x4201ec3c. 0 conflicting call view(s).
 * SHA-256 32137a4021f811f0f25d3d76c5833bbc29e62379c7de42adc25f40a89caa233b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ec3c FUN_4201ec3c */

undefined4 fw_clk_hal_apb_get_freq_hz(void)
{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 80000000;
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  if ((uVar1 >> 10 & 3) != 1) {
    uVar2 = fw_clk_hal_cpu_get_freq_hz();
  }
  return uVar2;
}

