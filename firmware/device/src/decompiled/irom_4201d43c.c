/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201d43c. 0 conflicting call view(s).
 * SHA-256 bd213ecfb204076d1e633de2e1dc3cbca4319d9dbe54d84bbb03ae7aec4aca59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d43c FUN_4201d43c */

undefined4 fw_sub_4201d43c(int *param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  *param_2 = 0;
  if ((char)param_1[3] != '\0') {
    if (param_1[5] == param_1[4]) {
      iVar2 = (**(code **)(param_1[1] + 8))(param_1[2],frame.auStack_44);
      if ((iVar2 == 0) ||
         (iVar2 = memcmp(frame.auStack_44,(void *)((int)param_1 + 0x1d),0x20), iVar2 != 0)) {
        fw_sub_4202904c(param_1);
        uVar1 = 0x15;
        goto LAB_4201d46e;
      }
      iVar2 = (**(code **)(*param_1 + 8))(param_1[2]);
      *(undefined2 *)(param_1 + 3) = 0;
      if (iVar2 != -1000) {
        if (iVar2 == 0) {
          *(undefined1 *)((int)param_1 + 0xd) = 1;
          uVar1 = 3;
          *param_2 = param_1[4];
        }
        else {
          *param_2 = iVar2;
          uVar1 = 0x16;
        }
        goto LAB_4201d46e;
      }
      *param_2 = 0;
    }
    else {
      *param_2 = param_1[4] - param_1[5];
      fw_sub_4202904c(param_1);
    }
  }
  uVar1 = 0x1a;
LAB_4201d46e:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4201d4e0. 0 conflicting call view(s).
 * SHA-256 53aabc2bb0dfcbbdf49b4e9140e49c11ce78330872595c711ee6ff8bb209d791 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d4e0 FUN_4201d4e0 */

void fw_invoke_4201d4e0(undefined4 param_1)
{
  fw_sub_4202904c(param_1);
  return;
}

/* Native entry 0x4201d4ec. 0 conflicting call view(s).
 * SHA-256 cf9b916da56631d82fcfc0e82ce4f9408bb1466a75ebc4e05823b6b7209ae91b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d4ec FUN_4201d4ec */

int fw_sub_4201d4ec(void)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85c0,0xffffffff);
  if (DAT_3fcd6600 == 0) {
    DAT_3fcd6600 = fw_xQueueCreateMutexStatic(1,&DAT_3fcd65ac);
  }
  fw_vPortExitCritical(&DAT_3fcb85c0);
  return DAT_3fcd6600;
}

/* Native entry 0x4201d51c. 0 conflicting call view(s).
 * SHA-256 1f205859e0c9393db351af3accc1375cf0b4ad6a369e3fdee51717ed2591b0d2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d51c FUN_4201d51c */

bool fw_sub_4201d51c(void)
{
  bool bVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb85c8,0xffffffff);
  bVar1 = DAT_3fcd6604 == '\0';
  if (bVar1) {
    DAT_3fcd6604 = '\x01';
  }
  fw_vPortExitCritical(&DAT_3fcb85c8);
  return bVar1;
}

