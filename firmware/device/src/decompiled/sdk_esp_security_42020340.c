/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42020340. 0 conflicting call view(s).
 * SHA-256 e9a0481205fed00c6f64a26dd4ec27824300b84ea1f06d30216e26d20f80e534 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020340 FUN_42020340 */

void fw_esp_crypto_sha_aes_lock_acquire(void)
{
  fw__lock_acquire(&DAT_3fcd67f0);
  return;
}

/* Native entry 0x42020350. 0 conflicting call view(s).
 * SHA-256 af30b02b63662c2a253c612fc9446d50b1d1e7d60a2334e4b1270ca11425cf00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020350 FUN_42020350 */

void fw_esp_crypto_sha_aes_lock_release(void)
{
  fw__lock_release(&DAT_3fcd67f0);
  return;
}

/* Native entry 0x42020360. 1 conflicting call view(s).
 * SHA-256 cc58f19f1e5ea905df0640f5f1a347e68267ba1183278dbf621898c8e44957f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020360 FUN_42020360 */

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

/* Native entry 0x42027dfc. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027dfc FUN_42027dfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_esp_security_init(void)
{
  return 0;
}

/* Native entry 0x420290a4. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420290a4 FUN_420290a4 */

void fw_esp_crypto_common_clk_enable(void)
{
  return;
}

