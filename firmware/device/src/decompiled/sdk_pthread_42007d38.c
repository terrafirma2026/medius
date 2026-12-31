/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42007d38. 0 conflicting call view(s).
 * SHA-256 5089d79385b9476cce91209e61e2277d330f690de45e5833459064d820c2eb03 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007d38 FUN_42007d38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_pthread_mutex_lock_internal(undefined4 *param_1, undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0x16;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] == 2) {
      iVar2 = fw_xQueueGetMutexHolder(*param_1);
      iVar3 = fw_xTaskGetCurrentTaskHandle();
      if (iVar2 == iVar3) {
        return 0x2d;
      }
    }
    if (param_1[1] == 1) {
      iVar2 = fw_xQueueTakeMutexRecursive(*param_1,param_2);
      uVar1 = 1;
      if (iVar2 == 1) {
        uVar1 = 0;
      }
    }
    else {
      iVar2 = fw_xQueueSemaphoreTake(*param_1,param_2);
      uVar1 = (uint)(iVar2 != 1);
    }
    uVar1 = uVar1 << 4;
  }
  return uVar1;
}

/* Native entry 0x42007d8c. 0 conflicting call view(s).
 * SHA-256 e9cba89bfb2eea57e74dbf5cd34c2af9297841025e61a6d675773bf13f745e2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007d8c FUN_42007d8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_mutex_init(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = 0x16;
  if (param_1 != (int *)0x0) {
    if (param_2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      if (*param_2 == 0) {
        return 0x16;
      }
      uVar3 = param_2[1];
      if (2 < uVar3) {
        return 0x16;
      }
    }
    piVar1 = (int *)fw_malloc(8);
    uVar4 = 0xc;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = uVar3;
      uVar4 = 4;
      if (uVar3 != 1) {
        uVar4 = 1;
      }
      iVar2 = fw_xQueueCreateMutex(uVar4);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        fw_free(piVar1);
        uVar4 = 0xb;
      }
      else {
        *param_1 = (int)piVar1;
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

/* Native entry 0x42007dd8. 0 conflicting call view(s).
 * SHA-256 bdaa31322884fbcf5555734f4367c58774ef9274cb4979ecc0f37395ad3d6921 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007dd8 FUN_42007dd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_mutex_init_if_static(int *param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 == -1) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7490,0xffffffff);
    uVar1 = 0;
    if (*param_1 == -1) {
      uVar1 = fw_pthread_mutex_init(param_1,0);
    }
    fw_vPortExitCritical(&DAT_3fcb7490);
  }
  return uVar1;
}

/* Native entry 0x42007e0c. 0 conflicting call view(s).
 * SHA-256 062f031df996584d35f67fe9acd68b6fce87aa71a927478fe44547623d5d1e2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007e0c FUN_42007e0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_pthread_mutex_lock(undefined4 *param_1)
{
  int iVar1;

  iVar1 = 0x16;
  if ((param_1 != (undefined4 *)0x0) && (iVar1 = fw_pthread_mutex_init_if_static(param_1), iVar1 == 0)) {
    iVar1 = fw_pthread_mutex_lock_internal(*param_1,0xffffffff);
  }
  return iVar1;
}

/* Native entry 0x42007e2c. 1 conflicting call view(s).
 * SHA-256 d352c987e2e35cec45f2b8c6632f082d4cafa0cd485af0bcea35260daeaee2ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007e2c FUN_42007e2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_mutex_unlock(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == (int *)0x0) || (puVar1 = (undefined4 *)*param_1, puVar1 == (undefined4 *)0x0)) {
    return 0x16;
  }
  if (puVar1[1] - 1 < 2) {
    iVar2 = fw_xQueueGetMutexHolder(*puVar1);
    iVar3 = fw_xTaskGetCurrentTaskHandle();
    if (iVar2 != iVar3) {
      return 1;
    }
    if (puVar1[1] == 1) {
      iVar2 = fw_xQueueGiveMutexRecursive(*puVar1);
      goto LAB_42007e60;
    }
  }
  iVar2 = fw_xQueueGenericSend(*puVar1,0,0,0);
LAB_42007e60:
  if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return 0;
}

/* Native entry 0x42007e8c. 0 conflicting call view(s).
 * SHA-256 8dae9f714a82080a72e2ebbd3436b3737b5a20a27cab97d564882308460e11f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007e8c FUN_42007e8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_find_key(int param_1)
{
  int *piVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb7498,0xffffffff);
  for (piVar1 = DAT_3fcc70c0; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[2]) {
  }
  fw_vPortExitCritical(&DAT_3fcb7498);
  return;
}

/* Native entry 0x42007eb8. 2 conflicting call view(s).
 * SHA-256 6d23a277f1b71464eefc2500d7a6b17abe4cb3cd329b7c50c405e0afbac50bb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007eb8 FUN_42007eb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_pthread_cleanup_thread_specific_data_callback(undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  while (puVar2 = (undefined4 *)*param_2, puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
    *param_2 = puVar2[2];
    iVar1 = fw_find_key__gh_args1_r32(uVar3);
    if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
      (**(code **)(iVar1 + 4))(puVar2[1]);
    }
    fw_free(puVar2);
  }
  fw_free(param_2);
  return;
}

/* Native entry 0x42007ef8. 0 conflicting call view(s).
 * SHA-256 6fd66dd0b05e074508a0e56eb6479489aacff3c936bc1dcea7a0659f76aaf587 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007ef8 FUN_42007ef8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_key_create(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  piVar2 = (int *)fw_malloc(0xc);
  uVar3 = 0xc;
  if (piVar2 != (int *)0x0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7498,0xffffffff);
    piVar1 = DAT_3fcc70c0;
    iVar4 = 1;
    if (DAT_3fcc70c0 != (int *)0x0) {
      iVar4 = *DAT_3fcc70c0__ptr + 1;
    }
    *param_1 = iVar4;
    DAT_3fcc70c0 = piVar2;
    *piVar2 = iVar4;
    piVar2[1] = param_2;
    piVar2[2] = (int)piVar1;
    fw_vPortExitCritical(&DAT_3fcb7498);
    uVar3 = 0;
  }
  return uVar3;
}

/* Native entry 0x42007f3c. 0 conflicting call view(s).
 * SHA-256 6681080fbae768ca92c3443cc41833364e033327bdf7ac5f685d70695bc804d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f3c FUN_42007f3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_pthread_getspecific(int param_1)
{
  int *piVar1;

  piVar1 = (int *)fw_pvTaskGetThreadLocalStoragePointer(0,0);
  if (piVar1 != (int *)0x0) {
    for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      if (param_1 == *piVar1) {
        return piVar1[1];
      }
    }
  }
  return 0;
}

/* Native entry 0x42007f64. 1 conflicting call view(s).
 * SHA-256 c3b294f91e5bc19112629f122914a3f8ed82a2c73ec416b242120b41fba292d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f64 FUN_42007f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_setspecific(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar1 = fw_find_key__gh_args1_r32(param_1);
  if (iVar1 == 0) {
    return 2;
  }
  piVar2 = (int *)fw_pvTaskGetThreadLocalStoragePointer(0,0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)fw_calloc(1,4);
    if (piVar2 != (int *)0x0) {
      fw_vTaskSetThreadLocalStoragePointerAndDelCallback(0,0,piVar2,fw_pthread_cleanup_thread_specific_data_callback);
      goto LAB_42007fa2;
    }
LAB_42007f8f:
    uVar3 = 0xc;
  }
  else {
LAB_42007fa2:
    piVar5 = (int *)*piVar2;
    for (piVar4 = piVar5; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
      if (param_1 == *piVar4) {
        if (param_2 == 0) {
          if (piVar5 == piVar4) {
            *piVar2 = piVar4[2];
          }
          else {
            do {
              piVar2 = piVar5;
              piVar5 = (int *)piVar2[2];
            } while (piVar5 != piVar4);
            piVar2[2] = piVar4[2];
          }
          fw_free(piVar4);
        }
        else {
          piVar4[1] = param_2;
        }
        goto LAB_42007fd6;
      }
    }
    if (param_2 != 0) {
      piVar4 = (int *)fw_malloc(0xc);
      if (piVar4 == (int *)0x0) goto LAB_42007f8f;
      iVar7 = *piVar2;
      *piVar4 = param_1;
      piVar4[1] = param_2;
      iVar1 = 0;
      for (iVar6 = iVar7; iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
        iVar1 = iVar6;
      }
      if (iVar1 == 0) {
        piVar4[2] = iVar7;
        *piVar2 = (int)piVar4;
      }
      else {
        piVar4[2] = *(int *)(iVar1 + 8);
        *(int **)(iVar1 + 8) = piVar4;
      }
    }
LAB_42007fd6:
    uVar3 = 0;
  }
  return uVar3;
}

