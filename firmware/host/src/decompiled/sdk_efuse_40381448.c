/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40381448. 0 conflicting call view(s).
 * SHA-256 f7494be1fc7c9c60283fef6f9ac7c4b126cf398813bdb335ea5300f3ac28d4ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381448 FUN_40381448 */

undefined4 fw_esp_efuse_is_flash_encryption_enabled(void)
{
  undefined4 uVar1;

  uVar1 = fw_efuse_hal_flash_encryption_enabled();
  return uVar1;
}

