/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376bb0. 0 conflicting call view(s).
 * SHA-256 4d3ea531b65d8ec64c7f6d7f302795d03558c809ddfe618bae1ad939ddf20a76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376bb0 FUN_40376bb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_lock_init_generic(int *param_1, undefined4 param_2)
{
  int iVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f8,0xffffffff);
  if (*param_1 == 0) {
    iVar1 = fw_xQueueCreateMutex(param_2);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    *param_1 = iVar1;
  }
  fw_vPortExitCritical(&DAT_3fcb72f8);
  return;
}

/* Native entry 0x40376bd8. 1 conflicting call view(s).
 * SHA-256 aa0e3eda1e0af239ceccff592d9bc21a3c175ac49a5a399a460dc572f83d547f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376bd8 FUN_40376bd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_check_lock_nonzero(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x40376bf0. 2 conflicting call view(s).
 * SHA-256 ad177af568f3d5b7a0ab979a415cf76a68bd43a488fbefcd755b295fe4e39cd5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376bf0 FUN_40376bf0 */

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
  frame.local_24 = DAT_3fcc68c8;
  if (iVar2 == 0) {
    iVar2 = fw_xTaskGetSchedulerState();
    if (iVar2 != 1) {
      fw_lock_init_generic(param_1,param_3);
      iVar2 = *param_1;
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      goto LAB_40376c45;
    }
  }
  else {
LAB_40376c45:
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
LAB_40376c59:
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        frame.local_28 = 0;
        iVar2 = fw_xQueueReceiveFromISR(iVar2,0,&frame.local_28);
        if ((iVar2 == 0) && (param_2 != 0)) goto LAB_40376c59;
        if (frame.local_28 != 0) {
          fw__frxt_setup_switch();
        }
      }
      iVar2 = -(uint)(iVar2 != 1);
      goto LAB_40376c18;
    }
  }
  iVar2 = 0;
LAB_40376c18:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40376cac. 2 conflicting call view(s).
 * SHA-256 9ac325e5c27459db16f6a128ac449291cba219584f4e27db916cb1529cdd49d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376cac FUN_40376cac */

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
  frame.local_24 = DAT_3fcc68c8;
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
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40376d24. 0 conflicting call view(s).
 * SHA-256 c3e709e12a47a04588ebcbc4df607c365c72ef744baf94c857e0c35fe0f8cbab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d24 FUN_40376d24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_init(undefined4 *param_1)
{
  *param_1 = 0;
  fw_lock_init_generic(param_1,1);
  return;
}

