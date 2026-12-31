/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42019c90. 1 conflicting call view(s).
 * SHA-256 6f69a02f2c0e30576938e218a47955c022b47154adeedf4fbe6b891e44d7b194 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019c90 FUN_42019c90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_motion_seed_processing(int *param_1)
{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if ((short)param_1[0x282] == 0x100) {
    uVar1 = fw_sub_4201aaac__gh_args1(param_1 + 2);
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}

/* Native entry 0x42019cc0. 0 conflicting call view(s).
 * SHA-256 3ea3d03e9c1e3c720b226bd8dc177c96b9291ebd491a28f8c48b25a5b84d664e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019cc0 FUN_42019cc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_motion_processing_set_limits(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = fw_sub_42026398(param_1 + 8,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x4201ab04. 0 conflicting call view(s).
 * SHA-256 bf966eaaedc2befdff2168d402e136d474440c84d20067c7eebf0cde516482e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ab04 FUN_4201ab04 */

undefined4 fw_motion_core_apply_summary(int *param_1, void *param_2)
{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (void *)0x0 || *param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if (((param_1[1] == 1) && ((short)param_1[0x141] == 0x100)) &&
          ((*(byte *)((int)param_2 + 0x60) < 0x3d && (*(byte *)((int)param_2 + 0x5f) < 0x3c)))) {
    memcpy(param_1 + 0x144,param_2,10);
    memcpy(param_1 + 0x2c,(void *)((int)param_2 + 10),4);
    memcpy(param_1 + 0x2d,(void *)((int)param_2 + 0xe),4);
    memcpy(param_1 + 0x2e,(void *)((int)param_2 + 0x12),4);
    memcpy(param_1 + 0x148,(void *)((int)param_2 + 0x18),8);
    *(undefined2 *)((int)param_1 + 0xc2) = *(undefined2 *)((int)param_2 + 0x20);
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)((int)param_2 + 0x22);
    memcpy(param_1 + 0x31,(void *)((int)param_2 + 0x23),0x3c);
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)((int)param_2 + 0x5f);
    fw_sub_4037c744(param_1[0x148],param_1[0x149],(int)param_1 + 0x51a,param_1 + 0x14a);
    if ((*(short *)((int)param_1 + 0x51a) == 0) && ((short)param_1[0x147] == 0)) {
      *(undefined2 *)((int)param_1 + 0x51a) = 0x7fff;
    }
    memset(param_1 + 0x2a,0,8);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}

/* Native entry 0x4201ac08. 0 conflicting call view(s).
 * SHA-256 97c537e541f1fa32b30dcf99932fbffe433daa5a52c950eaa805939ea5643abc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ac08 FUN_4201ac08 */

void fw_motion_filter_reset(void *param_1)
{
  if (param_1 != (void *)0x0) {
    memset(param_1,0,0x100);
  }
  return;
}

/* Native entry 0x4201b698. 1 conflicting call view(s).
 * SHA-256 08269c0e768540d46ed6806a2cd151955f2d51e77efb4c476f73fec7ed741ec6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b698 FUN_4201b698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_reboot_to_download(undefined4 param_1)
{
  int iVar1;

  fw_vTaskDelay(0x3c);
  memw();
  DAT_6000812c = 1;
  fw_esp_restart();
  fw_vTaskDelay(0x3c);
  fw_esp_restart();
  cust0();
  func_0x41f9e02c(uRam41fe3ac4);
  iVar1 = fw_esp_app_get_description();
  fw_snprintf__gh_args9(param_1,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,*(undefined1 *)(iVar1 + 0x90),
               *(undefined1 *)(iVar1 + 0x91),*(undefined1 *)(iVar1 + 0x92),
               *(undefined1 *)(iVar1 + 0x93),&DAT_3c041034);
  return;
}

/* Native entry 0x4201b6b0. 1 conflicting call view(s).
 * SHA-256 4b5ae4a8821fa696e8e87b16592ebe63544eaf179ca8db2a4abce7324bef98d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b6b0 FUN_4201b6b0 */

void fw_host_reboot_to_run(undefined4 param_1)
{
  int iVar1;

  fw_vTaskDelay(0x3c);
  fw_esp_restart();
  cust0();
  func_0x41f9e02c(uRam41fe3ac4);
  iVar1 = fw_esp_app_get_description();
  fw_snprintf__gh_args9(param_1,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,*(undefined1 *)(iVar1 + 0x90),
               *(undefined1 *)(iVar1 + 0x91),*(undefined1 *)(iVar1 + 0x92),
               *(undefined1 *)(iVar1 + 0x93),&DAT_3c041034);
  return;
}

/* Native entry 0x4201b6c0. 1 conflicting call view(s).
 * SHA-256 c80429b839f11ac1617fc4d70515bac2722ab3c7444e8b791fc3f802456a7e5a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b6c0 FUN_4201b6c0 */

void fw_get_firmware_label(void)
{
  int iVar1;

  if (DAT_3fcd5c10 == '\0') {
    iVar1 = fw_esp_app_get_description();
    fw_snprintf__gh_args9(&DAT_3fcd5c10,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,
                 *(undefined1 *)(iVar1 + 0x90),*(undefined1 *)(iVar1 + 0x91),
                 *(undefined1 *)(iVar1 + 0x92),*(undefined1 *)(iVar1 + 0x93),&DAT_3c041034);
  }
  return;
}

/* Native entry 0x4201b738. 0 conflicting call view(s).
 * SHA-256 756ecb0767b9edd2a0f5fd4e105110418551a568bc5e98b594035414e05e8067 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b738 FUN_4201b738 */

