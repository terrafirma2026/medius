/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403877ac. 0 conflicting call view(s).
 * SHA-256 90c95eb6b84bf4d0404ec264c3de401fb0b2614282917b47925d183730063d58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877ac FUN_403877ac */

undefined4 fw_prvCopyDataToQueue(uint *param_1, void *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t __n;

  __n = param_1[0x10];
  memw();
  uVar1 = param_1[0xe];
  if (__n == 0) {
    if (*param_1 == 0) {
      uVar3 = fw_xTaskPriorityDisinherit(param_1[2]);
      param_1[2] = 0;
      goto LAB_40387824;
    }
  }
  else {
    if (param_3 != 0) {
      memcpy((void *)param_1[3],param_2,__n);
      uVar2 = param_1[3] - param_1[0x10];
      param_1[3] = uVar2;
      if (uVar2 < *param_1) {
        param_1[3] = param_1[2] - param_1[0x10];
      }
      uVar3 = 0;
      if (param_3 == 2) {
        uVar1 = uVar1 - (uVar1 != 0);
      }
      goto LAB_40387824;
    }
    memcpy((void *)param_1[1],param_2,__n);
    uVar2 = param_1[1];
    param_1[1] = uVar2 + param_1[0x10];
    if (param_1[2] <= uVar2 + param_1[0x10]) {
      param_1[1] = *param_1;
    }
  }
  uVar3 = 0;
LAB_40387824:
  memw();
  param_1[0xe] = uVar1 + 1;
  return uVar3;
}

/* Native entry 0x40387830. 1 conflicting call view(s).
 * SHA-256 c509136e7e6eeeac5882ae9e0a586150a6c98c2e563d39037b3a6080d62e97dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387830 FUN_40387830 */

void fw_prvNotifyQueueSetContainer(int param_1)
{
  int iVar1;
  int aiStack_24 [9];

  iVar1 = *(int *)(param_1 + 0x48);
  aiStack_24[0] = param_1;
  if ((iVar1 == 0) || (memw(), *(uint *)(iVar1 + 0x3c) <= *(uint *)(iVar1 + 0x38))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(iVar1 + 0x4c,0xffffffff);
  memw();
  if (*(uint *)(iVar1 + 0x38) < *(uint *)(iVar1 + 0x3c)) {
    fw_prvCopyDataToQueue(iVar1,aiStack_24,0);
    memw();
    if (*(int *)(iVar1 + 0x24) != 0) {
      fw_xTaskRemoveFromEventList(iVar1 + 0x24);
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(iVar1 + 0x4c);
  return;
}

/* Native entry 0x40387898. 2 conflicting call view(s).
 * SHA-256 2f37717325a8799796f54697180fd749f7805e0003ae6fda0d7afce64683273b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387898 FUN_40387898 */

undefined4 fw_xQueueGenericReset(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_1 != (int *)0x0) {
    if (param_2 == 1) {
      param_1[0x13] = -0x4cc00001;
      param_1[0x14] = 0;
    }
    if ((param_1[0xf] != 0) &&
       ((int)((ulonglong)(uint)param_1[0xf] * (ulonglong)(uint)param_1[0x10] >> 0x20) == 0)) {
      fw_xPortEnterCriticalTimeout(param_1 + 0x13,0xffffffff);
      iVar1 = param_1[0x10];
      iVar3 = *param_1;
      iVar2 = iVar1 * param_1[0xf];
      memw();
      param_1[0xe] = 0;
      param_1[2] = iVar3 + iVar2;
      param_1[1] = iVar3;
      param_1[3] = iVar3 + (iVar2 - iVar1);
      if (param_2 == 0) {
        memw();
        if ((param_1[4] != 0) && (iVar1 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 4), iVar1 != 0)) {
          uVar4 = rsr_prid();
          fw_esp_crosscore_int_send_yield(uVar4 >> 0xd & 1);
        }
      }
      else {
        fw_vListInitialise(param_1 + 4);
        fw_vListInitialise(param_1 + 9);
      }
      fw_vPortExitCritical(param_1 + 0x13);
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038792c. 1 conflicting call view(s).
 * SHA-256 b9f2dadad7fe13dc6674710383575609b8dfabfde97be31e71828bfea455cdd2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038792c FUN_4038792c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * fw_xQueueGenericCreateStatic(int param_1, int param_2, int *param_3, int *param_4)
{
  if ((((param_4 == (int *)0x0) || (param_1 == 0)) ||
      ((param_3 != (int *)0x0 && (param_2 == 0 && param_3 != (int *)0x0)))) ||
     ((param_3 == (int *)0x0 && (param_2 != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  memw();
  if (param_2 == 0) {
    param_3 = param_4;
  }
  memw();
  param_4[0xf] = param_1;
  *(undefined1 *)(param_4 + 0x11) = 1;
  *param_4 = (int)param_3;
  param_4[0x10] = param_2;
  fw_xQueueGenericReset(param_4,1);
  param_4[0x12] = 0;
  return param_4;
}

/* Native entry 0x40387998. 1 conflicting call view(s).
 * SHA-256 0723b41405501e319dd3ed6c5a83c773309033e625a9851eb087e795798ce789 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387998 FUN_40387998 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xQueueGenericCreate(uint param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;

  if (param_1 != 0) {
    if (((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) &&
       (param_1 * param_2 < 0xffffffac)) {
      piVar1 = (int *)fw_pvPortMalloc(param_1 * param_2 + 0x54);
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1 + 0x15;
        if (param_2 == 0) {
          piVar2 = piVar1;
        }
        *(char *)(piVar1 + 0x11) = (char)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
        *piVar1 = (int)piVar2;
        piVar1[0xf] = param_1;
        piVar1[0x10] = param_2;
        fw_xQueueGenericReset(piVar1,1);
        piVar1[0x12] = 0;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x403879e8. 1 conflicting call view(s).
 * SHA-256 0f373ef88b8eaa4b9b1166a31e9e1c72befb3d4bbe576b79b73c50f29a46690e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403879e8 FUN_403879e8 */

int fw_xQueueGetMutexHolder(int *param_1)
{
  int iVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x13,0xffffffff);
  iVar1 = 0;
  if (*param_1 == 0) {
    iVar1 = param_1[2];
  }
  fw_vPortExitCritical(param_1 + 0x13);
  return iVar1;
}

/* Native entry 0x40387a18. 2 conflicting call view(s).
 * SHA-256 4e3cd009c369e87c72f0f56bd4da54e599aa16324a501bfc228dccdb4bebb6b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387a18 FUN_40387a18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_xQueueCreateCountingSemaphore(uint param_1, uint param_2)
{
  int iVar1;

  if ((param_1 == 0) || (param_1 < param_2)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = fw_xQueueGenericCreate__gh_args3_r32(param_1,0,2);
  if (iVar1 != 0) {
    memw();
    *(uint *)(iVar1 + 0x38) = param_2;
  }
  return iVar1;
}

/* Native entry 0x40387a54. 3 conflicting call view(s).
 * SHA-256 e3a5b9221630958a821124dc8b7e6ce1f1330c910c42c4f2fbc29fc35552c2f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387a54 FUN_40387a54 */

undefined4 fw_xQueueGenericSend(int param_1, int param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_34[0] = param_3;
  if ((((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) ||
      ((param_4 == 2 && (*(int *)(param_1 + 0x3c) != 1)))) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  iVar2 = param_1 + 0x4c;
  bVar1 = false;
  while( true ) {
    fw_xPortEnterCriticalTimeout(iVar2,0xffffffff);
    memw();
    if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) break;
    if (frame.local_34[0] == 0) {
LAB_40387b55:
      fw_vPortExitCritical(iVar2);
      uVar4 = 0;
      goto LAB_40387b5e;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar3 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar3 != 0) goto LAB_40387b55;
    fw_vTaskPlaceOnEventList(param_1 + 0x10,frame.local_34[0]);
    uVar6 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar6 >> 0xd & 1);
    fw_vPortExitCritical(iVar2);
    bVar1 = true;
  }
  memw();
  iVar5 = *(int *)(param_1 + 0x38);
  iVar3 = fw_prvCopyDataToQueue(param_1,param_2,param_4);
  if (*(int *)(param_1 + 0x48) == 0) {
    memw();
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar3 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 0x24);
    }
  }
  else {
    if ((iVar5 != 0) && (param_4 == 2)) goto LAB_40387b12;
    iVar3 = fw_prvNotifyQueueSetContainer__gh_args1_r32(param_1);
  }
  if (iVar3 != 0) {
    uVar6 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar6 >> 0xd & 1);
  }
LAB_40387b12:
  fw_vPortExitCritical(iVar2);
  uVar4 = 1;
LAB_40387b5e:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x40387b74. 1 conflicting call view(s).
 * SHA-256 bdacb08d72a4f71cf52511c79b08834612843fde4b0675d9413a35089ec647c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387b74 FUN_40387b74 */

void fw_xQueueCreateMutex(void)
{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)fw_pvPortMalloc(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x11) = 0;
    puVar1[0xf] = 1;
    puVar1[0x10] = 0;
    *puVar1 = puVar1;
    fw_xQueueGenericReset__gh_args0();
    puVar1[0x12] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[0x13] = 0xb33fffff;
    puVar1[0x14] = 0;
    fw_xQueueGenericSend(puVar1,0,0,0);
  }
  return;
}

/* Native entry 0x40387bb4. 1 conflicting call view(s).
 * SHA-256 4a2fa31a67edde21b6463b91bed91270832c4c45cd4439eec0ec721e42f2c068 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387bb4 FUN_40387bb4 */

undefined4 fw_xQueueGiveMutexRecursive(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = fw_xTaskGetCurrentTaskHandle();
  uVar3 = 0;
  if (iVar2 == iVar1) {
    iVar1 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      fw_xQueueGenericSend(param_1,0,0,0);
    }
    uVar3 = 1;
  }
  return uVar3;
}

/* Native entry 0x40387bf0. 2 conflicting call view(s).
 * SHA-256 c8a299ec41d8caad1178e801fbad6f99e0a726a51de7c324a46fa36ff6dc154b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387bf0 FUN_40387bf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xQueueCreateMutexStatic(undefined4 param_1, undefined4 *param_2)
{
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  memw();
  memw();
  param_2[0xf] = 1;
  *(undefined1 *)(param_2 + 0x11) = 1;
  *param_2 = param_2;
  param_2[0x10] = 0;
  fw_xQueueGenericReset__gh_args1(param_2);
  param_2[0x12] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[0x13] = 0xb33fffff;
  param_2[0x14] = 0;
  fw_xQueueGenericSend(param_2,0,0,0);
  return;
}

/* Native entry 0x40387c50. 3 conflicting call view(s).
 * SHA-256 63c365b78b33690a0b52a0cfb60f53aaa2838f820220230b3f924cb4adbf8953 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387c50 FUN_40387c50 */

undefined4 fw_xQueueGenericSendFromISR(int param_1, int param_2, undefined4 *param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) {
LAB_40387c56:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  if (param_4 == 2) {
    if (*(int *)(param_1 + 0x3c) != 1) goto LAB_40387c56;
    fw_xPortEnterCriticalTimeout(param_1 + 0x4c,0xffffffff);
    memw();
    memw();
    iVar1 = *(int *)(param_1 + 0x38);
    fw_prvCopyDataToQueue(param_1,param_2,2);
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_40387ccd;
    uVar2 = 1;
    if (iVar1 != 0) goto LAB_40387d06;
LAB_40387cbd:
    iVar1 = fw_prvNotifyQueueSetContainer__gh_args1_r32(param_1);
    uVar2 = 1;
    if ((param_3 != (undefined4 *)0x0) && (iVar1 != 0)) {
      *param_3 = 1;
      goto LAB_40387d06;
    }
  }
  else {
    fw_xPortEnterCriticalTimeout(param_1 + 0x4c,0xffffffff);
    memw();
    if (*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x38)) {
      uVar2 = 0;
      goto LAB_40387d06;
    }
    memw();
    fw_prvCopyDataToQueue(param_1,param_2,param_4);
    if (*(int *)(param_1 + 0x48) != 0) goto LAB_40387cbd;
LAB_40387ccd:
    memw();
    if (((*(int *)(param_1 + 0x24) != 0) && (iVar1 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 0x24), iVar1 != 0)) &&
       (param_3 != (undefined4 *)0x0)) {
      *param_3 = 1;
    }
  }
  uVar2 = 1;
LAB_40387d06:
  fw_vPortExitCritical(param_1 + 0x4c);
  return uVar2;
}