/* Native entry 0x40376d38. 1 conflicting call view(s).
 * SHA-256 ec3293ccf16ee484cab9166e8450fce437dfed7b982b18b8fbdd76ff7612881d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d38 FUN_40376d38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_close(int *param_1)
{
  int iVar1;
  int iVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f8,0xffffffff);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = fw_xQueueGetMutexHolder(iVar2);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    fw_vQueueDelete(iVar2);
    *param_1 = 0;
  }
  fw_vPortExitCritical(&DAT_3fcb72f8);
  return;
}

/* Native entry 0x40376d74. 0 conflicting call view(s).
 * SHA-256 71466dd48953a16ed917b9e7903c4e719fbea2b2dac617240656e81e90db5c1d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d74 FUN_40376d74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_acquire(undefined4 param_1)
{
  fw_lock_acquire_generic(param_1,0xffffffff,1);
  return;
}

/* Native entry 0x40376d88. 0 conflicting call view(s).
 * SHA-256 3c015cce40a3a516342786a0be554271843db3f45dc2a806d37994aaecc465d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d88 FUN_40376d88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_acquire_recursive(undefined4 param_1)
{
  fw_lock_acquire_generic(param_1,0xffffffff,4);
  return;
}

/* Native entry 0x40376d9c. 0 conflicting call view(s).
 * SHA-256 5db6d2f2b5c2e9c9f984c5fc683bea74bcbdf60aaaf4b3c8e5f8e0d38d932612 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d9c FUN_40376d9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__lock_try_acquire(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_lock_acquire_generic(param_1,0,1);
  return uVar1;
}

/* Native entry 0x40376db0. 0 conflicting call view(s).
 * SHA-256 c608e0bd9789e4b0fe29bcc183fea3baad89452240a27b8069960aac5f8a8709 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376db0 FUN_40376db0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__lock_try_acquire_recursive(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_lock_acquire_generic(param_1,0,4);
  return uVar1;
}

/* Native entry 0x40376dc4. 0 conflicting call view(s).
 * SHA-256 c357b2b56530459a95964bc54871e7653660d493d5ca0338f62b6c7c52fbcbf8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376dc4 FUN_40376dc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_release(undefined4 param_1)
{
  fw_lock_release_generic(param_1,1);
  return;
}

/* Native entry 0x40376dd4. 0 conflicting call view(s).
 * SHA-256 2c8e7e0e58ea0dba74e9d437987b0921a70441c43bfcff3ad118affdaf760c52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376dd4 FUN_40376dd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__lock_release_recursive(undefined4 param_1)
{
  fw_lock_release_generic(param_1,4);
  return;
}

/* Native entry 0x40376de4. 0 conflicting call view(s).
 * SHA-256 e37114b106a5d0cffc6725c2a4db312f5961f759ecd09f5af71ec0958b07cbab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376de4 FUN_40376de4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_init(undefined4 *param_1)
{
  *param_1 = 0;
  fw_lock_init_generic(param_1,1);
  return;
}

/* Native entry 0x40376df8. 0 conflicting call view(s).
 * SHA-256 585790eb1f49e5978da1f41b1ff060eebe65fd7eed5257c039d9242bb75a65bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376df8 FUN_40376df8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_init_recursive(undefined4 *param_1)
{
  *param_1 = 0;
  fw_lock_init_generic(param_1,4);
  return;
}

/* Native entry 0x40376e0c. 1 conflicting call view(s).
 * SHA-256 7371d79be42801371c8680ce67e12449abe228b0c796c8909a7522702cfaee3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e0c FUN_40376e0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_close(void)
{
  fw__lock_close__gh_args0();
  return;
}

/* Native entry 0x40376e1c. 1 conflicting call view(s).
 * SHA-256 0a4d86d0ca2575f0fa20547459f2439560341e835f1c42b8e2a7255f65842a04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e1c FUN_40376e1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_close_recursive(void)
{
  fw__lock_close__gh_args0();
  return;
}

/* Native entry 0x40376e2c. 0 conflicting call view(s).
 * SHA-256 f8627e525b1be6866e915c48201a7210eb9de93eb3d339fd7a8af6e9195b8856 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e2c FUN_40376e2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_acquire(int *param_1)
{
  int *local_24 [9];

  local_24[0] = param_1;
  fw_check_lock_nonzero(param_1);
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcc6e70;
  }
  fw__lock_acquire(local_24);
  return;
}

/* Native entry 0x40376e54. 0 conflicting call view(s).
 * SHA-256 60474372f05f9966a6baece4d8380b46bd08c92cdf26e1e25b3c0cc53ac42457 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e54 FUN_40376e54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_acquire_recursive(int *param_1)
{
  int *local_24 [9];

  local_24[0] = param_1;
  fw_check_lock_nonzero(param_1);
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcc6e1c;
  }
  fw__lock_acquire_recursive(local_24);
  return;
}

/* Native entry 0x40376e7c. 0 conflicting call view(s).
 * SHA-256 ea6cad15fe9167074b948b20c91867e8e8a04588f472f0f665febdc19c723f6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e7c FUN_40376e7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___retarget_lock_try_acquire(int *param_1)
{
  undefined4 uVar1;
  int *local_24 [9];

  local_24[0] = param_1;
  fw_check_lock_nonzero(param_1);
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcc6e70;
  }
  uVar1 = fw__lock_try_acquire(local_24);
  return uVar1;
}

/* Native entry 0x40376ea8. 0 conflicting call view(s).
 * SHA-256 763c45e9e5d8ccfe20746ea9ab1cc826a651db37868703d0a0c1ce9399663528 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ea8 FUN_40376ea8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___retarget_lock_try_acquire_recursive(int *param_1)
{
  undefined4 uVar1;
  int *local_24 [9];

  local_24[0] = param_1;
  fw_check_lock_nonzero(param_1);
  if (*param_1 == -0x44ef3bcd) {
    local_24[0] = (int *)&DAT_3fcc6e1c;
  }
  uVar1 = fw__lock_try_acquire_recursive(local_24);
  return uVar1;
}

/* Native entry 0x40376ed4. 0 conflicting call view(s).
 * SHA-256 cbfc812ceb23eab5bc19b7753464c8320821bd3ee6314b771fce387810170196 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ed4 FUN_40376ed4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_release(undefined4 param_1)
{
  undefined4 auStack_24 [9];

  auStack_24[0] = param_1;
  fw_check_lock_nonzero(param_1);
  fw__lock_release(auStack_24);
  return;
}

/* Native entry 0x40376eec. 0 conflicting call view(s).
 * SHA-256 b13829e4f22b01ab5a98520ab9dc59f8e1605d01e386f7528161cd9e196d5cd6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376eec FUN_40376eec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___retarget_lock_release_recursive(undefined4 param_1)
{
  undefined4 auStack_24 [9];

  auStack_24[0] = param_1;
  fw_check_lock_nonzero(param_1);
  fw__lock_release_recursive(auStack_24);
  return;
}

/* Native entry 0x40395860. 0 conflicting call view(s).
 * SHA-256 b71f7d09924af0875d72af7df81268e6b20aacacb1131710e7caf377fd3f4959 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395860 abort */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Builds the abort diagnostic with the caller PC and core before calling medius_panic_abort. */

