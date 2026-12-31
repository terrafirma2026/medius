/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40396c34. 0 conflicting call view(s).
 * SHA-256 a2cb5948aebccc8eaa6c42bb285835ab67b4136c5d51aeca2f871e947a118891 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396c34 FUN_40396c34 */

void fw__frxt_setup_switch(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  *(undefined4 *)(&DAT_3fcc6dd8 + (uVar1 >> 0xd & 1) * 4) = 1;
  return;
}

/* Native entry 0x40396e88. 0 conflicting call view(s).
 * SHA-256 5e68d1cae3e2ee078367e83dcab77aa5ef4c6758fddf61581494033de0734c81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396e88 FUN_40396e88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vListInsertEnd(int *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  iVar1 = param_1[1];
  memw();
  *(int *)(param_2 + 4) = iVar1;
  memw();
  uVar2 = *(undefined4 *)(iVar1 + 8);
  memw();
  *(undefined4 *)(param_2 + 8) = uVar2;
  memw();
  iVar3 = *(int *)(iVar1 + 8);
  memw();
  *(int *)(iVar3 + 4) = param_2;
  memw();
  *(int *)(iVar1 + 8) = param_2;
  memw();
  *(int **)(param_2 + 0x10) = param_1;
  memw();
  iVar1 = *param_1;
  memw();
  *param_1 = iVar1 + 1;
  return;
}

/* Native entry 0x40396ec4. 0 conflicting call view(s).
 * SHA-256 2896031d97b26013686aec2f1fbab049050d6c0fb45c53201e73f16aee2a5e09 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396ec4 FUN_40396ec4 */

void fw_vListInsert(int *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  memw();
  uVar3 = *param_2;
  piVar1 = param_1 + 2;
  if (uVar3 == 0xffffffff) {
    memw();
    piVar1 = (int *)param_1[4];
  }
  else {
    while( true ) {
      memw();
      puVar4 = (uint *)piVar1[1];
      memw();
      if (uVar3 < *puVar4) break;
      memw();
      piVar1 = (int *)piVar1[1];
    }
  }
  memw();
  uVar3 = piVar1[1];
  memw();
  param_2[1] = uVar3;
  memw();
  uVar3 = param_2[1];
  memw();
  *(uint **)(uVar3 + 8) = param_2;
  memw();
  param_2[2] = (uint)piVar1;
  memw();
  piVar1[1] = (int)param_2;
  memw();
  param_2[4] = (uint)param_1;
  memw();
  iVar2 = *param_1;
  memw();
  *param_1 = iVar2 + 1;
  return;
}

/* Native entry 0x40396f1c. 0 conflicting call view(s).
 * SHA-256 3ffee2a065cd5a874bb4b5b1cbe4b46c60392888667e2acba4172c349207e162 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396f1c FUN_40396f1c */

int fw_uxListRemove(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  piVar1 = *(int **)(param_1 + 0x10);
  memw();
  iVar2 = *(int *)(param_1 + 4);
  memw();
  uVar3 = *(undefined4 *)(param_1 + 8);
  memw();
  *(undefined4 *)(iVar2 + 8) = uVar3;
  memw();
  iVar2 = *(int *)(param_1 + 8);
  memw();
  uVar3 = *(undefined4 *)(param_1 + 4);
  memw();
  *(undefined4 *)(iVar2 + 4) = uVar3;
  memw();
  if (piVar1[1] == param_1) {
    memw();
    iVar2 = *(int *)(param_1 + 8);
    memw();
    piVar1[1] = iVar2;
  }
  memw();
  *(undefined4 *)(param_1 + 0x10) = 0;
  memw();
  iVar2 = *piVar1;
  memw();
  *piVar1 = iVar2 + -1;
  memw();
  return *piVar1;
}

/* Native entry 0x40396f70. 0 conflicting call view(s).
 * SHA-256 6ce4fc75c421726590d4e26d28eb5738986b757fa2e6330314281048ea26604b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396f70 FUN_40396f70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pvPortMalloc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_malloc(param_1,0x804);
  return uVar1;
}

/* Native entry 0x40396f84. 0 conflicting call view(s).
 * SHA-256 2032ee252bb7e59d6cfe48ae272359040530b6616994236f2a8ebd5e07a79f93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396f84 FUN_40396f84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vPortFree(undefined4 param_1)
{
  fw_heap_caps_free(param_1);
  return;
}

/* Native entry 0x40396f94. 0 conflicting call view(s).
 * SHA-256 98f4f87aa53050d7302615de9788960f9787f30a3a17d0623c461d70c49dc99d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396f94 FUN_40396f94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xPortCheckValidListMem(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 + 0x9ff02000U < 0x2000 ||
      (param_1 + 0xc0378000U < 0x758000 || param_1 + 0xb0000000U < 0x2000)) {
    uVar1 = fw_esp_ptr_byte_accessible(param_1);
  }
  return uVar1;
}

/* Native entry 0x40396fe0. 0 conflicting call view(s).
 * SHA-256 967355a4d1f7a314a21f4696fa06dc3e7e1cf83f961f6e79672a08650e927336 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396fe0 FUN_40396fe0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xPortCheckValidTCBMem(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_xPortCheckValidListMem(param_1);
  return uVar1;
}

/* Native entry 0x40396ff0. 0 conflicting call view(s).
 * SHA-256 44892c3d4bc1950dc5c8d8b5e1f6ffb5ab70b73fd4a910aead8589b4613474ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396ff0 FUN_40396ff0 */

bool fw_xPortInIsrContext(void)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar1 = rsr_prid();
  iVar2 = *(int *)(&DAT_3fcc6df8 + (uVar1 >> 0xd & 1) * 4);
  _xtos_set_intlevel(uVar3);
  return iVar2 != 0;
}

/* Native entry 0x40397014. 0 conflicting call view(s).
 * SHA-256 a9129ccd31988591cf4e918fb81c3bf54f464d45012bef68b619c668f3cbe9fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397014 FUN_40397014 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_xPortInterruptedFromISRContext(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  return *(int *)(&DAT_3fcc6df8 + (uVar1 >> 0xd & 1) * 4) != 0;
}

/* Native entry 0x4039702c. 1 conflicting call view(s).
 * SHA-256 d4dda3f080f1c5d1b1dacc00ba89a03ad7965f410e4fd9ef18391268349e8517 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039702c FUN_4039702c */

undefined4 fw_xPortEnterCriticalTimeout(uint *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = rsil(3);
  if (param_1 == (uint *)0x0) goto LAB_403970de;
  uVar3 = rsil(3);
  uVar2 = rsr_prid();
  if (uVar2 == *param_1) {
    if (0xfd < param_1[1] - 1) goto LAB_403970de;
    uVar2 = param_1[1] + 1;
    goto LAB_40397055;
  }
  iVar6 = fw_esp_cpu_compare_and_set(param_1,0xb33fffff,uVar2);
  if ((param_2 == 0) || (iVar6 != 0)) {
    uVar5 = *param_1;
    if (iVar6 != 0) goto LAB_40397100;
  }
  else {
    iVar6 = rsr_ccount();
    if (param_2 == 0xffffffff) {
      do {
        iVar6 = fw_esp_cpu_compare_and_set(param_1,0xb33fffff,uVar2);
      } while (iVar6 == 0);
LAB_403970fe:
      uVar5 = *param_1;
LAB_40397100:
      if ((uVar2 == uVar5) && (param_1[1] == 0)) {
        uVar2 = 1;
LAB_40397055:
        param_1[1] = uVar2;
        wsr_ps(uVar3);
        rsync();
        uVar2 = rsr_prid();
        uVar2 = uVar2 >> 0xd & 1;
        iVar6 = *(int *)(&DAT_3fcc6df0 + uVar2 * 4) + 1;
        *(int *)(&DAT_3fcc6df0 + uVar2 * 4) = iVar6;
        if (iVar6 == 1) {
          *(undefined4 *)(&DAT_3fcc6de8 + uVar2 * 4) = uVar4;
        }
        return 1;
      }
      goto LAB_403970de;
    }
    do {
      iVar1 = fw_esp_cpu_compare_and_set(param_1,0xb33fffff,uVar2);
      if (iVar1 != 0) goto LAB_403970fe;
      iVar1 = rsr_ccount();
    } while ((uint)(iVar1 - iVar6) <= param_2);
    uVar5 = *param_1;
  }
  if ((((uVar2 ^ 0x6666) == uVar5) || (uVar5 == 0xb33fffff)) && (param_1[1] < 0xff)) {
    wsr_ps(uVar3);
    rsync();
    _xtos_set_intlevel(uVar4);
    return 0;
  }
LAB_403970de:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x40397118. 1 conflicting call view(s).
 * SHA-256 753ed9f129594e2926e6889e9f048213d683f087dd97a4048ebb23a94af2e8d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397118 FUN_40397118 */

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
      else if (0xff < uVar1) goto LAB_40397170;
      wsr_ps(uVar3);
      rsync();
      uVar1 = rsr_prid();
      uVar1 = uVar1 >> 0xd & 1;
      iVar2 = *(int *)(&DAT_3fcc6df0 + uVar1 * 4);
      if (0 < iVar2) {
        iVar2 = iVar2 + -1;
        *(int *)(&DAT_3fcc6df0 + uVar1 * 4) = iVar2;
        if (iVar2 == 0) {
          _xtos_set_intlevel(*(undefined4 *)(&DAT_3fcc6de8 + uVar1 * 4));
          return;
        }
        return;
      }
    }
  }
LAB_40397170:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x40397180. 0 conflicting call view(s).
 * SHA-256 64bfc46bab77e55de6c0b2e5548eef672c789bc2e446a59c6bce722226d636bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397180 FUN_40397180 */

/* Non-returning call at 0x4039717b to medius_assert_abort followed by an aligned windowed ENTRY at
   0x40397180. */

void fw_vPortYieldOtherCore(undefined4 param_1)
{
  fw_esp_crosscore_int_send_yield(param_1);
  return;
}

/* Native entry 0x4039718c. 0 conflicting call view(s).
 * SHA-256 e46a76a40028bab726a3cc50cb942591068f3f590d4bd4689df6291c13e12401 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039718c FUN_4039718c */

