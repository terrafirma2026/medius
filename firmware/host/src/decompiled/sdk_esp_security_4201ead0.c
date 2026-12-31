/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201ead0. 0 conflicting call view(s).
 * SHA-256 e982c0a482407f9bd352ab9dab42d5c38167fd49d73e5f56c66f6df04fc76c3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ead0 FUN_4201ead0 */

void fw_esp_crypto_sha_aes_lock_acquire(void)
{
  fw__lock_acquire(&DAT_3fcd5d54);
  return;
}

/* Native entry 0x4201eae0. 0 conflicting call view(s).
 * SHA-256 210fa8fe3bed0abeddd4e4a7e1256c75ce646cc379a35b3aa5b180d76e301aaf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eae0 FUN_4201eae0 */

void fw_esp_crypto_sha_aes_lock_release(void)
{
  fw__lock_release(&DAT_3fcd5d54);
  return;
}

/* Native entry 0x4201eaf0. 1 conflicting call view(s).
 * SHA-256 1e14dc6d072a674b7e16ed6f7dd43866c5392f8421c172427378fe1c6228ffcc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eaf0 FUN_4201eaf0 */

void fw_esp_crypto_sha_enable_periph_clk(uint param_1)
{
  uint uVar1;

  fw_periph_rcc_enter();
  fw_esp_crypto_common_clk_enable__gh_args1(param_1 & 0xff);
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar1 & 0xfffffffb | (param_1 & 1) << 2;
  if ((param_1 & 0xff) != 0) {
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar1 | 4;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xfffffffb;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xffffffef;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xffffffdf;
  }
  fw_periph_rcc_exit();
  return;
}

/* Native entry 0x4202613c. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202613c FUN_4202613c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_esp_security_init(void)
{
  return 0;
}

/* Native entry 0x420265a4. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420265a4 FUN_420265a4 */

void fw_esp_crypto_common_clk_enable(void)
{
  return;
}