void fw_abort(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_74[4];
      char *local_74[4];
      byte pad_1_uStack_61[3];
      undefined1 uStack_61;
      undefined1 uStack_60;
      undefined1 auStack_5f[9];
      char acStack_56[50];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint unaff_retaddr = gh_abi.at_40395860_unaff_retaddr;
  char **ppcVar1;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  memset(frame.auStack_5f,0,9);
  frame.uStack_61 = 0;
  frame.uStack_60 = 0;
  memset(frame.acStack_56,0,0x32);
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,frame.auStack_5f,0x10);
  uVar3 = rsr_prid();
  itoa(uVar3 >> 0xd & 1,&frame.uStack_61,10);
  ppcVar1 = frame.local_74;
  frame.local_74[0] = s_abort___was_called_at_PC_0x_3fcc610c;
  frame.local_74[1] = frame.auStack_5f;
  frame.local_74[3] = &frame.uStack_61;
  frame.local_74[2] = s_on_core_3fcc6128;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    strcat(frame.acStack_56,*ppcVar1);
    ppcVar1 = ppcVar1 + 1;
  } while (iVar2 != 4);
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort(frame.acStack_56);
}

/* Native entry 0x403958f4. 0 conflicting call view(s).
 * SHA-256 203cab44b84b31f64c72abb72f480a765831d7cf420871d5d4c7295fff353a7a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403958f4 medius_assert_abort */

/* Builds the assertion failure diagnostic, calls medius_panic_abort and has an ILL terminator. */

void fw___assert_func(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[15];
      undefined1 uStack_31;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint unaff_retaddr = gh_abi.at_403958f4_unaff_retaddr;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_40,s__assert_failed__3fcc5d9f + 1,0x10);
  frame.uStack_31 = 0x30;
  frame.uStack_30 = 0x78;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,(int)&frame.uStack_30 + 1,0x10);
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort(frame.auStack_40);
}

