/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40395704. 0 conflicting call view(s).
 * SHA-256 6a92215c16e867ea1f89161f051c2cba6c66b54b20a68dcbcd8877c1b27b8a46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395704 FUN_40395704 */

undefined4 fw_get_vfs_upper_bound(void)
{
  return DAT_3fcb39c0;
}

/* Native entry 0x40395710. 0 conflicting call view(s).
 * SHA-256 bfe5355b666c2b217f3cb5b1c9849a107b36fad06a1faf1a19a5b12dcc7526a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395710 FUN_40395710 */

void fw_esp_vfs_select_triggered_isr(char param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if (param_1 == '\0') {
    iVar1 = fw_get_vfs_upper_bound();
    iVar3 = 0;
    if (iVar1 != 0) {
      do {
        iVar2 = fw_get_vfs_for_index(iVar3);
        iVar3 = iVar3 + 1;
        if (((iVar2 != 0) && (iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x30), iVar2 != 0)) &&
           (pcVar4 = *(code **)(iVar2 + 0xc), pcVar4 != (code *)0x0)) {
          (*pcVar4)(param_2,param_3);
          return;
        }
      } while (iVar3 != iVar1);
    }
  }
  else {
    fw_xQueueGiveFromISR(param_2,param_3);
  }
  return;
}

