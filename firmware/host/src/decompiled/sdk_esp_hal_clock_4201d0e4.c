/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201d0e4. 0 conflicting call view(s).
 * SHA-256 eda3e6fbb830b5570f143432add28f5f98da7bcf2723725de78ff2365ea88d1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d0e4 FUN_4201d0e4 */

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

/* Native entry 0x4201d110. 1 conflicting call view(s).
 * SHA-256 e81ad4746876b65f802d596f67e9a00f635438042da9eabcb501eb0d0515f249 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d110 FUN_4201d110 */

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

/* Native entry 0x4201d150. 1 conflicting call view(s).
 * SHA-256 c5df237a12456761d20c9eb94a775a4eae1a697aca4936b0e6e3fc7d12774824 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d150 FUN_4201d150 */

uint fw_clk_hal_cpu_get_freq_hz(void)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar3 = SYSTEM_SYSCLK_CONF_REG;
  uVar3 = uVar3 >> 10 & 3;
  if (uVar3 == 1) {
    memw();
    uVar3 = SYSTEM_CPU_PER_CONF_REG;
    uVar4 = uVar3 & 4;
    if ((uVar3 & 4) == 0) {
      memw();
      uVar3 = SYSTEM_CPU_PER_CONF_REG;
      uVar3 = uVar3 & 3;
      if (uVar3 == 1) {
        uVar4 = 160000000;
      }
      else if (uVar3 == 2) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(1,"clk_hal","E (%lu) %s: Invalid cpu config\n",uVar1,"clk_hal");
      }
      else if (uVar3 == 0) {
        uVar4 = 80000000;
      }
    }
    else {
      memw();
      uVar3 = SYSTEM_CPU_PER_CONF_REG;
      uVar4 = 160000000;
      uVar3 = uVar3 & 3;
      if (((uVar3 != 1) && (uVar4 = 240000000, uVar3 != 2)) && (uVar4 = 80000000, uVar3 != 0)) {
        uVar4 = 0;
      }
    }
  }
  else {
    if (uVar3 == 2) {
      uVar4 = 17000000;
    }
    else {
      if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar2 = fw_clk_hal_xtal_get_freq_mhz();
      uVar4 = iVar2 * 1000000;
    }
    memw();
    uVar3 = SYSTEM_SYSCLK_CONF_REG;
    uVar4 = uVar4 / ((uVar3 & 0x3ff) + 1);
  }
  return uVar4;
}

/* Native entry 0x4201d204. 0 conflicting call view(s).
 * SHA-256 aeeafd937389a1ef44c69ddfc685977bbe13c0ed81458d54c5fbe94cc78e1d44 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d204 FUN_4201d204 */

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