/* Native entry 0x40387d14. 3 conflicting call view(s).
 * SHA-256 1db7cdf12d0350b208270379d12cdcd7d9bb28ce735478b9eb94c75a66c4e10e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d14 FUN_40387d14 */

undefined4 fw_xQueueGiveFromISR(int *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (param_1[0x10] != 0)) || ((*param_1 == 0 && (param_1[2] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x13,0xffffffff);
  memw();
  uVar2 = param_1[0xe];
  uVar1 = 0;
  if ((uint)param_1[0xf] <= uVar2) goto LAB_40387d8d;
  iVar3 = param_1[0x12];
  memw();
  param_1[0xe] = uVar2 + 1;
  if (iVar3 == 0) {
    memw();
    if (param_1[9] != 0) {
      iVar3 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 9);
      goto joined_r0x40387d7e;
    }
  }
  else {
    iVar3 = fw_prvNotifyQueueSetContainer__gh_args1_r32(param_1);
joined_r0x40387d7e:
    if ((iVar3 != 0) && (param_2 != (undefined4 *)0x0)) {
      *param_2 = 1;
    }
  }
  uVar1 = 1;
LAB_40387d8d:
  fw_vPortExitCritical(param_1 + 0x13);
  return uVar1;
}

/* Native entry 0x40387d98. 2 conflicting call view(s).
 * SHA-256 69f2a42edcae272566ea4b941bc1b880b58d38d4dca62202b84626514b8647da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d98 FUN_40387d98 */

undefined4 fw_xQueueReceive(undefined4 *param_1, void *param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *__src;
  size_t __n;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_34[0] = param_3;
  if (((param_1 == (undefined4 *)0x0) || ((param_2 == (void *)0x0 && (param_1[0x10] != 0)))) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  puVar4 = param_1 + 0x13;
  bVar1 = false;
  do {
    fw_xPortEnterCriticalTimeout(puVar4,0xffffffff);
    memw();
    iVar2 = param_1[0xe];
    if (iVar2 != 0) {
      __n = param_1[0x10];
      if (__n != 0) {
        __src = (void *)(param_1[3] + __n);
        param_1[3] = __src;
        if ((void *)param_1[2] <= __src) {
          __src = (void *)*param_1;
          param_1[3] = __src;
        }
        memcpy(param_2,__src,__n);
      }
      memw();
      param_1[0xe] = iVar2 + -1;
      memw();
      if ((param_1[4] != 0) && (iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 4), iVar2 != 0)) {
        uVar5 = rsr_prid();
        fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
      }
      fw_vPortExitCritical(puVar4);
      uVar3 = 1;
LAB_40387e86:
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar3;
    }
    if (frame.local_34[0] == 0) {
LAB_40387e7d:
      fw_vPortExitCritical(puVar4);
      uVar3 = 0;
      goto LAB_40387e86;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar2 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar2 != 0) goto LAB_40387e7d;
    fw_vTaskPlaceOnEventList(param_1 + 9,frame.local_34[0]);
    uVar5 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
    fw_vPortExitCritical(puVar4);
    bVar1 = true;
  } while( true );
}

/* Native entry 0x40387e9c. 2 conflicting call view(s).
 * SHA-256 f3877c415bb6ae228ac9fa660e8860aa8d22c362bf5316e2c1915b89e56fd03f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387e9c FUN_40387e9c */

undefined4 fw_xQueueSemaphoreTake(int *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_34[0] = param_2;
  if (((param_1 == (int *)0x0) || (param_1[0x10] != 0)) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  piVar4 = param_1 + 0x13;
  iVar2 = 0;
  bVar1 = false;
  do {
    fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
    memw();
    iVar6 = param_1[0xe];
    if (iVar6 != 0) {
      iVar2 = *param_1;
      memw();
      param_1[0xe] = iVar6 + -1;
      if (iVar2 == 0) {
        iVar2 = fw_pvTaskIncrementMutexHeldCount();
        param_1[2] = iVar2;
      }
      memw();
      if ((param_1[4] != 0) && (iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 4), iVar2 != 0)) {
        uVar7 = rsr_prid();
        fw_esp_crosscore_int_send_yield(uVar7 >> 0xd & 1);
      }
      fw_vPortExitCritical(piVar4);
      uVar3 = 1;
LAB_40387f97:
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar3;
    }
    if (frame.local_34[0] == 0) {
LAB_40387f90:
      fw_vPortExitCritical(piVar4);
      uVar3 = 0;
      goto LAB_40387f97;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar6 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar6 != 0) {
      if (iVar2 != 0) {
        memw();
        iVar2 = 0;
        if (param_1[9] != 0) {
          memw();
          piVar5 = (int *)param_1[0xc];
          memw();
          iVar2 = -(*piVar5 + -0x19);
        }
        fw_vTaskPriorityDisinheritAfterTimeout(param_1[2],iVar2);
      }
      goto LAB_40387f90;
    }
    if (*param_1 == 0) {
      iVar2 = fw_xTaskPriorityInherit(param_1[2]);
    }
    fw_vTaskPlaceOnEventList(param_1 + 9,frame.local_34[0]);
    uVar7 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar7 >> 0xd & 1);
    fw_vPortExitCritical(piVar4);
    bVar1 = true;
  } while( true );
}

/* Native entry 0x40387fac. 1 conflicting call view(s).
 * SHA-256 e1a84c059ae92bc88809294903350864857442a48114b8bd09f29d5975533a36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fac FUN_40387fac */

undefined4 fw_xQueueTakeMutexRecursive(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = fw_xTaskGetCurrentTaskHandle();
  if ((iVar2 == iVar1) || (iVar1 = fw_xQueueSemaphoreTake(param_1,param_2), iVar1 != 0)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return 1;
  }
  return 0;
}

/* Native entry 0x40387fe4. 2 conflicting call view(s).
 * SHA-256 922645f438dcad9ad7acc9bb5edb728121b87f7f9b7f5e88ffc5afa8ef2f14ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fe4 FUN_40387fe4 */

undefined4 fw_xQueuePeek(undefined4 *param_1, void *param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *__src;
  size_t __n;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_34[0] = param_3;
  if (((param_1 == (undefined4 *)0x0) || ((param_2 == (void *)0x0 && (param_1[0x10] != 0)))) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  puVar4 = param_1 + 0x13;
  bVar1 = false;
  do {
    fw_xPortEnterCriticalTimeout(puVar4,0xffffffff);
    memw();
    if (param_1[0xe] != 0) {
      __n = param_1[0x10];
      iVar2 = param_1[3];
      if (__n != 0) {
        __src = (void *)(iVar2 + __n);
        param_1[3] = __src;
        if ((void *)param_1[2] <= __src) {
          __src = (void *)*param_1;
          param_1[3] = __src;
        }
        memcpy(param_2,__src,__n);
      }
      memw();
      param_1[3] = iVar2;
      if ((param_1[9] != 0) && (iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 9), iVar2 != 0)) {
        uVar5 = rsr_prid();
        fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
      }
      fw_vPortExitCritical(puVar4);
      uVar3 = 1;
LAB_403880ca:
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar3;
    }
    if (frame.local_34[0] == 0) {
LAB_403880c1:
      fw_vPortExitCritical(puVar4);
      uVar3 = 0;
      goto LAB_403880ca;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar2 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar2 != 0) goto LAB_403880c1;
    fw_vTaskPlaceOnEventList(param_1 + 9,frame.local_34[0]);
    uVar5 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
    fw_vPortExitCritical(puVar4);
    bVar1 = true;
  } while( true );
}

/* Native entry 0x403880e0. 2 conflicting call view(s).
 * SHA-256 e7b23fc4e1ef945383e9f35a9b3192fcd4fe51ea4c633a895ac4c1777633de95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403880e0 FUN_403880e0 */

