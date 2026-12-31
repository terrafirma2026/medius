/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42002ad0. 0 conflicting call view(s).
 * SHA-256 85d3279c4863b071de7abc38c0d7fea4573c5e7dd88540c93ecb988a768c5000 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ad0 FUN_42002ad0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___esp_sys_init_fn_init_efuse_check(void)
{
  int iVar1;

  iVar1 = fw_esp_efuse_check_errors();
  if (iVar1 != 0) {
    fw_esp_restart();
  }
  return iVar1;
}

/* Native entry 0x42002ae0. 0 conflicting call view(s).
 * SHA-256 18b7a214b7f5a82b8e6244761dcb1b40ced065659241e87dc9a46e260a26c881 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ae0 FUN_42002ae0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_efuse_show_app_info(void)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Min chip rev:     v%d.%d\n",uVar1,"efuse_init",0);
    if (2 < DAT_3fca5bc0) {
      uVar1 = fw_esp_log_timestamp();
      iVar2 = fw_efuse_hal_get_disable_wafer_version_major();
      pcVar4 = "(constraint ignored)";
      if (iVar2 == 0) {
        pcVar4 = "";
      }
      ets_printf("I (%lu) %s: Max chip rev:     v%d.%d %s\n",uVar1,"efuse_init",0,99,pcVar4);
    }
  }
  uVar3 = fw_efuse_hal_chip_revision();
  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Chip rev:         v%d.%d\n",uVar1,"efuse_init",uVar3 / 100,uVar3 % 100);
  }
  return 0;
}

/* Native entry 0x42002b74. 0 conflicting call view(s).
 * SHA-256 b6c928651e29b381e14c58a62b5373149dc0df7a0c5f7058f2053afae5375f51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002b74 FUN_42002b74 */

undefined4 fw_esp_efuse_check_errors(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_efuse_utility_check_errors();
  return uVar1;
}

/* Native entry 0x42026124. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026124 FUN_42026124 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_efuse(void)
{
  return 0;
}

/* Native entry 0x42026134. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026134 FUN_42026134 */

undefined4 fw_esp_efuse_utility_check_errors(void)
{
  return 0;
}

