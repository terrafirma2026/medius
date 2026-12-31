/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202670c. 0 conflicting call view(s).
 * SHA-256 4e9f3d734bc6c88a1db74093a757dabbf9176da29461eb29d6860db45150a606 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202670c FUN_4202670c */

void fw_esp_dport_access_read_buffer(undefined4 *param_1, int param_2, int param_3)
{
  uint uVar1;

  if (param_3 != 0) {
    uVar1 = param_3 * 4 - 4U >> 2;
    param_2 = param_2 - (int)param_1;
    while( true ) {
      memw();
      *param_1 = *(undefined4 *)(param_2 + (int)param_1);
      param_1 = param_1 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    }
  }
  return;
}