undefined4 fw_xQueueReceiveFromISR(undefined4 *param_1, void *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int iVar2;
  void *__src;
  size_t __n;

  if ((param_1 == (undefined4 *)0x0) || ((param_2 == (void *)0x0 && (param_1[0x10] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x13,0xffffffff);
  memw();
  iVar2 = param_1[0xe];
  uVar1 = 0;
  if (iVar2 != 0) {
    __n = param_1[0x10];
    if (__n != 0) {
      __src = (void *)(param_1[3] + __n);
      param_1[3] = __src;
      if ((void *)param_1[2] <= __src) {
        __src = (void *)*param_1;
        param_1[3] = __src;
      }
      memcpy(param_2,__src,__n);
    }
    memw();
    param_1[0xe] = iVar2 + -1;
    memw();
    if (((param_1[4] != 0) && (iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 4), iVar2 != 0)) &&
       (param_3 != (undefined4 *)0x0)) {
      *param_3 = 1;
    }
    uVar1 = 1;
  }
  fw_vPortExitCritical(param_1 + 0x13);
  return uVar1;
}

/* Native entry 0x4038815c. 1 conflicting call view(s).
 * SHA-256 a33202c54555e99224eff08bff7307efd4320a019114547e2ae71f351b3100b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038815c FUN_4038815c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uxQueueMessagesWaiting(int param_1)
{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x4c,0xffffffff);
  memw();
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  fw_vPortExitCritical(param_1 + 0x4c);
  return uVar1;
}

/* Native entry 0x40388184. 1 conflicting call view(s).
 * SHA-256 280b36d3b35a7422bc9892bc051d5fc1f01f99c6a55973e475f2e248bc42d821 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388184 FUN_40388184 */

undefined4 fw_uxQueueMessagesWaitingFromISR(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  return *(undefined4 *)(param_1 + 0x38);
}

/* Native entry 0x4038819c. 1 conflicting call view(s).
 * SHA-256 8c03dde534c6b0d567120083b8c80d48a7bc38edff64810e5cfe5fa8d94dc474 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038819c FUN_4038819c */

void fw_vQueueDelete(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (*(char *)(param_1 + 0x44) == '\0') {
    fw_vPortFree(param_1);
  }
  return;
}

/* Native entry 0x40388288. 0 conflicting call view(s).
 * SHA-256 ca7480d944a94ca8b1033daa430f739518b58b42852e98439e2a23ad2f3e84b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388288 FUN_40388288 */

void fw_prvAddCurrentTaskToDelayedList(int param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;

  uVar1 = DAT_3fcb3408;
  memw();
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  piVar8 = &DAT_3fcb3688 + uVar3;
  memw();
  iVar4 = *piVar8;
  memw();
  if (*(undefined4 **)(iVar4 + 0x14) != &DAT_3fcb3428) {
    memw();
    iVar4 = *piVar8;
    memw();
    iVar5 = *piVar8;
    *(undefined1 *)(iVar4 + 0x62) = 0;
    fw_uxListRemove(iVar5 + 4);
    iVar4 = DAT_3fcb3414;
    if ((param_1 == -1) && (param_2 != 0)) {
      memw();
      memw();
      iVar5 = *piVar8;
      memw();
      *(int *)(iVar5 + 8) = DAT_3fcb3414;
      memw();
      iVar5 = *piVar8;
      memw();
      uVar6 = *(undefined4 *)(iVar4 + 8);
      memw();
      *(undefined4 *)(iVar5 + 0xc) = uVar6;
      memw();
      iVar5 = *piVar8;
      memw();
      iVar7 = *(int *)(iVar4 + 8);
      memw();
      *(int *)(iVar7 + 4) = iVar5 + 4;
      memw();
      iVar5 = *piVar8;
      memw();
      *(int *)(iVar4 + 8) = iVar5 + 4;
      memw();
      iVar4 = *piVar8;
      memw();
      *(int **)(iVar4 + 0x14) = &DAT_3fcb3410;
      memw();
      DAT_3fcb3410 = DAT_3fcb3410 + 1;
      memw();
    }
    else {
      uVar2 = uVar1 + param_1;
      piVar8 = &DAT_3fcb3688 + uVar3;
      memw();
      iVar4 = *piVar8;
      memw();
      *(uint *)(iVar4 + 4) = uVar2;
      if (uVar2 < uVar1) {
        memw();
        memw();
        fw_vListInsert(DAT_3fcb3464,*piVar8 + 4);
      }
      else {
        memw();
        memw();
        fw_vListInsert(DAT_3fcb3468,*piVar8 + 4);
        memw();
        if (uVar2 < DAT_3fcb33e8) {
          memw();
          DAT_3fcb33e8 = uVar2;
        }
      }
    }
  }
  return;
}

/* Native entry 0x40388690. 1 conflicting call view(s).
 * SHA-256 be95ba8452d4dc6518177d6b13d7b3717540342c76795d4766165fcb906f4603 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388690 FUN_40388690 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vTaskDelete(int param_1)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  if (param_1 == 0) {
    uVar6 = rsil(3);
    uVar4 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb3688)[uVar4 >> 0xd & 1];
    _xtos_set_intlevel(uVar6);
  }
  iVar2 = param_1 + 4;
  fw_uxListRemove(iVar2);
  memw();
  if (*(int *)(param_1 + 0x28) != 0) {
    fw_uxListRemove(param_1 + 0x18);
  }
  memw();
  DAT_3fcb33ec = DAT_3fcb33ec + 1;
  if ((&DAT_3fcb3688)[uVar3] == param_1) {
    fw_vListInsertEnd(&DAT_3fcb3428,iVar2);
    memw();
    DAT_3fcb3424 = DAT_3fcb3424 + 1;
    memw();
    fw_vPortExitCritical(&DAT_3fca5cd0);
    fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
    memw();
    if (DAT_3fcb3400 != 0) {
      uVar6 = rsil(3);
      memw();
      if (DAT_3fcb3400 != 0) {
        uVar3 = rsr_prid();
        memw();
        if ((&DAT_3fcb33d8)[uVar3 >> 0xd & 1] != 0) {
          _xtos_set_intlevel(uVar6);
LAB_4038881b:
                    /* WARNING: Subroutine does not return */
          fw___assert_func__gh_args3(0,0,0);
        }
      }
      _xtos_set_intlevel(uVar6);
      uVar3 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar3 >> 0xd & 1);
    }
    goto LAB_40388836;
  }
  uVar3 = (uint)(uVar3 == 0);
  memw();
  if ((&DAT_3fcb3688)[uVar3] == param_1) {
    fw_vListInsertEnd(&DAT_3fcb3428,iVar2);
    memw();
    DAT_3fcb3424 = DAT_3fcb3424 + 1;
    memw();
    fw_vPortYieldOtherCore(uVar3);
    fw_vPortExitCritical(&DAT_3fca5cd0);
  }
  else {
    memw();
    DAT_3fcb340c = DAT_3fcb340c + -1;
    memw();
    memw();
    memw();
    if (*DAT_3fcb3468__ptr == 0) {
      memw();
      DAT_3fcb33e8 = 0xffffffff;
      fw_vPortExitCritical(&DAT_3fca5cd0);
    }
    else {
      memw();
      memw();
      puVar5 = (undefined4 *)DAT_3fcb3468__ptr[3];
      memw();
      DAT_3fcb33e8 = *puVar5;
      memw();
      fw_vPortExitCritical(&DAT_3fca5cd0);
    }
    fw_vPortTCBPreDeleteHook(param_1);
    cVar1 = *(char *)(param_1 + 0x61);
    if (cVar1 == '\0') {
      fw_vPortFree(*(undefined4 *)(param_1 + 0x30));
    }
    else if (cVar1 != '\x01') {
      if (cVar1 != '\x02') goto LAB_4038881b;
      goto LAB_403887e1;
    }
    fw_vPortFree(param_1);
  }
LAB_403887e1:
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  memw();
LAB_40388836:
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40388840. 1 conflicting call view(s).
 * SHA-256 b9e4f390f8bc304e4e41089475f5953403aeb261d7a42f047ac989f01e64022d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388840 FUN_40388840 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vTaskDelay(int param_1)
{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    uVar2 = rsil(3);
    memw();
    if (DAT_3fcb3400 != 0) {
      uVar1 = rsr_prid();
      memw();
      if ((&DAT_3fcb33d8)[uVar1 >> 0xd & 1] != 0) {
        _xtos_set_intlevel(uVar2);
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
    }
    _xtos_set_intlevel(uVar2);
    fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
    fw_prvAddCurrentTaskToDelayedList(param_1,0);
    fw_vPortExitCritical(&DAT_3fca5cd0);
  }
  uVar1 = rsr_prid();
  fw_esp_crosscore_int_send_yield(uVar1 >> 0xd & 1);
  return;
}

/* Native entry 0x403888a0. 0 conflicting call view(s).
 * SHA-256 2fb28ad438ce7fed8c23b949e2d7b439971ccc1cab9ca3c3509352ba7b8c3404 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403888a0 FUN_403888a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uxTaskPriorityGet(int param_1)
{
  uint uVar1;
  undefined4 uVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb3688)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar2;
}

/* Native entry 0x403888d4. 2 conflicting call view(s).
 * SHA-256 715149656c1b7b3a3b640dcbf3856ba7edda6cadd928f6c745cf54a7094ec5dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403888d4 FUN_403888d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vTaskPrioritySet(int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_24;

  if (0x18 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_1 == 0) {
    uVar6 = rsil(3);
    uVar4 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb3688)[uVar4 >> 0xd & 1];
    _xtos_set_intlevel(uVar6);
  }
  uVar4 = *(uint *)(param_1 + 0x4c);
  if (param_2 != uVar4) {
    if (uVar4 < param_2) {
      iStack_24 = 0;
      memw();
      if ((DAT_3fcb3688 != param_1) && (memw(), DAT_3fcb368c != param_1)) {
        iStack_24 = fw_prvIsYieldRequiredSMP(param_1,param_2,1);
        uVar4 = *(uint *)(param_1 + 0x4c);
      }
    }
    else {
      iStack_24 = 1;
      memw();
      if ((&DAT_3fcb3688)[uVar2] != param_1) {
        memw();
        iStack_24 = 0;
        if ((&DAT_3fcb3688)[uVar2 == 0] == param_1) {
          iStack_24 = 0;
          fw_vPortYieldOtherCore__gh_args0();
          uVar4 = *(uint *)(param_1 + 0x4c);
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0x2c);
    if (uVar2 == uVar4) {
      *(uint *)(param_1 + 0x2c) = param_2;
    }
    memw();
    *(uint *)(param_1 + 0x4c) = param_2;
    if (-1 < *(int *)(param_1 + 0x18)) {
      memw();
      *(uint *)(param_1 + 0x18) = -(param_2 - 0x19);
    }
    memw();
    if (*(undefined **)(param_1 + 0x14) == &DAT_3fcb3494 + uVar2 * 0x14) {
      iVar1 = param_1 + 4;
      fw_uxListRemove(iVar1);
      uVar2 = *(uint *)(param_1 + 0x2c);
      memw();
      if (DAT_3fcb3404 < uVar2) {
        memw();
        DAT_3fcb3404 = uVar2;
      }
      piVar3 = (int *)(&DAT_3fcb3494 + uVar2 * 0x14);
      memw();
      iVar5 = *(int *)(&DAT_3fcb3498 + uVar2 * 0x14);
      memw();
      *(int *)(param_1 + 8) = iVar5;
      memw();
      uVar6 = *(undefined4 *)(iVar5 + 8);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar6;
      memw();
      iVar7 = *(int *)(iVar5 + 8);
      memw();
      *(int *)(iVar7 + 4) = iVar1;
      memw();
      *(int *)(iVar5 + 8) = iVar1;
      memw();
      *(int **)(param_1 + 0x14) = piVar3;
      memw();
      iVar1 = *piVar3;
      memw();
      *piVar3 = iVar1 + 1;
    }
    if (iStack_24 != 0) {
      uVar2 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar2 >> 0xd & 1);
    }
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40388a1c. 0 conflicting call view(s).
 * SHA-256 10262dfd1c68517c4d041bee76b18552e85c481bdd5c2ec1d0d0db775f1c1374 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388a1c FUN_40388a1c */

