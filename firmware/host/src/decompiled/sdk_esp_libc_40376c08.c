/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376c08. 3 conflicting call view(s).
 * SHA-256 887aaa60a80491756f8f76d091239b4c8550c3b06d6ffae9f834e4c0e5bab386 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376c08 FUN_40376c08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_lock_acquire_generic(int *param_1, int param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;

  memw();
  iVar2 = *param_1;
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (iVar2 == 0) {
    iVar2 = fw_xTaskGetSchedulerState();
    if (iVar2 != 1) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca5cd8,0xffffffff);
      if (*param_1 == 0) {
        iVar2 = fw_xQueueCreateMutex__gh_args1_r32(param_3);
        if (iVar2 == 0) goto LAB_40376c50;
        *param_1 = iVar2;
      }
      fw_vPortExitCritical(&DAT_3fca5cd8);
      iVar2 = *param_1;
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      goto LAB_40376c70;
    }
  }
  else {
LAB_40376c70:
    iVar1 = fw_xTaskGetSchedulerState();
    if (iVar1 != 1) {
      uVar3 = rsr_ps();
      if ((uVar3 & 0xf) == 0) {
        if (param_3 == 4) {
          iVar2 = fw_xQueueTakeMutexRecursive__gh_args0();
        }
        else {
          iVar2 = fw_xQueueSemaphoreTake(iVar2,param_2);
        }
      }
      else {
        if (param_3 == 4) {
LAB_40376c50:
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        frame.local_28 = 0;
        iVar2 = fw_xQueueReceiveFromISR(iVar2,0,&frame.local_28);
        if ((iVar2 == 0) && (param_2 != 0)) goto LAB_40376c50;
        if (frame.local_28 != 0) {
          fw__frxt_setup_switch();
        }
      }
      iVar2 = -(uint)(iVar2 != 1);
      goto LAB_40376cca;
    }
  }
  iVar2 = 0;
LAB_40376cca:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40376ce4. 2 conflicting call view(s).
 * SHA-256 3a33c5b59d42ce6780e14af5bdc04e81f86d6bb4fc95466e92c6cae02f4de41b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ce4 FUN_40376ce4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_lock_release_generic(int *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 1) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar2 = rsr_ps();
    if ((uVar2 & 0xf) == 0) {
      if (param_2 == 4) {
        fw_xQueueGiveMutexRecursive__gh_args0();
      }
      else {
        fw_xQueueGenericSend(iVar1,0,0,0);
      }
    }
    else {
      if (param_2 == 4) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      frame.iStack_28 = 0;
      fw_xQueueGiveFromISR(iVar1,&frame.iStack_28);
      if (frame.iStack_28 != 0) {
        fw__frxt_setup_switch();
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40376d5c. 1 conflicting call view(s).
 * SHA-256 b491264fbd90fd7f94288803d6274898e850cf6e0414c23f7dbaf9ba4c269db4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d5c FUN_40376d5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_init(int *param_1)
{
  int iVar1;

  *param_1 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd8,0xffffffff);
  if (*param_1 == 0) {
    iVar1 = fw_xQueueCreateMutex__gh_args1_r32(1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    *param_1 = iVar1;
  }
  fw_vPortExitCritical(&DAT_3fca5cd8);
  return;
}

/* Native entry 0x40376d84. 1 conflicting call view(s).
 * SHA-256 e47eae759989728f26027be360d5ea34d7d2c25e0cbd85d69c584e5137f6777b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d84 FUN_40376d84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_close(int *param_1)
{
  int iVar1;
  int iVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd8,0xffffffff);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = fw_xQueueGetMutexHolder(iVar2);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
    fw_vQueueDelete(iVar2);
    *param_1 = 0;
  }
  fw_vPortExitCritical(&DAT_3fca5cd8);
  return;
}

/* Native entry 0x40376dc0. 0 conflicting call view(s).
 * SHA-256 d928e42270ecbf283e25a615a4fba3fff3937f279b3acd3a1af8c3ff86666c9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376dc0 FUN_40376dc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_acquire(undefined4 param_1)
{
  fw_lock_acquire_generic(param_1,0xffffffff,1);
  return;
}

/* Native entry 0x40376dd0. 0 conflicting call view(s).
 * SHA-256 ed55d94ec29563f1b0b175b075153583bdcbacef1435ee7f5d4f67a674237f1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376dd0 FUN_40376dd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_acquire_recursive(undefined4 param_1)
{
  fw_lock_acquire_generic(param_1,0xffffffff,4);
  return;
}

/* Native entry 0x40376de0. 1 conflicting call view(s).
 * SHA-256 9a70c8d3ef1d8f88ede15ae3e73c3b21b4ba7cf3b198cdc4e74869ef106a2650 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376de0 FUN_40376de0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_release(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 1) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar2 = rsr_ps();
    if ((uVar2 & 0xf) == 0) {
      fw_xQueueGenericSend(iVar1,0,0,0);
    }
    else {
      frame.iStack_28 = 0;
      fw_xQueueGiveFromISR(iVar1,&frame.iStack_28);
      if (frame.iStack_28 != 0) {
        fw__frxt_setup_switch();
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40376e44. 2 conflicting call view(s).
 * SHA-256 c3c71828f6054ee8d0ae204b180e2bc82b9c8c4d2f33a3422f77e5e4b6360c25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e44 FUN_40376e44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_release_recursive(int *param_1)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 1) {
    if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar2 = rsr_ps();
    if ((uVar2 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    fw_xQueueGiveMutexRecursive__gh_args0();
  }
  return;
}

/* Native entry 0x40376e6c. 1 conflicting call view(s).
 * SHA-256 15d3effcb4b91363ac148c900181791d92cf111e3d921195f56f8cad7b30faff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e6c FUN_40376e6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_init(int *param_1)
{
  int iVar1;

  *param_1 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd8,0xffffffff);
  if (*param_1 == 0) {
    iVar1 = fw_xQueueCreateMutex__gh_args1_r32(1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    *param_1 = iVar1;
  }
  fw_vPortExitCritical(&DAT_3fca5cd8);
  return;
}

/* Native entry 0x40376e94. 1 conflicting call view(s).
 * SHA-256 5e8a7be14c232d46c566e5ebd943a7eaecc7d67ad773f8f2f49424a171069906 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e94 FUN_40376e94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_init_recursive(int *param_1)
{
  int iVar1;

  *param_1 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd8,0xffffffff);
  if (*param_1 == 0) {
    iVar1 = fw_xQueueCreateMutex__gh_args1_r32(4);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    *param_1 = iVar1;
  }
  fw_vPortExitCritical(&DAT_3fca5cd8);
  return;
}

/* Native entry 0x40376ebc. 1 conflicting call view(s).
 * SHA-256 62484946cc0be6c918e42458b14fe384a055e7afa04a62af90bea1151a04efdd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ebc FUN_40376ebc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_close(void)
{
  fw__lock_close__gh_args0();
  return;
}

/* Native entry 0x40376ecc. 1 conflicting call view(s).
 * SHA-256 746064be6fb116533ae98c3c007ffcce8ed6a8d50ae356932a047178960b8827 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ecc FUN_40376ecc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_close_recursive(void)
{
  fw__lock_close__gh_args0();
  return;
}

/* Native entry 0x40376edc. 1 conflicting call view(s).
 * SHA-256 9bdfc538cbb2d4435b105573db6ad010c6cfc170169d0a5fa105bfbfc64cefa6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376edc FUN_40376edc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_acquire(int *param_1)
{
  int *local_24 [9];

  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcb3728;
  }
  fw_lock_acquire_generic(local_24,0xffffffff,1);
  return;
}

/* Native entry 0x40376f08. 1 conflicting call view(s).
 * SHA-256 5a968e1fddd5ca3bea9ed355b2cc4a4158f3e6dfc67526b89356ba098a0f25bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f08 FUN_40376f08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_acquire_recursive(int *param_1)
{
  int *local_24 [9];

  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcb36d4;
  }
  fw_lock_acquire_generic(local_24,0xffffffff,4);
  return;
}

/* Native entry 0x40376f34. 1 conflicting call view(s).
 * SHA-256 c0bec82286348679f0c4338491a00efe00bff733e76691a7958957a768abe624 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f34 FUN_40376f34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___retarget_lock_try_acquire(int *param_1)
{
  undefined4 uVar1;
  int *local_24 [9];

  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcb3728;
  }
  uVar1 = fw_lock_acquire_generic(local_24,0,1);
  return uVar1;
}

/* Native entry 0x40376f60. 1 conflicting call view(s).
 * SHA-256 9934867c7f7eeca629c15d8550e96362088272b9b1d0fe7e71fb1bf38ca90f79 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f60 FUN_40376f60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___retarget_lock_try_acquire_recursive(int *param_1)
{
  undefined4 uVar1;
  int *local_24 [9];

  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcb36d4;
  }
  uVar1 = fw_lock_acquire_generic(local_24,0,4);
  return uVar1;
}

/* Native entry 0x40376f8c. 1 conflicting call view(s).
 * SHA-256 94b512ecb539c36bfaaabf95894a8fd79df49b6f8ef63508c78e80aff6c8416d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f8c FUN_40376f8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_release(int param_1)
{
  int aiStack_24 [9];

  aiStack_24[0] = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_lock_release_generic(aiStack_24,1);
  return;
}

/* Native entry 0x40376fac. 1 conflicting call view(s).
 * SHA-256 bb2ba626f0d6e4f727745e7d4125a0e7b35e30b6d7b8e70b790f6c70da30c3e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fac FUN_40376fac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_release_recursive(int param_1)
{
  int aiStack_24 [9];

  aiStack_24[0] = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_lock_release_generic(aiStack_24,4);
  return;
}

/* Native entry 0x403870c8. 0 conflicting call view(s).
 * SHA-256 a14388717adc570a8918eee2205afa31264c407465efd109d11a70b58669e5ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403870c8 abort */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Builds the abort diagnostic with the caller PC and core before calling medius_panic_abort. */

void fw_abort(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_74[4];
      char *local_74[4];
      byte pad_1_local_61[3];
      undefined1 local_61;
      undefined1 uStack_60;
      undefined1 local_5f[9];
      char local_56[50];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint unaff_retaddr = gh_abi.at_403870c8_unaff_retaddr;
  char **ppcVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  iVar5 = 8;
  puVar2 = frame.local_5f;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  frame.local_61 = 0;
  frame.uStack_60 = 0;
  pcVar3 = frame.local_56;
  iVar5 = 0x18;
  while( true ) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3 = pcVar3 + 2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,frame.local_5f,0x10);
  uVar4 = rsr_prid();
  itoa(uVar4 >> 0xd & 1,&frame.local_61,10);
  ppcVar1 = frame.local_74;
  frame.local_74[0] = s_abort___was_called_at_PC_0x_3fcb2a6c;
  frame.local_74[1] = frame.local_5f;
  frame.local_74[3] = &frame.local_61;
  frame.local_74[2] = s_on_core_3fcb2a88;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    strcat(frame.local_56,*ppcVar1);
    ppcVar1 = ppcVar1 + 1;
  } while (iVar5 != 4);
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort(frame.local_56);
}

/* Native entry 0x40387160. 0 conflicting call view(s).
 * SHA-256 c88442dc79042108b07ef81c3229e211859361f7f335064d64ab42a214f1be71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387160 medius_assert_abort */

/* Builds the assertion failure diagnostic and calls medius_panic_abort. */

void fw___assert_func(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      char local_40[4];
      char acStack_3c[4];
      char acStack_38[4];
      gh_u24 uStack_34;
      undefined1 uStack_31;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      undefined4 uStack_24;
    };
    struct __attribute__((packed)) {
      byte pad_2__uStack_34[12];
      undefined4 _uStack_34;
    };
  } __attribute__((aligned(8))) frame;
  uint unaff_retaddr = gh_abi.at_40387160_unaff_retaddr;

  memw();
  __builtin_memcpy(frame.acStack_38, s__assert_failed__3fcb2703 + 9, 4);
  frame._uStack_34 = CONCAT13(0x30,GH_SLICE3(s__assert_failed__3fcb2703[0],13));
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  __builtin_memcpy(frame.local_40, s__assert_failed__3fcb2703 + 1, 4);
  __builtin_memcpy(frame.acStack_3c, s__assert_failed__3fcb2703 + 5, 4);
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  frame.uStack_30 = 0x78;
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,(int)&frame.uStack_30 + 1,0x10);
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort(frame.local_40);
}