/* Native entry 0x4201d548. 0 conflicting call view(s).
 * SHA-256 71d8c198e5012d759ff113a700e1af2a27af64ce132b46ada2daccd05b8971dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d548 FUN_4201d548 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_ota_end(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = -1000;
  if (DAT_3fcd6670 != '\0') {
    DAT_3fcd6670 = '\0';
    iVar1 = fw_esp_ota_end(DAT_3fcd667c);
    if (iVar1 == 0) {
      DAT_3fcd6674 = DAT_3fcd6678;
    }
    else {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c053acc,"E (%lu) %s: end %d\n",uVar2,&DAT_3c053acc,iVar1);
      DAT_3fcd6674 = 0;
    }
  }
  return iVar1;
}

/* Native entry 0x4201d598. 0 conflicting call view(s).
 * SHA-256 18652d2624f9ac9a968d11777e70aec60ad8bab24bad186373d2f062c91111bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d598 FUN_4201d598 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201d598(undefined4 param_1, undefined4 param_2, undefined2 param_3)
{
  undefined4 uVar1;

  uVar1 = 0xfffffc18;
  if (DAT_3fcd6670 != '\0') {
    uVar1 = fw_esp_ota_write(DAT_3fcd667c,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x4201d5bc. 0 conflicting call view(s).
 * SHA-256 bbf1128b7746b2da5872ffdffe295108086b2d783d91d2ab5659203784993fbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d5bc FUN_4201d5bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_ota_begin(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  DAT_3fcd6678 = fw_esp_ota_get_next_update_partition(0);
  iVar1 = -1000;
  if (DAT_3fcd6678 != 0) {
    iVar1 = fw_esp_ota_begin(DAT_3fcd6678,param_2,&DAT_3fcd667c);
    if (iVar1 == 0x1506) {
      iVar1 = -0x3e9;
    }
    else if ((iVar1 == 0x105 || iVar1 == 0x1501) ||
            (uVar3 = -((1 < iVar1 - 0x101U) - 1) & 0xff, uVar3 != 0)) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c053acc,"E (%lu) %s: begin refused %d\n",uVar2,&DAT_3c053acc,iVar1);
      iVar1 = -0x3ea;
    }
    else {
      DAT_3fcd6674 = uVar3;
      if (iVar1 == 0) {
        DAT_3fcd6670 = 1;
      }
      else {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log(1,&DAT_3c053acc,"E (%lu) %s: begin %d\n",uVar2,&DAT_3c053acc,iVar1);
        fw_esp_ota_abort(DAT_3fcd667c);
      }
    }
  }
  return iVar1;
}

/* Native entry 0x4201d674. 1 conflicting call view(s).
 * SHA-256 1957bfdeb3b40db5d47fcd7e1dd799eaf89f02b6554926bf73d506ac62dde4e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d674 FUN_4201d674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_4201d674(undefined4 param_1, void *param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  memset(param_2,0,0x20);
  if (DAT_3fcd660c != '\0') {
    iVar2 = fw_psa_hash_finish__gh_args3(&DAT_3fcd6610,param_2,0x20);
    if (iVar2 != 0) {
      fw_psa_hash_abort(&DAT_3fcd6610);
    }
    DAT_3fcd660c = '\0';
    memset(param_2,0,0x20);
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x4201d6ec. 0 conflicting call view(s).
 * SHA-256 d50f5d5d7c14b7693c46db0e0d91460004c4d25fae24f12e11b22f4e36b5cf24 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d6ec FUN_4201d6ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201d6ec(void)
{
  int iVar1;

  if (DAT_3fcd660c != '\0') {
    fw_psa_hash_abort(&DAT_3fcd6610);
  }
  memset(&DAT_3fcd6610,0,0x60);
  iVar1 = fw_psa_hash_setup(&DAT_3fcd6610,0x2000009);
  DAT_3fcd660c = iVar1 == 0;
  return;
}

/* Native entry 0x4201d724. 0 conflicting call view(s).
 * SHA-256 5f0b379c0b47675757b5c8fa15e8a1cefe35582b33cda3d76433f21620eadd25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d724 FUN_4201d724 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201d724(void)
{
  if (DAT_3fcd6670 != '\0') {
    fw_esp_ota_abort(DAT_3fcd667c);
    DAT_3fcd6670 = '\0';
  }
  DAT_3fcd6674 = 0;
  if (DAT_3fcd660c != '\0') {
    fw_psa_hash_abort(&DAT_3fcd6610);
    DAT_3fcd660c = '\0';
  }
  return;
}

/* Native entry 0x4201d75c. 0 conflicting call view(s).
 * SHA-256 a6c0a718c4beb81b9d0913dd048a8b5a262c5ee1bff8b4f1a37833dc8332eaac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d75c FUN_4201d75c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201d75c(undefined4 param_1, undefined4 param_2, undefined2 param_3)
{
  if (DAT_3fcd660c != '\0') {
    fw_psa_hash_update(&DAT_3fcd6610,param_2,param_3);
  }
  return;
}

/* Native entry 0x4201d778. 1 conflicting call view(s).
 * SHA-256 09fd78c89e4901a8eaddc69c4f14535bca31e35d188f4fc9f7820ec89d2b75c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d778 FUN_4201d778 */