void fw_vTaskSuspendAll(void)
{
  uint uVar1;
  int iVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  iVar2 = (&DAT_3fcb33d8)[uVar1 >> 0xd & 1];
  memw();
  (&DAT_3fcb33d8)[uVar1 >> 0xd & 1] = iVar2 + 1;
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40388a4c. 0 conflicting call view(s).
 * SHA-256 9a0253db8652cf1213a44d97ec87f4f1ca4cfda1a93692af347d4d77f4885886 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388a4c FUN_40388a4c */

undefined4 fw_xTaskGetTickCount(void)
{
  memw();
  return DAT_3fcb3408;
}

/* Native entry 0x40388a5c. 0 conflicting call view(s).
 * SHA-256 deba826960775c70a3b5b401655cffe441c4d55f08aaf6d13de81fc187c9f376 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388a5c FUN_40388a5c */

undefined4 fw_xTaskGetTickCountFromISR(void)
{
  undefined4 uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar1 = DAT_3fcb3408;
  memw();
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar1;
}

/* Native entry 0x40388a7c. 1 conflicting call view(s).
 * SHA-256 2564df3c75c49038b37a8b1dde262b79a759ce5959f6d30e9efe66e7af63741f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388a7c FUN_40388a7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_pcTaskGetName(int param_1)
{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb3688)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
  }
  return param_1 + 0x34;
}

/* Native entry 0x40388ab0. 1 conflicting call view(s).
 * SHA-256 7e4d92168bcfbd2ad32aa5974645af357b45d3ca7ea8bc65beeb60a81ece1ec1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388ab0 FUN_40388ab0 */

void fw_xTaskIncrementTick(void)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) != 0) {
LAB_40388abc:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  piVar1 = DAT_3fcb3468;
  piVar7 = DAT_3fcb3464;
  memw();
  if (DAT_3fcb33d8 == 0) {
    memw();
    uVar2 = DAT_3fcb3408 + 1;
    memw();
    if (uVar2 == 0) {
      memw();
      memw();
      DAT_3fcb3408 = 0;
      if (*DAT_3fcb3468__ptr != 0) goto LAB_40388abc;
      memw();
      memw();
      memw();
      DAT_3fcb3468 = DAT_3fcb3464;
      memw();
      DAT_3fcb3464 = piVar1;
      memw();
      DAT_3fcb33f0 = DAT_3fcb33f0 + 1;
      memw();
      memw();
      memw();
      if (*piVar7 == 0) {
        memw();
        DAT_3fcb33e8 = 0xffffffff;
      }
      else {
        memw();
        memw();
        puVar4 = (uint *)piVar7[3];
        memw();
        DAT_3fcb33e8 = *puVar4;
        memw();
      }
    }
    memw();
    DAT_3fcb3408 = uVar2;
    if (DAT_3fcb33e8 <= uVar2) {
      memw();
      memw();
      iVar5 = *DAT_3fcb3468__ptr;
      while (iVar5 != 0) {
        memw();
        memw();
        iVar5 = *(int *)(DAT_3fcb3468__ptr[3] + 0xc);
        memw();
        DAT_3fcb33e8 = *(uint *)(iVar5 + 4);
        if (uVar2 < DAT_3fcb33e8) {
          memw();
          goto LAB_40388d27;
        }
        memw();
        piVar7 = *(int **)(iVar5 + 0x14);
        memw();
        iVar9 = *(int *)(iVar5 + 8);
        memw();
        uVar3 = *(undefined4 *)(iVar5 + 0xc);
        iVar6 = iVar5 + 4;
        memw();
        *(undefined4 *)(iVar9 + 8) = uVar3;
        memw();
        iVar9 = *(int *)(iVar5 + 0xc);
        memw();
        uVar3 = *(undefined4 *)(iVar5 + 8);
        memw();
        *(undefined4 *)(iVar9 + 4) = uVar3;
        memw();
        if (piVar7[1] == iVar6) {
          memw();
          iVar9 = *(int *)(iVar5 + 0xc);
          memw();
          piVar7[1] = iVar9;
        }
        memw();
        *(undefined4 *)(iVar5 + 0x14) = 0;
        memw();
        iVar9 = *piVar7;
        memw();
        *piVar7 = iVar9 + -1;
        memw();
        if (*(int *)(iVar5 + 0x28) != 0) {
          memw();
          piVar7 = *(int **)(iVar5 + 0x28);
          memw();
          iVar9 = *(int *)(iVar5 + 0x1c);
          memw();
          uVar3 = *(undefined4 *)(iVar5 + 0x20);
          memw();
          *(undefined4 *)(iVar9 + 8) = uVar3;
          memw();
          iVar9 = *(int *)(iVar5 + 0x20);
          memw();
          uVar3 = *(undefined4 *)(iVar5 + 0x1c);
          memw();
          *(undefined4 *)(iVar9 + 4) = uVar3;
          memw();
          if (piVar7[1] == iVar5 + 0x18) {
            memw();
            iVar9 = *(int *)(iVar5 + 0x20);
            memw();
            piVar7[1] = iVar9;
          }
          memw();
          *(undefined4 *)(iVar5 + 0x28) = 0;
          memw();
          iVar9 = *piVar7;
          memw();
          *piVar7 = iVar9 + -1;
        }
        uVar8 = *(uint *)(iVar5 + 0x2c);
        memw();
        if (DAT_3fcb3404 < uVar8) {
          memw();
          DAT_3fcb3404 = uVar8;
        }
        piVar7 = (int *)(&DAT_3fcb3494 + uVar8 * 0x14);
        memw();
        iVar10 = *(int *)(&DAT_3fcb3498 + uVar8 * 0x14);
        memw();
        *(int *)(iVar5 + 8) = iVar10;
        memw();
        uVar3 = *(undefined4 *)(iVar10 + 8);
        memw();
        *(undefined4 *)(iVar5 + 0xc) = uVar3;
        memw();
        iVar9 = *(int *)(iVar10 + 8);
        memw();
        *(int *)(iVar9 + 4) = iVar6;
        memw();
        *(int *)(iVar10 + 8) = iVar6;
        memw();
        *(int **)(iVar5 + 0x14) = piVar7;
        memw();
        iVar6 = *piVar7;
        memw();
        *piVar7 = iVar6 + 1;
        iVar6 = *(int *)(iVar5 + 0x44);
        uVar8 = *(uint *)(iVar5 + 0x2c);
        if ((iVar6 == 0) || (iVar6 == 0x7fffffff || iVar6 == 0)) {
          memw();
          if ((uVar8 <= *(uint *)(DAT_3fcb3688 + 0x2c)) &&
             ((iVar6 == 0x7fffffff && (memw(), *(uint *)(DAT_3fcb368c + 0x2c) < uVar8)))) {
            memw();
            DAT_3fcb33f8 = 1;
          }
        }
        else {
          memw();
          if (*(uint *)(DAT_3fcb368c + 0x2c) < uVar8) {
            memw();
            DAT_3fcb33f8 = 1;
          }
        }
        memw();
        memw();
        iVar5 = *DAT_3fcb3468__ptr;
      }
      memw();
      DAT_3fcb33e8 = 0xffffffff;
    }
LAB_40388d27:
    memw();
    memw();
    memw();
  }
  else {
    memw();
    DAT_3fcb33fc = DAT_3fcb33fc + 1;
    memw();
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40388d70. 3 conflicting call view(s).
 * SHA-256 f18b47e07250363b21e74052132eb6aa14fbb12c705c2e40bfa9bfe71d71f584 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388d70 FUN_40388d70 */

undefined4 fw_xTaskResumeAll(void)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  uVar6 = rsil(3);
  memw();
  if (DAT_3fcb3400 == 0) {
LAB_40388dc9:
    _xtos_set_intlevel(uVar6);
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  uVar2 = rsr_prid();
  memw();
  if ((&DAT_3fcb33d8)[uVar2 >> 0xd & 1] == 0) goto LAB_40388dc9;
  _xtos_set_intlevel(uVar6);
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  piVar3 = &DAT_3fcb33d8 + uVar2;
  memw();
  iVar7 = *piVar3;
  memw();
  *piVar3 = iVar7 + -1;
  memw();
  if ((*piVar3 == 0) && (memw(), DAT_3fcb340c != 0)) {
    memw();
    if (*(int *)(&DAT_3fcb343c + uVar2 * 0x14) != 0) {
      do {
        memw();
        iVar7 = *(int *)(*(int *)(&DAT_3fcb3448 + uVar2 * 0x14) + 0xc);
        memw();
        piVar3 = *(int **)(iVar7 + 0x28);
        memw();
        iVar1 = *(int *)(iVar7 + 0x1c);
        memw();
        uVar6 = *(undefined4 *)(iVar7 + 0x20);
        memw();
        *(undefined4 *)(iVar1 + 8) = uVar6;
        memw();
        iVar1 = *(int *)(iVar7 + 0x20);
        memw();
        uVar6 = *(undefined4 *)(iVar7 + 0x1c);
        memw();
        *(undefined4 *)(iVar1 + 4) = uVar6;
        memw();
        if (piVar3[1] == iVar7 + 0x18) {
          memw();
          iVar1 = *(int *)(iVar7 + 0x20);
          memw();
          piVar3[1] = iVar1;
        }
        memw();
        *(undefined4 *)(iVar7 + 0x28) = 0;
        memw();
        iVar8 = *piVar3;
        iVar1 = iVar7 + 4;
        memw();
        *piVar3 = iVar8 + -1;
        memw();
        piVar3 = *(int **)(iVar7 + 0x14);
        memw();
        iVar8 = *(int *)(iVar7 + 8);
        memw();
        uVar6 = *(undefined4 *)(iVar7 + 0xc);
        memw();
        *(undefined4 *)(iVar8 + 8) = uVar6;
        memw();
        iVar8 = *(int *)(iVar7 + 0xc);
        memw();
        uVar6 = *(undefined4 *)(iVar7 + 8);
        memw();
        *(undefined4 *)(iVar8 + 4) = uVar6;
        memw();
        if (piVar3[1] == iVar1) {
          memw();
          iVar8 = *(int *)(iVar7 + 0xc);
          memw();
          piVar3[1] = iVar8;
        }
        memw();
        *(undefined4 *)(iVar7 + 0x14) = 0;
        memw();
        iVar8 = *piVar3;
        memw();
        *piVar3 = iVar8 + -1;
        uVar4 = *(uint *)(iVar7 + 0x2c);
        memw();
        if (DAT_3fcb3404 < uVar4) {
          memw();
          DAT_3fcb3404 = uVar4;
        }
        piVar3 = (int *)(&DAT_3fcb3494 + uVar4 * 0x14);
        memw();
        iVar8 = *(int *)(&DAT_3fcb3498 + uVar4 * 0x14);
        memw();
        *(int *)(iVar7 + 8) = iVar8;
        memw();
        uVar6 = *(undefined4 *)(iVar8 + 8);
        memw();
        *(undefined4 *)(iVar7 + 0xc) = uVar6;
        memw();
        iVar9 = *(int *)(iVar8 + 8);
        memw();
        *(int *)(iVar9 + 4) = iVar1;
        memw();
        *(int *)(iVar8 + 8) = iVar1;
        memw();
        *(int **)(iVar7 + 0x14) = piVar3;
        memw();
        iVar1 = *piVar3;
        memw();
        *piVar3 = iVar1 + 1;
        iVar7 = fw_prvIsYieldRequiredSMP__gh_args2(iVar7,*(undefined4 *)(iVar7 + 0x2c));
        if (iVar7 == 1) {
          memw();
          (&DAT_3fcb33f4)[uVar2] = 1;
        }
        memw();
      } while (*(int *)(&DAT_3fcb343c + uVar2 * 0x14) != 0);
      memw();
      memw();
      if (*DAT_3fcb3468__ptr == 0) {
        memw();
        DAT_3fcb33e8 = 0xffffffff;
      }
      else {
        memw();
        memw();
        puVar5 = (undefined4 *)DAT_3fcb3468__ptr[3];
        memw();
        DAT_3fcb33e8 = *puVar5;
        memw();
      }
    }
    if ((uVar2 == 0) && (memw(), iVar7 = DAT_3fcb33fc, DAT_3fcb33fc != 0)) {
      do {
        iVar1 = fw_xTaskIncrementTick__gh_args0_r32();
        if (iVar1 != 0) {
          memw();
          DAT_3fcb33f4 = 1;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      memw();
      DAT_3fcb33fc = 0;
    }
    memw();
    if ((&DAT_3fcb33f4)[uVar2] != 0) {
      uVar2 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar2 >> 0xd & 1);
      uVar6 = 1;
      goto LAB_40388f8f;
    }
  }
  uVar6 = 0;
LAB_40388f8f:
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar6;
}

/* Native entry 0x40388f98. 1 conflicting call view(s).
 * SHA-256 095c1359efc8da658e66d8f2d5fb7c8ebcf1bba22942f7cd890814fff6e0044a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388f98 FUN_40388f98 */

void fw_vTaskSwitchContext(void)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  memw();
  if ((&DAT_3fcb33d8)[uVar4] != 0) {
    memw();
    (&DAT_3fcb33f4)[uVar4] = 1;
LAB_403891b6:
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca5cd0);
    return;
  }
  memw();
  (&DAT_3fcb33f4)[uVar4] = 0;
  memw();
  piVar5 = *(int **)((&DAT_3fcb3688)[uVar4] + 0x30);
  if ((((*piVar5 != -0x5a5a5a5b) || (piVar5[1] != -0x5a5a5a5b)) || (piVar5[2] != -0x5a5a5a5b)) ||
     (piVar5[3] != -0x5a5a5a5b)) {
    memw();
    iVar8 = (&DAT_3fcb3688)[uVar4];
    memw();
    fw_vApplicationStackOverflowHook(iVar8,(&DAT_3fcb3688)[uVar4] + 0x34);
  }
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  memw();
  if (-1 < DAT_3fcb3404) {
    iVar11 = DAT_3fcb3404 * 0x14 + 0x3fcb349c;
    bVar1 = false;
    iVar8 = DAT_3fcb3404;
    do {
      memw();
      if (*(int *)(&DAT_3fcb3494 + iVar8 * 0x14) != 0) {
        if (!bVar1) {
          memw();
          DAT_3fcb3404 = iVar8;
        }
        iVar9 = iVar8 * 0x14;
        memw();
        *(int *)(&DAT_3fcb3498 + iVar9) = iVar11;
        memw();
        iVar6 = *(int *)(&DAT_3fcb3498 + iVar9);
        memw();
        uVar7 = *(undefined4 *)(iVar6 + 4);
        memw();
        *(undefined4 *)(&DAT_3fcb3498 + iVar9) = uVar7;
        memw();
        if (iVar11 == *(int *)(&DAT_3fcb3498 + iVar9)) {
          memw();
          iVar6 = *(int *)(&DAT_3fcb3498 + iVar9);
          memw();
          uVar7 = *(undefined4 *)(iVar6 + 4);
          memw();
          *(undefined4 *)(&DAT_3fcb3498 + iVar9) = uVar7;
        }
        iVar9 = iVar8 * 0x14;
        memw();
        iVar2 = *(int *)(*(int *)(&DAT_3fcb3498 + iVar9) + 0xc);
        iVar6 = iVar2;
        do {
          if (uVar4 == 0) {
LAB_403890a9:
            memw();
            if (iVar6 != DAT_3fcb368c) {
LAB_403890b5:
              uVar3 = *(uint *)(iVar6 + 0x44);
              if ((uVar4 == uVar3) || (uVar3 == 0x7fffffff || uVar4 == uVar3)) {
                memw();
                (&DAT_3fcb3688)[uVar4] = iVar6;
                memw();
                *(int *)(&DAT_3fcb3498 + iVar8 * 0x14) = iVar11;
                memw();
                piVar5 = *(int **)(iVar6 + 0x14);
                memw();
                iVar9 = *(int *)(iVar6 + 8);
                memw();
                uVar7 = *(undefined4 *)(iVar6 + 0xc);
                memw();
                *(undefined4 *)(iVar9 + 8) = uVar7;
                memw();
                iVar9 = *(int *)(iVar6 + 0xc);
                memw();
                uVar7 = *(undefined4 *)(iVar6 + 8);
                memw();
                *(undefined4 *)(iVar9 + 4) = uVar7;
                memw();
                iVar9 = iVar6 + 4;
                if (piVar5[1] == iVar9) {
                  memw();
                  iVar2 = *(int *)(iVar6 + 0xc);
                  memw();
                  piVar5[1] = iVar2;
                }
                memw();
                *(undefined4 *)(iVar6 + 0x14) = 0;
                memw();
                iVar2 = *piVar5;
                memw();
                *piVar5 = iVar2 + -1;
                memw();
                iVar2 = *(int *)(&DAT_3fcb3498 + iVar8 * 0x14);
                memw();
                *(int *)(iVar6 + 8) = iVar2;
                memw();
                uVar7 = *(undefined4 *)(iVar2 + 8);
                memw();
                *(undefined4 *)(iVar6 + 0xc) = uVar7;
                memw();
                iVar10 = *(int *)(iVar2 + 8);
                memw();
                *(int *)(iVar10 + 4) = iVar9;
                memw();
                *(int *)(iVar2 + 8) = iVar9;
                memw();
                *(int *)(iVar6 + 0x14) = iVar11 + -8;
                memw();
                iVar11 = *(int *)(&DAT_3fcb3494 + iVar8 * 0x14);
                memw();
                *(int *)(&DAT_3fcb3494 + iVar8 * 0x14) = iVar11 + 1;
                goto LAB_403891b6;
              }
            }
          }
          else {
            memw();
            if (iVar6 != DAT_3fcb3688) {
              if (uVar4 != 1) goto LAB_403890a9;
              goto LAB_403890b5;
            }
          }
          memw();
          iVar6 = *(int *)(&DAT_3fcb3498 + iVar9);
          memw();
          uVar7 = *(undefined4 *)(iVar6 + 4);
          memw();
          *(undefined4 *)(&DAT_3fcb3498 + iVar9) = uVar7;
          memw();
          if (*(int *)(&DAT_3fcb3498 + iVar9) == iVar11) {
            memw();
            iVar6 = *(int *)(&DAT_3fcb3498 + iVar9);
            memw();
            uVar7 = *(undefined4 *)(iVar6 + 4);
            memw();
            *(undefined4 *)(&DAT_3fcb3498 + iVar9) = uVar7;
          }
          memw();
          iVar6 = *(int *)(*(int *)(&DAT_3fcb3498 + iVar9) + 0xc);
        } while (iVar2 != iVar6);
        bVar1 = true;
      }
      iVar8 = iVar8 + -1;
      iVar11 = iVar11 + -0x14;
    } while (iVar8 != -1);
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x403891c4. 1 conflicting call view(s).
 * SHA-256 cfeeda5458ec3c0ff4197c1588871d644e5ee722db02ffea63dc9bab9a5b5e9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403891c4 FUN_403891c4 */

void fw_vTaskPlaceOnEventList(int param_1, undefined4 param_2)
{
  uint uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  fw_vListInsert(param_1,(&DAT_3fcb3688)[uVar1 >> 0xd & 1] + 0x18);
  fw_prvAddCurrentTaskToDelayedList(param_2,1);
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40389208. 1 conflicting call view(s).
 * SHA-256 f34da8f9fc3c3da058368c5f74dfc9ad2d2a74c1d98403c3e9a4ce48f4cb38e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389208 FUN_40389208 */

void fw_xTaskRemoveFromEventList(int *param_1)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  memw();
  if (*param_1 == 0) goto LAB_403893c0;
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  memw();
  iVar5 = *(int *)(param_1[3] + 0xc);
  if (iVar5 == 0) goto LAB_40389236;
  memw();
  piVar2 = *(int **)(iVar5 + 0x28);
  memw();
  iVar4 = *(int *)(iVar5 + 0x1c);
  memw();
  uVar7 = *(undefined4 *)(iVar5 + 0x20);
  iVar6 = iVar5 + 0x18;
  memw();
  *(undefined4 *)(iVar4 + 8) = uVar7;
  memw();
  iVar4 = *(int *)(iVar5 + 0x20);
  memw();
  uVar7 = *(undefined4 *)(iVar5 + 0x1c);
  memw();
  *(undefined4 *)(iVar4 + 4) = uVar7;
  memw();
  if (piVar2[1] == iVar6) {
    memw();
    iVar4 = *(int *)(iVar5 + 0x20);
    memw();
    piVar2[1] = iVar4;
  }
  memw();
  *(undefined4 *)(iVar5 + 0x28) = 0;
  memw();
  iVar4 = *piVar2;
  memw();
  *piVar2 = iVar4 + -1;
  uVar3 = *(uint *)(iVar5 + 0x44);
  if (uVar3 == 0x7fffffff) {
    memw();
    if ((DAT_3fcb33d8 == 0) || (memw(), DAT_3fcb33dc == 0)) goto LAB_403892bd;
    uVar3 = uVar1;
LAB_4038935c:
    memw();
    if ((&DAT_3fcb33d8)[uVar3] == 0) {
LAB_40389236:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    piVar2 = (int *)(&DAT_3fcb343c + uVar3 * 0x14);
    memw();
    iVar4 = *(int *)(&DAT_3fcb3440 + uVar3 * 0x14);
    memw();
    *(int *)(iVar5 + 0x1c) = iVar4;
    memw();
    uVar7 = *(undefined4 *)(iVar4 + 8);
    memw();
    *(undefined4 *)(iVar5 + 0x20) = uVar7;
    memw();
    iVar8 = *(int *)(iVar4 + 8);
    memw();
    *(int *)(iVar8 + 4) = iVar6;
    memw();
    *(int *)(iVar4 + 8) = iVar6;
    memw();
    *(int **)(iVar5 + 0x28) = piVar2;
    memw();
    iVar4 = *piVar2;
    memw();
    *piVar2 = iVar4 + 1;
  }
  else {
    memw();
    if ((&DAT_3fcb33d8)[uVar3] != 0) goto LAB_4038935c;
LAB_403892bd:
    memw();
    piVar2 = *(int **)(iVar5 + 0x14);
    memw();
    iVar4 = *(int *)(iVar5 + 8);
    memw();
    uVar7 = *(undefined4 *)(iVar5 + 0xc);
    iVar6 = iVar5 + 4;
    memw();
    *(undefined4 *)(iVar4 + 8) = uVar7;
    memw();
    iVar4 = *(int *)(iVar5 + 0xc);
    memw();
    uVar7 = *(undefined4 *)(iVar5 + 8);
    memw();
    *(undefined4 *)(iVar4 + 4) = uVar7;
    memw();
    if (piVar2[1] == iVar6) {
      memw();
      iVar4 = *(int *)(iVar5 + 0xc);
      memw();
      piVar2[1] = iVar4;
    }
    memw();
    *(undefined4 *)(iVar5 + 0x14) = 0;
    memw();
    iVar4 = *piVar2;
    memw();
    *piVar2 = iVar4 + -1;
    uVar3 = *(uint *)(iVar5 + 0x2c);
    memw();
    if (DAT_3fcb3404 < uVar3) {
      memw();
      DAT_3fcb3404 = uVar3;
    }
    piVar2 = (int *)(&DAT_3fcb3494 + uVar3 * 0x14);
    memw();
    iVar4 = *(int *)(&DAT_3fcb3498 + uVar3 * 0x14);
    memw();
    *(int *)(iVar5 + 8) = iVar4;
    memw();
    uVar7 = *(undefined4 *)(iVar4 + 8);
    memw();
    *(undefined4 *)(iVar5 + 0xc) = uVar7;
    memw();
    iVar8 = *(int *)(iVar4 + 8);
    memw();
    *(int *)(iVar8 + 4) = iVar6;
    memw();
    *(int *)(iVar4 + 8) = iVar6;
    memw();
    *(int **)(iVar5 + 0x14) = piVar2;
    memw();
    iVar4 = *piVar2;
    memw();
    *piVar2 = iVar4 + 1;
  }
  iVar5 = fw_prvIsYieldRequiredSMP(iVar5,*(undefined4 *)(iVar5 + 0x2c),0);
  if (iVar5 == 1) {
    memw();
    (&DAT_3fcb33f4)[uVar1] = 1;
  }
LAB_403893c0:
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x403893cc. 1 conflicting call view(s).
 * SHA-256 80ddafac30d5b36a7f7a7eab1489f39d99a615da26c67e78423d8b234079a9a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403893cc FUN_403893cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vTaskSetTimeOutState(undefined4 *param_1)
{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  memw();
  *param_1 = DAT_3fcb33f0;
  memw();
  param_1[1] = DAT_3fcb3408;
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40389404. 0 conflicting call view(s).
 * SHA-256 99e32276215d21f11eee418f19640dc9cf36f0140269ee22c987da81d7c5611b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389404 FUN_40389404 */

void fw_vTaskInternalSetTimeOutState(undefined4 *param_1)
{
  memw();
  *param_1 = DAT_3fcb33f0;
  memw();
  param_1[1] = DAT_3fcb3408;
  return;
}

/* Native entry 0x40389420. 1 conflicting call view(s).
 * SHA-256 200c3d7d7c8cdab7067b82e3e9ce28b602d1b399a877c31b2a00db227f508d1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389420 FUN_40389420 */

undefined4 fw_xTaskCheckForTimeOut(int *param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = DAT_3fcb3408;
  iVar1 = DAT_3fcb33f0;
  memw();
  uVar4 = rsr_prid();
  memw();
  if (*(char *)((&DAT_3fcb3688)[uVar4 >> 0xd & 1] + 0x62) == '\0') {
    uVar4 = *param_2;
    if (uVar4 != 0xffffffff) {
      iVar6 = *param_1;
      memw();
      uVar5 = param_1[1];
      if (((iVar6 != DAT_3fcb33f0) && (uVar5 <= DAT_3fcb3408)) || (uVar4 <= DAT_3fcb3408 - uVar5)) {
        *param_2 = 0;
        goto LAB_40389499;
      }
      memw();
      memw();
      *param_2 = (uVar4 - DAT_3fcb3408) + uVar5;
      *param_1 = iVar1;
      param_1[1] = uVar2;
    }
    uVar3 = 0;
  }
  else {
    memw();
    *(undefined1 *)((&DAT_3fcb3688)[uVar4 >> 0xd & 1] + 0x62) = 0;
LAB_40389499:
    uVar3 = 1;
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar3;
}

/* Native entry 0x403894c4. 0 conflicting call view(s).
 * SHA-256 f51bd97cf12caf5be34f4f4d9618ad7466c33c5685c69444d5a4d2c3358d414e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403894c4 FUN_403894c4 */

undefined4 fw_xTaskGetCurrentTaskHandle(void)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar2 = rsr_prid();
  memw();
  uVar1 = (&DAT_3fcb3688)[uVar2 >> 0xd & 1];
  _xtos_set_intlevel(uVar3);
  return uVar1;
}

/* Native entry 0x403894e4. 0 conflicting call view(s).
 * SHA-256 474ab0aa2b44d665a09c9e0cada6a70c155dd4542303e59f829f267d25e92200 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403894e4 FUN_403894e4 */

char fw_xTaskGetSchedulerState(void)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  cVar1 = '\x01';
  memw();
  if (DAT_3fcb3400 != 0) {
    uVar2 = rsr_prid();
    memw();
    cVar1 = ((&DAT_3fcb33d8)[uVar2 >> 0xd & 1] == 0) * '\x02';
  }
  _xtos_set_intlevel(uVar3);
  return cVar1;
}

/* Native entry 0x40389518. 0 conflicting call view(s).
 * SHA-256 33b29bb02830f16e19fc84985d93060987419a507010b96fd53dfa1ae4cfc010 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389518 FUN_40389518 */

bool fw_xTaskPriorityInherit(int param_1)
{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  bVar1 = false;
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x2c);
    piVar3 = &DAT_3fcb3688 + uVar4;
    memw();
    if (uVar2 < *(uint *)(*piVar3 + 0x2c)) {
      memw();
      if (-1 < *(int *)(param_1 + 0x18)) {
        memw();
        iVar6 = *(int *)(*piVar3 + 0x2c);
        memw();
        *(int *)(param_1 + 0x18) = -(iVar6 + -0x19);
      }
      memw();
      if (*(undefined **)(param_1 + 0x14) == &DAT_3fcb3494 + uVar2 * 0x14) {
        iVar6 = param_1 + 4;
        fw_uxListRemove(iVar6);
        uVar2 = DAT_3fcb3404;
        memw();
        uVar4 = *(uint *)((&DAT_3fcb3688)[uVar4] + 0x2c);
        memw();
        *(uint *)(param_1 + 0x2c) = uVar4;
        if (uVar2 < uVar4) {
          memw();
          DAT_3fcb3404 = uVar4;
        }
        piVar3 = (int *)(&DAT_3fcb3494 + uVar4 * 0x14);
        memw();
        iVar5 = *(int *)(&DAT_3fcb3498 + uVar4 * 0x14);
        memw();
        *(int *)(param_1 + 8) = iVar5;
        memw();
        uVar7 = *(undefined4 *)(iVar5 + 8);
        memw();
        *(undefined4 *)(param_1 + 0xc) = uVar7;
        memw();
        iVar8 = *(int *)(iVar5 + 8);
        memw();
        *(int *)(iVar8 + 4) = iVar6;
        memw();
        *(int *)(iVar5 + 8) = iVar6;
        memw();
        *(int **)(param_1 + 0x14) = piVar3;
        memw();
        iVar6 = *piVar3;
        memw();
        *piVar3 = iVar6 + 1;
      }
      else {
        memw();
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((&DAT_3fcb3688)[uVar4] + 0x2c);
      }
      bVar1 = true;
    }
    else {
      memw();
      bVar1 = *(uint *)(param_1 + 0x4c) < *(uint *)(*piVar3 + 0x2c);
    }
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return bVar1;
}

/* Native entry 0x4038960c. 1 conflicting call view(s).
 * SHA-256 f109c92af5247001029f6915565696ac8b839fc18f58b38bb5c3525f309a95b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038960c FUN_4038960c */

undefined4 fw_xTaskPriorityDisinherit(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  if (param_1 != 0) {
    uVar2 = rsr_prid();
    memw();
    if (((&DAT_3fcb3688)[uVar2 >> 0xd & 1] != param_1) || (*(int *)(param_1 + 0x50) == 0)) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    iVar3 = *(int *)(param_1 + 0x50) + -1;
    *(int *)(param_1 + 0x50) = iVar3;
    if ((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x4c)) && (iVar3 == 0)) {
      iVar3 = param_1 + 4;
      fw_uxListRemove(iVar3);
      uVar4 = *(uint *)(param_1 + 0x4c);
      memw();
      *(uint *)(param_1 + 0x18) = -(uVar4 - 0x19);
      uVar2 = DAT_3fcb3404;
      memw();
      *(uint *)(param_1 + 0x2c) = uVar4;
      if (uVar2 < uVar4) {
        memw();
        DAT_3fcb3404 = uVar4;
      }
      piVar5 = (int *)(&DAT_3fcb3494 + uVar4 * 0x14);
      memw();
      iVar6 = *(int *)(&DAT_3fcb3498 + uVar4 * 0x14);
      uVar1 = 1;
      memw();
      *(int *)(param_1 + 8) = iVar6;
      memw();
      uVar7 = *(undefined4 *)(iVar6 + 8);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar7;
      memw();
      iVar8 = *(int *)(iVar6 + 8);
      memw();
      *(int *)(iVar8 + 4) = iVar3;
      memw();
      *(int *)(iVar6 + 8) = iVar3;
      memw();
      *(int **)(param_1 + 0x14) = piVar5;
      memw();
      iVar3 = *piVar5;
      memw();
      *piVar5 = iVar3 + 1;
      goto LAB_403896c6;
    }
  }
  uVar1 = 0;
LAB_403896c6:
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar1;
}

/* Native entry 0x403896d0. 1 conflicting call view(s).
 * SHA-256 02981997a6baaab0130427bc1609743bd03a691c5195b71291e6265e27e53267 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403896d0 FUN_403896d0 */

void fw_vTaskPriorityDisinheritAfterTimeout(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_403896e6:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    uVar4 = *(uint *)(param_1 + 0x4c);
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar1 = (param_2 < uVar4) * uVar4 + (param_2 >= uVar4) * param_2;
    if ((*(int *)(param_1 + 0x50) == 1) && (iVar3 != iVar1)) {
      uVar4 = rsr_prid();
      memw();
      if ((&DAT_3fcb3688)[uVar4 >> 0xd & 1] == param_1) goto LAB_403896e6;
      memw();
      *(int *)(param_1 + 0x2c) = iVar1;
      if (-1 < *(int *)(param_1 + 0x18)) {
        memw();
        *(int *)(param_1 + 0x18) = -(iVar1 + -0x19);
      }
      memw();
      if (*(undefined **)(param_1 + 0x14) == &DAT_3fcb3494 + iVar3 * 0x14) {
        iVar1 = param_1 + 4;
        fw_uxListRemove(iVar1);
        uVar4 = *(uint *)(param_1 + 0x2c);
        memw();
        if (DAT_3fcb3404 < uVar4) {
          memw();
          DAT_3fcb3404 = uVar4;
        }
        piVar2 = (int *)(&DAT_3fcb3494 + uVar4 * 0x14);
        memw();
        iVar3 = *(int *)(&DAT_3fcb3498 + uVar4 * 0x14);
        memw();
        *(int *)(param_1 + 8) = iVar3;
        memw();
        uVar5 = *(undefined4 *)(iVar3 + 8);
        memw();
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        memw();
        iVar6 = *(int *)(iVar3 + 8);
        memw();
        *(int *)(iVar6 + 4) = iVar1;
        memw();
        *(int *)(iVar3 + 8) = iVar1;
        memw();
        *(int **)(param_1 + 0x14) = piVar2;
        memw();
        iVar1 = *piVar2;
        memw();
        *piVar2 = iVar1 + 1;
      }
    }
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x403897a4. 0 conflicting call view(s).
 * SHA-256 3798af57e626a964d8a60480ad48d2b4c55104f82b77f1e0e951f0f36acc3b7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403897a4 FUN_403897a4 */

undefined4 fw_pvTaskIncrementMutexHeldCount(void)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  if ((&DAT_3fcb3688)[uVar2] != 0) {
    memw();
    iVar3 = (&DAT_3fcb3688)[uVar2];
    *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 1;
  }
  memw();
  uVar1 = (&DAT_3fcb3688)[uVar2];
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar1;
}

/* Native entry 0x403897e8. 1 conflicting call view(s).
 * SHA-256 985b79d2cebe468a8047e38d14ecb887af4fd3319b576bace6ca88f17cb441f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403897e8 FUN_403897e8 */

void fw_ulTaskGenericNotifyTake(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  iVar2 = (&DAT_3fcb3688)[uVar1 >> 0xd & 1];
  memw();
  if (*(int *)(iVar2 + 0x5c) == 0) {
    memw();
    iVar2 = (&DAT_3fcb3688)[uVar1 >> 0xd & 1];
    memw();
    *(undefined1 *)(iVar2 + 0x60) = 1;
    if (param_3 != 0) {
      fw_prvAddCurrentTaskToDelayedList(param_3,1);
      uVar1 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar1 >> 0xd & 1);
    }
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  memw();
  iVar2 = (&DAT_3fcb3688)[uVar1];
  memw();
  iVar2 = *(int *)(iVar2 + 0x5c);
  if (iVar2 != 0) {
    memw();
    iVar3 = (&DAT_3fcb3688)[uVar1];
    if (param_2 == 0) {
      memw();
      *(int *)(iVar3 + 0x5c) = iVar2 + -1;
    }
    else {
      memw();
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
  }
  memw();
  iVar2 = (&DAT_3fcb3688)[uVar1];
  memw();
  *(undefined1 *)(iVar2 + 0x60) = 0;
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x4038989c. 1 conflicting call view(s).
 * SHA-256 710168cd87d497400edb02dbb154468a8a95353d4ab3ea15046f51ee35f74dd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038989c FUN_4038989c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_xTaskGenericNotifyWait(int param_1, uint param_2, uint param_3, undefined4 *param_4, int param_5)
{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = rsr_prid();
  piVar3 = &DAT_3fcb3688 + (uVar2 >> 0xd & 1);
  memw();
  iVar4 = *piVar3;
  memw();
  if (*(char *)(iVar4 + 0x60) != '\x02') {
    memw();
    iVar4 = *piVar3;
    memw();
    uVar2 = *(uint *)(iVar4 + 0x5c);
    memw();
    *(uint *)(iVar4 + 0x5c) = param_2 & uVar2 ^ uVar2;
    memw();
    iVar4 = *piVar3;
    memw();
    *(undefined1 *)(iVar4 + 0x60) = 1;
    if (param_5 != 0) {
      fw_prvAddCurrentTaskToDelayedList(param_5,1);
      uVar2 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar2 >> 0xd & 1);
    }
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_4 != (undefined4 *)0x0) {
    memw();
    iVar4 = (&DAT_3fcb3688)[uVar2];
    memw();
    *param_4 = *(undefined4 *)(iVar4 + 0x5c);
  }
  memw();
  iVar4 = (&DAT_3fcb3688)[uVar2];
  memw();
  bVar1 = *(char *)(iVar4 + 0x60) == '\x02';
  if (bVar1) {
    memw();
    iVar4 = (&DAT_3fcb3688)[uVar2];
    memw();
    uVar5 = *(uint *)(iVar4 + 0x5c);
    memw();
    *(uint *)(iVar4 + 0x5c) = param_3 & uVar5 ^ uVar5;
  }
  memw();
  iVar4 = (&DAT_3fcb3688)[uVar2];
  memw();
  *(undefined1 *)(iVar4 + 0x60) = 0;
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return bVar1;
}

/* Native entry 0x4038997c. 2 conflicting call view(s).
 * SHA-256 c4373c63390512441ea80db2eeccd05e0057f14960602297319980646234dadd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038997c FUN_4038997c */

undefined4 fw_xTaskGenericNotify(int param_1, int param_2, uint param_3, uint param_4, undefined4 *param_5)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((param_2 != 0) || (param_1 == 0)) goto LAB_40389982;
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  if (param_5 != (undefined4 *)0x0) {
    memw();
    *param_5 = *(undefined4 *)(param_1 + 0x5c);
  }
  memw();
  cVar1 = *(char *)(param_1 + 0x60);
  memw();
  *(undefined1 *)(param_1 + 0x60) = 2;
  if (param_4 == 2) {
    memw();
    iVar5 = *(int *)(param_1 + 0x5c);
    memw();
    *(int *)(param_1 + 0x5c) = iVar5 + 1;
  }
  else if (param_4 < 3) {
    if (param_4 != 0) {
      memw();
      uVar4 = *(uint *)(param_1 + 0x5c);
      memw();
      *(uint *)(param_1 + 0x5c) = uVar4 | param_3;
    }
  }
  else {
    if (param_4 != 3) {
      if (param_4 != 4) {
        memw();
        if (DAT_3fcb3408 != 0) goto LAB_40389982;
        goto LAB_40389a0b;
      }
      if (cVar1 == '\x02') {
        uVar2 = 0;
        goto LAB_40389acf;
      }
    }
    memw();
    *(uint *)(param_1 + 0x5c) = param_3;
  }
LAB_40389a0b:
  if (cVar1 == '\x01') {
    memw();
    piVar3 = *(int **)(param_1 + 0x14);
    memw();
    iVar5 = *(int *)(param_1 + 8);
    memw();
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    iVar6 = param_1 + 4;
    memw();
    *(undefined4 *)(iVar5 + 8) = uVar2;
    memw();
    iVar5 = *(int *)(param_1 + 0xc);
    memw();
    uVar2 = *(undefined4 *)(param_1 + 8);
    memw();
    *(undefined4 *)(iVar5 + 4) = uVar2;
    memw();
    if (piVar3[1] == iVar6) {
      memw();
      iVar5 = *(int *)(param_1 + 0xc);
      memw();
      piVar3[1] = iVar5;
    }
    memw();
    *(undefined4 *)(param_1 + 0x14) = 0;
    memw();
    iVar5 = *piVar3;
    memw();
    *piVar3 = iVar5 + -1;
    uVar4 = *(uint *)(param_1 + 0x2c);
    memw();
    if (DAT_3fcb3404 < uVar4) {
      memw();
      DAT_3fcb3404 = uVar4;
    }
    piVar3 = (int *)(&DAT_3fcb3494 + uVar4 * 0x14);
    memw();
    iVar5 = *(int *)(&DAT_3fcb3498 + uVar4 * 0x14);
    memw();
    *(int *)(param_1 + 8) = iVar5;
    memw();
    uVar2 = *(undefined4 *)(iVar5 + 8);
    memw();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    memw();
    iVar7 = *(int *)(iVar5 + 8);
    memw();
    *(int *)(iVar7 + 4) = iVar6;
    memw();
    *(int *)(iVar5 + 8) = iVar6;
    memw();
    *(int **)(param_1 + 0x14) = piVar3;
    memw();
    iVar5 = *piVar3;
    memw();
    *piVar3 = iVar5 + 1;
    memw();
    if (*(int *)(param_1 + 0x28) != 0) {
LAB_40389982:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    iVar5 = fw_prvIsYieldRequiredSMP__gh_args2(param_1,*(undefined4 *)(param_1 + 0x2c));
    if (iVar5 == 1) {
      uVar4 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar4 >> 0xd & 1);
    }
  }
  uVar2 = 1;
LAB_40389acf:
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar2;
}

/* Native entry 0x40389ad8. 1 conflicting call view(s).
 * SHA-256 1d603a465027543d05e5822fa62693d4997e59d6df081bad4ebeaa64b6428f3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389ad8 FUN_40389ad8 */

undefined4 fw_xTaskGenericNotifyFromISR(
    int param_1, int param_2, uint param_3, uint param_4, undefined4 *param_5,
    undefined4 *param_6)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if ((param_1 == 0) || (param_2 != 0)) goto LAB_40389ade;
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  if (param_5 != (undefined4 *)0x0) {
    memw();
    *param_5 = *(undefined4 *)(param_1 + 0x5c);
  }
  memw();
  cVar1 = *(char *)(param_1 + 0x60);
  memw();
  *(undefined1 *)(param_1 + 0x60) = 2;
  if (param_4 == 2) {
    memw();
    iVar4 = *(int *)(param_1 + 0x5c);
    memw();
    *(int *)(param_1 + 0x5c) = iVar4 + 1;
  }
  else if (param_4 < 3) {
    if (param_4 != 0) {
      memw();
      uVar5 = *(uint *)(param_1 + 0x5c);
      memw();
      *(uint *)(param_1 + 0x5c) = uVar5 | param_3;
    }
  }
  else {
    if (param_4 != 3) {
      if (param_4 != 4) {
        memw();
        if (DAT_3fcb3408 != 0) goto LAB_40389ade;
        goto LAB_40389b6b;
      }
      if (cVar1 == '\x02') {
        uVar2 = 0;
        goto LAB_40389ca8;
      }
    }
    memw();
    *(uint *)(param_1 + 0x5c) = param_3;
  }
LAB_40389b6b:
  if (cVar1 == '\x01') {
    memw();
    if (*(int *)(param_1 + 0x28) != 0) {
LAB_40389ade:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 == 0x7fffffff) {
      memw();
      if ((DAT_3fcb33d8 == 0) || (memw(), DAT_3fcb33dc == 0)) goto LAB_40389ba6;
LAB_40389c44:
      iVar4 = uVar3 * 0x14;
      piVar6 = (int *)(&DAT_3fcb343c + iVar4);
      memw();
      iVar4 = *(int *)(&DAT_3fcb3440 + iVar4);
      memw();
      *(int *)(param_1 + 0x1c) = iVar4;
      memw();
      uVar2 = *(undefined4 *)(iVar4 + 8);
      memw();
      *(undefined4 *)(param_1 + 0x20) = uVar2;
      memw();
      iVar8 = *(int *)(iVar4 + 8);
      memw();
      *(int *)(iVar8 + 4) = param_1 + 0x18;
      memw();
      *(int *)(iVar4 + 8) = param_1 + 0x18;
      memw();
      *(int **)(param_1 + 0x28) = piVar6;
      memw();
      iVar4 = *piVar6;
      memw();
      *piVar6 = iVar4 + 1;
    }
    else {
      memw();
      if ((&DAT_3fcb33d8)[iVar4] != 0) goto LAB_40389c44;
LAB_40389ba6:
      memw();
      piVar6 = *(int **)(param_1 + 0x14);
      memw();
      iVar8 = *(int *)(param_1 + 8);
      memw();
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      iVar4 = param_1 + 4;
      memw();
      *(undefined4 *)(iVar8 + 8) = uVar2;
      memw();
      iVar8 = *(int *)(param_1 + 0xc);
      memw();
      uVar2 = *(undefined4 *)(param_1 + 8);
      memw();
      *(undefined4 *)(iVar8 + 4) = uVar2;
      memw();
      if (piVar6[1] == iVar4) {
        memw();
        iVar8 = *(int *)(param_1 + 0xc);
        memw();
        piVar6[1] = iVar8;
      }
      memw();
      *(undefined4 *)(param_1 + 0x14) = 0;
      memw();
      iVar8 = *piVar6;
      memw();
      *piVar6 = iVar8 + -1;
      uVar5 = *(uint *)(param_1 + 0x2c);
      memw();
      if (DAT_3fcb3404 < uVar5) {
        memw();
        DAT_3fcb3404 = uVar5;
      }
      piVar6 = (int *)(&DAT_3fcb3494 + uVar5 * 0x14);
      memw();
      iVar8 = *(int *)(&DAT_3fcb3498 + uVar5 * 0x14);
      memw();
      *(int *)(param_1 + 8) = iVar8;
      memw();
      uVar2 = *(undefined4 *)(iVar8 + 8);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      memw();
      iVar7 = *(int *)(iVar8 + 8);
      memw();
      *(int *)(iVar7 + 4) = iVar4;
      memw();
      *(int *)(iVar8 + 8) = iVar4;
      memw();
      *(int **)(param_1 + 0x14) = piVar6;
      memw();
      iVar4 = *piVar6;
      memw();
      *piVar6 = iVar4 + 1;
    }
    iVar4 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),0);
    if (iVar4 == 1) {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 1;
      }
      memw();
      (&DAT_3fcb33f4)[uVar3] = 1;
    }
  }
  uVar2 = 1;
