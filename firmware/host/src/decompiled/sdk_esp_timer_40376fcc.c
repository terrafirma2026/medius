/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376fcc. 0 conflicting call view(s).
 * SHA-256 d13f797b42ef1743e293afb1ba58669e55659f8b52cb3cbc5c681f69661ef2a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fcc FUN_40376fcc */

void fw_esp_system_get_time(void)
{
  fw_esp_timer_get_time();
  return;
}

/* Native entry 0x40376fe8. 0 conflicting call view(s).
 * SHA-256 2477b70982c118e610c52d1036ef0fb84b45d06eded272b788c3f08b79bf8082 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fe8 FUN_40376fe8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_alarm_isr(undefined4 param_1)
{
  uint uVar1;

  memw();
  uVar1 = *(uint *)(DAT_3fcb3988 + 0x6c);
  memw();
  *(uint *)(DAT_3fcb3988 + 0x6c) = uVar1 | 4;
  (*DAT_3fcb3994__ptr)(param_1);
  return;
}

/* Native entry 0x40377010. 0 conflicting call view(s).
 * SHA-256 251fceb0466dd26a634c110cbf407d79fed04261053e7d46c4eb1fd9e26cd848 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377010 FUN_40377010 */

undefined8 fw_esp_timer_get_time(void)
{
  code *pcVar1;
  undefined8 uVar2;

  pcVar1 = DAT_3fcb398c;
  fw_systimer_hal_get_counter_value(&DAT_3fcb3988,0);
  uVar2 = (*pcVar1)();
  return uVar2;
}

/* Native entry 0x40377028. 1 conflicting call view(s).
 * SHA-256 19b8d4fbe8cf55b7a5592d40f40a998bd4f567309850b60304aef2f6218b9668 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377028 FUN_40377028 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_timer_impl_set_alarm_id(undefined4 param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;

  if (1 < param_3) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5e90,0xffffffff);
  (&DAT_3fca5e80)[param_3 * 2] = param_1;
  (&DAT_3fca5e84)[param_3 * 2] = param_2;
  if ((DAT_3fca5e84 < DAT_3fca5e8c) ||
     ((uVar1 = DAT_3fca5e88, uVar2 = DAT_3fca5e8c, DAT_3fca5e8c == DAT_3fca5e84 &&
      (DAT_3fca5e80 < DAT_3fca5e88)))) {
    uVar1 = DAT_3fca5e80;
    uVar2 = DAT_3fca5e84;
  }
  fw_systimer_hal_set_alarm_target(&DAT_3fcb3988,2,uVar1,uVar2);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5e90);
  return;
}

/* Native entry 0x40381a38. 1 conflicting call view(s).
 * SHA-256 67e9127c2c8c225c3cc3c92d01abf35fa7c4af374c1be1d82a08b71984bb9318 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381a38 FUN_40381a38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_remove(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  uVar5 = (uint)param_1[3] >> 0x18 & 1;
  iVar1 = param_1[6];
  puVar2 = (undefined4 *)(&DAT_3fcd5db8)[uVar5];
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = param_1[7];
  }
  *(int *)param_1[7] = iVar1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_1[3] & 0xff000000;
  if (param_1 == puVar2) {
    puVar2 = (undefined4 *)(&DAT_3fcd5db8)[uVar5];
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff;
      uVar4 = 0xffffffff;
    }
    else {
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
    }
    fw_esp_timer_impl_set_alarm_id__gh_args2(uVar3,uVar4);
  }
  return;
}

/* Native entry 0x40381a88. 1 conflicting call view(s).
 * SHA-256 9bda05b5c9961f1bf56090336778abe67835848183118ce5d0527c2239f52f45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381a88 FUN_40381a88 */