/* WARNING: Removing unreachable block (ram,0x4201d7a0) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ota_check_timeout(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_sub_4201d51c();
  if (iVar1 != 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,&DAT_3c053acc,"E (%lu) %s: self-check timed out, rolling back\n",uVar2,
                 &DAT_3c053acc);
    fw_esp_ota_mark_app_invalid_rollback_and_reboot();
  }
  return;
}

/* Native entry 0x4201d7b0. 0 conflicting call view(s).
 * SHA-256 74e83abb9d01f42430e5e5a7f1689c509077ce427c0785f75f1d566dcedc64ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d7b0 FUN_4201d7b0 */

int fw_ota_select_boot_image(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = -1000;
  if (DAT_3fcd6674 != 0) {
    uVar2 = fw_sub_4201d4ec();
    fw_xQueueSemaphoreTake(uVar2,0xffffffff);
    iVar1 = fw_esp_ota_set_boot_partition(DAT_3fcd6674);
    uVar2 = fw_sub_4201d4ec();
    fw_xQueueGenericSend(uVar2,0,0,0);
    if (iVar1 != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c053acc,"E (%lu) %s: set boot %d\n",uVar2,&DAT_3c053acc,iVar1);
    }
  }
  return iVar1;
}

/* Native entry 0x4201d800. 0 conflicting call view(s).
 * SHA-256 165f78386a03685d81dd45dc2fb60e831ade51e56f8892f10ab7e416eccdfec9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d800 FUN_4201d800 */

undefined ** fw_get_4201d800(void)
{
  return &PTR_FUN_3c0576d8;
}

/* Native entry 0x4201d808. 0 conflicting call view(s).
 * SHA-256 e6ec378089405fc60389266a5d089ef1fbc91428fd5249e157a93dd2c0efe872 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d808 FUN_4201d808 */

undefined ** fw_get_4201d808(void)
{
  return &PTR_FUN_3c0576cc;
}

/* Native entry 0x4201d8a4. 0 conflicting call view(s).
 * SHA-256 19650c54a0d438e61af96a64461ef2e7fa24fab3b9f0486e186ac3b9a0d581b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d8a4 FUN_4201d8a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_4201d8a4(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      undefined1 uStack_26;
      char cStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw_firmware_get_slot_pair(&frame.uStack_26,&frame.cStack_25);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.cStack_25 == '\x01';
}

/* Native entry 0x4201d8e4. 0 conflicting call view(s).
 * SHA-256 939f324f35299132f442f508d867d46b2c2d98e9e1cc8de05554dc9cd87bc0bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d8e4 FUN_4201d8e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ota_probation(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_38;
      undefined1 auStack_34[8];
      char *pcStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((DAT_3fcd6608 == 0) && (DAT_3fcd6604 == '\0')) {
    iVar1 = fw_sub_4201d8a4();
    if (iVar1 == 0) {
      fw_sub_4201d51c();
    }
    else {
      memset(frame.auStack_34,0,0x10);
      frame.pcStack_38 = fw_ota_check_timeout;
      frame.pcStack_2c = "ota_grace";
      uVar3 = fw_esp_timer_create(&frame.pcStack_38,&DAT_3fcd6608);
      if ((int)uVar3 == 0) {
        fw_esp_timer_start_once(DAT_3fcd6608,(int)((ulonglong)uVar3 >> 0x20),param_1 * 1000,
                     (int)((ulonglong)param_1 * 1000 >> 0x20));
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log(2,&DAT_3c053acc,"W (%lu) %s: image on probation, %u ms to confirm\n",uVar2,
                     &DAT_3c053acc,param_1);
      }
      else {
        DAT_3fcd6608 = 0;
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201d980. 1 conflicting call view(s).
 * SHA-256 040f5a14663da50f47b55de0eb4eade7f8e5652186b776af176b29fa003054cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d980 FUN_4201d980 */

/* WARNING: Removing unreachable block (ram,0x4201d9b6) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ota_request_rollback(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd6608 != 0) {
    fw_esp_timer_stop__gh_args0();
  }
  iVar1 = fw_sub_4201d51c();
  if (iVar1 != 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(1,&DAT_3c053acc,"E (%lu) %s: %s, rolling back\n",uVar2,&DAT_3c053acc,param_1);
    fw_vTaskDelay(300);
    fw_esp_ota_mark_app_invalid_rollback_and_reboot();
  }
  return;
}

/* Native entry 0x4201d9d0. 3 conflicting call view(s).
 * SHA-256 eb5742b6243321ab263efea0ee3916a4ca0f4df98eb3858ec8091c3dd20e8125 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d9d0 FUN_4201d9d0 */