LAB_40389ca8:
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return uVar2;
}

/* Native entry 0x40389cb0. 1 conflicting call view(s).
 * SHA-256 54fe20612e587f0cde862804cd140a65425c06afba7b7076961cea48424102e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389cb0 FUN_40389cb0 */

void fw_vTaskGenericNotifyGiveFromISR(int param_1, int param_2, undefined4 *param_3)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  if ((param_1 == 0) || (param_2 != 0)) {
LAB_40389cb6:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  cVar1 = *(char *)(param_1 + 0x60);
  memw();
  *(undefined1 *)(param_1 + 0x60) = 2;
  memw();
  iVar5 = *(int *)(param_1 + 0x5c);
  memw();
  *(int *)(param_1 + 0x5c) = iVar5 + 1;
  if (cVar1 != '\x01') goto LAB_40389e2f;
  memw();
  if (*(int *)(param_1 + 0x28) != 0) goto LAB_40389cb6;
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0x7fffffff) {
    memw();
    if ((DAT_3fcb33d8 == 0) || (memw(), DAT_3fcb33dc == 0)) goto LAB_40389d32;
LAB_40389dd0:
    iVar5 = uVar2 * 0x14;
    piVar4 = (int *)(&DAT_3fcb343c + iVar5);
    memw();
    iVar5 = *(int *)(&DAT_3fcb3440 + iVar5);
    memw();
    *(int *)(param_1 + 0x1c) = iVar5;
    memw();
    uVar7 = *(undefined4 *)(iVar5 + 8);
    memw();
    *(undefined4 *)(param_1 + 0x20) = uVar7;
    memw();
    iVar8 = *(int *)(iVar5 + 8);
    memw();
    *(int *)(iVar8 + 4) = param_1 + 0x18;
    memw();
    *(int *)(iVar5 + 8) = param_1 + 0x18;
    memw();
    *(int **)(param_1 + 0x28) = piVar4;
    memw();
    iVar5 = *piVar4;
    memw();
    *piVar4 = iVar5 + 1;
  }
  else {
    memw();
    if ((&DAT_3fcb33d8)[iVar5] != 0) goto LAB_40389dd0;
LAB_40389d32:
    memw();
    piVar4 = *(int **)(param_1 + 0x14);
    memw();
    iVar8 = *(int *)(param_1 + 8);
    memw();
    uVar7 = *(undefined4 *)(param_1 + 0xc);
    iVar5 = param_1 + 4;
    memw();
    *(undefined4 *)(iVar8 + 8) = uVar7;
    memw();
    iVar8 = *(int *)(param_1 + 0xc);
    memw();
    uVar7 = *(undefined4 *)(param_1 + 8);
    memw();
    *(undefined4 *)(iVar8 + 4) = uVar7;
    memw();
    if (piVar4[1] == iVar5) {
      memw();
      iVar8 = *(int *)(param_1 + 0xc);
      memw();
      piVar4[1] = iVar8;
    }
    memw();
    *(undefined4 *)(param_1 + 0x14) = 0;
    memw();
    iVar8 = *piVar4;
    memw();
    *piVar4 = iVar8 + -1;
    uVar3 = *(uint *)(param_1 + 0x2c);
    memw();
    if (DAT_3fcb3404 < uVar3) {
      memw();
      DAT_3fcb3404 = uVar3;
    }
    piVar4 = (int *)(&DAT_3fcb3494 + uVar3 * 0x14);
    memw();
    iVar8 = *(int *)(&DAT_3fcb3498 + uVar3 * 0x14);
    memw();
    *(int *)(param_1 + 8) = iVar8;
    memw();
    uVar7 = *(undefined4 *)(iVar8 + 8);
    memw();
    *(undefined4 *)(param_1 + 0xc) = uVar7;
    memw();
    iVar6 = *(int *)(iVar8 + 8);
    memw();
    *(int *)(iVar6 + 4) = iVar5;
    memw();
    *(int *)(iVar8 + 8) = iVar5;
    memw();
    *(int **)(param_1 + 0x14) = piVar4;
    memw();
    iVar5 = *piVar4;
    memw();
    *piVar4 = iVar5 + 1;
  }
  iVar5 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),0);
  if (iVar5 == 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
    memw();
    (&DAT_3fcb33f4)[uVar2] = 1;
  }
