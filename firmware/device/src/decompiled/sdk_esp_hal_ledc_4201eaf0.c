/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201eaf0. 0 conflicting call view(s).
 * SHA-256 44ac536117c3d770e024cd4c9291890302a94e5cb3b0f97d9e9cbe3baf0cffb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eaf0 FUN_4201eaf0 */

void fw_ledc_hal_init(undefined4 *param_1, int param_2)
{
  uint *puVar1;

  puVar1 = (uint *)0x0;
  if (param_2 == 0) {
    puVar1 = &DR_REG_LEDC_BASE;
  }
  *param_1 = puVar1;
  return;
}

