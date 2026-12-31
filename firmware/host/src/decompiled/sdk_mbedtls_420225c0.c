/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420225c0. 0 conflicting call view(s).
 * SHA-256 21456da6a6f3220186f2c781b13c5b33d7611f67211a154df826b73dcbc38cbf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420225c0 FUN_420225c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___esp_sys_init_fn_mbedtls_psa_crypto_init_fn(void)
{
  int iVar1;

  iVar1 = fw_psa_crypto_init();
  return -(uint)(iVar1 != 0);
}

/* Native entry 0x42023814. 1 conflicting call view(s).
 * SHA-256 c1c9eda05755375f875840f6a4baf0482ba4752bfde0e7dabcea88b155ea1f7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023814 FUN_42023814 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_rsa_ds_conn_lock(void)
{
  undefined4 uVar1;

  DAT_3fcd5e80 = fw_xQueueCreateMutex__gh_args1_r32(1);
  if ((DAT_3fcd5e80 == 0) && (DAT_3fca5bc0 != 0)) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: Failed to create DS lock\n",uVar1,"PSA_RSA_DS");
  }
  return;
}

/* Native entry 0x42023be4. 0 conflicting call view(s).
 * SHA-256 cef88ce7048b3985e0629cf199af444616dc64820c7fcd4ffef624eab9005dd3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023be4 FUN_42023be4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_mbedtls_mem_calloc(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_calloc(param_1,param_2,0x804);
  return uVar1;
}

/* Native entry 0x42023bfc. 0 conflicting call view(s).
 * SHA-256 fafa36a60520da3dad1cb031447e7d116bcdaa7fa3f016287aa45742b60d43da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023bfc FUN_42023bfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_mbedtls_mem_free(undefined4 param_1)
{
  fw_heap_caps_free(param_1);
  return;
}

