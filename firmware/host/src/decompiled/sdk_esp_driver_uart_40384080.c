/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40384080. 0 conflicting call view(s).
 * SHA-256 7c7a029f5ba472e21434acc866961ccaac930866cd375a75a8ce350340615376 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384080 FUN_40384080 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_select_notif_callback_isr(uint param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5e98,0xffffffff);
  if (0 < DAT_3fcb39a8) {
    iVar1 = 0;
    do {
      puVar2 = *(undefined4 **)(iVar1 * 4 + DAT_3fcb39ac);
      if (puVar2 != (undefined4 *)0x0) {
        if (param_2 == 1) {
          if ((param_1 < 0x40) &&
             (uVar4 = 1U << 0x20 - (0x20 - (param_1 & 0x1f)),
             (uVar4 & puVar2[(param_1 >> 5) + 7]) != 0)) {
            iVar6 = puVar2[3];
LAB_403840f1:
            puVar7 = (uint *)((param_1 >> 5 & 0xffff) * 4 + iVar6);
            uVar3 = *puVar2;
            uVar5 = puVar2[1];
            *puVar7 = *puVar7 | uVar4;
            fw_esp_vfs_select_triggered_isr(uVar3,uVar5,param_3);
          }
        }
        else if (param_2 == 2) {
          if (param_1 < 0x40) {
            uVar4 = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
            if ((uVar4 & puVar2[(param_1 >> 5) + 9]) != 0) {
              puVar7 = (uint *)((param_1 >> 5 & 0xffff) * 4 + puVar2[4]);
              uVar3 = *puVar2;
              uVar5 = puVar2[1];
              *puVar7 = *puVar7 | uVar4;
              fw_esp_vfs_select_triggered_isr(uVar3,uVar5,param_3);
            }
          }
        }
        else if (((param_2 == 0) && (param_1 < 0x40)) &&
                (uVar4 = 1U << 0x20 - (0x20 - (param_1 & 0x1f)),
                (uVar4 & puVar2[(param_1 >> 5) + 5]) != 0)) {
          iVar6 = puVar2[2];
          goto LAB_403840f1;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_3fcb39a8);
  }
  fw_vPortExitCritical(&DAT_3fca5e98);
  return;
}

