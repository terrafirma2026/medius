/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40395698. 2 conflicting call view(s).
 * SHA-256 a9cc279d4a523444e1c9db53f2a432abf0c4cd3ffe862de05f961dde2cab478b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395698 FUN_40395698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_os_check_yield(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  iVar1 = fw_esp_system_get_time__gh_args0_r32();
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 1000) {
    if (19999 < (uint)(iVar1 - *(int *)(param_1 + 8))) {
      uVar3 = 1;
      uVar2 = 0;
      goto LAB_403956d4;
    }
  }
  else {
    *(int *)(param_1 + 8) = iVar1;
  }
  uVar2 = 0x107;
  uVar3 = 0;
LAB_403956d4:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  return uVar2;
}

/* Native entry 0x403956dc. 1 conflicting call view(s).
 * SHA-256 2c1a84f7217c331aa51046fb04347b25b0c3877ff668afc329082f4dcabe6298 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403956dc FUN_403956dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_os_yield(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 == 2) {
    fw_vTaskDelay(1);
  }
  uVar2 = fw_esp_system_get_time__gh_args0_r32();
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 0;
}

/* Native entry 0x403956f4. 0 conflicting call view(s).
 * SHA-256 7f1988613b553904d1e7c01b3844ea29c615aa49b7364c9a8d12479184868f82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403956f4 FUN_403956f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_delay_us_403956f4(undefined4 param_1, undefined4 param_2)
{
  FUN_40000600(param_2);
  return 0;
}