/* RETW.N followed by two zero fill bytes and an aligned windowed ENTRY at 0x4039718c. */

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
  char *__src;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  frame.local_7c[0] = "***ERROR*** A stack overflow in task ";
  frame.local_7c[2] = " has been detected.";
  frame.local_7c[1] = (char *)param_2;
  memset((void *)((int)&frame.uStack_70 + 1),0,0x4b);
  ppcVar1 = frame.local_7c;
  __dest = (char *)((int)&frame.uStack_70 + 1);
  do {
    __src = *ppcVar1;
    ppcVar1 = ppcVar1 + 1;
    __dest = strcat(__dest,__src);
  } while (ppcVar1 != (char **)&frame.uStack_70);
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort((int)&frame.uStack_70 + 1);
}

/* Native entry 0x403971d4. 1 conflicting call view(s).
 * SHA-256 fe69ef08b124ed7fa2fbd763dcec9e58ac9d5d692480109000a1c6db5c989405 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403971d4 FUN_403971d4 */

/* Non-returning call at 0x403971d0 to medius_panic_abort followed by an aligned windowed ENTRY at
   0x403971d4. */

int fw_xPortSysTickHandler(void)
{
  int iVar1;
  uint uVar2;

  fw_esp_vApplicationTickHook();
  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) {
    iVar1 = fw_xTaskIncrementTick__gh_args0_r32();
  }
  else {
    iVar1 = fw_xTaskIncrementTickOtherCores();
  }
  if (iVar1 != 0) {
    fw__frxt_setup_switch();
  }
  return iVar1;
}

/* Native entry 0x403971f8. 1 conflicting call view(s).
 * SHA-256 ecf9859c414a553cbbf7d41151964113d5e4402f822100a740cf21037a5faf17 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403971f8 FUN_403971f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_SysTickIsrHandler(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  uVar3 = rsr_prid();
  uVar4 = uVar3 >> 0xd & 1;
  uVar3 = 1U << 0x20 - (0x20 - (uVar3 >> 0xd & 1));
  iVar5 = uVar4 * 4;
  do {
    iVar7 = *param_1;
    memw();
    uVar6 = *(uint *)(iVar7 + 0x6c);
    memw();
    *(uint *)(iVar7 + 0x6c) = uVar6 | uVar3;
    uVar8 = fw_systimer_hal_get_counter_value__gh_args2_r64(param_1,1);
    iVar7 = *param_1;
    memw();
    iVar7 = __udivdi3((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                      *(uint *)(iVar7 + (uVar4 + 0xc) * 4 + 4) & 0x3ffffff,0);
    iVar1 = iVar7 - *(int *)(&DAT_3fcc6e14 + iVar5);
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (*(int *)(&DAT_3fcc6e14 + iVar5) == 0) {
        iVar2 = 1;
        iVar7 = iVar1;
      }
      *(int *)(&DAT_3fcc6e14 + iVar5) = iVar7;
      do {
        iVar2 = iVar2 + -1;
        fw_xPortSysTickHandler();
      } while (iVar2 != 0);
    }
    iVar7 = *param_1;
    memw();
  } while ((uVar3 & *(uint *)(iVar7 + 0x70)) != 0);
  return;
}

/* Native entry 0x40397274. 0 conflicting call view(s).
 * SHA-256 e542d336bced79d6d1cb69c87dc58c32ef01e199b21f7f9863d8cd5d740b07c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397274 FUN_40397274 */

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
      goto LAB_4039728b;
    }
  }
  else {
    if (param_3 != 0) {
      memcpy((void *)param_1[3],param_2,__n);
      uVar2 = param_1[3] + -param_1[0x10];
      param_1[3] = uVar2;
      if (uVar2 < *param_1) {
        param_1[3] = param_1[2] + -param_1[0x10];
      }
      uVar3 = 0;
      if (param_3 == 2) {
        uVar1 = uVar1 - (uVar1 != 0);
      }
      goto LAB_4039728b;
    }
    memcpy((void *)param_1[1],param_2,__n);
    uVar2 = param_1[1];
    param_1[1] = uVar2 + param_1[0x10];
    if (param_1[2] <= uVar2 + param_1[0x10]) {
      param_1[1] = *param_1;
    }
  }
  uVar3 = 0;
LAB_4039728b:
  memw();
  param_1[0xe] = uVar1 + 1;
  return uVar3;
}

/* Native entry 0x403972f4. 0 conflicting call view(s).
 * SHA-256 53bc8d2582b736d89b2b78a2d586716a45193080dba14e3282686f401600889e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403972f4 FUN_403972f4 */

void fw_prvCopyDataFromQueue(undefined4 *param_1, void *param_2)
{
  void *__src;
  size_t __n;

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
  return;
}

/* Native entry 0x40397318. 2 conflicting call view(s).
 * SHA-256 e172f73b1c98f12e243ae2ed86c8c6deb579baefc661b813237835ebba212309 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397318 FUN_40397318 */

