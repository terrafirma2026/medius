/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376f04. 0 conflicting call view(s).
 * SHA-256 abe4dade6508482416efce2782ca91e74c17d34353082107c4799494171d8747 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f04 FUN_40376f04 */

void fw_esp_system_get_time(void)
{
  fw_esp_timer_get_time();
  return;
}

/* Native entry 0x40376f20. 0 conflicting call view(s).
 * SHA-256 42996c377fe84e6a923e961717fd16e27f4a0733d3f3195d5bcfb5bfd53c4174 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f20 FUN_40376f20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_alarm_isr(undefined4 param_1)
{
  uint uVar1;

  memw();
  uVar1 = *(uint *)(DAT_3fcc70d0 + 0x6c);
  memw();
  *(uint *)(DAT_3fcc70d0 + 0x6c) = uVar1 | 4;
  (*DAT_3fcc70dc__ptr)(param_1);
  return;
}

/* Native entry 0x40376f48. 0 conflicting call view(s).
 * SHA-256 33eca824d0f22fa4fd9c7c747c1bb41d51265fe570ebb3270d25f4f1a4b646eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f48 FUN_40376f48 */

undefined8 fw_esp_timer_get_time(void)
{
  code *pcVar1;
  undefined8 uVar2;

  pcVar1 = DAT_3fcc70d4;
  fw_systimer_hal_get_counter_value(&DAT_3fcc70d0,0);
  uVar2 = (*pcVar1)();
  return uVar2;
}

/* Native entry 0x40376f64. 1 conflicting call view(s).
 * SHA-256 87a2af2111f9b938715e69b02d6fd590bef2dfe3865da84408a2cf9ae4b0bcaa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f64 FUN_40376f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_timer_impl_set_alarm_id(undefined4 param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;

  if (1 < param_3) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb74b0,0xffffffff);
  (&DAT_3fcb74a0)[param_3 * 2] = param_1;
  (&DAT_3fcb74a4)[param_3 * 2] = param_2;
  if ((DAT_3fcb74a4 < DAT_3fcb74ac) ||
     ((uVar1 = DAT_3fcb74a8, uVar2 = DAT_3fcb74ac, DAT_3fcb74ac == DAT_3fcb74a4 &&
      (DAT_3fcb74a0 < DAT_3fcb74a8)))) {
    uVar1 = DAT_3fcb74a0;
    uVar2 = DAT_3fcb74a4;
  }
  fw_systimer_hal_set_alarm_target(&DAT_3fcc70d0,2,uVar1,uVar2);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb74b0);
  return;
}

/* Native entry 0x40387dac. 1 conflicting call view(s).
 * SHA-256 556a8b91ae1119d633b4d08c7512b2de75152663a41ee57cf4e2839883941acd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387dac FUN_40387dac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_remove(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  uVar5 = (uint)param_1[3] >> 0x18 & 1;
  puVar3 = (undefined4 *)(&DAT_3fcd6854)[uVar5];
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = param_1[7];
  }
  *(int *)param_1[7] = iVar1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_1[3] & 0xff000000;
  if (param_1 == puVar3) {
    puVar3 = (undefined4 *)(&DAT_3fcd6854)[uVar5];
    uVar2 = 0xffffffff;
    uVar4 = 0xffffffff;
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *puVar3;
      uVar4 = puVar3[1];
    }
    fw_esp_timer_impl_set_alarm_id__gh_args2(uVar2,uVar4);
  }
  return;
}

/* Native entry 0x40387e0c. 1 conflicting call view(s).
 * SHA-256 b7301825b8783501ec2e1656d24a9fe1ac6b77cdac77da3f821ae1ff84b94ecc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387e0c FUN_40387e0c */

/* WARNING: Removing unreachable block (ram,0x40387e35) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_alarm_handler(void)
{
  int iVar1;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  fw_vTaskGenericNotifyGiveFromISR__gh_args2(DAT_3fcd6850,0);
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40387e50. 1 conflicting call view(s).
 * SHA-256 9d284c138c24ad0f8921de0e811a61beb99606c1d1392cf2f359ef050ec1229d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387e50 FUN_40387e50 */