LAB_40389e2f:
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x40389e38. 1 conflicting call view(s).
 * SHA-256 ab85494a39fd29e1e706e82a60cf07481e7fa01dcd223175dd1fe949708d5006 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389e38 FUN_40389e38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_xTaskIncrementTickOtherCores(void)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  bVar1 = false;
  if ((&DAT_3fcb33d8)[uVar3] == 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
    memw();
    iVar2 = *(int *)((&DAT_3fcb3688)[uVar3] + 0x2c);
    memw();
    uVar4 = *(uint *)(&DAT_3fcb3494 + iVar2 * 0x14);
    fw_vPortExitCritical(&DAT_3fca5cd0);
    memw();
    bVar1 = (&DAT_3fcb33f4)[uVar3] != 0 || 1 < uVar4;
  }
  return bVar1;
}

/* Native entry 0x4038a0e0. 0 conflicting call view(s).
 * SHA-256 862fdfcc7edaab1d72f75d1e16dbd937a18061f5b1af46b27e87958b843963d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a0e0 FUN_4038a0e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTaskGetCoreID(int param_1)
{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb3688)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
  }
  return *(undefined4 *)(param_1 + 0x44);
}

/* Native entry 0x4038a108. 1 conflicting call view(s).
 * SHA-256 f5245905687146c9eef0392811504eb4d64931fe32425c3aa7bd4fca83c43426 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a108 FUN_4038a108 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xTaskGetIdleTaskHandleForCore(uint param_1)
{
  if ((1 < param_1) || ((&DAT_3fcb33e0)[param_1] == 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  return;
}

/* Native entry 0x4038a12c. 1 conflicting call view(s).
 * SHA-256 94fe245399e504ca36754da6f8a19681cd582fd7a63f5c1597b3218d7117e45e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a12c FUN_4038a12c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTaskGetCurrentTaskHandleForCore(uint param_1)
{
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  return (&DAT_3fcb3688)[param_1];
}

/* Native entry 0x4038a150. 0 conflicting call view(s).
 * SHA-256 becd80942c0063cff0e0c07d6a213cb21ed8216019e1a6d92031e4ac2a007ff5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a150 FUN_4038a150 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vTaskGetSnapshot(int *param_1, int *param_2)
{
  char cVar1;
  undefined4 uVar2;

  cVar1 = fw_xPortCheckValidTCBMem(param_1);
  if ((cVar1 == '\x01') && (uVar2 = 1, param_2 != (int *)0x0)) {
    *param_2 = (int)param_1;
    param_2[1] = *param_1;
    param_2[2] = param_1[0x12];
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x4038a25c. 0 conflicting call view(s).
 * SHA-256 ed883b41a2d4a342a90bfbc8d16f6786da7c7d3e8092747fdf8fcff1a7828210 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a25c FUN_4038a25c */

