/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42024490. 0 conflicting call view(s).
 * SHA-256 ed8538e64c79066976126a88a06b23f262ace30ab2a382605d6779d5e36212cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024490 FUN_42024490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___esp_sys_init_fn_mbedtls_psa_crypto_init_fn(void)
{
  int iVar1;

  iVar1 = fw_psa_crypto_init();
  return -(uint)(iVar1 != 0);
}

/* Native entry 0x4202571c. 0 conflicting call view(s).
 * SHA-256 20be6a15aff7dd5fa7adbcbb0144d310204baa94d7b0e7cfb503a7d6b9fa8159 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202571c FUN_4202571c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_rsa_ds_conn_lock(void)
{
  undefined4 uVar1;

  DAT_3fcd691c = fw_xQueueCreateMutex(1);
  if ((DAT_3fcd691c == 0) && (DAT_3fcb71dc != 0)) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: Failed to create DS lock\n",uVar1,"PSA_RSA_DS");
  }
  return;
}

/* Native entry 0x42025bf0. 0 conflicting call view(s).
 * SHA-256 63603c2d3beff8fdef62d3086f393c49e20d4bdbd8eee7fec44224f86036851c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025bf0 FUN_42025bf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_mbedtls_mem_calloc(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_calloc(param_1,param_2,0x804);
  return uVar1;
}

/* Native entry 0x42025c08. 0 conflicting call view(s).
 * SHA-256 da2aa6a81f7132b162df5ec27b5befc6210e534056c528aae75c3eca51b187e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025c08 FUN_42025c08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_mbedtls_mem_free(undefined4 param_1)
{
  fw_heap_caps_free(param_1);
  return;
}