bool fw_ota_confirm_image(void)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_3fcd6608 != 0) {
    fw_esp_timer_stop__gh_args0();
  }
  iVar2 = fw_sub_4201d51c();
  bVar1 = false;
  if (iVar2 != 0) {
    if (DAT_3fcd6608 != 0) {
      fw_esp_timer_delete__gh_args0();
      DAT_3fcd6608 = 0;
    }
    uVar3 = fw_sub_4201d4ec();
    fw_xQueueSemaphoreTake(uVar3,0xffffffff);
    iVar2 = fw_esp_ota_mark_app_valid_cancel_rollback();
    uVar3 = fw_sub_4201d4ec();
    fw_xQueueGenericSend(uVar3,0,0,0);
    if (iVar2 == 0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(3,&DAT_3c053acc,"I (%lu) %s: image confirmed\n",uVar3,&DAT_3c053acc);
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c053acc,"E (%lu) %s: confirm failed %d; the next boot reverts\n",uVar3,
                   &DAT_3c053acc,iVar2);
    }
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

/* Native entry 0x4201da58. 0 conflicting call view(s).
 * SHA-256 d1ec99288058cc3ec95795ca1b92eed80089c4cda57e67daff84e97b21377df1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201da58 FUN_4201da58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201da58(int param_1)
{
  int iVar1;

  if (param_1 != DAT_3fcb85d0) {
    iVar1 = 0xff - param_1;
    if (DAT_3fcb85d4 != '\0') {
      iVar1 = param_1;
    }
    DAT_3fcb85d0 = param_1;
    fw_ledc_set_duty(0,0,iVar1);
    fw_ledc_update_duty(0,0);
  }
  return;
}

/* Native entry 0x4201da88. 0 conflicting call view(s).
 * SHA-256 411d97dbd7dcb6ec1a7cfe003054cd17a793bb167f452ef35d27727d0eeb136f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201da88 FUN_4201da88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201da88(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined8 uVar6;

  memw();
  if (DAT_3fcd6688 == '\0') {
    uVar4 = 100;
    memw();
    iVar2 = 1;
    if ((DAT_3fcd668c != 2) && (iVar2 = 2, (DAT_3fcd668c & 0xfffffffd) != 1)) {
      uVar4 = 0;
      iVar2 = 0;
    }
    memw();
    iVar3 = 0xa2990;
    if (DAT_3fcd668c == 3) {
      iVar3 = 160000;
    }
  }
  else {
    iVar3 = 0xa2990;
    memw();
    memw();
    iVar2 = DAT_3fcd6684;
    uVar4 = DAT_3fcd6680;
  }
  uVar6 = fw_esp_timer_get_time();
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uVar1 = __moddi3((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar3,0);
      uVar5 = 80000;
      if (iVar3 != 160000) {
        uVar5 = 0x514c8;
      }
      if (uVar1 < uVar5) goto LAB_4201dae1;
    }
    uVar4 = 0;
  }
LAB_4201dae1:
  fw_sub_4201da58(uVar4);
  return;
}

/* Native entry 0x4201db18. 0 conflicting call view(s).
 * SHA-256 9fed1014a54a9c63ef19189d60598e8b42088bcfe309374568273850dd94e147 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201db18 FUN_4201db18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201db18(undefined4 param_1, undefined1 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      undefined4 uStack_7c;
      code *pcStack_78;
      undefined1 auStack_74[8];
      undefined *puStack_6c;
      byte pad_1_auStack_64[4];
      undefined1 auStack_64[4];
      undefined4 uStack_60;
      byte pad_1_uStack_58[4];
      undefined4 uStack_58;
      byte pad_1_uStack_4c[8];
      undefined4 uStack_4c;
      undefined1 auStack_48[36];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  /* gh_abi.at_4201db18_extraout_a3 is an unresolved call output. */

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  DAT_3fcb85d4 = param_2;
  memset(frame.auStack_64,0,0x18);
  frame.uStack_60 = 8;
  frame.uStack_58 = 5000;
  fw_ledc_timer_config(frame.auStack_64);
  memset(frame.auStack_48,0,0x24);
  frame.uStack_4c = param_1;
  fw_ledc_channel_config(&frame.uStack_4c);
  fw_sub_4201da58(0);
  memset(frame.auStack_74,0,0x10);
  frame.pcStack_78 = fw_sub_4201da88;
  frame.puStack_6c = &DAT_3c053c42;
  fw_esp_timer_create(&frame.pcStack_78,&frame.uStack_7c);
  fw_esp_timer_start_periodic(frame.uStack_7c,gh_abi.at_4201db18_extraout_a3,50000,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201f898. 0 conflicting call view(s).
 * SHA-256 ed502f914fb31bbf9737f6d795d8244d7df821ebb5966f12255b4e79457a85af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f898 FUN_4201f898 */

undefined4 fw_sub_4201f898(void)
{
  undefined4 uVar1;

  uVar1 = fw_erase_last_boot_app_partition(1);
  return uVar1;
}

/* Native entry 0x42027dac. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027dac FUN_42027dac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42027dac(void)
{
  return;
}

/* Native entry 0x42027dbc. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027dbc FUN_42027dbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42027dbc(void)
{
  return;
}

/* Native entry 0x42027e04. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e04 FUN_42027e04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42027e04(void)
{
  return;
}

/* Native entry 0x42027e0c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e0c FUN_42027e0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42027e0c(void)
{
  return;
}

/* Native entry 0x42027e1c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e1c FUN_42027e1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42027e1c(void)
{
  return;
}

/* Native entry 0x42027ff8. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027ff8 FUN_42027ff8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42027ff8(void)
{
  return;
}

/* Native entry 0x42028000. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028000 FUN_42028000 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028000(void)
{
  return;
}

/* Native entry 0x42028008. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028008 FUN_42028008 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028008(void)
{
  return;
}

/* Native entry 0x42028010. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028010 FUN_42028010 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028010(void)
{
  return;
}

/* Native entry 0x42028018. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028018 FUN_42028018 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028018(void)
{
  return;
}

/* Native entry 0x42028020. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028020 FUN_42028020 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028020(void)
{
  return;
}

/* Native entry 0x42028028. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028028 FUN_42028028 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028028(void)
{
  return;
}

/* Native entry 0x42028038. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028038 FUN_42028038 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028038(void)
{
  return;
}

/* Native entry 0x42028040. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028040 FUN_42028040 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028040(void)
{
  return;
}

/* Native entry 0x42028048. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028048 FUN_42028048 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028048(void)
{
  return;
}

/* Native entry 0x42028050. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028050 FUN_42028050 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028050(void)
{
  return;
}

/* Native entry 0x42028058. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028058 FUN_42028058 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028058(void)
{
  return;
}

/* Native entry 0x42028060. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028060 FUN_42028060 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028060(void)
{
  return;
}

/* Native entry 0x42028068. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028068 FUN_42028068 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028068(void)
{
  return;
}

/* Native entry 0x42028070. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028070 FUN_42028070 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028070(void)
{
  return;
}

/* Native entry 0x42028078. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028078 FUN_42028078 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028078(void)
{
  return;
}

/* Native entry 0x42028090. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028090 FUN_42028090 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028090(void)
{
  return;
}

/* Native entry 0x42028174. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028174 FUN_42028174 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028174(void)
{
  return;
}

/* Native entry 0x4202838c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202838c FUN_4202838c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202838c(void)
{
  return;
}

/* Native entry 0x42028394. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028394 FUN_42028394 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028394(void)
{
  return;
}

/* Native entry 0x4202839c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202839c FUN_4202839c */

void fw_sub_4202839c(void)
{
  return;
}

/* Native entry 0x420283a4. 0 conflicting call view(s).
 * SHA-256 b734a9bb06880f31ef2e6534fe03120372422f04cdb911d4cdabd7541d561fdf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283a4 FUN_420283a4 */

uint fw_leaf_420283a4_is_code(int param_1)
{
  uint uVar1;

  uVar1 = 0;
  if ((param_1 - 0x62U & 0xff) < 0xf) {
    uVar1 = 0x6a01U >> (param_1 - 0x62U & 0x1f) & 1;
  }
  return uVar1;
}

/* Native entry 0x420283c4. 0 conflicting call view(s).
 * SHA-256 015910c00b2083c999fed3d36745fd563789c5181e61c05fe555a183898543f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283c4 FUN_420283c4 */

undefined4 fw_sub_420283c4(int param_1, uint param_2)
{
  if (param_1 == 0x11) {
    if ((param_2 - 1 & 0xffff) < 0x3f) {
      return 1;
    }
  }
  else {
    if (param_1 != 0x10) {
      return 0xffffffff;
    }
    if (param_2 < 4) {
      return 2;
    }
    if ((param_2 - 6 & 0xffff) < 2) {
      return 5;
    }
    if (param_2 == 8) {
      return 3;
    }
    if ((param_2 - 9 & 0xffff) < 3) {
      return 1;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x42028408. 0 conflicting call view(s).
 * SHA-256 6417c89afc4d84bd72d473c6f8ed8b129049c6a1567ce24c199c3617713445a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028408 FUN_42028408 */

int fw_leaf_42028408_fits_span(int param_1, int param_2, uint param_3)
{
  int iVar1;

  iVar1 = -1;
  if (param_3 <= (uint)-(param_2 + -0x200)) {
    iVar1 = -(((uint)(param_1 - param_2) < param_3) - 1);
  }
  return iVar1;
}

/* Native entry 0x420284b8. 0 conflicting call view(s).
 * SHA-256 24a20f9f7d583b3d2a04ef50a6d313aa4c513cb72b85353104527d0c6dd2ea7a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284b8 FUN_420284b8 */

void fw_leaf_420284b8_set_bit(uint *param_1, uint param_2, uint param_3)
{
  *param_1 = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *param_1 |
             param_3 << 0x20 - (0x20 - (param_2 & 0x1f));
  return;
}

/* Native entry 0x42028560. 0 conflicting call view(s).
 * SHA-256 035be64def2536e4bd8f18a3b069ea61ad48bf6fa630678d44c84ef68cf271e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028560 FUN_42028560 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42028560(int param_1, char param_2, short param_3, char param_4, byte *param_5)
{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;

  *param_5 = 0;
  pbVar1 = (byte *)(param_1 + 0x180);
  iVar9 = -1;
  iVar8 = 0;
  for (bVar7 = 0; (bVar7 != 0x20 && (bVar7 < *pbVar1)); bVar7 = bVar7 + 1) {
    cVar2 = *(char *)(param_1 + 6);
    if (((((cVar2 == -1) || (cVar2 == param_2)) &&
         ((sVar4 = *(short *)(param_1 + 4), sVar4 == -1 || (sVar4 == param_3)))) &&
        ((cVar3 = *(char *)(param_1 + 7), cVar3 == '\0' || (cVar3 == (char)-(param_4 + -2))))) &&
       (iVar6 = (uint)(cVar2 == param_2 && sVar4 == param_3) * 2 + (uint)(cVar2 == param_2) * 4 +
                (uint)(cVar3 == (char)-(param_4 + -2)), iVar9 < iVar6)) {
      iVar8 = param_1;
      iVar9 = iVar6;
    }
    param_1 = param_1 + 0xc;
  }
  uVar5 = 0xffffffff;
  if (iVar8 != 0) {
    bVar7 = 0;
    if (param_4 != '\0') {
      bVar7 = *(byte *)(iVar8 + 9) >> 1 & 1;
    }
    *param_5 = bVar7;
    uVar5 = (uint)*(byte *)(iVar8 + 8);
  }
  return uVar5;
}

/* Native entry 0x42028604. 0 conflicting call view(s).
 * SHA-256 fee9ce2a3a35da8ac92db7e25b0f97f0a98ef74e41d51bc4c6f09c43d93e1ba7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028604 FUN_42028604 */

bool fw_sub_42028604(int param_1, char param_2, short param_3)
{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  short *psVar4;

  bVar2 = false;
  if (*(uint *)(param_1 + 400) != 0) {
    bVar3 = 0;
    for (psVar4 = (short *)(param_1 + 4);
        (bVar1 = bVar3 < *(byte *)(param_1 + 0x180), bVar2 = bVar1 && bVar3 != 0x20,
        bVar1 && bVar3 != 0x20 &&
        ((((*(uint *)(param_1 + 400) & 1U << (bVar3 & 0x1f)) == 0 || ((char)psVar4[1] != param_2))
         || (*psVar4 != param_3)))); psVar4 = psVar4 + 6) {
      bVar3 = bVar3 + 1;
    }
  }
  return bVar2;
}

/* Native entry 0x42028650. 0 conflicting call view(s).
 * SHA-256 70df891e36478b986510b3154e235aebff4d7e195c363fc4a6de6555f5151a07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028650 FUN_42028650 */

void fw_leaf_42028650_collect_matches(int param_1, ushort param_2, int param_3)
{
  uint uVar1;
  byte bVar2;
  ushort *puVar3;

  puVar3 = (ushort *)(param_1 + 4);
  uVar1 = 0;
  for (bVar2 = 0; (bVar2 < *(byte *)(param_1 + 0x180) && (bVar2 != 0x20)); bVar2 = bVar2 + 1) {
    if (((char)puVar3[1] == '\n') && ((*puVar3 == (param_2 & 0xff) && (uVar1 < 4)))) {
      *(char *)(param_3 + uVar1) = (char)puVar3[2];
      uVar1 = uVar1 + 1 & 0xff;
    }
    puVar3 = puVar3 + 6;
  }
  return;
}

/* Native entry 0x420286a0. 0 conflicting call view(s).
 * SHA-256 d87ee41e84a614d9b87089d4ab767e1f8561dc7e14ebd05d9e23edfa7f77e789 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420286a0 FUN_420286a0 */

uint fw_sub_420286a0(int param_1, uint param_2)
{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;

  pbVar2 = (byte *)(param_1 + 2);
  uVar1 = 0;
  for (uVar3 = 0; (uVar3 != 0xc && ((uVar3 & 0xff) < (uint)*(byte *)(param_1 + 0x130)));
      uVar3 = uVar3 + 1) {
    if (*pbVar2 == param_2) {
      uVar1 = uVar1 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f)) & 0xffff;
    }
    pbVar2 = pbVar2 + 4;
  }
  return uVar1;
}

/* Native entry 0x420286d8. 0 conflicting call view(s).
 * SHA-256 801f87c907c7dc14deebec52de79dada5f38bedb1f0a580ec04a999e61381f11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420286d8 FUN_420286d8 */

void fw_leaf_420286d8_merge_bits(int param_1)
{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x180) & *(uint *)(param_1 + 0x188);
  uVar1 = *(uint *)(param_1 + 0x184) & *(uint *)(param_1 + 0x18c);
  *(uint *)(param_1 + 0x188) =
       (*(uint *)(param_1 + 0x170) & *(uint *)(param_1 + 0x160) ^ *(uint *)(param_1 + 0x160)) &
       ((*(uint *)(param_1 + 0x178) ^ 0xffffffff | *(uint *)(param_1 + 0x188)) ^ uVar2) ^ uVar2;
  *(uint *)(param_1 + 0x18c) =
       (*(uint *)(param_1 + 0x174) & *(uint *)(param_1 + 0x164) ^ *(uint *)(param_1 + 0x164)) &
       ((*(uint *)(param_1 + 0x17c) ^ 0xffffffff | *(uint *)(param_1 + 0x18c)) ^ uVar1) ^ uVar1;
  return;
}

/* Native entry 0x42028738. 0 conflicting call view(s).
 * SHA-256 0a6f37aef73158b6daa4078e9e33367c5e2774de353186e59400e121718e0bde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028738 FUN_42028738 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028738(int param_1)
{
  char cVar1;
  undefined1 *puVar2;
  char cVar3;

  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined1 *)(param_1 + 0x1dd) = 0;
  cVar1 = *(char *)(param_1 + 0x150);
  puVar2 = (undefined1 *)(param_1 + 0x136);
  for (cVar3 = '\0'; cVar1 != cVar3; cVar3 = cVar3 + '\x01') {
    *puVar2 = 0;
    puVar2 = puVar2 + 5;
  }
  return;
}

/* Native entry 0x4202878c. 0 conflicting call view(s).
 * SHA-256 ccc902a077c1d915721b2240b5c410f8ef67372218a909a1e31ed5c692e04046 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202878c FUN_4202878c */

void fw_leaf_4202878c_copy_quad(int param_1)
{
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1c4);
  return;
}