/* Native entry 0x40395954. 1 conflicting call view(s).
 * SHA-256 aebfc96375c3f07fee0ce300b3d7d59acfa441d1f75d08025e8c7dc379680a74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395954 FUN_40395954 */

uint fw___atomic_exchange_1(byte *param_1, byte param_2)
{
  uint uVar1;

  if (param_1 + -0x3c000000 < (byte *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    uVar1 = (uint)*param_1;
    memw();
    *param_1 = param_2;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar1 = fw___atomic_s32c1i_exchange_1__gh_args2_r32(param_1,param_2);
  }
  return uVar1;
}

/* Native entry 0x403959a4. 0 conflicting call view(s).
 * SHA-256 5a3676aaad089e857041f135f54b01f7f2e62080e4b0e8e5d94ac624fedd11f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403959a4 FUN_403959a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw___atomic_compare_exchange_1(char *param_1, char *param_2, char param_3)
{
  char cVar1;
  char cVar2;
  uint uVar3;

  if (param_1 + -0x3c000000 < (char *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    cVar1 = *param_1;
    cVar2 = *param_2;
    if (cVar2 != cVar1) {
      memw();
      *param_2 = *param_1;
    }
    else {
      memw();
      *param_1 = param_3;
    }
    uVar3 = (uint)(cVar2 == cVar1);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar3 = fw___atomic_s32c1i_compare_exchange_1(param_1,param_2,param_3);
  }
  return uVar3;
}

/* Native entry 0x40395a10. 0 conflicting call view(s).
 * SHA-256 a872b9250bf0eb20d638d870df43788891e6647a0c332d9406c3874b006dc905 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395a10 FUN_40395a10 */

uint fw___atomic_fetch_add_2(ushort *param_1, short param_2)
{
  ushort uVar1;
  uint uVar2;

  if (param_1 + -0x1e000000 < (ushort *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    uVar1 = *param_1;
    uVar2 = (uint)uVar1;
    memw();
    *param_1 = param_2 + uVar1;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar2 = fw___atomic_s32c1i_fetch_add_2(param_1,param_2);
  }
  return uVar2;
}

/* Native entry 0x40395a60. 0 conflicting call view(s).
 * SHA-256 962798e63e74b3097b374b4955c0e6c4e3fe5d5c886d65e43dc4756121e71d45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395a60 FUN_40395a60 */

uint fw___atomic_fetch_sub_2(ushort *param_1, short param_2)
{
  ushort uVar1;
  uint uVar2;

  if (param_1 + -0x1e000000 < (ushort *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    uVar1 = *param_1;
    uVar2 = (uint)uVar1;
    memw();
    *param_1 = uVar1 - param_2;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar2 = fw___atomic_s32c1i_fetch_sub_2(param_1,param_2);
  }
  return uVar2;
}

/* Native entry 0x40395ab4. 1 conflicting call view(s).
 * SHA-256 39d0ae814956e7772ef9900744973c2bbbbfb3458b8f2ff2ce822b5955f9cb22 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395ab4 FUN_40395ab4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___atomic_exchange_4(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;

  if (param_1 + -0xf000000 < (undefined4 *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    uVar1 = *param_1;
    memw();
    *param_1 = param_2;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar1 = fw___atomic_s32c1i_exchange_4__gh_args2_r32(param_1,param_2);
  }
  return uVar1;
}

/* Native entry 0x40395afc. 0 conflicting call view(s).
 * SHA-256 e680e0b93cdb73ec92bda9871ae27781085fa1a0fd13fa0c8506b0c3c43da74e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395afc FUN_40395afc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw___atomic_compare_exchange_4(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    iVar3 = *param_1;
    iVar2 = *param_2;
    if (iVar3 != iVar2) {
      memw();
      *param_2 = *param_1;
    }
    else {
      memw();
      *param_1 = param_3;
    }
    uVar1 = (uint)(iVar3 == iVar2);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar1 = fw___atomic_s32c1i_compare_exchange_4(param_1,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x40395b5c. 1 conflicting call view(s).
 * SHA-256 b2a02e03c6df190843ab74b1505689c91fb568275740dd8f3e6f1aab00027d96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395b5c FUN_40395b5c */

int fw___atomic_fetch_add_4(int *param_1, int param_2)
{
  int iVar1;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    iVar1 = *param_1;
    memw();
    *param_1 = param_2 + iVar1;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    iVar1 = fw___atomic_s32c1i_fetch_add_4__gh_args2_r32(param_1,param_2);
  }
  return iVar1;
}

/* Native entry 0x40395ba4. 1 conflicting call view(s).
 * SHA-256 f536ddbc8f6160c0909ac87b00a0bfdf11f351c14a9cc1adf8973ee148310d25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395ba4 FUN_40395ba4 */

int fw___atomic_fetch_sub_4(int *param_1, int param_2)
{
  int iVar1;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    iVar1 = *param_1;
    memw();
    *param_1 = iVar1 - param_2;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    iVar1 = fw___atomic_s32c1i_fetch_sub_4__gh_args2_r32(param_1,param_2);
  }
  return iVar1;
}

/* Native entry 0x40395bec. 1 conflicting call view(s).
 * SHA-256 a5502bd8d0243e97c0caafd7e8c520a723497745357fa2fd5b431ba753e589fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395bec FUN_40395bec */

uint fw___atomic_fetch_and_4(uint *param_1, uint param_2)
{
  uint uVar1;

  if (param_1 + -0xf000000 < (uint *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    uVar1 = *param_1;
    memw();
    *param_1 = param_2 & uVar1;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar1 = fw___atomic_s32c1i_fetch_and_4__gh_args2_r32(param_1,param_2);
  }
  return uVar1;
}

/* Native entry 0x40395c34. 1 conflicting call view(s).
 * SHA-256 79e877b0818076d53a94ba4b3bb513b4e572f275c97fe47b04f44131978e4bf3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395c34 FUN_40395c34 */

uint fw___atomic_fetch_or_4(uint *param_1, uint param_2)
{
  uint uVar1;

  if (param_1 + -0xf000000 < (uint *)0x2000000) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
    memw();
    uVar1 = *param_1;
    memw();
    *param_1 = param_2 | uVar1;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7300);
  }
  else {
    uVar1 = fw___atomic_s32c1i_fetch_or_4__gh_args2_r32(param_1,param_2);
  }
  return uVar1;
}

