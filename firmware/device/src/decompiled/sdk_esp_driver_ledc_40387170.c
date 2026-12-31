/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40387170. 1 conflicting call view(s).
 * SHA-256 a37ec27c3263db1671d16245ac3db0f3c8ad3d97840ad64b2557d73804da5c0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387170 FUN_40387170 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ledc_duty_config(
    undefined4 param_1, int param_2, int param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  if (-1 < param_2) {
    fw_ledc_hal_set_hpoint__gh_args3(DAT_3fcd66b8,0,param_1);
  }
  if (-1 < param_3) {
    fw_ledc_hal_set_duty_int_part(DAT_3fcd66b8,0,param_1,param_3);
  }
  fw_ledc_hal_set_fade_param(DAT_3fcd66b8,0,param_1,0,param_4,param_6,param_7,param_5);
  return;
}