/* Native entry 0x420287b0. 0 conflicting call view(s).
 * SHA-256 fe701cfc5ceb3d268e8d47be37304e09323f464c77b84b7d4a8132676b323d8e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420287b0 FUN_420287b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_leaf_420287b0_record_result(int param_1, char param_2)
{
  byte bVar1;

  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x1dd) = 0;
  }
  else {
    if (1 < (byte)(param_2 + 7U)) {
      bVar1 = *(char *)(param_1 + 0x1dd) + 1;
      if (2 < bVar1) {
        *(undefined1 *)(param_1 + 0x1dd) = 3;
        return;
      }
      *(byte *)(param_1 + 0x1dd) = bVar1;
    }
    if ((uint)*(byte *)(param_1 + 0x1dc) < (uint)*(byte *)(param_1 + 0x130)) {
      *(ushort *)(param_1 + 0x1da) =
           (ushort)(1U << 0x20 - (0x20 - (*(byte *)(param_1 + 0x1dc) & 0x1f))) |
           *(ushort *)(param_1 + 0x1da);
    }
  }
  return;
}

/* Native entry 0x420287fc. 0 conflicting call view(s).
 * SHA-256 e4fa2906e3fb3986c3decaaf255710f274535d923e1388f58d6e750bcb14a799 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420287fc FUN_420287fc */