/* Native entry 0x40395c7c. 0 conflicting call view(s).
 * SHA-256 98a3ebe0e7896b82802652cfa769cfa55f34737c534ef272d40138491a813f9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395c7c FUN_40395c7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw___atomic_fetch_and_8(uint *param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  uVar2 = param_1[1];
  memw();
  *param_1 = uVar1 & param_3;
  memw();
  param_1[1] = uVar2 & param_4;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7300);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x40395cb8. 0 conflicting call view(s).
 * SHA-256 f50621ddfe665cdbff593c442c67427ed1f441c8360e9c104bff7733bfb75dc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395cb8 FUN_40395cb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw___atomic_fetch_or_8(uint *param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7300,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  uVar2 = param_1[1];
  memw();
  *param_1 = uVar1 | param_3;
  memw();
  param_1[1] = uVar2 | param_4;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7300);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x40395cf4. 0 conflicting call view(s).
 * SHA-256 f81450d9e4a0f80ec5ca5545ab53272ad741936532c42848e5206e7559cfd026 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395cf4 FUN_40395cf4 */

void fw___atomic_s32c1i_exchange_1(byte *param_1, uint param_2)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  memw();
  puVar6 = (uint *)((uint)param_1 & 0xfffffffc);
  uVar7 = 0xffU << 0x20 - (((uint)param_1 & 3) * -8 + 0x20) ^ 0xffffffff;
  uVar4 = (uint)*param_1;
  do {
    memw();
    uVar2 = uVar7 & *puVar6;
    do {
      uVar3 = *puVar6;
      if (uVar3 == ((uVar4 & 0xff) << 0x20 - (((uint)param_1 & 3) * -8 + 0x20) | uVar2)) {
        *puVar6 = (param_2 & 0xff) << 0x20 - (((uint)param_1 & 3) * -8 + 0x20) | uVar2;
        break;
      }
      uVar5 = uVar3 & uVar7;
      bVar1 = uVar2 != uVar5;
      uVar2 = uVar5;
    } while (bVar1);
    uVar3 = uVar3 >> ((uint)param_1 & 3) * 8;
    uVar2 = uVar4 & 0xff;
    uVar4 = uVar3;
    if ((uVar3 & 0xff) == uVar2) {
      return;
    }
  } while( true );
}