/* Native entry 0x403871c0. 0 conflicting call view(s).
 * SHA-256 134c4cfd2060719a34ca1e7f0f6bbd867f1a06683fa61a33018d566e5836aaca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871c0 FUN_403871c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_malloc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_malloc_default(param_1);
  return uVar1;
}

/* Native entry 0x403871cc. 0 conflicting call view(s).
 * SHA-256 7cb87c8f833e5c63fc0e915bd29a1497d38a5443b61e324c070280877d41b393 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871cc FUN_403871cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_realloc(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_realloc_default(param_1,param_2);
  return uVar1;
}

/* Native entry 0x403871e0. 0 conflicting call view(s).
 * SHA-256 72054eed1261b49528332a3855e16581b685f629cc6c5a4222831a69a35901f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871e0 FUN_403871e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_free(undefined4 param_1)
{
  fw_heap_caps_free(param_1);
  return;
}

/* Native entry 0x403871ec. 0 conflicting call view(s).
 * SHA-256 8f5d6430cc427ed61c24ba621234403f37d7ba770953d2e5b3fd7af5291fa2ec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871ec FUN_403871ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void * fw_calloc(uint param_1, uint param_2)
{
  void *__s;

  if ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) {
    __s = (void *)fw_heap_caps_malloc_default(param_1 * param_2);
    if (__s != (void *)0x0) {
      bzero(__s,param_1 * param_2);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}

/* Native entry 0x40387218. 0 conflicting call view(s).
 * SHA-256 266dc2058a1e5e8f3d1bb51ed70ff4e705b2a1264e598e91d9e79e550826560a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387218 FUN_40387218 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw___atomic_fetch_and_8(uint *param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5ce0,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  uVar2 = param_1[1];
  memw();
  *param_1 = uVar1 & param_3;
  memw();
  param_1[1] = uVar2 & param_4;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5ce0);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x40387254. 0 conflicting call view(s).
 * SHA-256 ff44189837913cfedd4a6ba6cd2bf49a1a85d4625c73ec1c6ba3dbd109c04d47 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387254 FUN_40387254 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw___atomic_fetch_or_8(uint *param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5ce0,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  uVar2 = param_1[1];
  memw();
  *param_1 = uVar1 | param_3;
  memw();
  param_1[1] = uVar2 | param_4;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5ce0);
  return CONCAT44(uVar2,uVar1);
}

