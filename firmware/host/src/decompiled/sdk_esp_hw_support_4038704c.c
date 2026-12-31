/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038704c. 0 conflicting call view(s).
 * SHA-256 c6f0ecfee35dd4f825499513b5bf53521ec66e48765d6a8460b1f77e8670ea16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038704c FUN_4038704c */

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

/* Native entry 0x403870a8. 0 conflicting call view(s).
 * SHA-256 94f52d30c5f235b4135c3e40306d8d63999337e7d2f196dcc4b32d6ad83ed827 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403870a8 FUN_403870a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_systimer_ticks_to_us(undefined4 param_1, uint param_2)
{
  return CONCAT44(param_2 >> 4,(int)(CONCAT44(param_2,param_1) >> 4));
}

/* Native entry 0x403870b8. 0 conflicting call view(s).
 * SHA-256 6e399c2ef5b291d0752dde0d8fcb83850f8141d6860df9aaebe8fd0a60df63a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403870b8 FUN_403870b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_systimer_us_to_ticks(uint param_1, undefined4 param_2)
{
  return CONCAT44((int)(CONCAT44(param_2,param_1) >> 0x1c),param_1 << 4);
}