/* Native entry 0x40395d5c. 0 conflicting call view(s).
 * SHA-256 a7413de86076869a3e5da4011056336d338322259b4d1b76f02b0d2ab7874c87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395d5c FUN_40395d5c */

bool fw___atomic_s32c1i_compare_exchange_1(uint param_1, byte *param_2, uint param_3)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  puVar6 = (uint *)(param_1 & 0xfffffffc);
  uVar7 = (uint)*param_2;
  memw();
  uVar5 = 0xffU << 0x20 - ((param_1 & 3) * -8 + 0x20) ^ 0xffffffff;
  uVar4 = uVar5 & *puVar6;
  do {
    uVar2 = *puVar6;
    if (uVar2 == (uVar7 << 0x20 - ((param_1 & 3) * -8 + 0x20) | uVar4)) {
      *puVar6 = (param_3 & 0xff) << 0x20 - ((param_1 & 3) * -8 + 0x20) | uVar4;
      break;
    }
    uVar3 = uVar2 & uVar5;
    bVar1 = uVar4 != uVar3;
    uVar4 = uVar3;
  } while (bVar1);
  uVar2 = uVar2 >> ((param_1 & 3) << 3);
  uVar4 = uVar2 & 0xff;
  if (uVar4 != uVar7) {
    *param_2 = (byte)uVar2;
  }
  return uVar4 == uVar7;
}

/* Native entry 0x40395dc4. 0 conflicting call view(s).
 * SHA-256 da62d15cf5bb22fa5067c6106967dca6d82bf2a01794caea76eceb04a342917d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395dc4 FUN_40395dc4 */

uint fw___atomic_s32c1i_fetch_add_2(uint param_1, uint param_2)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  puVar4 = (uint *)(param_1 & 0xfffffffc);
  uVar5 = 0xffffU << 0x20 - ((param_1 & 3) * -8 + 0x20);
  memw();
  uVar3 = *puVar4;
  do {
    uVar7 = uVar3 + ((param_2 & 0xffff) << 0x20 - ((param_1 & 3) * -8 + 0x20));
    uVar6 = uVar3 & (uVar5 ^ 0xffffffff);
    uVar1 = *puVar4;
    bVar2 = uVar1 != uVar3;
    uVar3 = uVar1;
  } while (bVar2);
  *puVar4 = uVar6 | uVar7 & uVar5;
  return uVar1 >> ((param_1 & 3) << 3) & 0xffff;
}

/* Native entry 0x40395e14. 0 conflicting call view(s).
 * SHA-256 af08e21a368c63c88d3423187e7c319a8bf6c137bf1e8ef1924891bc1ca0f7e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395e14 FUN_40395e14 */

