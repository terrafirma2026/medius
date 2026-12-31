/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420314c4. 0 conflicting call view(s).
 * SHA-256 6ea40aacd1b021f36413876b2958879c57b1edfaeca01f0e325886fc8b2695be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420314c4 FUN_420314c4 */

undefined4 fw_link_send_now(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined2 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_link_frame_enqueue(param_1,param_2,param_3,param_4,0);
  return uVar1;
}

/* Native entry 0x4203be34. 0 conflicting call view(s).
 * SHA-256 3bdb37d8cdce4e2e3a5ce61d56ce6eed9cb66d9c77f117e99e1638a264c1c4c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203be34 FUN_4203be34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_txwd_tick(void)
{
  if (DAT_3fcc92b0 != 0) {
    fw_xTaskGenericNotify(DAT_3fcc92b0,0,1,1,0);
  }
  return;
}

/* Native entry 0x4203c7a0. 0 conflicting call view(s).
 * SHA-256 e9e85eada87917ad35dca6e7713d6ac28af0ae5a61a0a1afa3e485454bf93402 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c7a0 FUN_4203c7a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_forward_out_frame(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;

  iVar1 = fw_link_try_direct_frame(param_1,param_2,param_3);
  if (iVar1 == 0) {
    do {
      iVar1 = fw_link_send_wait100(param_1,0,param_2,param_3);
      if (iVar1 != 0) {
        return;
      }
      memw();
      if (DAT_3fcd01f4 != '\0') {
        return;
      }
      memw();
    } while (DAT_3fcc9a58 != '\0');
  }
  return;
}

/* Native entry 0x4203ca4c. 0 conflicting call view(s).
 * SHA-256 386593d9a0fafdbee2bad60b603d819717e972d9cf961e5061edccd4d3ce2679 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ca4c FUN_4203ca4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_reset_relay_task(void)
{
  do {
    fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
    memw();
    fw_device_service_reset_generation(DAT_3fcd0294);
  } while( true );
}

