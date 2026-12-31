/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42008744. 2 conflicting call view(s).
 * SHA-256 468913b2a2b0d858b97240f0c13323e6acbe1a6e2936461bf2bf85722d7614f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008744 FUN_42008744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_pthread_mutex_lock_internal(undefined4 *param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0x16;
  }
  else {
    iVar1 = param_1[1];
    if (iVar1 == 2) {
      iVar1 = fw_xQueueGetMutexHolder__gh_args2(*param_1,param_2);
      iVar2 = fw_xTaskGetCurrentTaskHandle();
      if (iVar1 == iVar2) {
        return 0x2d;
      }
      iVar1 = param_1[1];
    }
    if (iVar1 == 1) {
      iVar1 = fw_xQueueTakeMutexRecursive__gh_args0();
      uVar3 = (uint)(iVar1 != 1) << 4;
    }
    else {
      iVar1 = fw_xQueueSemaphoreTake(*param_1,param_2);
      uVar3 = (uint)(iVar1 != 1) << 4;
    }
  }
  return uVar3;
}

/* Native entry 0x420087a8. 2 conflicting call view(s).
 * SHA-256 3c6eb4394b77f374b2f33242ad771fba8878edc4f048b904187a205107a64f59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420087a8 FUN_420087a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_mutex_init(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    return 0x16;
  }
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)fw_malloc(8);
    if (piVar1 == (int *)0x0) {
      return 0xc;
    }
    piVar1[1] = 0;
  }
  else {
    if (*param_2 == 0) {
      return 0x16;
    }
    uVar3 = param_2[1];
    if (2 < uVar3) {
      return 0x16;
    }
    piVar1 = (int *)fw_malloc(8);
    if (piVar1 == (int *)0x0) {
      return 0xc;
    }
    piVar1[1] = uVar3;
    if (uVar3 == 1) {
      iVar2 = fw_xQueueCreateMutex__gh_args1_r32(4);
      *piVar1 = iVar2;
      goto LAB_42008804;
    }
  }
  iVar2 = fw_xQueueCreateMutex__gh_args1_r32(1);
  *piVar1 = iVar2;
LAB_42008804:
  if (iVar2 == 0) {
    fw_free(piVar1);
    return 0xb;
  }
  *param_1 = (int)piVar1;
  return 0;
}

/* Native entry 0x42008824. 0 conflicting call view(s).
 * SHA-256 add064609b5b5c36172c9c7a4c731f7ffe22eb1a14bca6437f1cc234512b258f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008824 FUN_42008824 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_pthread_mutex_lock(int *param_1)
{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == -1) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca5e70,0xffffffff);
      if (*param_1 == -1) {
        iVar1 = fw_pthread_mutex_init(param_1,0);
        fw_vPortExitCritical(&DAT_3fca5e70);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = *param_1;
      }
      else {
        fw_vPortExitCritical(&DAT_3fca5e70);
        iVar1 = *param_1;
      }
    }
    iVar1 = fw_pthread_mutex_lock_internal(iVar1,0xffffffff);
  }
  return iVar1;
}

/* Native entry 0x42008880. 2 conflicting call view(s).
 * SHA-256 17bcdbb7fb72721dca39e87993867aae997d687410147f2aa3ffc22e33af8686 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008880 FUN_42008880 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_mutex_unlock(int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if ((param_1 == (int *)0x0) || (puVar3 = (undefined4 *)*param_1, puVar3 == (undefined4 *)0x0)) {
    return 0x16;
  }
  if (puVar3[1] - 1 < 2) {
    iVar1 = fw_xQueueGetMutexHolder(*puVar3);
    iVar2 = fw_xTaskGetCurrentTaskHandle();
    if (iVar1 != iVar2) {
      return 1;
    }
    if (puVar3[1] == 1) {
      iVar1 = fw_xQueueGiveMutexRecursive(*puVar3);
      goto LAB_420088ce;
    }
  }
  iVar1 = fw_xQueueGenericSend__gh_args3(*puVar3,0,0);
LAB_420088ce:
  if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return 0;
}

/* Native entry 0x420088e8. 0 conflicting call view(s).
 * SHA-256 544df57e781dab9cf743e2e9093fd721ed26753e986f0cc15e5e70f71b170344 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420088e8 FUN_420088e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pthread_key_create(int *param_1, int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)fw_malloc(0xc);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xc;
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fca5e78,0xffffffff);
    iVar3 = 1;
    if (DAT_3fcb3978 != (int *)0x0) {
      iVar3 = *DAT_3fcb3978__ptr + 1;
    }
    *param_1 = iVar3;
    piVar1[1] = param_2;
    *piVar1 = iVar3;
    piVar1[2] = (int)DAT_3fcb3978;
    DAT_3fcb3978 = piVar1;
    fw_vPortExitCritical(&DAT_3fca5e78);
    uVar2 = 0;
  }
  return uVar2;
}