uint fw___atomic_s32c1i_fetch_sub_2(uint param_1, uint param_2)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  puVar4 = (uint *)(param_1 & 0xfffffffc);
  uVar5 = 0xffffU << 0x20 - ((param_1 & 3) * -8 + 0x20);
  memw();
  uVar3 = *puVar4;
  do {
    uVar7 = uVar3 - ((param_2 & 0xffff) << 0x20 - ((param_1 & 3) * -8 + 0x20));
    uVar6 = uVar3 & (uVar5 ^ 0xffffffff);
    uVar1 = *puVar4;
    bVar2 = uVar1 != uVar3;
    uVar3 = uVar1;
  } while (bVar2);
  *puVar4 = uVar6 | uVar7 & uVar5;
  return uVar1 >> ((param_1 & 3) << 3) & 0xffff;
}

/* Native entry 0x40395e64. 0 conflicting call view(s).
 * SHA-256 e8c849549153539d29aef2949f444101369c09a18aed4148e8e5ac673b297d3c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395e64 FUN_40395e64 */

void fw___atomic_s32c1i_exchange_4(int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;

  memw();
  iVar2 = *param_1;
  do {
    bVar1 = *param_1 != iVar2;
    iVar2 = *param_1;
  } while (bVar1);
  *param_1 = param_2;
  return;
}

/* Native entry 0x40395e80. 0 conflicting call view(s).
 * SHA-256 68cefa24f6c412c09963ec1e1e5d8112d9c93cef7c3d843d786b9750733df375 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395e80 FUN_40395e80 */

bool fw___atomic_s32c1i_compare_exchange_4(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *param_1;
  if (iVar1 == iVar2) {
    *param_1 = param_3;
  }
  if (iVar1 != iVar2) {
    *param_2 = iVar1;
  }
  return iVar1 == iVar2;
}

/* Native entry 0x40395e9c. 0 conflicting call view(s).
 * SHA-256 642c03e6c05bc388ccf40030fc24f76d06e0e85ec7185e618c902f82d8d02174 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395e9c FUN_40395e9c */

void fw___atomic_s32c1i_fetch_add_4(int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  memw();
  iVar2 = *param_1;
  do {
    iVar3 = iVar2 + param_2;
    bVar1 = *param_1 != iVar2;
    iVar2 = *param_1;
  } while (bVar1);
  *param_1 = iVar3;
  return;
}

/* Native entry 0x40395eb8. 0 conflicting call view(s).
 * SHA-256 ed84a1ee8565597c7efca1d23789172358a153246d221bd9b83e4314759c9163 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395eb8 FUN_40395eb8 */

void fw___atomic_s32c1i_fetch_sub_4(int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  memw();
  iVar2 = *param_1;
  do {
    iVar3 = iVar2 - param_2;
    bVar1 = *param_1 != iVar2;
    iVar2 = *param_1;
  } while (bVar1);
  *param_1 = iVar3;
  return;
}

/* Native entry 0x40395ed4. 0 conflicting call view(s).
 * SHA-256 00f7b225f152c06033e3beb7f1e195a76caa992854fe570801caa64aa25f6902 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395ed4 FUN_40395ed4 */

void fw___atomic_s32c1i_fetch_and_4(uint *param_1, uint param_2)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = *param_1;
  do {
    uVar3 = uVar2 & param_2;
    bVar1 = *param_1 != uVar2;
    uVar2 = *param_1;
  } while (bVar1);
  *param_1 = uVar3;
  return;
}

/* Native entry 0x40395ef0. 0 conflicting call view(s).
 * SHA-256 0ae59bba7936eb6274a327d0d3de00515cc37df0591c9a37596ddd716022929a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395ef0 FUN_40395ef0 */

void fw___atomic_s32c1i_fetch_or_4(uint *param_1, uint param_2)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = *param_1;
  do {
    uVar3 = uVar2 | param_2;
    bVar1 = *param_1 != uVar2;
    uVar2 = *param_1;
  } while (bVar1);
  *param_1 = uVar3;
  return;
}

