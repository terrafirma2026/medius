/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40380e04. 1 conflicting call view(s).
 * SHA-256 22a27b995b422e412bb9b240e3bad9b9b7b9a7fb13db128df6c3b9565f520bd2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380e04 FUN_40380e04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ledc_duty_config(
    undefined4 param_1, int param_2, int param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  if (-1 < param_2) {
    fw_ledc_hal_set_hpoint__gh_args3(DAT_3fcd5d3c,0,param_1);
  }
  if (-1 < param_3) {
    fw_ledc_hal_set_duty_int_part(DAT_3fcd5d3c,0,param_1,param_3);
  }
  fw_ledc_hal_set_fade_param(DAT_3fcd5d3c,0,param_1,0,param_4,param_6,param_7,param_5);
  return;
}

