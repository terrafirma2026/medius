/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42033698. 0 conflicting call view(s).
 * SHA-256 589803c181d4f9fc8e6ee65cb792996d3ac9fbffc7d35cf602f39738a777c6af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033698 FUN_42033698 */

void fw_host_apply_frame_interval_adjustment(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6128,0xffffffff);
  if (DAT_3fca6124 == 0) {
    iVar2 = 6000;
    memw();
    uVar1 = USB_HCFG_REG;
    if ((uVar1 & 3) != 2) {
      iVar2 = 48000;
    }
    if (iVar2 == param_1) {
      memw();
      uVar1 = USB_HFIR_REG;
      if ((uVar1 & 0x10000) != 0) {
        uVar3 = iVar2 + -1 + param_2;
        if (uVar3 != (uVar1 & 0xffff)) {
          memw();
          USB_HFIR_REG = uVar1 & 0xffff0000 | uVar3 & 0xffff;
        }
      }
    }
  }
  fw_vPortExitCritical(&DAT_3fca6128);
  return;
}

/* Native entry 0x42033734. 0 conflicting call view(s).
 * SHA-256 124dffb94765a3efde336d6ee0767a9e9aca180d6809b43759fa18d8842228ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033734 FUN_42033734 */

void fw_host_block_frame_interval_updates(void)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fca6128,0xffffffff);
  DAT_3fca6124 = DAT_3fca6124 + 1;
  fw_vPortExitCritical(&DAT_3fca6128);
  return;
}

/* Native entry 0x4203471c. 0 conflicting call view(s).
 * SHA-256 a2ba7b48145483c6af13d89d330f759888ab7a028292a9f76d29f64b9d356acf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203471c FUN_4203471c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_snapshot_send_section_frame(undefined4 param_1, undefined2 param_2)
{
  char cVar1;

  cVar1 = DAT_3fcbb8e8;
  DAT_3fcbb8e8 = DAT_3fcbb8e8 + '\x01';
  fw_link_send_wait100(0x11,cVar1,param_1,param_2);
  return;
}

/* Native entry 0x42034aac. 1 conflicting call view(s).
 * SHA-256 7f8bd6dde6ef10ea2687a87083459f001081bd50589c854fd8a12e8b3befa431 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034aac FUN_42034aac */

void fw_host_schedule_reenumeration(int param_1)
{
  undefined8 uVar1;

  memw();
  DAT_3fcb4996 = 0;
  memw();
  DAT_3fcbb868 = 1;
  memw();
  DAT_3fcbb88d = DAT_3fcb8b57;
  uVar1 = fw_esp_timer_get_time();
  DAT_3fcbb884 = __divdi3((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0);
  memw();
  if (param_1 != 0) {
    memw();
    DAT_3fcb4990 = 1;
  }
  DAT_3fcbb88a = DAT_3fcbb87c;
  DAT_3fcbb888 = DAT_3fcbb87a;
  fw_xQueueGenericSend__gh_args3(DAT_3fcbb880,0,0);
  return;
}

/* Native entry 0x42039a38. 2 conflicting call view(s).
 * SHA-256 15a60786c3c6b36b5050ae805da6c618ea5957d9d298c522e6c7438b687253d2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039a38 FUN_42039a38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_request_recovery(undefined4 param_1, int param_2)
{
  memw();
  DAT_3fcb49a0 = 1;
  if (param_2 != 0) {
    memw();
    DAT_3fcb4990 = 1;
  }
  memw();
  if (((DAT_3fcbb868 == '\0') && (memw(), DAT_3fcbb88c == '\0')) && (memw(), DAT_3fcbb876 == '\0'))
  {
    memw();
    if ((DAT_3fcbb8ea == '\0') && (DAT_3fcbb880 != 0)) {
      fw_sub_42036398__gh_args2("%s; the device is enumerated again",param_1);
      fw_host_schedule_reenumeration(param_2);
    }
    else {
      memw();
      DAT_3fcb4996 = 1;
      fw_sub_42036398__gh_args2("%s; the device is enumerated again after the update",param_1);
    }
  }
  return;
}

/* Native entry 0x4203cb30. 0 conflicting call view(s).
 * SHA-256 db82657c890a7743debe9fed99ea4bc282d661613983d20fa13513329b1a3c85 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cb30 FUN_4203cb30 */

char fw_host_recovery_gate(void)
{
  char cVar1;

  memw();
  cVar1 = DAT_3fcbb868;
  if (DAT_3fcbb868 == '\0') {
    memw();
    cVar1 = DAT_3fcbb88c;
    if (DAT_3fcbb88c == '\0') {
      cVar1 = '\x01';
      memw();
      if (DAT_3fcbb876 == '\0') {
        memw();
        cVar1 = DAT_3fcb49a2;
      }
    }
  }
  return cVar1;
}