undefined4 fw_prvNotifyQueueSetContainer(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_24 [9];

  iVar1 = *(int *)(param_1 + 0x48);
  aiStack_24[0] = param_1;
  if ((iVar1 == 0) || (memw(), *(uint *)(iVar1 + 0x3c) <= *(uint *)(iVar1 + 0x38))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(iVar1 + 0x4c,0xffffffff);
  memw();
  uVar3 = 0;
  if (*(uint *)(iVar1 + 0x38) < *(uint *)(iVar1 + 0x3c)) {
    uVar3 = fw_prvCopyDataToQueue(iVar1,aiStack_24,0);
    memw();
    if ((*(int *)(iVar1 + 0x24) != 0) && (iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(iVar1 + 0x24), iVar2 != 0)) {
      uVar3 = 1;
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(iVar1 + 0x4c);
  return uVar3;
}

/* Native entry 0x4039737c. 2 conflicting call view(s).
 * SHA-256 f2229bf9163c090c5abf6f3cc58b476086898bdba7979444cfa71e47f2dc90e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039737c FUN_4039737c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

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
      iVar3 = param_1[0x10];
      iVar2 = *param_1;
      iVar1 = iVar3 * param_1[0xf];
      param_1[1] = iVar2;
      param_1[2] = iVar2 + iVar1;
      memw();
      param_1[0xe] = 0;
      param_1[3] = iVar2 + (iVar1 - iVar3);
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
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x4039740c. 1 conflicting call view(s).
 * SHA-256 ac7cf145d0ae93f5d15f288d278a8a7ceb9fe17e437fe11d93c379ce5de94062 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039740c FUN_4039740c */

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

/* Native entry 0x40397438. 1 conflicting call view(s).
 * SHA-256 2de0484ccf3adcde9708c29845a0679d5803c4cb400e1933f03deca28bda6865 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397438 FUN_40397438 */

int fw_xQueueGetMutexHolderFromISR(int *param_1)
{
  int iVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = 0;
  if (*param_1 == 0) {
    iVar1 = param_1[2];
  }
  return iVar1;
}

/* Native entry 0x40397458. 2 conflicting call view(s).
 * SHA-256 ab569f3ec8dfd7fdab553e4fa4d03fbb4fb9ca705f6b80ad6b4acacd65cc6bdd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397458 FUN_40397458 */

undefined4 fw_xQueueGenericSend(int param_1, int param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int local_24;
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
  frame.local_24 = DAT_3fcc68c8;
  frame.local_34[0] = param_3;
  if ((((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) ||
      ((param_4 == 2 && (*(int *)(param_1 + 0x3c) != 1)))) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  bVar1 = false;
  iVar2 = param_1 + 0x4c;
  while( true ) {
    fw_xPortEnterCriticalTimeout(iVar2,0xffffffff);
    memw();
    if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) break;
    if (frame.local_34[0] == 0) {
LAB_40397521:
      fw_vPortExitCritical(iVar2);
      uVar4 = 0;
      goto LAB_403974f4;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar3 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar3 != 0) goto LAB_40397521;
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
    if ((iVar5 != 0) && (param_4 == 2)) goto LAB_403974ed;
    iVar3 = fw_prvNotifyQueueSetContainer(param_1);
  }
  if (iVar3 != 0) {
    uVar6 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar6 >> 0xd & 1);
  }
LAB_403974ed:
  fw_vPortExitCritical(iVar2);
  uVar4 = 1;
LAB_403974f4:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x40397560. 1 conflicting call view(s).
 * SHA-256 8379feb4bf96fa6c32a29e58ed8c69c1fdcf2e71a791f45a4c4c1cd4e338657b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397560 FUN_40397560 */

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

/* Native entry 0x4039759c. 3 conflicting call view(s).
 * SHA-256 33c323c3be816aacc300be38f8bd57a8e96730ccce35500afa7c50c8c5e75745 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039759c FUN_4039759c */

undefined4 fw_xQueueGenericSendFromISR(int param_1, int param_2, undefined4 *param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) ||
     ((param_4 == 2 && (*(int *)(param_1 + 0x3c) != 1)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x4c,0xffffffff);
  memw();
  if ((*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x38)) && (uVar1 = 0, param_4 != 2))
  goto LAB_4039760c;
  memw();
  iVar2 = *(int *)(param_1 + 0x38);
  fw_prvCopyDataToQueue__gh_args2(param_1,param_2);
  if (*(int *)(param_1 + 0x48) == 0) {
    memw();
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 0x24);
      goto joined_r0x40397625;
    }
  }
  else if ((iVar2 == 0) || (param_4 != 2)) {
    iVar2 = fw_prvNotifyQueueSetContainer(param_1);
joined_r0x40397625:
    if ((iVar2 != 0) && (param_3 != (undefined4 *)0x0)) {
      *param_3 = 1;
    }
  }
  uVar1 = 1;
LAB_4039760c:
  fw_vPortExitCritical(param_1 + 0x4c);
  return uVar1;
}

/* Native entry 0x40397634. 2 conflicting call view(s).
 * SHA-256 202b3dae18e55a1d5b11e6b919615cf9b23c496d39597f6592b84c07fab384fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397634 FUN_40397634 */

undefined4 fw_xQueueGiveFromISR(int *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (((param_1 == (int *)0x0) || (param_1[0x10] != 0)) || ((*param_1 == 0 && (param_1[2] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x13,0xffffffff);
  memw();
  uVar3 = param_1[0xe];
  uVar1 = 0;
  if ((uint)param_1[0xf] <= uVar3) goto LAB_40397688;
  iVar2 = param_1[0x12];
  memw();
  param_1[0xe] = uVar3 + 1;
  if (iVar2 == 0) {
    memw();
    if (param_1[9] != 0) {
      iVar2 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 9);
      goto joined_r0x403976a1;
    }
  }
  else {
    iVar2 = fw_prvNotifyQueueSetContainer(param_1);
joined_r0x403976a1:
    if ((iVar2 != 0) && (param_2 != (undefined4 *)0x0)) {
      *param_2 = 1;
    }
  }
  uVar1 = 1;
LAB_40397688:
  fw_vPortExitCritical(param_1 + 0x13);
  return uVar1;
}

/* Native entry 0x403976b0. 2 conflicting call view(s).
 * SHA-256 91a738ccc517c33d0977a5de68d4e7e1cd1eaa411b4962018577900a715ad4f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403976b0 FUN_403976b0 */

undefined4 fw_xQueueReceive(int param_1, int param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_34[0] = param_3;
  if (((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  bVar1 = false;
  iVar2 = param_1 + 0x4c;
  do {
    fw_xPortEnterCriticalTimeout(iVar2,0xffffffff);
    memw();
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 != 0) {
      fw_prvCopyDataFromQueue(param_1,param_2);
      memw();
      *(int *)(param_1 + 0x38) = iVar4 + -1;
      memw();
      if ((*(int *)(param_1 + 0x10) != 0) && (iVar4 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 0x10), iVar4 != 0)) {
        uVar5 = rsr_prid();
        fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
      }
      fw_vPortExitCritical(iVar2);
      uVar3 = 1;
LAB_40397736:
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar3;
    }
    if (frame.local_34[0] == 0) {
LAB_40397752:
      fw_vPortExitCritical(iVar2);
      uVar3 = 0;
      goto LAB_40397736;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar4 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar4 != 0) goto LAB_40397752;
    fw_vTaskPlaceOnEventList(param_1 + 0x24,frame.local_34[0]);
    uVar5 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
    fw_vPortExitCritical(iVar2);
    bVar1 = true;
  } while( true );
}

/* Native entry 0x40397794. 2 conflicting call view(s).
 * SHA-256 528ae226890174bf6a7f5b967292dee8837aaaf77415f347416695efc139a7dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397794 FUN_40397794 */

undefined4 fw_xQueueSemaphoreTake(int *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_34[0] = param_2;
  if (((param_1 == (int *)0x0) || (param_1[0x10] != 0)) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  bVar1 = false;
  iVar2 = 0;
  piVar4 = param_1 + 0x13;
  do {
    fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
    memw();
    iVar5 = param_1[0xe];
    if (iVar5 != 0) {
      memw();
      param_1[0xe] = iVar5 + -1;
      if (*param_1 == 0) {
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
LAB_40397812:
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar3;
    }
    if (frame.local_34[0] == 0) {
LAB_40397835:
      fw_vPortExitCritical(piVar4);
      uVar3 = 0;
      goto LAB_40397812;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar5 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar5 != 0) {
      if (iVar2 != 0) {
        memw();
        iVar2 = 0;
        if (param_1[9] != 0) {
          memw();
          piVar6 = (int *)param_1[0xc];
          memw();
          iVar2 = -(*piVar6 + -0x19);
        }
        fw_vTaskPriorityDisinheritAfterTimeout(param_1[2],iVar2);
      }
      goto LAB_40397835;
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

/* Native entry 0x403978a4. 1 conflicting call view(s).
 * SHA-256 006d7b46204cbd18bb76df19dfa5cada1514d51c9f885ac2529488a20da4fb1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403978a4 FUN_403978a4 */

undefined4 fw_xQueueTakeMutexRecursive(int param_1, undefined4 param_2)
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
  if ((iVar2 == iVar1) || (iVar1 = fw_xQueueSemaphoreTake(param_1,param_2), uVar3 = 0, iVar1 != 0)) {
    uVar3 = 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return uVar3;
}

/* Native entry 0x403978dc. 2 conflicting call view(s).
 * SHA-256 955c18aebfc80f85db78ce9a3abe965bf670ce36e0c59b2171fcc1da62b2afb1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403978dc FUN_403978dc */

undefined4 fw_xQueuePeek(int param_1, int param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[2];
      undefined1 auStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_34[0] = param_3;
  if (((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) ||
     ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 0 && (frame.local_34[0] != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  bVar1 = false;
  iVar2 = param_1 + 0x4c;
  do {
    fw_xPortEnterCriticalTimeout(iVar2,0xffffffff);
    memw();
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      fw_prvCopyDataFromQueue(param_1,param_2);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      if ((*(int *)(param_1 + 0x24) != 0) && (iVar3 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 0x24), iVar3 != 0)) {
        uVar5 = rsr_prid();
        fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
      }
      fw_vPortExitCritical(iVar2);
      uVar4 = 1;
LAB_4039795b:
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar4;
    }
    if (frame.local_34[0] == 0) {
LAB_40397979:
      fw_vPortExitCritical(iVar2);
      uVar4 = 0;
      goto LAB_4039795b;
    }
    if (!bVar1) {
      fw_vTaskInternalSetTimeOutState(frame.auStack_2c);
    }
    iVar3 = fw_xTaskCheckForTimeOut(frame.auStack_2c,frame.local_34);
    if (iVar3 != 0) goto LAB_40397979;
    fw_vTaskPlaceOnEventList(param_1 + 0x24,frame.local_34[0]);
    uVar5 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar5 >> 0xd & 1);
    fw_vPortExitCritical(iVar2);
    bVar1 = true;
  } while( true );
}

/* Native entry 0x403979b8. 2 conflicting call view(s).
 * SHA-256 ae612fdd0a76806fdf487cc1b61f5ae435fbba5f237d258251fb337854584308 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403979b8 FUN_403979b8 */

undefined4 fw_xQueueReceiveFromISR(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || ((param_2 == 0 && (*(int *)(param_1 + 0x40) != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(param_1 + 0x4c,0xffffffff);
  memw();
  iVar1 = *(int *)(param_1 + 0x38);
  uVar2 = 0;
  if (iVar1 != 0) {
    fw_prvCopyDataFromQueue(param_1,param_2);
    memw();
    *(int *)(param_1 + 0x38) = iVar1 + -1;
    memw();
    if (((*(int *)(param_1 + 0x10) != 0) && (iVar1 = fw_xTaskRemoveFromEventList__gh_args1_r32(param_1 + 0x10), iVar1 != 0)) &&
       (param_3 != (undefined4 *)0x0)) {
      *param_3 = 1;
    }
    uVar2 = 1;
  }
  fw_vPortExitCritical(param_1 + 0x4c);
  return uVar2;
}

/* Native entry 0x40397a1c. 1 conflicting call view(s).
 * SHA-256 f3cc71d39152d92964c843643fa1b230d5d67aec1c65c4ce3afbf5060246ccc8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397a1c FUN_40397a1c */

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

/* Native entry 0x40397a44. 1 conflicting call view(s).
 * SHA-256 01423fdb386b9e3c670f648a8d38ad5d696ac3579ef56b3ff04b7749d01788b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397a44 FUN_40397a44 */

undefined4 fw_uxQueueMessagesWaitingFromISR(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  return *(undefined4 *)(param_1 + 0x38);
}

/* Native entry 0x40397a60. 0 conflicting call view(s).
 * SHA-256 e1d78fe3484b2fd189914415832ab39dd2a54ba03e4bee5119d6039523c28028 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397a60 FUN_40397a60 */

bool fw_prvCheckTaskCanBeScheduledSMP(int param_1)
{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 0x7fffffff) {
    memw();
    bVar1 = true;
    if ((DAT_3fcc6b20 != 0) && (memw(), DAT_3fcc6b24 != 0)) {
      bVar1 = false;
    }
  }
  else {
    memw();
    bVar1 = (&DAT_3fcc6b20)[iVar2] == 0;
  }
  return bVar1;
}

/* Native entry 0x40397b24. 0 conflicting call view(s).
 * SHA-256 f48ba83fe5eeb51610c5c26526d975692aa78e970dd46be8ec3d7257571ff834 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397b24 FUN_40397b24 */

void fw_prvAddCurrentTaskToDelayedList(int param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  uVar1 = DAT_3fcc6b50;
  memw();
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  piVar3 = &DAT_3fcc6dd0 + uVar4;
  memw();
  iVar5 = *piVar3;
  memw();
  if (*(undefined4 **)(iVar5 + 0x14) != &DAT_3fcc6b70) {
    memw();
    iVar5 = *piVar3;
    memw();
    iVar6 = *piVar3;
    *(undefined1 *)(iVar5 + 0x62) = 0;
    fw_uxListRemove(iVar6 + 4);
    iVar5 = DAT_3fcc6b5c;
    if ((param_1 == -1) && (param_2 != 0)) {
      memw();
      memw();
      iVar6 = *piVar3;
      memw();
      *(int *)(iVar6 + 8) = DAT_3fcc6b5c;
      memw();
      iVar6 = *piVar3;
      memw();
      uVar7 = *(undefined4 *)(iVar5 + 8);
      memw();
      *(undefined4 *)(iVar6 + 0xc) = uVar7;
      memw();
      iVar6 = *piVar3;
      memw();
      iVar8 = *(int *)(iVar5 + 8);
      memw();
      *(int *)(iVar8 + 4) = iVar6 + 4;
      memw();
      iVar6 = *piVar3;
      memw();
      *(int *)(iVar5 + 8) = iVar6 + 4;
      memw();
      iVar5 = *piVar3;
      memw();
      *(int **)(iVar5 + 0x14) = &DAT_3fcc6b58;
      memw();
      DAT_3fcc6b58 = DAT_3fcc6b58 + 1;
      memw();
    }
    else {
      uVar2 = uVar1 + param_1;
      piVar3 = &DAT_3fcc6dd0 + uVar4;
      memw();
      iVar5 = *piVar3;
      memw();
      *(uint *)(iVar5 + 4) = uVar2;
      if (uVar2 < uVar1) {
        memw();
        memw();
        fw_vListInsert(DAT_3fcc6bac,*piVar3 + 4);
      }
      else {
        memw();
        memw();
        fw_vListInsert(DAT_3fcc6bb0,*piVar3 + 4);
        memw();
        if (uVar2 < DAT_3fcc6b30) {
          memw();
          DAT_3fcc6b30 = uVar2;
        }
      }
    }
  }
  return;
}

/* Native entry 0x40397c18. 0 conflicting call view(s).
 * SHA-256 5888fda3ee89248aa9af455868ab51f433fc8d3fe6a75363f4138cb8f2d6811b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397c18 FUN_40397c18 */

void fw_prvResetNextTaskUnblockTime(void)
{
  undefined4 *puVar1;

  memw();
  memw();
  if (*DAT_3fcc6bb0__ptr == 0) {
    DAT_3fcc6b30 = 0xffffffff;
  }
  else {
    memw();
    memw();
    puVar1 = (undefined4 *)DAT_3fcc6bb0__ptr[3];
    memw();
    DAT_3fcc6b30 = *puVar1;
  }
  memw();
  return;
}

/* Native entry 0x40397c48. 1 conflicting call view(s).
 * SHA-256 39d7834015807ac823fa3b6d5c366fc69bb4e7c930b89928650ba4511070b40c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397c48 FUN_40397c48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_prvDeleteTCB_part_0(void)
{
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x40397d7c. 0 conflicting call view(s).
 * SHA-256 55e3f9c4d274bffb71f480bf322d6c9577924b4c6fa758d5eb6a71c790fed743 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397d7c FUN_40397d7c */

void fw_vTaskSuspendAll(void)
{
  uint uVar1;
  int iVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  iVar2 = (&DAT_3fcc6b20)[uVar1 >> 0xd & 1];
  memw();
  (&DAT_3fcc6b20)[uVar1 >> 0xd & 1] = iVar2 + 1;
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40397dac. 0 conflicting call view(s).
 * SHA-256 04500d71fc869afa04a5f2c3a33776dd391aeef7f6fc62d29c63ada3a1ac2000 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397dac FUN_40397dac */

undefined4 fw_xTaskGetTickCount(void)
{
  memw();
  return DAT_3fcc6b50;
}

/* Native entry 0x40397dbc. 0 conflicting call view(s).
 * SHA-256 d24343401fc554615226eeac47acaa27af3abe4b36515a26bf58da402578c639 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397dbc FUN_40397dbc */

undefined4 fw_xTaskGetTickCountFromISR(void)
{
  undefined4 uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar1 = DAT_3fcc6b50;
  memw();
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar1;
}

/* Native entry 0x40397ddc. 1 conflicting call view(s).
 * SHA-256 3728eff796f7f4b8be9d07b0fd36cdd4cad1a0a23e4d17d6c8535bbc20e17895 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397ddc FUN_40397ddc */

void fw_xTaskIncrementTick(void)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) != 0) {
LAB_40397de8:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  piVar3 = DAT_3fcc6bb0;
  memw();
  if (DAT_3fcc6b20 == 0) {
    memw();
    uVar1 = DAT_3fcc6b50 + 1;
    memw();
    DAT_3fcc6b50 = uVar1;
    if (uVar1 == 0) {
      memw();
      memw();
      DAT_3fcc6b50 = 0;
      if (*DAT_3fcc6bb0__ptr != 0) goto LAB_40397de8;
      memw();
      memw();
      memw();
      DAT_3fcc6bb0 = DAT_3fcc6bac;
      memw();
      DAT_3fcc6bac = piVar3;
      memw();
      DAT_3fcc6b38 = DAT_3fcc6b38 + 1;
      memw();
      DAT_3fcc6b50 = uVar1;
      fw_prvResetNextTaskUnblockTime();
    }
    memw();
    if (DAT_3fcc6b30 <= uVar1) {
      while( true ) {
        memw();
        memw();
        if (*DAT_3fcc6bb0__ptr == 0) break;
        memw();
        memw();
        iVar2 = *(int *)(DAT_3fcc6bb0__ptr[3] + 0xc);
        memw();
        DAT_3fcc6b30 = *(uint *)(iVar2 + 4);
        if (uVar1 < DAT_3fcc6b30) {
          memw();
          goto LAB_40397e64;
        }
        memw();
        piVar3 = *(int **)(iVar2 + 0x14);
        memw();
        iVar5 = *(int *)(iVar2 + 8);
        memw();
        uVar8 = *(undefined4 *)(iVar2 + 0xc);
        memw();
        *(undefined4 *)(iVar5 + 8) = uVar8;
        memw();
        iVar5 = *(int *)(iVar2 + 0xc);
        memw();
        uVar8 = *(undefined4 *)(iVar2 + 8);
        memw();
        *(undefined4 *)(iVar5 + 4) = uVar8;
        memw();
        iVar5 = iVar2 + 4;
        if (piVar3[1] == iVar5) {
          memw();
          iVar6 = *(int *)(iVar2 + 0xc);
          memw();
          piVar3[1] = iVar6;
        }
        memw();
        *(undefined4 *)(iVar2 + 0x14) = 0;
        memw();
        iVar6 = *piVar3;
        memw();
        *piVar3 = iVar6 + -1;
        memw();
        if (*(int *)(iVar2 + 0x28) != 0) {
          memw();
          piVar3 = *(int **)(iVar2 + 0x28);
          memw();
          iVar6 = *(int *)(iVar2 + 0x1c);
          memw();
          uVar8 = *(undefined4 *)(iVar2 + 0x20);
          memw();
          *(undefined4 *)(iVar6 + 8) = uVar8;
          memw();
          iVar6 = *(int *)(iVar2 + 0x20);
          memw();
          uVar8 = *(undefined4 *)(iVar2 + 0x1c);
          memw();
          *(undefined4 *)(iVar6 + 4) = uVar8;
          memw();
          if (piVar3[1] == iVar2 + 0x18) {
            memw();
            iVar6 = *(int *)(iVar2 + 0x20);
            memw();
            piVar3[1] = iVar6;
          }
          memw();
          *(undefined4 *)(iVar2 + 0x28) = 0;
          memw();
          iVar6 = *piVar3;
          memw();
          *piVar3 = iVar6 + -1;
        }
        uVar4 = *(uint *)(iVar2 + 0x2c);
        memw();
        if (DAT_3fcc6b4c < uVar4) {
          memw();
          DAT_3fcc6b4c = uVar4;
        }
        piVar3 = (int *)(&DAT_3fcc6bdc + uVar4 * 0x14);
        memw();
        iVar7 = *(int *)(&DAT_3fcc6be0 + uVar4 * 0x14);
        memw();
        *(int *)(iVar2 + 8) = iVar7;
        memw();
        uVar8 = *(undefined4 *)(iVar7 + 8);
        memw();
        *(undefined4 *)(iVar2 + 0xc) = uVar8;
        memw();
        iVar6 = *(int *)(iVar7 + 8);
        memw();
        *(int *)(iVar6 + 4) = iVar5;
        memw();
        *(int *)(iVar7 + 8) = iVar5;
        memw();
        *(int **)(iVar2 + 0x14) = piVar3;
        memw();
        iVar5 = *piVar3;
        memw();
        *piVar3 = iVar5 + 1;
        iVar5 = *(int *)(iVar2 + 0x44);
        uVar4 = *(uint *)(iVar2 + 0x2c);
        if ((iVar5 == 0) || (iVar5 == 0x7fffffff || iVar5 == 0)) {
          memw();
          if (((uVar4 <= *(uint *)(DAT_3fcc6dd0 + 0x2c)) && (iVar5 == 0x7fffffff)) &&
             (memw(), *(uint *)(DAT_3fcc6dd4 + 0x2c) < uVar4)) {
            memw();
            DAT_3fcc6b40 = 1;
          }
        }
        else {
          memw();
          if (*(uint *)(DAT_3fcc6dd4 + 0x2c) < uVar4) {
            memw();
            DAT_3fcc6b40 = 1;
          }
        }
      }
      memw();
      DAT_3fcc6b30 = 0xffffffff;
    }
LAB_40397e64:
    memw();
    memw();
    memw();
  }
  else {
    memw();
    DAT_3fcc6b44 = DAT_3fcc6b44 + 1;
    memw();
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x4039803c. 1 conflicting call view(s).
 * SHA-256 ce9f812eb59cd835b96c4f9c423e63907edf53ef50242695cf9d43fd43ae7e2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039803c FUN_4039803c */

void fw_vTaskSwitchContext(void)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar5 = rsr_prid();
  uVar5 = uVar5 >> 0xd & 1;
  memw();
  if ((&DAT_3fcc6b20)[uVar5] == 0) {
    memw();
    (&DAT_3fcc6b3c)[uVar5] = 0;
    memw();
    piVar6 = *(int **)((&DAT_3fcc6dd0)[uVar5] + 0x30);
    if ((((*piVar6 != -0x5a5a5a5b) || (piVar6[1] != -0x5a5a5a5b)) || (piVar6[2] != -0x5a5a5a5b)) ||
       (piVar6[3] != -0x5a5a5a5b)) {
      memw();
      iVar7 = (&DAT_3fcc6dd0)[uVar5];
      memw();
      fw_vApplicationStackOverflowHook(iVar7,(&DAT_3fcc6dd0)[uVar5] + 0x34);
    }
    uVar5 = rsr_prid();
    uVar5 = uVar5 >> 0xd & 1;
    memw();
    iVar8 = DAT_3fcc6b4c * 0x14 + 0x3fcc6be4;
    bVar2 = false;
    bVar1 = false;
    iVar7 = DAT_3fcc6b4c;
    while ((-1 < iVar7 && (!bVar1))) {
      memw();
      bVar1 = false;
      if (*(int *)(&DAT_3fcc6bdc + iVar7 * 0x14) != 0) {
        if (!bVar2) {
          memw();
          DAT_3fcc6b4c = iVar7;
        }
        iVar12 = iVar7 * 0x14;
        memw();
        *(int *)(&DAT_3fcc6be0 + iVar12) = iVar8;
        memw();
        iVar9 = *(int *)(&DAT_3fcc6be0 + iVar12);
        memw();
        uVar10 = *(undefined4 *)(iVar9 + 4);
        memw();
        *(undefined4 *)(&DAT_3fcc6be0 + iVar12) = uVar10;
        memw();
        if (iVar8 == *(int *)(&DAT_3fcc6be0 + iVar12)) {
          memw();
          iVar9 = *(int *)(&DAT_3fcc6be0 + iVar12);
          memw();
          uVar10 = *(undefined4 *)(iVar9 + 4);
          memw();
          *(undefined4 *)(&DAT_3fcc6be0 + iVar12) = uVar10;
        }
        iVar12 = iVar7 * 0x14;
        memw();
        iVar3 = *(int *)(*(int *)(&DAT_3fcc6be0 + iVar12) + 0xc);
        iVar9 = iVar3;
        do {
          if (uVar5 == 0) {
LAB_40398156:
            memw();
            if (iVar9 != DAT_3fcc6dd4) {
LAB_40398161:
              uVar4 = *(uint *)(iVar9 + 0x44);
              if ((uVar5 == uVar4) || (uVar4 == 0x7fffffff || uVar5 == uVar4)) {
                memw();
                (&DAT_3fcc6dd0)[uVar5] = iVar9;
                memw();
                *(int *)(&DAT_3fcc6be0 + iVar7 * 0x14) = iVar8;
                memw();
                piVar6 = *(int **)(iVar9 + 0x14);
                memw();
                iVar12 = *(int *)(iVar9 + 8);
                memw();
                uVar10 = *(undefined4 *)(iVar9 + 0xc);
                memw();
                *(undefined4 *)(iVar12 + 8) = uVar10;
                memw();
                iVar12 = *(int *)(iVar9 + 0xc);
                memw();
                uVar10 = *(undefined4 *)(iVar9 + 8);
                memw();
                *(undefined4 *)(iVar12 + 4) = uVar10;
                memw();
                iVar12 = iVar9 + 4;
                if (piVar6[1] == iVar12) {
                  memw();
                  iVar3 = *(int *)(iVar9 + 0xc);
                  memw();
                  piVar6[1] = iVar3;
                }
                memw();
                *(undefined4 *)(iVar9 + 0x14) = 0;
                memw();
                iVar3 = *piVar6;
                memw();
                *piVar6 = iVar3 + -1;
                memw();
                iVar11 = *(int *)(&DAT_3fcc6be0 + iVar7 * 0x14);
                memw();
                *(int *)(iVar9 + 8) = iVar11;
                memw();
                uVar10 = *(undefined4 *)(iVar11 + 8);
                memw();
                *(undefined4 *)(iVar9 + 0xc) = uVar10;
                memw();
                iVar3 = *(int *)(iVar11 + 8);
                memw();
                *(int *)(iVar3 + 4) = iVar12;
                memw();
                *(int *)(iVar11 + 8) = iVar12;
                memw();
                *(int *)(iVar9 + 0x14) = iVar8 + -8;
                memw();
                iVar12 = *(int *)(&DAT_3fcc6bdc + iVar7 * 0x14);
                bVar2 = true;
                memw();
                *(int *)(&DAT_3fcc6bdc + iVar7 * 0x14) = iVar12 + 1;
                bVar1 = true;
                goto LAB_40398216;
              }
            }
          }
          else {
            memw();
            if (iVar9 != DAT_3fcc6dd0) {
              if (uVar5 != 1) goto LAB_40398156;
              goto LAB_40398161;
            }
          }
          memw();
          iVar9 = *(int *)(&DAT_3fcc6be0 + iVar12);
          memw();
          uVar10 = *(undefined4 *)(iVar9 + 4);
          memw();
          *(undefined4 *)(&DAT_3fcc6be0 + iVar12) = uVar10;
          memw();
          if (*(int *)(&DAT_3fcc6be0 + iVar12) == iVar8) {
            memw();
            iVar9 = *(int *)(&DAT_3fcc6be0 + iVar12);
            memw();
            uVar10 = *(undefined4 *)(iVar9 + 4);
            memw();
            *(undefined4 *)(&DAT_3fcc6be0 + iVar12) = uVar10;
          }
          memw();
          iVar9 = *(int *)(*(int *)(&DAT_3fcc6be0 + iVar12) + 0xc);
        } while (iVar3 != iVar9);
        bVar2 = true;
        bVar1 = false;
      }
LAB_40398216:
      iVar7 = iVar7 + -1;
      iVar8 = iVar8 + -0x14;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
  }
  else {
    memw();
    (&DAT_3fcc6b3c)[uVar5] = 1;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40398258. 1 conflicting call view(s).
 * SHA-256 39cd50fa758afd1b51a0af9e852d85187d2c600c436b07e11ad405c73a76836a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398258 FUN_40398258 */

void fw_vTaskPlaceOnEventList(int param_1, undefined4 param_2)
{
  uint uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  fw_vListInsert(param_1,(&DAT_3fcc6dd0)[uVar1 >> 0xd & 1] + 0x18);
  fw_prvAddCurrentTaskToDelayedList(param_2,1);
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x4039829c. 1 conflicting call view(s).
 * SHA-256 5e333fed267473883addaf30701bea7ad77a338a08be0eaf9bbba70122bd4688 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039829c FUN_4039829c */

void fw_xTaskRemoveFromEventList(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  memw();
  if (*param_1 != 0) {
    uVar3 = rsr_prid();
    uVar3 = uVar3 >> 0xd & 1;
    memw();
    iVar1 = *(int *)(param_1[3] + 0xc);
    if (iVar1 == 0) {
LAB_403982cd:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    memw();
    piVar4 = *(int **)(iVar1 + 0x28);
    memw();
    iVar6 = *(int *)(iVar1 + 0x1c);
    memw();
    uVar7 = *(undefined4 *)(iVar1 + 0x20);
    iVar2 = iVar1 + 0x18;
    memw();
    *(undefined4 *)(iVar6 + 8) = uVar7;
    memw();
    iVar6 = *(int *)(iVar1 + 0x20);
    memw();
    uVar7 = *(undefined4 *)(iVar1 + 0x1c);
    memw();
    *(undefined4 *)(iVar6 + 4) = uVar7;
    memw();
    if (piVar4[1] == iVar2) {
      memw();
      iVar6 = *(int *)(iVar1 + 0x20);
      memw();
      piVar4[1] = iVar6;
    }
    memw();
    *(undefined4 *)(iVar1 + 0x28) = 0;
    memw();
    iVar6 = *piVar4;
    memw();
    *piVar4 = iVar6 + -1;
    iVar6 = fw_prvCheckTaskCanBeScheduledSMP(iVar1);
    if (iVar6 == 1) {
      memw();
      piVar4 = *(int **)(iVar1 + 0x14);
      memw();
      iVar2 = *(int *)(iVar1 + 8);
      memw();
      uVar7 = *(undefined4 *)(iVar1 + 0xc);
      memw();
      *(undefined4 *)(iVar2 + 8) = uVar7;
      memw();
      iVar2 = *(int *)(iVar1 + 0xc);
      memw();
      uVar7 = *(undefined4 *)(iVar1 + 8);
      memw();
      *(undefined4 *)(iVar2 + 4) = uVar7;
      memw();
      iVar2 = iVar1 + 4;
      if (piVar4[1] == iVar2) {
        memw();
        iVar6 = *(int *)(iVar1 + 0xc);
        memw();
        piVar4[1] = iVar6;
      }
      memw();
      *(undefined4 *)(iVar1 + 0x14) = 0;
      memw();
      iVar6 = *piVar4;
      memw();
      *piVar4 = iVar6 + -1;
      uVar5 = *(uint *)(iVar1 + 0x2c);
      memw();
      if (DAT_3fcc6b4c < uVar5) {
        memw();
        DAT_3fcc6b4c = uVar5;
      }
      piVar4 = (int *)(&DAT_3fcc6bdc + uVar5 * 0x14);
      memw();
      iVar6 = *(int *)(&DAT_3fcc6be0 + uVar5 * 0x14);
      memw();
      *(int *)(iVar1 + 8) = iVar6;
      memw();
      uVar7 = *(undefined4 *)(iVar6 + 8);
      memw();
      *(undefined4 *)(iVar1 + 0xc) = uVar7;
      memw();
      iVar8 = *(int *)(iVar6 + 8);
      memw();
      *(int *)(iVar8 + 4) = iVar2;
      memw();
      *(int *)(iVar6 + 8) = iVar2;
      memw();
      *(int **)(iVar1 + 0x14) = piVar4;
    }
    else {
      uVar5 = *(uint *)(iVar1 + 0x44);
      if (*(uint *)(iVar1 + 0x44) == 0x7fffffff) {
        uVar5 = uVar3;
      }
      memw();
      if ((&DAT_3fcc6b20)[uVar5] == 0) goto LAB_403982cd;
      piVar4 = (int *)(&DAT_3fcc6b84 + uVar5 * 0x14);
      memw();
      iVar6 = *(int *)(&DAT_3fcc6b88 + uVar5 * 0x14);
      memw();
      *(int *)(iVar1 + 0x1c) = iVar6;
      memw();
      uVar7 = *(undefined4 *)(iVar6 + 8);
      memw();
      *(undefined4 *)(iVar1 + 0x20) = uVar7;
      memw();
      iVar8 = *(int *)(iVar6 + 8);
      memw();
      *(int *)(iVar8 + 4) = iVar2;
      memw();
      *(int *)(iVar6 + 8) = iVar2;
      memw();
      *(int **)(iVar1 + 0x28) = piVar4;
    }
    memw();
    iVar2 = *piVar4;
    memw();
    *piVar4 = iVar2 + 1;
    iVar1 = fw_prvIsYieldRequiredSMP(iVar1,*(undefined4 *)(iVar1 + 0x2c),0);
    if (iVar1 == 1) {
      memw();
      (&DAT_3fcc6b3c)[uVar3] = 1;
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40398438. 0 conflicting call view(s).
 * SHA-256 89fac24f051ab6d49beb502be96bf380a07de125197b9d721d3ce73d6ed58637 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398438 FUN_40398438 */

void fw_vTaskInternalSetTimeOutState(undefined4 *param_1)
{
  memw();
  *param_1 = DAT_3fcc6b38;
  memw();
  param_1[1] = DAT_3fcc6b50;
  return;
}

/* Native entry 0x40398454. 1 conflicting call view(s).
 * SHA-256 eacd21c3b215a6ccd7d951df3b4bd90e97bef94e9880c2ffdaa8bf79adcb4c8e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398454 FUN_40398454 */

undefined4 fw_xTaskCheckForTimeOut(int *param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  memw();
  uVar2 = rsr_prid();
  memw();
  if (*(char *)((&DAT_3fcc6dd0)[uVar2 >> 0xd & 1] + 0x62) == '\0') {
    uVar2 = *param_2;
    if (uVar2 != 0xffffffff) {
      iVar4 = *param_1;
      memw();
      uVar3 = param_1[1];
      if (((iVar4 != DAT_3fcc6b38) && (uVar3 <= DAT_3fcc6b50)) || (uVar2 <= DAT_3fcc6b50 - uVar3)) {
        *param_2 = 0;
        goto LAB_40398498;
      }
      *param_2 = (uVar2 - DAT_3fcc6b50) + uVar3;
      fw_vTaskInternalSetTimeOutState(param_1);
    }
    uVar1 = 0;
  }
  else {
    memw();
    *(undefined1 *)((&DAT_3fcc6dd0)[uVar2 >> 0xd & 1] + 0x62) = 0;
LAB_40398498:
    uVar1 = 1;
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar1;
}

/* Native entry 0x403984ec. 0 conflicting call view(s).
 * SHA-256 33b2357dfaa108c0a08ec1557ce76a9e6415eb71a950934c73bdb643e7951db8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403984ec FUN_403984ec */

undefined4 fw_xTaskGetCurrentTaskHandle(void)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar2 = rsr_prid();
  memw();
  uVar1 = (&DAT_3fcc6dd0)[uVar2 >> 0xd & 1];
  _xtos_set_intlevel(uVar3);
  return uVar1;
}

/* Native entry 0x4039850c. 0 conflicting call view(s).
 * SHA-256 fe180adb04b29ac7a5ba3b9243ba5d6d16c9b664acf5bc61eb15b8ab2f4b67cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039850c FUN_4039850c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uxTaskPriorityGet(int param_1)
{
  undefined4 uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  if (param_1 == 0) {
    param_1 = fw_xTaskGetCurrentTaskHandle();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar1;
}

/* Native entry 0x4039852c. 2 conflicting call view(s).
 * SHA-256 e1b83e7cd8528ed30c6f19ef275f159f8b024de7680c2373230e33dae420907d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039852c FUN_4039852c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vTaskPrioritySet(int param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if (0x18 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if (param_1 == 0) {
    param_1 = fw_xTaskGetCurrentTaskHandle();
  }
  if (param_2 == *(uint *)(param_1 + 0x4c)) goto LAB_4039861e;
  if (*(uint *)(param_1 + 0x4c) < param_2) {
    memw();
    if ((DAT_3fcc6dd0 == param_1) || (memw(), DAT_3fcc6dd4 == param_1)) goto LAB_4039864d;
    iVar2 = fw_prvIsYieldRequiredSMP(param_1,param_2,1);
  }
  else {
    memw();
    iVar2 = 1;
    if ((&DAT_3fcc6dd0)[uVar1] != param_1) {
      memw();
      if ((&DAT_3fcc6dd0)[uVar1 == 0] == param_1) {
        fw_vPortYieldOtherCore__gh_args0();
      }
LAB_4039864d:
      iVar2 = 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x4c) == iVar3) {
    *(uint *)(param_1 + 0x2c) = param_2;
  }
  memw();
  *(uint *)(param_1 + 0x4c) = param_2;
  if (-1 < *(int *)(param_1 + 0x18)) {
    memw();
    *(uint *)(param_1 + 0x18) = -(param_2 - 0x19);
  }
  memw();
  if (*(undefined **)(param_1 + 0x14) == &DAT_3fcc6bdc + iVar3 * 0x14) {
    iVar3 = param_1 + 4;
    fw_uxListRemove(iVar3);
    uVar1 = *(uint *)(param_1 + 0x2c);
    memw();
    if (DAT_3fcc6b4c < uVar1) {
      memw();
      DAT_3fcc6b4c = uVar1;
    }
    piVar4 = (int *)(&DAT_3fcc6bdc + uVar1 * 0x14);
    memw();
    iVar5 = *(int *)(&DAT_3fcc6be0 + uVar1 * 0x14);
    memw();
    *(int *)(param_1 + 8) = iVar5;
    memw();
    uVar6 = *(undefined4 *)(iVar5 + 8);
    memw();
    *(undefined4 *)(param_1 + 0xc) = uVar6;
    memw();
    iVar7 = *(int *)(iVar5 + 8);
    memw();
    *(int *)(iVar7 + 4) = iVar3;
    memw();
    *(int *)(iVar5 + 8) = iVar3;
    memw();
    *(int **)(param_1 + 0x14) = piVar4;
    memw();
    iVar3 = *piVar4;
    memw();
    *piVar4 = iVar3 + 1;
  }
  if (iVar2 != 0) {
    uVar1 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar1 >> 0xd & 1);
  }
LAB_4039861e:
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40398654. 1 conflicting call view(s).
 * SHA-256 1e30b791211e7cbf49ce6c57a26699ad5c9f3a4bac94eeded6c51841855c9142 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398654 FUN_40398654 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_pcTaskGetName(int param_1)
{
  if ((param_1 == 0) && (param_1 = fw_xTaskGetCurrentTaskHandle(), param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return param_1 + 0x34;
}

/* Native entry 0x40398674. 0 conflicting call view(s).
 * SHA-256 87c86809777e5a04062698074d61f142a45cd65f0d208126d961802a55fb4f10 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398674 FUN_40398674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_pvTaskGetThreadLocalStoragePointer(int param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 < 2) {
    if (param_1 == 0) {
      param_1 = fw_xTaskGetCurrentTaskHandle();
    }
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x54);
  }
  return uVar1;
}

/* Native entry 0x40398690. 0 conflicting call view(s).
 * SHA-256 d8acfb9ed33ce0a1c419894c80f19aa06442d34c627ba417b0501ef99c478b71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398690 FUN_40398690 */

char fw_xTaskGetSchedulerState(void)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  cVar1 = '\x01';
  memw();
  if (DAT_3fcc6b48 != 0) {
    uVar2 = rsr_prid();
    memw();
    cVar1 = ((&DAT_3fcc6b20)[uVar2 >> 0xd & 1] == 0) * '\x02';
  }
  _xtos_set_intlevel(uVar3);
  return cVar1;
}

/* Native entry 0x403986c4. 1 conflicting call view(s).
 * SHA-256 e69bca0f6a7447592fca60d5176203467954f1f37737e624dda38ed43b204192 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403986c4 FUN_403986c4 */

void fw_vTaskDelay(int param_1)
{
  int iVar1;
  uint uVar2;

  if (param_1 != 0) {
    iVar1 = fw_xTaskGetSchedulerState();
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
    fw_prvAddCurrentTaskToDelayedList(param_1,0);
    fw_vPortExitCritical(&DAT_3fcb72f0);
  }
  uVar2 = rsr_prid();
  fw_esp_crosscore_int_send_yield(uVar2 >> 0xd & 1);
  return;
}

/* Native entry 0x403986fc. 2 conflicting call view(s).
 * SHA-256 074afae827c637366371d14b61d19d8a61a4c5a2b54d1ded47cb04df736f3c62 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403986fc FUN_403986fc */

undefined4 fw_xTaskResumeAll(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  piVar5 = &DAT_3fcc6b20 + uVar3;
  memw();
  iVar1 = *piVar5;
  memw();
  *piVar5 = iVar1 + -1;
  memw();
  uVar4 = 0;
  if ((*piVar5 == 0) && (memw(), DAT_3fcc6b54 != 0)) {
    iVar1 = 0;
    while (memw(), *(int *)(&DAT_3fcc6b84 + uVar3 * 0x14) != 0) {
      memw();
      iVar1 = *(int *)(*(int *)(&DAT_3fcc6b90 + uVar3 * 0x14) + 0xc);
      memw();
      piVar5 = *(int **)(iVar1 + 0x28);
      memw();
      iVar2 = *(int *)(iVar1 + 0x1c);
      memw();
      uVar8 = *(undefined4 *)(iVar1 + 0x20);
      memw();
      *(undefined4 *)(iVar2 + 8) = uVar8;
      memw();
      iVar2 = *(int *)(iVar1 + 0x20);
      memw();
      uVar8 = *(undefined4 *)(iVar1 + 0x1c);
      memw();
      *(undefined4 *)(iVar2 + 4) = uVar8;
      memw();
      if (piVar5[1] == iVar1 + 0x18) {
        memw();
        iVar2 = *(int *)(iVar1 + 0x20);
        memw();
        piVar5[1] = iVar2;
      }
      memw();
      *(undefined4 *)(iVar1 + 0x28) = 0;
      memw();
      iVar2 = *piVar5;
      memw();
      *piVar5 = iVar2 + -1;
      memw();
      piVar5 = *(int **)(iVar1 + 0x14);
      memw();
      iVar2 = *(int *)(iVar1 + 8);
      memw();
      uVar8 = *(undefined4 *)(iVar1 + 0xc);
      memw();
      *(undefined4 *)(iVar2 + 8) = uVar8;
      memw();
      iVar2 = *(int *)(iVar1 + 0xc);
      memw();
      uVar8 = *(undefined4 *)(iVar1 + 8);
      memw();
      *(undefined4 *)(iVar2 + 4) = uVar8;
      memw();
      iVar2 = iVar1 + 4;
      if (piVar5[1] == iVar2) {
        memw();
        iVar7 = *(int *)(iVar1 + 0xc);
        memw();
        piVar5[1] = iVar7;
      }
      memw();
      *(undefined4 *)(iVar1 + 0x14) = 0;
      memw();
      iVar7 = *piVar5;
      memw();
      *piVar5 = iVar7 + -1;
      uVar6 = *(uint *)(iVar1 + 0x2c);
      memw();
      if (DAT_3fcc6b4c < uVar6) {
        memw();
        DAT_3fcc6b4c = uVar6;
      }
      piVar5 = (int *)(&DAT_3fcc6bdc + uVar6 * 0x14);
      memw();
      iVar7 = *(int *)(&DAT_3fcc6be0 + uVar6 * 0x14);
      memw();
      *(int *)(iVar1 + 8) = iVar7;
      memw();
      uVar8 = *(undefined4 *)(iVar7 + 8);
      memw();
      *(undefined4 *)(iVar1 + 0xc) = uVar8;
      memw();
      iVar9 = *(int *)(iVar7 + 8);
      memw();
      *(int *)(iVar9 + 4) = iVar2;
      memw();
      *(int *)(iVar7 + 8) = iVar2;
      memw();
      *(int **)(iVar1 + 0x14) = piVar5;
      memw();
      iVar2 = *piVar5;
      memw();
      *piVar5 = iVar2 + 1;
      iVar2 = fw_prvIsYieldRequiredSMP(iVar1,*(undefined4 *)(iVar1 + 0x2c),1);
      if (iVar2 == 1) {
        memw();
        (&DAT_3fcc6b3c)[uVar3] = 1;
      }
    }
    if (iVar1 != 0) {
      fw_prvResetNextTaskUnblockTime();
    }
    if ((uVar3 == 0) && (memw(), iVar1 = DAT_3fcc6b44, DAT_3fcc6b44 != 0)) {
      do {
        iVar2 = fw_xTaskIncrementTick__gh_args0_r32();
        if (iVar2 != 0) {
          memw();
          DAT_3fcc6b3c = 1;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      memw();
      DAT_3fcc6b44 = 0;
    }
    memw();
    if ((&DAT_3fcc6b3c)[uVar3] != 0) {
      uVar3 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar3 >> 0xd & 1);
      uVar4 = 1;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar4;
}

/* Native entry 0x403988b4. 0 conflicting call view(s).
 * SHA-256 29367aadac66bb0f6a7e96d1dc595e5c3f24e9e7953db6756b63082f1120d58b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403988b4 FUN_403988b4 */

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

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  bVar1 = false;
  if (param_1 != 0) {
    piVar3 = &DAT_3fcc6dd0 + uVar4;
    memw();
    uVar2 = *(uint *)(param_1 + 0x2c);
    if (uVar2 < *(uint *)(*piVar3 + 0x2c)) {
      memw();
      if (-1 < *(int *)(param_1 + 0x18)) {
        memw();
        iVar5 = *(int *)(*piVar3 + 0x2c);
        memw();
        *(int *)(param_1 + 0x18) = -(iVar5 + -0x19);
      }
      memw();
      if (*(undefined **)(param_1 + 0x14) == &DAT_3fcc6bdc + uVar2 * 0x14) {
        iVar5 = param_1 + 4;
        fw_uxListRemove(iVar5);
        uVar2 = DAT_3fcc6b4c;
        memw();
        uVar4 = *(uint *)((&DAT_3fcc6dd0)[uVar4] + 0x2c);
        memw();
        *(uint *)(param_1 + 0x2c) = uVar4;
        if (uVar2 < uVar4) {
          memw();
          DAT_3fcc6b4c = uVar4;
        }
        piVar3 = (int *)(&DAT_3fcc6bdc + uVar4 * 0x14);
        memw();
        iVar6 = *(int *)(&DAT_3fcc6be0 + uVar4 * 0x14);
        memw();
        *(int *)(param_1 + 8) = iVar6;
        memw();
        uVar7 = *(undefined4 *)(iVar6 + 8);
        memw();
        *(undefined4 *)(param_1 + 0xc) = uVar7;
        memw();
        iVar8 = *(int *)(iVar6 + 8);
        memw();
        *(int *)(iVar8 + 4) = iVar5;
        memw();
        *(int *)(iVar6 + 8) = iVar5;
        memw();
        *(int **)(param_1 + 0x14) = piVar3;
        memw();
        iVar5 = *piVar3;
        memw();
        *piVar3 = iVar5 + 1;
      }
      else {
        memw();
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((&DAT_3fcc6dd0)[uVar4] + 0x2c);
      }
      bVar1 = true;
    }
    else {
      memw();
      bVar1 = *(uint *)(param_1 + 0x4c) < *(uint *)(*piVar3 + 0x2c);
    }
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return bVar1;
}

/* Native entry 0x40398998. 1 conflicting call view(s).
 * SHA-256 f2bd0f8a8fdc608107b588b6a5962115b96bb8ad6db3720c1d257ac8b08210e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398998 FUN_40398998 */

undefined4 fw_xTaskPriorityDisinherit(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  if (param_1 != 0) {
    uVar2 = rsr_prid();
    memw();
    if (((&DAT_3fcc6dd0)[uVar2 >> 0xd & 1] != param_1) || (*(int *)(param_1 + 0x50) == 0)) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    iVar3 = *(int *)(param_1 + 0x50) + -1;
    *(int *)(param_1 + 0x50) = iVar3;
    if ((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x4c)) && (iVar3 == 0)) {
      iVar3 = param_1 + 4;
      fw_uxListRemove(iVar3);
      uVar2 = *(uint *)(param_1 + 0x4c);
      memw();
      *(uint *)(param_1 + 0x18) = -(uVar2 - 0x19);
      *(uint *)(param_1 + 0x2c) = uVar2;
      memw();
      if (DAT_3fcc6b4c < uVar2) {
        memw();
        DAT_3fcc6b4c = uVar2;
      }
      piVar4 = (int *)(&DAT_3fcc6bdc + uVar2 * 0x14);
      memw();
      iVar5 = *(int *)(&DAT_3fcc6be0 + uVar2 * 0x14);
      memw();
      *(int *)(param_1 + 8) = iVar5;
      memw();
      uVar1 = *(undefined4 *)(iVar5 + 8);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      memw();
      iVar6 = *(int *)(iVar5 + 8);
      memw();
      *(int *)(iVar6 + 4) = iVar3;
      memw();
      *(int *)(iVar5 + 8) = iVar3;
      memw();
      *(int **)(param_1 + 0x14) = piVar4;
      memw();
      iVar3 = *piVar4;
      uVar1 = 1;
      memw();
      *piVar4 = iVar3 + 1;
      goto LAB_403989a7;
    }
  }
  uVar1 = 0;
LAB_403989a7:
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar1;
}

/* Native entry 0x40398a54. 1 conflicting call view(s).
 * SHA-256 6cd1140576e769c603b42c1c4ab37c7c8165a5efa062bbb01d70ac57519184bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398a54 FUN_40398a54 */

void fw_vTaskPriorityDisinheritAfterTimeout(int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_40398a6a:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar2 = *(uint *)(param_1 + 0x4c);
    iVar1 = (param_2 < uVar2) * uVar2 + (param_2 >= uVar2) * param_2;
    iVar3 = *(int *)(param_1 + 0x2c);
    if ((*(int *)(param_1 + 0x50) == 1) && (iVar3 != iVar1)) {
      uVar2 = rsr_prid();
      memw();
      if ((&DAT_3fcc6dd0)[uVar2 >> 0xd & 1] == param_1) goto LAB_40398a6a;
      memw();
      *(int *)(param_1 + 0x2c) = iVar1;
      if (-1 < *(int *)(param_1 + 0x18)) {
        memw();
        *(int *)(param_1 + 0x18) = -(iVar1 + -0x19);
      }
      memw();
      if (*(undefined **)(param_1 + 0x14) == &DAT_3fcc6bdc + iVar3 * 0x14) {
        iVar1 = param_1 + 4;
        fw_uxListRemove(iVar1);
        uVar2 = *(uint *)(param_1 + 0x2c);
        memw();
        if (DAT_3fcc6b4c < uVar2) {
          memw();
          DAT_3fcc6b4c = uVar2;
        }
        piVar4 = (int *)(&DAT_3fcc6bdc + uVar2 * 0x14);
        memw();
        iVar3 = *(int *)(&DAT_3fcc6be0 + uVar2 * 0x14);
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
        *(int **)(param_1 + 0x14) = piVar4;
        memw();
        iVar1 = *piVar4;
        memw();
        *piVar4 = iVar1 + 1;
      }
    }
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40398b24. 0 conflicting call view(s).
 * SHA-256 b9297beb245ce13970ded7e0aff74c3b7d9392241ccc5355ce66e9722e2aaac6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398b24 FUN_40398b24 */

undefined4 fw_pvTaskIncrementMutexHeldCount(void)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  if ((&DAT_3fcc6dd0)[uVar2] != 0) {
    memw();
    iVar3 = (&DAT_3fcc6dd0)[uVar2];
    *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 1;
  }
  memw();
  uVar1 = (&DAT_3fcc6dd0)[uVar2];
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar1;
}

/* Native entry 0x40398b64. 1 conflicting call view(s).
 * SHA-256 adeffe42abfc4350fbd8b4df39088810ccd3bf390a793cb38e764c66c597a86c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398b64 FUN_40398b64 */

void fw_ulTaskGenericNotifyTake(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  iVar2 = (&DAT_3fcc6dd0)[uVar1 >> 0xd & 1];
  memw();
  if (*(int *)(iVar2 + 0x5c) == 0) {
    memw();
    iVar2 = (&DAT_3fcc6dd0)[uVar1 >> 0xd & 1];
    memw();
    *(undefined1 *)(iVar2 + 0x60) = 1;
    if (param_3 != 0) {
      fw_prvAddCurrentTaskToDelayedList(param_3,1);
      uVar1 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar1 >> 0xd & 1);
    }
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  memw();
  iVar2 = (&DAT_3fcc6dd0)[uVar1];
  memw();
  iVar2 = *(int *)(iVar2 + 0x5c);
  if (iVar2 != 0) {
    memw();
    iVar3 = (&DAT_3fcc6dd0)[uVar1];
    iVar4 = 0;
    if (param_2 == 0) {
      iVar4 = iVar2 + -1;
    }
    memw();
    *(int *)(iVar3 + 0x5c) = iVar4;
  }
  memw();
  iVar2 = (&DAT_3fcc6dd0)[uVar1];
  memw();
  *(undefined1 *)(iVar2 + 0x60) = 0;
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40398c0c. 1 conflicting call view(s).
 * SHA-256 29b74063283cc02394c9dc9ad2fd455d02d2a48906a96c5d88e28176d0ecb9cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398c0c FUN_40398c0c */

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
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar2 = rsr_prid();
  piVar3 = &DAT_3fcc6dd0 + (uVar2 >> 0xd & 1);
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
  fw_vPortExitCritical(&DAT_3fcb72f0);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_4 != (undefined4 *)0x0) {
    memw();
    iVar4 = (&DAT_3fcc6dd0)[uVar2];
    memw();
    *param_4 = *(undefined4 *)(iVar4 + 0x5c);
  }
  memw();
  iVar4 = (&DAT_3fcc6dd0)[uVar2];
  memw();
  bVar1 = *(char *)(iVar4 + 0x60) == '\x02';
  if (bVar1) {
    memw();
    iVar4 = (&DAT_3fcc6dd0)[uVar2];
    memw();
    uVar5 = *(uint *)(iVar4 + 0x5c);
    memw();
    *(uint *)(iVar4 + 0x5c) = param_3 & uVar5 ^ uVar5;
  }
  memw();
  iVar4 = (&DAT_3fcc6dd0)[uVar2];
  memw();
  *(undefined1 *)(iVar4 + 0x60) = 0;
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return bVar1;
}

/* Native entry 0x40398cf0. 1 conflicting call view(s).
 * SHA-256 d530974c00f7ec38b9de013830da04fdb17d1fe30f3f1d6552c9a0280ac1dca8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398cf0 FUN_40398cf0 */

undefined4 fw_xTaskGenericNotify(int param_1, int param_2, uint param_3, uint param_4, undefined4 *param_5)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((param_2 != 0) || (param_1 == 0)) goto LAB_40398cf5;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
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
    param_3 = *(int *)(param_1 + 0x5c) + 1;
LAB_40398e1c:
    memw();
    *(uint *)(param_1 + 0x5c) = param_3;
  }
  else if (param_4 < 3) {
    if (param_4 != 0) {
      memw();
      param_3 = *(uint *)(param_1 + 0x5c) | param_3;
      goto LAB_40398e1c;
    }
  }
  else {
    if (param_4 != 3) {
      if (param_4 != 4) {
        memw();
        if (DAT_3fcc6b50 != 0) goto LAB_40398cf5;
        goto LAB_40398d39;
      }
      if (cVar1 == '\x02') {
        uVar2 = 0;
        goto LAB_40398df8;
      }
    }
    memw();
    *(uint *)(param_1 + 0x5c) = param_3;
  }
LAB_40398d39:
  if (cVar1 == '\x01') {
    memw();
    piVar3 = *(int **)(param_1 + 0x14);
    memw();
    iVar5 = *(int *)(param_1 + 8);
    memw();
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    memw();
    *(undefined4 *)(iVar5 + 8) = uVar2;
    memw();
    iVar5 = *(int *)(param_1 + 0xc);
    memw();
    uVar2 = *(undefined4 *)(param_1 + 8);
    memw();
    *(undefined4 *)(iVar5 + 4) = uVar2;
    memw();
    iVar5 = param_1 + 4;
    if (piVar3[1] == iVar5) {
      memw();
      iVar6 = *(int *)(param_1 + 0xc);
      memw();
      piVar3[1] = iVar6;
    }
    memw();
    *(undefined4 *)(param_1 + 0x14) = 0;
    memw();
    iVar6 = *piVar3;
    memw();
    *piVar3 = iVar6 + -1;
    uVar4 = *(uint *)(param_1 + 0x2c);
    memw();
    if (DAT_3fcc6b4c < uVar4) {
      memw();
      DAT_3fcc6b4c = uVar4;
    }
    piVar3 = (int *)(&DAT_3fcc6bdc + uVar4 * 0x14);
    memw();
    iVar6 = *(int *)(&DAT_3fcc6be0 + uVar4 * 0x14);
    memw();
    *(int *)(param_1 + 8) = iVar6;
    memw();
    uVar2 = *(undefined4 *)(iVar6 + 8);
    memw();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    memw();
    iVar7 = *(int *)(iVar6 + 8);
    memw();
    *(int *)(iVar7 + 4) = iVar5;
    memw();
    *(int *)(iVar6 + 8) = iVar5;
    memw();
    *(int **)(param_1 + 0x14) = piVar3;
    memw();
    iVar5 = *piVar3;
    memw();
    *piVar3 = iVar5 + 1;
    memw();
    if (*(int *)(param_1 + 0x28) != 0) {
LAB_40398cf5:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    iVar5 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),0);
    if (iVar5 == 1) {
      uVar4 = rsr_prid();
      fw_esp_crosscore_int_send_yield(uVar4 >> 0xd & 1);
    }
  }
  uVar2 = 1;
LAB_40398df8:
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar2;
}

/* Native entry 0x40398e44. 1 conflicting call view(s).
 * SHA-256 10ed4ba69a6b71abde71943e0a60d1bf3604f8645853c8d95ba39bf44fd7967b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398e44 FUN_40398e44 */

undefined4 fw_xTaskGenericNotifyFromISR(
    int param_1, int param_2, uint param_3, uint param_4, undefined4 *param_5,
    undefined4 *param_6)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if ((param_1 == 0) || (param_2 != 0)) goto LAB_40398e49;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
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
    param_3 = *(int *)(param_1 + 0x5c) + 1;
LAB_40398f8d:
    memw();
    *(uint *)(param_1 + 0x5c) = param_3;
  }
  else {
    if (2 < param_4) {
      if (param_4 != 3) {
        if (param_4 != 4) {
          memw();
          if (DAT_3fcc6b50 != 0) goto LAB_40398e49;
          goto LAB_40398e96;
        }
        if (cVar1 == '\x02') {
          uVar3 = 0;
          goto LAB_40398f69;
        }
      }
      goto LAB_40398f8d;
    }
    if (param_4 != 0) {
      memw();
      param_3 = *(uint *)(param_1 + 0x5c) | param_3;
      goto LAB_40398f8d;
    }
  }
LAB_40398e96:
  if (cVar1 == '\x01') {
    memw();
    if (*(int *)(param_1 + 0x28) != 0) {
LAB_40398e49:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    iVar2 = fw_prvCheckTaskCanBeScheduledSMP(param_1);
    if (iVar2 == 1) {
      memw();
      piVar6 = *(int **)(param_1 + 0x14);
      memw();
      iVar2 = *(int *)(param_1 + 8);
      memw();
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      memw();
      *(undefined4 *)(iVar2 + 8) = uVar3;
      memw();
      iVar2 = *(int *)(param_1 + 0xc);
      memw();
      uVar3 = *(undefined4 *)(param_1 + 8);
      memw();
      *(undefined4 *)(iVar2 + 4) = uVar3;
      memw();
      iVar2 = param_1 + 4;
      if (piVar6[1] == iVar2) {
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
      if (DAT_3fcc6b4c < uVar5) {
        memw();
        DAT_3fcc6b4c = uVar5;
      }
      piVar6 = (int *)(&DAT_3fcc6bdc + uVar5 * 0x14);
      memw();
      iVar8 = *(int *)(&DAT_3fcc6be0 + uVar5 * 0x14);
      memw();
      *(int *)(param_1 + 8) = iVar8;
      memw();
      uVar3 = *(undefined4 *)(iVar8 + 8);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      memw();
      iVar7 = *(int *)(iVar8 + 8);
      memw();
      *(int *)(iVar7 + 4) = iVar2;
      memw();
      *(int *)(iVar8 + 8) = iVar2;
      memw();
      *(int **)(param_1 + 0x14) = piVar6;
    }
    else {
      iVar2 = uVar4 * 0x14;
      piVar6 = (int *)(&DAT_3fcc6b84 + iVar2);
      memw();
      iVar2 = *(int *)(&DAT_3fcc6b88 + iVar2);
      memw();
      *(int *)(param_1 + 0x1c) = iVar2;
      memw();
      uVar3 = *(undefined4 *)(iVar2 + 8);
      memw();
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      memw();
      iVar8 = *(int *)(iVar2 + 8);
      memw();
      *(int *)(iVar8 + 4) = param_1 + 0x18;
      memw();
      *(int *)(iVar2 + 8) = param_1 + 0x18;
      memw();
      *(int **)(param_1 + 0x28) = piVar6;
    }
    memw();
    iVar2 = *piVar6;
    memw();
    *piVar6 = iVar2 + 1;
    iVar2 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),0);
    if (iVar2 == 1) {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 1;
      }
      memw();
      (&DAT_3fcc6b3c)[uVar4] = 1;
    }
  }
  uVar3 = 1;
LAB_40398f69:
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return uVar3;
}

/* Native entry 0x40398fe0. 1 conflicting call view(s).
 * SHA-256 f01ab05be438dd74b4020a2a16f179f57f89af3633558f6530e1000117468dc6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398fe0 FUN_40398fe0 */

void fw_vTaskGenericNotifyGiveFromISR(int param_1, int param_2, undefined4 *param_3)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  if ((param_1 == 0) || (param_2 != 0)) {
LAB_40398fe5:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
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
  if (cVar1 == '\x01') {
    memw();
    if (*(int *)(param_1 + 0x28) != 0) goto LAB_40398fe5;
    iVar5 = fw_prvCheckTaskCanBeScheduledSMP(param_1);
    if (iVar5 == 1) {
      memw();
      piVar4 = *(int **)(param_1 + 0x14);
      memw();
      iVar5 = *(int *)(param_1 + 8);
      memw();
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      memw();
      *(undefined4 *)(iVar5 + 8) = uVar6;
      memw();
      iVar5 = *(int *)(param_1 + 0xc);
      memw();
      uVar6 = *(undefined4 *)(param_1 + 8);
      memw();
      *(undefined4 *)(iVar5 + 4) = uVar6;
      memw();
      iVar5 = param_1 + 4;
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
      if (DAT_3fcc6b4c < uVar3) {
        memw();
        DAT_3fcc6b4c = uVar3;
      }
      piVar4 = (int *)(&DAT_3fcc6bdc + uVar3 * 0x14);
      memw();
      iVar8 = *(int *)(&DAT_3fcc6be0 + uVar3 * 0x14);
      memw();
      *(int *)(param_1 + 8) = iVar8;
      memw();
      uVar6 = *(undefined4 *)(iVar8 + 8);
      memw();
      *(undefined4 *)(param_1 + 0xc) = uVar6;
      memw();
      iVar7 = *(int *)(iVar8 + 8);
      memw();
      *(int *)(iVar7 + 4) = iVar5;
      memw();
      *(int *)(iVar8 + 8) = iVar5;
      memw();
      *(int **)(param_1 + 0x14) = piVar4;
    }
    else {
      iVar5 = uVar2 * 0x14;
      piVar4 = (int *)(&DAT_3fcc6b84 + iVar5);
      memw();
      iVar5 = *(int *)(&DAT_3fcc6b88 + iVar5);
      memw();
      *(int *)(param_1 + 0x1c) = iVar5;
      memw();
      uVar6 = *(undefined4 *)(iVar5 + 8);
      memw();
      *(undefined4 *)(param_1 + 0x20) = uVar6;
      memw();
      iVar8 = *(int *)(iVar5 + 8);
      memw();
      *(int *)(iVar8 + 4) = param_1 + 0x18;
      memw();
      *(int *)(iVar5 + 8) = param_1 + 0x18;
      memw();
      *(int **)(param_1 + 0x28) = piVar4;
    }
    memw();
    iVar5 = *piVar4;
    memw();
    *piVar4 = iVar5 + 1;
    iVar5 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),0);
    if (iVar5 == 1) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 1;
      }
      memw();
      (&DAT_3fcc6b3c)[uVar2] = 1;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x40399134. 1 conflicting call view(s).
 * SHA-256 21de1aacbb0115c4d476d9c265829148289c1feefa07e9a554ce90aabbcd6e72 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399134 FUN_40399134 */

bool fw_xTaskIncrementTickOtherCores(void)
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  bVar3 = false;
  if ((&DAT_3fcc6b20)[uVar1] == 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
    memw();
    iVar4 = *(int *)((&DAT_3fcc6dd0)[uVar1] + 0x2c);
    memw();
    uVar2 = *(uint *)(&DAT_3fcc6bdc + iVar4 * 0x14);
    fw_vPortExitCritical(&DAT_3fcb72f0);
    memw();
    bVar3 = (&DAT_3fcc6b3c)[uVar1] != 0 || 1 < uVar2;
  }
  return bVar3;
}

