/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403877a8. 0 conflicting call view(s).
 * SHA-256 9a29a64ccb9a27d935a01b3f67dcff31231c230cdf725defa5b3224dfed92130 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877a8 FUN_403877a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_efuse_is_flash_encryption_enabled(void)
{
  undefined4 uVar1;

  uVar1 = fw_efuse_hal_flash_encryption_enabled();
  return uVar1;
}