bool fw_xPortInIsrContext(void)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar1 = rsr_prid();
  iVar2 = *(int *)(&DAT_3fcb36b0 + (uVar1 >> 0xd & 1) * 4);
  _xtos_set_intlevel(uVar3);
  return iVar2 != 0;
}

/* Native entry 0x4038a280. 0 conflicting call view(s).
 * SHA-256 125dfc4de55bef9f185d7548427dcf905e0f0aabe5dae1a4517581edd26907dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a280 FUN_4038a280 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_xPortInterruptedFromISRContext(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  return *(int *)(&DAT_3fcb36b0 + (uVar1 >> 0xd & 1) * 4) != 0;
}

/* Native entry 0x4038a298. 1 conflicting call view(s).
 * SHA-256 b81c60e041c6365c83dfab209559320d449c93b65211ef031d183ff8d7d1677e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a298 FUN_4038a298 */

undefined4 fw_xPortEnterCriticalTimeout(uint *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = rsil(3);
  if (param_1 == (uint *)0x0) goto LAB_4038a2a6;
  uVar3 = rsil(3);
  uVar2 = rsr_prid();
  if (uVar2 == *param_1) {
    if (0xfd < param_1[1] - 1) goto LAB_4038a2a6;
    param_1[1] = param_1[1] + 1;
    wsr_ps(uVar3);
    rsync();
    goto LAB_4038a371;
  }
  iVar6 = fw_esp_cpu_compare_and_set(param_1,0xb33fffff,uVar2);
  if ((param_2 == 0) || (iVar6 != 0)) {
    uVar5 = *param_1;
    if (iVar6 == 0) goto LAB_4038a340;
  }
  else {
    iVar6 = rsr_ccount();
    if (param_2 != 0xffffffff) {
      do {
        iVar1 = fw_esp_cpu_compare_and_set(param_1,0xb33fffff,uVar2);
        if (iVar1 != 0) goto LAB_4038a39a;
        iVar1 = rsr_ccount();
      } while ((uint)(iVar1 - iVar6) <= param_2);
      uVar5 = *param_1;
LAB_4038a340:
      if ((((uVar2 ^ 0x6666) == uVar5) || (uVar5 == 0xb33fffff)) && (param_1[1] < 0xff)) {
        wsr_ps(uVar3);
        rsync();
        _xtos_set_intlevel(uVar4);
        return 0;
      }
      goto LAB_4038a2a6;
    }
    do {
      iVar6 = fw_esp_cpu_compare_and_set(param_1,0xb33fffff,uVar2);
    } while (iVar6 == 0);
LAB_4038a39a:
    uVar5 = *param_1;
  }
  if ((uVar2 == uVar5) && (param_1[1] == 0)) {
    param_1[1] = 1;
    wsr_ps(uVar3);
    rsync();
LAB_4038a371:
    uVar2 = rsr_prid();
    uVar2 = uVar2 >> 0xd & 1;
    iVar6 = *(int *)(&DAT_3fcb36a8 + uVar2 * 4) + 1;
    *(int *)(&DAT_3fcb36a8 + uVar2 * 4) = iVar6;
    if (iVar6 == 1) {
      *(undefined4 *)(&DAT_3fcb36a0 + uVar2 * 4) = uVar4;
    }
    return 1;
  }
LAB_4038a2a6:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038a3a8. 1 conflicting call view(s).
 * SHA-256 a0a364be65bf58881a13d97e561912d12741d9f2e1e9f13c5a346677900ca6be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a3a8 FUN_4038a3a8 */

void fw_vPortExitCritical(int *param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != (int *)0x0) {
    uVar3 = rsil(3);
    iVar2 = rsr_prid();
    if (iVar2 == *param_1) {
      uVar1 = param_1[1] - 1;
      param_1[1] = uVar1;
      if (uVar1 == 0) {
        *param_1 = -0x4cc00001;
      }
      else if (0xff < uVar1) goto LAB_4038a3ae;
      wsr_ps(uVar3);
      rsync();
      uVar1 = rsr_prid();
      uVar1 = uVar1 >> 0xd & 1;
      iVar2 = *(int *)(&DAT_3fcb36a8 + uVar1 * 4);
      if (0 < iVar2) {
        iVar2 = iVar2 + -1;
        *(int *)(&DAT_3fcb36a8 + uVar1 * 4) = iVar2;
        if (iVar2 == 0) {
          _xtos_set_intlevel(*(undefined4 *)(&DAT_3fcb36a0 + uVar1 * 4));
        }
        return;
      }
    }
  }
LAB_4038a3ae:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038a410. 0 conflicting call view(s).
 * SHA-256 24ffef1c16a25bb6d9cb4be97e4ab69f24e3621fae9b5cf83bfd518fe3b804a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a410 FUN_4038a410 */

void fw_vPortYieldOtherCore(undefined4 param_1)
{
  fw_esp_crosscore_int_send_yield(param_1);
  return;
}

/* Native entry 0x4038a41c. 0 conflicting call view(s).
 * SHA-256 3c8fb43faa8ebcb1556c4376890b9efb29d6c3bb90b7016c782b322c055fb30f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a41c FUN_4038a41c */

void fw_vApplicationStackOverflowHook(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_7c[4];
      char *local_7c[3];
      undefined4 uStack_70;
      byte pad_1_uStack_24[72];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char *__dest;
  char **ppcVar1;
  undefined1 *puVar2;
  char *__src;
  int iVar3;

  memw();
  frame.local_7c[0] = "***ERROR*** A stack overflow in task ";
  ppcVar1 = frame.local_7c;
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  frame.local_7c[2] = " has been detected.";
  puVar2 = (undefined1 *)((int)&frame.uStack_70 + 1);
  frame.local_7c[1] = (char *)param_2;
  iVar3 = 0x4a;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  __dest = (char *)((int)&frame.uStack_70 + 1);
  do {
    __src = *ppcVar1;
    ppcVar1 = ppcVar1 + 1;
    __dest = strcat(__dest,__src);
  } while (ppcVar1 != (char **)&frame.uStack_70);
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort((int)&frame.uStack_70 + 1);
}

/* Native entry 0x4038a468. 1 conflicting call view(s).
 * SHA-256 92e179eb4c4e6e378bfe757203e603fbe7dd508829bab6aff3439348191e4c6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a468 FUN_4038a468 */

void fw_vPortTCBPreDeleteHook(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = fw_esp_ptr_executable__gh_args0();
    if (iVar1 == 0) {
      if (DAT_3fca5bc0 != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Fatal error: TLSP deletion callback at index %d overwritten with non-excutable pointer %p\n"
                   ,uVar2,"FreeRTOS",0,*(undefined4 *)(param_1 + 0x58));
      }
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    (**(code **)(param_1 + 0x58))(0,*(undefined4 *)(param_1 + 0x54));
  }
  fw__xt_coproc_release(*(int *)(param_1 + 0x48) - 0x13cU & 0xfffffff0,*(undefined4 *)(param_1 + 0x44));
  return;
}

/* Native entry 0x4038a4c0. 0 conflicting call view(s).
 * SHA-256 908fd3f1d180d556826cbfa4c0b839670a87f91f1887f39dbf92dcfb44b3ece4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a4c0 FUN_4038a4c0 */

void fw__frxt_setup_switch(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  *(undefined4 *)(&DAT_3fcb3690 + (uVar1 >> 0xd & 1) * 4) = 1;
  return;
}

/* Native entry 0x4038a6e8. 0 conflicting call view(s).
 * SHA-256 2be2f34115b5929fc0d2a5301673d1c62f033146a41f9ac171a04ccb134c4129 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a6e8 FUN_4038a6e8 */

undefined4 fw_pvPortMalloc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_malloc(param_1,0x804);
  return uVar1;
}

/* Native entry 0x4038a6fc. 0 conflicting call view(s).
 * SHA-256 030260bd57032c6a3e4e84aacb0e39875e9e64e05edd7677ea23146281e0eaa9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a6fc FUN_4038a6fc */

void fw_vPortFree(undefined4 param_1)
{
  fw_heap_caps_free(param_1);
  return;
}