void fw_update_session_initialize(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  memset(param_1,0,0x40);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}

/* Native entry 0x4201b8b4. 0 conflicting call view(s).
 * SHA-256 155eb25a42313bd4a606e59eeca8d978dfe7d4ffe67a0d16318b9fa56386a684 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b8b4 FUN_4201b8b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_update_flash_finish(void)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd5cf4 == '\0') {
    iVar1 = -1000;
  }
  else {
    DAT_3fcd5cf4 = '\0';
    iVar1 = fw_esp_ota_end(DAT_3fcd5d00);
    if (iVar1 == 0) {
      DAT_3fcd5cf8 = DAT_3fcd5cfc;
    }
    else {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c043a1c,"E (%lu) %s: end %d\n",uVar2,&DAT_3c043a1c,iVar1);
      DAT_3fcd5cf8 = 0;
    }
  }
  return iVar1;
}

/* Native entry 0x4201b90c. 0 conflicting call view(s).
 * SHA-256 86162f441f3385a92095ef9807436447b0638758b85c65598fdfe03af97aefff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b90c FUN_4201b90c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_update_flash_write(undefined4 param_1, undefined4 param_2, undefined2 param_3)
{
  undefined4 uVar1;

  if (DAT_3fcd5cf4 == '\0') {
    uVar1 = 0xfffffc18;
  }
  else {
    uVar1 = fw_esp_ota_write(DAT_3fcd5d00,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x4201b930. 0 conflicting call view(s).
 * SHA-256 bf01774a8ee6d7c8253dfee54d37577b4fcd88224e952e6c8f2faf4630d0fc25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b930 FUN_4201b930 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_update_flash_begin(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  DAT_3fcd5cfc = fw_esp_ota_get_next_update_partition(0);
  if (DAT_3fcd5cfc == 0) {
    iVar1 = -1000;
  }
  else {
    iVar1 = fw_sub_4201dfe8(DAT_3fcd5cfc,param_2,&DAT_3fcd5d00);
    if (iVar1 == 0x1506) {
      iVar1 = -0x3e9;
    }
    else if ((iVar1 == 0x105 || iVar1 == 0x1501) ||
            (uVar3 = -((1 < iVar1 - 0x101U) - 1) & 0xff, uVar3 != 0)) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c043a1c,"E (%lu) %s: begin refused %d\n",uVar2,&DAT_3c043a1c,iVar1);
      iVar1 = -0x3ea;
    }
    else {
      DAT_3fcd5cf8 = uVar3;
      if (iVar1 == 0) {
        DAT_3fcd5cf4 = 1;
      }
      else {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log(1,&DAT_3c043a1c,"E (%lu) %s: begin %d\n",uVar2,&DAT_3c043a1c,iVar1);
        fw_esp_ota_abort(DAT_3fcd5d00);
      }
    }
  }
  return iVar1;
}

/* Native entry 0x4201bb00. 2 conflicting call view(s).
 * SHA-256 e52adb4a3ca9c8c22ff2c9059390f5e81db292f8991e4ffbc984138c48c028e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bb00 FUN_4201bb00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ota_grace_timer_cb(void)
{
  undefined4 uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6180,0xffffffff);
  if (DAT_3fcd5c88 == '\0') {
    DAT_3fcd5c88 = '\x01';
    fw_vPortExitCritical(&DAT_3fca6180);
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,&DAT_3c043a1c,"E (%lu) %s: self-check timed out, rolling back\n",uVar1,
                 &DAT_3c043a1c);
    fw_sub_42036398__gh_args1("self-check timed out, rolling back");
    fw_esp_ota_mark_app_invalid_rollback_and_reboot();
  }
  else {
    fw_vPortExitCritical(&DAT_3fca6180);
  }
  return;
}

/* Native entry 0x4201c08c. 0 conflicting call view(s).
 * SHA-256 7357a1c8a920fe2e5d0de33688989203fb7a85fc6520594b402e94d3f871a0e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c08c FUN_4201c08c */

void fw_led_set_status(undefined4 param_1)
{
  memw();
  DAT_3fcd5d10 = param_1;
  return;
}

/* Native entry 0x4201deb0. 0 conflicting call view(s).
 * SHA-256 ab7a4b2879a6ffe01a7502dfd58d10a98a0f2c082e2dfe2f5b89b527879e81a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201deb0 FUN_4201deb0 */

undefined4 fw_esp_ota_mark_app_valid_cancel_rollback(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_ota_current_ota_is_workable(1);
  return uVar1;
}

/* Native entry 0x42026548. 0 conflicting call view(s).
 * SHA-256 beb71ab790f16619bc72b609fabfa9f232a540e91963fcd1a7dfe43e9a16b34c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026548 FUN_42026548 */

undefined1 fw_update_session_is_staged(int param_1)
{
  return *(undefined1 *)(param_1 + 0xd);
}

/* Native entry 0x42026550. 0 conflicting call view(s).
 * SHA-256 d87dd8169f446f3904abe453b5331acd7270340b2e45308ef1849b341fefce1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026550 FUN_42026550 */

undefined1 fw_update_session_is_active(int param_1)
{
  return *(undefined1 *)(param_1 + 0xc);
}

/* Native entry 0x4203638c. 0 conflicting call view(s).
 * SHA-256 c342296fd57f7b851527654bd0ca297ed88ace31a0ecf588d2ef4249c10ae9a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203638c FUN_4203638c */

void fw_host_log_initialize(void)
{
  fw_esp_log_set_vprintf(fw_sub_42034650);
  return;
}

