/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42029224. 0 conflicting call view(s).
 * SHA-256 bcedcf4d2fe49669588a58c6300916d9306dbb9ab10945f45213d291e010bf61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029224 FUN_42029224 */

void fw_esp_dport_access_read_buffer(int param_1, undefined4 *param_2, int param_3)
{
  undefined4 *puVar1;

  for (puVar1 = param_2; puVar1 != param_2 + param_3; puVar1 = puVar1 + 1) {
    memw();
    *(undefined4 *)((int)puVar1 + (param_1 - (int)param_2)) = *puVar1;
  }
  return;
}