void fw_timer_insert(uint *param_1, int param_2)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;

  memw();
  uVar3 = param_1[3] >> 0x18 & 1;
  piVar2 = &DAT_3fcd6854 + uVar3;
  if ((uint *)*piVar2 == (uint *)0x0) {
    param_1[6] = 0;
    *piVar2 = (int)param_1;
    param_1[7] = (uint)piVar2;
    if (param_2 != 0) {
      return;
    }
  }
  else {
    puVar1 = (uint *)*piVar2;
    while ((puVar1[1] <= param_1[1] && ((puVar1[1] != param_1[1] || (*puVar1 <= *param_1))))) {
      if ((uint *)puVar1[6] == (uint *)0x0) {
        param_1[6] = 0;
        puVar1[6] = (uint)param_1;
        param_1[7] = (uint)(puVar1 + 6);
        goto LAB_40387e99;
      }
      puVar1 = (uint *)puVar1[6];
    }
    piVar2 = (int *)puVar1[7];
    param_1[6] = (uint)puVar1;
    param_1[7] = (uint)piVar2;
    *piVar2 = (int)param_1;
    puVar1[7] = (uint)(param_1 + 6);
LAB_40387e99:
    if (param_2 != 0) {
      return;
    }
    if (param_1 != (uint *)(&DAT_3fcd6854)[uVar3]) {
      return;
    }
  }
  fw_esp_timer_impl_set_alarm_id__gh_args2(*param_1,param_1[1]);
  return;
}

/* Native entry 0x40387ebc. 0 conflicting call view(s).
 * SHA-256 28d4db9112671d53754368dce9ef0de7adac96e48d9749b48e7ffb58c370be88 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387ebc FUN_40387ebc */

undefined4 fw_timer_init(
    int *param_1, undefined4 param_2, int param_3, uint param_4, int param_5,
    int param_6)
{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0x102;
  if ((param_1 != (int *)0x0) && (uVar1 = 0x103, DAT_3fcd6850 != 0)) {
    memw();
    uVar2 = (uint)param_1[3] >> 0x18 & 1;
    fw_timer_list_lock(uVar2);
    uVar1 = 0x103;
    if (*param_1 == 0 && param_1[1] == 0) {
      *param_1 = param_5;
      param_1[1] = param_6;
      param_1[2] = param_3;
      param_1[3] = (int)(CONCAT44((uint)param_1[3] >> 0x18,param_4 << 8) >> 8);
      fw_timer_insert(param_1,0);
      uVar1 = 0;
    }
    fw_timer_list_unlock(uVar2);
  }
  return uVar1;
}

/* Native entry 0x40387f18. 0 conflicting call view(s).
 * SHA-256 a338ac1c315502dbfa056c4d4916dd7ed54c95bdd6111635ebe96231b2537417 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387f18 FUN_40387f18 */

undefined4 fw_esp_timer_start_once(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar4 = fw_esp_timer_get_time();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = (int)uVar4 + param_3;
  param_4 = iVar2 + param_4;
  if (uVar3 < param_3) {
    param_4 = param_4 + 1;
  }
  uVar1 = fw_timer_init(param_1,iVar2,0,0,uVar3,param_4);
  return uVar1;
}

/* Native entry 0x40387f3c. 0 conflicting call view(s).
 * SHA-256 e60c94bc4609046c941a8f8b833a28e804279c912aee148b2d1209053e438066 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387f3c FUN_40387f3c */

/* WARNING: Removing unreachable block (ram,0x40387f55) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_start_periodic(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;

  uVar1 = CONCAT44(param_4,param_3);
  uVar8 = fw_esp_timer_impl_get_min_period_us();
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  iVar2 = (int)(uVar1 >> 0x20);
  uVar5 = (uint)uVar1;
  uVar9 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar6 = (int)uVar9 + uVar5;
  iVar7 = iVar4 + iVar2;
  if (uVar6 < uVar5) {
    iVar7 = iVar7 + 1;
  }
  uVar3 = fw_timer_init(param_1,iVar4,uVar5,iVar2,uVar6,iVar7);
  return uVar3;
}

/* Native entry 0x40387f78. 0 conflicting call view(s).
 * SHA-256 a85ee796fc41dd6886fad416f73c5f744d05fabd595ee413382b736093aac758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387f78 FUN_40387f78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_stop(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 0x102;
  if ((param_1 != (int *)0x0) && (uVar2 = 0x103, DAT_3fcd6850 != 0)) {
    memw();
    uVar1 = (uint)param_1[3] >> 0x18 & 1;
    fw_timer_list_lock(uVar1);
    uVar2 = 0x103;
    if (*param_1 != 0 || param_1[1] != 0) {
      fw_timer_remove(param_1);
      uVar2 = 0;
    }
    fw_timer_list_unlock(uVar1);
  }
  return uVar2;
}

/* Native entry 0x40387fbc. 0 conflicting call view(s).
 * SHA-256 310dc69106cab4a8bb1f113263c63d193c784ee565b93a45fc43fac34d4f1436 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fbc FUN_40387fbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_system_get_time_resolution(void)
{
  return 1000;
}

/* Native entry 0x40387fc4. 0 conflicting call view(s).
 * SHA-256 d8c854e681a4412d2eb99c7fe539db04e37752d0f02026ff36313c4674323d02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fc4 FUN_40387fc4 */

undefined8 fw_esp_timer_impl_get_min_period_us(void)
{
  return 0x32;
}