uint fw_leaf_420287fc_bit_index(int *param_1, int param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if ((param_2 == 0xc) && (param_3 < 0x40)) {
    uVar2 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
    if ((param_3 & 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar2;
      uVar2 = 0;
    }
    uVar1 = 0xffffffff;
    if ((*(uint *)(*param_1 + 8) & uVar2 & 0x3ffffff) != 0 ||
        (*(uint *)(*param_1 + 0xc) & uVar3) != 0) {
      uVar1 = param_3;
    }
    return uVar1;
  }
  if ((param_2 != 0xf) || (1 < param_3)) {
    return 0xffffffff;
  }
  uVar2 = param_3 + 0x1a;
  if (((int)(uint)*(byte *)(*param_1 + 0x12) >> (param_3 & 0x1f) & 1U) == 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

/* Native entry 0x42028874. 0 conflicting call view(s).
 * SHA-256 bd2b2d0cf787888ed80432bec8afe97ef3af9dc3d4c241a220759a9da45dd4ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028874 FUN_42028874 */

uint fw_leaf_42028874_field_index(int param_1, uint param_2)
{
  uint uVar1;

  if ((param_1 != 0xd) || (5 < param_2)) {
    if ((param_1 == 0xe) && (5 >= param_2)) {
      return param_2 + 6;
    }
    if ((param_1 != 0xf) || (param_2 < 2)) {
      if ((param_1 == 0x10) && (param_2 < 0xc)) {
        return param_2 + 0x10;
      }
      return 0xffffffff;
    }
    uVar1 = 0xffffffff;
    if (param_2 < 6) {
      return param_2 + 10;
    }
  }
  else {
    uVar1 = param_2;
  }
  return uVar1;
}

/* Native entry 0x420288c8. 0 conflicting call view(s).
 * SHA-256 e8147888b6aad534e702ad73e501209b8f167c07b4612dd9a8df58167d2f270d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420288c8 FUN_420288c8 */

uint fw_leaf_420288c8_read_indexed_flag(int *param_1, uint param_2)
{
  if (param_2 < 6) {
    return (int)(uint)*(byte *)(*param_1 + 0x10) >> (param_2 & 0x1f) & 1;
  }
  if (param_2 < 0xc) {
    return (int)(uint)*(byte *)(*param_1 + 0x11) >> (param_2 - 6 & 0x1f) & 1;
  }
  if (param_2 < 0x10) {
    return (int)(uint)*(byte *)(*param_1 + 0x12) >> ((param_2 >> 1) - 6 & 0x1f) & 1;
  }
  return (int)(uint)*(ushort *)(*param_1 + 0x14) >> (param_2 - 0x10 & 0x1f) & 1;
}