/* WARNING: Removing unreachable block (ram,0x40381aad) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_alarm_handler(void)
{
  int iVar1;

  iVar1 = DAT_3fcb3174;
  memw();
  memw();
  fw_vTaskGenericNotifyGiveFromISR__gh_args1(DAT_3fcd5db4);
  memw();
  memw();
  if (iVar1 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40381ac8. 1 conflicting call view(s).
 * SHA-256 14803d6618fb8ad95c5a13c114e9d5d4dc03607df5574b32b57be76867215b31 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381ac8 FUN_40381ac8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_insert(uint *param_1, int param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  memw();
  uVar3 = param_1[3] >> 0x18 & 1;
  puVar1 = &DAT_3fcd5db8 + uVar3;
  if ((uint *)*puVar1 == (uint *)0x0) {
    param_1[6] = 0;
    *puVar1 = (uint)param_1;
    param_1[7] = (uint)puVar1;
    if (param_2 != 0) {
      return;
    }
  }
  else {
    puVar1 = (uint *)*puVar1;
    while ((puVar1[1] <= param_1[1] && ((puVar1[1] != param_1[1] || (*puVar1 <= *param_1))))) {
      if ((uint *)puVar1[6] == (uint *)0x0) {
        param_1[6] = 0;
        puVar1[6] = (uint)param_1;
        param_1[7] = (uint)(puVar1 + 6);
        goto LAB_40381b2b;
      }
      puVar1 = (uint *)puVar1[6];
    }
    puVar2 = (uint *)puVar1[7];
    param_1[6] = (uint)puVar1;
    param_1[7] = (uint)puVar2;
    *puVar2 = (uint)param_1;
    puVar1[7] = (uint)(param_1 + 6);
LAB_40381b2b:
    if (param_2 != 0) {
      return;
    }
    if (param_1 != (uint *)(&DAT_3fcd5db8)[uVar3]) {
      return;
    }
  }
  fw_esp_timer_impl_set_alarm_id__gh_args2(*param_1,param_1[1]);
  return;
}

/* Native entry 0x40381b38. 1 conflicting call view(s).
 * SHA-256 2eb789af284d38710ae90119e7399938045f76372bed08ab5eb7ee922f9a2a4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381b38 FUN_40381b38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_start_once(longlong *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;

  lVar3 = fw_esp_timer_get_time();
  if (param_1 == (longlong *)0x0) {
    uVar1 = 0x102;
  }
  else if (DAT_3fcd5db4 == 0) {
    uVar1 = 0x103;
  }
  else {
    memw();
    uVar2 = *(uint *)((int)param_1 + 0xc);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6620 + (uVar2 >> 0x18 & 1) * 8,0xffffffff);
    uVar1 = 0x103;
    if ((int)*param_1 == 0 && *(int *)((int)param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 1) = 0;
      *(uint *)((int)param_1 + 0xc) = *(uint *)((int)param_1 + 0xc) & 0xff000000;
      *param_1 = lVar3 + CONCAT44(param_4,param_3);
      fw_timer_insert__gh_args1(param_1);
      uVar1 = 0;
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca6620 + (uVar2 >> 0x18 & 1) * 8);
  }
  return uVar1;
}

/* Native entry 0x40381bb8. 0 conflicting call view(s).
 * SHA-256 b1d9b2105f19db06269c391d2145435d88ee6e7e2e6c0dd380550abec4045d42 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381bb8 FUN_40381bb8 */

/* WARNING: Removing unreachable block (ram,0x40381c08) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_start_periodic(longlong *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;

  uVar1 = CONCAT44(param_4,param_3);
  uVar4 = fw_esp_timer_impl_get_min_period_us();
  lVar5 = fw_esp_timer_get_time();
  if (param_1 == (longlong *)0x0) {
    uVar2 = 0x102;
  }
  else if (DAT_3fcd5db4 == 0) {
    uVar2 = 0x103;
  }
  else {
    memw();
    uVar3 = *(uint *)((int)param_1 + 0xc);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6620 + (uVar3 >> 0x18 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if ((int)*param_1 == 0 && *(int *)((int)param_1 + 4) == 0) {
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      *param_1 = lVar5 + uVar1;
      *(int *)(param_1 + 1) = (int)uVar1;
      *(int *)((int)param_1 + 0xc) =
           (int)(CONCAT44(*(uint *)((int)param_1 + 0xc) >> 0x18,(uint)(uVar1 >> 0x20) << 8) >> 8);
      fw_timer_insert(param_1,0);
      uVar2 = 0;
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca6620 + (uVar3 >> 0x18 & 1) * 8);
  }
  return uVar2;
}

/* Native entry 0x40381c58. 0 conflicting call view(s).
 * SHA-256 3899ab12e6dc9470f12cb41278a3f55806ee72f3422453d99e41afad0aa7db5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381c58 FUN_40381c58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_stop(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0x102;
  }
  else if (DAT_3fcd5db4 == 0) {
    uVar2 = 0x103;
  }
  else {
    memw();
    uVar1 = param_1[3];
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6620 + (uVar1 >> 0x18 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if (*param_1 != 0 || param_1[1] != 0) {
      fw_timer_remove(param_1);
      uVar2 = 0;
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca6620 + (uVar1 >> 0x18 & 1) * 8);
  }
  return uVar2;
}

/* Native entry 0x40381cbc. 0 conflicting call view(s).
 * SHA-256 310dc69106cab4a8bb1f113263c63d193c784ee565b93a45fc43fac34d4f1436 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381cbc FUN_40381cbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_system_get_time_resolution(void)
{
  return 1000;
}

/* Native entry 0x40381cc4. 0 conflicting call view(s).
 * SHA-256 d8c854e681a4412d2eb99c7fe539db04e37752d0f02026ff36313c4674323d02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381cc4 FUN_40381cc4 */

undefined8 fw_esp_timer_impl_get_min_period_us(void)
{
  return 0x32;
}

