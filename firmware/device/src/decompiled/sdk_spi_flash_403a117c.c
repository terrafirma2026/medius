/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403a117c. 0 conflicting call view(s).
 * SHA-256 c63cfe4377e0945e561fcc0022394e456398203347cfafe92cc6023e9e58e200 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a117c FUN_403a117c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_main_flash_op_status(uint param_1)
{
  fw_spi_flash_set_erasing_flag(param_1 & 1);
  return;
}

/* Native entry 0x403a1188. 0 conflicting call view(s).
 * SHA-256 6106d5d8b9f9663c0793acd1fb7c0d1f77c6f3b150c7bb4da23515676480d1a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1188 FUN_403a1188 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_main_flash_region_protected(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_esp_partition_is_flash_region_writable(param_2,param_3);
  uVar2 = 0x10d;
  if (iVar1 != 0) {
    if (((*(uint *)(param_1 + 4) & 1) == 0) && (iVar1 = fw_esp_partition_main_flash_region_safe(param_2,param_3), iVar1 == 0))
    {
      return 0x106;
    }
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x403a11b4. 0 conflicting call view(s).
 * SHA-256 97dc1cd3d152112aa2652377d06d2139d537a98a87c34a835489f03becc4d95e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a11b4 FUN_403a11b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_release_buffer_malloc(undefined4 param_1, undefined4 param_2)
{
  fw_free(param_2);
  return;
}

/* Native entry 0x403a11c4. 2 conflicting call view(s).
 * SHA-256 ba426bf670a0f0930334664720d2f6063cca98f4a2a8aa627cb665473b0296cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a11c4 FUN_403a11c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_os_check_yield(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = fw_esp_system_get_time__gh_args0_r32();
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 1000) {
    if (19999 < (uint)(iVar1 - *(int *)(param_1 + 8))) {
      uVar3 = 1;
      uVar2 = 0;
      goto LAB_403a11e9;
    }
  }
  else {
    *(int *)(param_1 + 8) = iVar1;
  }
  uVar2 = 0x107;
  uVar3 = 0;
LAB_403a11e9:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  return uVar2;
}

/* Native entry 0x403a1204. 1 conflicting call view(s).
 * SHA-256 1c9bd21c45dd95b14c7c3823f36f4ed9ccd6f09f5103bfcac2c502e0c42e45e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1204 FUN_403a1204 */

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

/* Native entry 0x403a121c. 0 conflicting call view(s).
 * SHA-256 4bfac2aa0340c336ec787a688d44b74b381f2e4e1bb250c8b74e6674a5d7bdbb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a121c FUN_403a121c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_delay_us_403a121c(undefined4 param_1, undefined4 param_2)
{
  FUN_40000600(param_2);
  return 0;
}

