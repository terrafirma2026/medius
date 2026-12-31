/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201d0d4. 0 conflicting call view(s).
 * SHA-256 4305c0e3b741e9b93e1752f27de14c373e43bcb89f73e1ea4cc04b5428e86f19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d0d4 FUN_4201d0d4 */

void fw_ledc_hal_init(undefined4 *param_1, int param_2)
{
  uint *puVar1;

  puVar1 = &DR_REG_LEDC_BASE;
  if (param_2 != 0) {
    puVar1 = (uint *)0x0;
  }
  *param_1 = puVar1;
  return;
}

