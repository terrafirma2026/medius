/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42008674. 0 conflicting call view(s).
 * SHA-256 aa8565375fd4cec49ea99ea3dd12e91cb392d2b4c104b42fa49721e137843eff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008674 FUN_42008674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(int param_1, undefined4 *param_2)
{
  int iVar1;

  iVar1 = DAT_3fcc711c;
  while( true ) {
    if (iVar1 == 0) {
      return 0x1107;
    }
    if (param_1 == *(int *)(iVar1 + 0xc)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  *param_2 = *(undefined4 *)(iVar1 + 8);
  return 0;
}

/* Native entry 0x42008698. 2 conflicting call view(s).
 * SHA-256 633b43e24d579ad9486aaa57a71dd47cabc1001086c6e4de38c71648bb83c294 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008698 FUN_42008698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZL19nvs_get_str_or_blobmN3nvs8ItemTypeEPKcPvPj(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4,
    uint *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2d[3];
      undefined1 uStack_2d;
      int *local_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_2d);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.local_2c);
  iVar2 = 0x1107;
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*frame.local_2c + 0x18))(frame.local_2c,param_2,param_3,&frame.uStack_28);
    if (iVar2 == 0) {
      if (param_5 != (uint *)0x0) {
        if (param_4 == 0) {
          *param_5 = frame.uStack_28;
          goto LAB_420086e5;
        }
        uVar3 = *param_5;
        *param_5 = frame.uStack_28;
        if (frame.uStack_28 <= uVar3) {
          iVar2 = (**(code **)(*frame.local_2c + 0x38))(frame.local_2c,param_2,param_3,param_4);
          goto LAB_420086e5;
        }
      }
      iVar2 = 0x110c;
    }
  }
LAB_420086e5:
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_2d);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42008728. 0 conflicting call view(s).
 * SHA-256 2e3c2c9d7afb97662042768bdd4bd1ce6b2cc666efc2d1fce81fdd9616a77dda */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008728 FUN_42008728 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZSt9__find_ifIN14intrusive_listI14NVSHandleEntryE8iteratorEN9__gnu_cxx5__ops10_Iter_predIZL24close_handles_and_deinitPKcEUlRS1_E_EEET_SC_SC_T0_(int param_1, undefined4 param_2, char *param_3)
{
  char *__s1;
  int iVar1;

  while( true ) {
    if (param_1 == 0) {
      return;
    }
    __s1 = (char *)fw__ZNK3nvs15NVSHandleSimple18get_partition_nameEv(*(undefined4 *)(param_1 + 8));
    iVar1 = strncmp(__s1,param_3,0x10);
    if (iVar1 == 0) break;
    param_1 = *(int *)(param_1 + 4);
  }
  return;
}

/* Native entry 0x42008748. 3 conflicting call view(s).
 * SHA-256 8ef5665e8e094fb00f2e4cf1cac1b967fef868836825cc0c246d242dba9fbca0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008748 FUN_42008748 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_nvs_flash_init_partition(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw__ZN3nvs4Lock4initEv();
  if (iVar1 == 0) {
    fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_25);
    uVar2 = fw__ZN3nvs19NVSPartitionManager12get_instanceEv__gh_args0_r32();
    iVar1 = fw__ZN3nvs19NVSPartitionManager14init_partitionEPKc(uVar2,param_1);
    fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_25);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42008794. 0 conflicting call view(s).
 * SHA-256 71761024738985acc1139fb3bd580ffaaf801d4f4bfefa5e86ead43410f647a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008794 FUN_42008794 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_flash_init(void)
{
  undefined4 uVar1;

  uVar1 = fw_nvs_flash_init_partition(&DAT_3c052152);
  return uVar1;
}

/* Native entry 0x420087a4. 3 conflicting call view(s).
 * SHA-256 b3a0d981d5dfdba75b1621b74948e51a278f6f45dfc32ac6ea869c08cfdc59f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420087a4 FUN_420087a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_nvs_open_from_partition(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw__ZN3nvs4Lock4initEv();
  if (iVar1 == 0) {
    fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
    uVar2 = fw__ZN3nvs19NVSPartitionManager12get_instanceEv__gh_args0_r32();
    iVar1 = fw__ZN3nvs19NVSPartitionManager11open_handleEPKcS2_15nvs_open_mode_tPPNS_15NVSHandleSimpleE(uVar2,param_1,param_2,param_3,&frame.piStack_28);
    if (iVar1 == 0) {
      piVar3 = (int *)fw_malloc(0x14);
      if (piVar3 == (int *)0x0) {
        if (frame.piStack_28 != (int *)0x0) {
          (**(code **)(*frame.piStack_28 + 4))();
        }
        iVar1 = 0x101;
      }
      else {
        piVar3[2] = (int)frame.piStack_28;
        piVar3[4] = param_1;
        iVar4 = DAT_3fcc7128 + 1;
        DAT_3fcc7128 = iVar4;
        piVar3[3] = iVar4;
        if (DAT_3fcc7120 != (int *)0x0) {
          DAT_3fcc7120__ptr[1] = (int)piVar3;
        }
        *piVar3 = (int)DAT_3fcc7120;
        piVar3[1] = 0;
        if (DAT_3fcc711c == (int *)0x0) {
          DAT_3fcc711c = piVar3;
        }
        DAT_3fcc7124 = DAT_3fcc7124 + 1;
        DAT_3fcc7120 = piVar3;
        *param_4 = iVar4;
      }
    }
    fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200884c. 0 conflicting call view(s).
 * SHA-256 d2bf10d418c9f12b6f76b1bebbc5af207545d0be480087cb7daa0100284e6a95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200884c FUN_4200884c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_open(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw_nvs_open_from_partition(&DAT_3c052152,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x42008864. 2 conflicting call view(s).
 * SHA-256 94ca20d533aa165a26d72028a5a2da11000b04db7b8e68e4e4940afb4fc8e97e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008864 FUN_42008864 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_nvs_find_key(undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2d[3];
      undefined1 uStack_2d;
      int *piStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_2d);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_2c);
  iVar2 = 0x1107;
  if (((iVar1 == 0) &&
      (iVar2 = (**(code **)(*frame.piStack_2c + 0x1c))(frame.piStack_2c,param_2,&frame.uStack_28), iVar2 == 0)) &&
     (param_3 != (undefined4 *)0x0)) {
    *param_3 = frame.uStack_28;
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_2d);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x420088c4. 2 conflicting call view(s).
 * SHA-256 3dec51d4a6535a3556568f2dbbd5a7cccb29d4d2ae7ba2cc5a7d3854637fe690 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420088c4 FUN_420088c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_erase_key(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 0x20))(frame.piStack_28,param_2);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008918. 2 conflicting call view(s).
 * SHA-256 dd204bc316b2939449198d8e988a868cbe4647f93a72eb95350585668fe00179 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008918 FUN_42008918 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_set_u8(undefined4 param_1, undefined4 param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2a[6];
      undefined1 uStack_2a;
      undefined1 local_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_2a);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    frame.local_29 = param_3;
    uVar2 = (**(code **)(*frame.piStack_28 + 0x34))(frame.piStack_28,1,param_2,&frame.local_29,1);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_2a);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008978. 2 conflicting call view(s).
 * SHA-256 58b6c8f518de6defb754647ef3a57b7111cabc49c3c0ce5043355e9b39bf8b3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008978 FUN_42008978 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_set_u16(undefined4 param_1, undefined4 param_2, undefined2 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2b[5];
      undefined1 uStack_2b;
      undefined2 local_2a;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_2b);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    frame.local_2a = param_3;
    uVar2 = (**(code **)(*frame.piStack_28 + 0x34))(frame.piStack_28,2,param_2,&frame.local_2a,2);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_2b);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420089d8. 2 conflicting call view(s).
 * SHA-256 ce9f1c4d5c99d0e243f86fe6f4fb10ef82366c178602ee8ec5e96e50050a5069 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420089d8 FUN_420089d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_set_u32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2d[3];
      undefined1 uStack_2d;
      int *piStack_2c;
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_2d);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_2c);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    frame.local_28 = param_3;
    uVar2 = (**(code **)(*frame.piStack_2c + 0x34))(frame.piStack_2c,4,param_2,&frame.local_28,4);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_2d);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008a34. 2 conflicting call view(s).
 * SHA-256 d6a22cc1e97ab600d425873b6d58e16426bb6ebae86de7513c825a2c4feaf255 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008a34 FUN_42008a34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_commit(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 0x2c))();
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008a88. 2 conflicting call view(s).
 * SHA-256 76c534fbeab27f41928fe522036ddf935c2086cff3a856e0729bb883828eef51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008a88 FUN_42008a88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_set_str(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 8))(frame.piStack_28,param_2,param_3);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008ae0. 2 conflicting call view(s).
 * SHA-256 999a88acc99e9084a0d9fc7876f0bdda9413dfc4a53b288dcc1ca252fa1a0221 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008ae0 FUN_42008ae0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_set_blob(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 0xc))(frame.piStack_28,param_2,param_3,param_4);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008b3c. 2 conflicting call view(s).
 * SHA-256 7859108df9d44e71e5f8f80aafde4a8b615ba81aee1c8e7f7f64f0a0f4785c27 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008b3c FUN_42008b3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_get_u8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 0x38))(frame.piStack_28,1,param_2,param_3,1);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008b94. 2 conflicting call view(s).
 * SHA-256 791c9dda9596b17a6737210e7ab0ba97f38146fa91fad04f15766105231cfdcd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008b94 FUN_42008b94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_get_u16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 0x38))(frame.piStack_28,2,param_2,param_3,2);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008bec. 2 conflicting call view(s).
 * SHA-256 20ac8d16be0b2622779f665fbb6e8f073444c63808a29e1791a7e4163adacc3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008bec FUN_42008bec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_get_u32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *piStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
  iVar1 = fw__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(param_1,&frame.piStack_28);
  uVar2 = 0x1107;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*frame.piStack_28 + 0x38))(frame.piStack_28,4,param_2,param_3,4);
  }
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008c44. 0 conflicting call view(s).
 * SHA-256 8083068d37cd331c3f5bf667b66cb173a0208386ae68d3603c5be6f58a1e34cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008c44 FUN_42008c44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_get_str(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw__ZL19nvs_get_str_or_blobmN3nvs8ItemTypeEPKcPvPj(param_1,0x21,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x42008c5c. 0 conflicting call view(s).
 * SHA-256 8baaaf724e9a9adff4bc41b24bb009d164c4379ed7a12432c4281a5193797284 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008c5c FUN_42008c5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_get_blob(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw__ZL19nvs_get_str_or_blobmN3nvs8ItemTypeEPKcPvPj(param_1,0x41,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x42008c74. 4 conflicting call view(s).
 * SHA-256 1c9619d965fe8e903646d035dd143a4c390e1aeb83814a0cb3531a366023ae9a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008c74 FUN_42008c74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_nvs_entry_find(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_1 == 0) || (param_4 == (int *)0x0 || param_1 == 0)) {
    iVar1 = 0x102;
    goto LAB_42008caa;
  }
  iVar1 = fw__ZN3nvs4Lock4initEv();
  if (iVar1 != 0) {
    *param_4 = 0;
    goto LAB_42008caa;
  }
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_25);
  uVar2 = fw__ZN3nvs19NVSPartitionManager12get_instanceEv__gh_args0_r32();
  iVar3 = fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc__gh_args2_r32(uVar2,param_1);
  if (iVar3 == 0) {
LAB_42008cf5:
    puVar4 = (undefined4 *)0x0;
    iVar1 = 0x1102;
  }
  else {
    puVar4 = (undefined4 *)fw_calloc(1,0x38);
    if (puVar4 == (undefined4 *)0x0) {
      iVar1 = 0x101;
    }
    else {
      puVar4[3] = iVar3;
      *puVar4 = param_3;
      iVar3 = fw__ZN3nvs7Storage9findEntryEP21nvs_opaque_iterator_tPKc(iVar3,puVar4,param_2);
      if (iVar3 == 0) {
        fw_free(puVar4);
        goto LAB_42008cf5;
      }
    }
  }
  *param_4 = (int)puVar4;
  fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_25);
LAB_42008caa:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42008d18. 3 conflicting call view(s).
 * SHA-256 7c180cca776bf736f469686ac91eea370d655375d52b6c6a628c3e0230b7ced6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008d18 FUN_42008d18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_entry_next(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  uVar2 = 0x102;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 != (int *)0x0) {
    fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_25);
    iVar1 = fw__ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t__gh_args1(*(undefined4 *)(*param_1 + 0xc));
    uVar2 = 0;
    if (iVar1 == 0) {
      fw_free(*param_1);
      *param_1 = 0;
      uVar2 = 0x1102;
    }
    fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_25);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42008d70. 0 conflicting call view(s).
 * SHA-256 c1ea8298099176ec466b95937f4b337ae6b620a0cc515c764d5ad77a4455885d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008d70 FUN_42008d70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_entry_info(int param_1, void *param_2)
{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (void *)0x0 || param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0x14),0x24);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42008d9c. 0 conflicting call view(s).
 * SHA-256 42a329b2f5734d6d4273f1b64d670b9fa85ca2b6276d62ebee029ba1dfbcc5bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008d9c FUN_42008d9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_nvs_release_iterator(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x42008da8. 2 conflicting call view(s).
 * SHA-256 5ef8e5eaa1bfe38b00796e371d550e91106e0764f9739612f2c3de3926483e90 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008da8 FUN_42008da8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZL24close_handles_and_deinitPKc(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  while (iVar1 = fw__ZSt9__find_ifIN14intrusive_listI14NVSHandleEntryE8iteratorEN9__gnu_cxx5__ops10_Iter_predIZL24close_handles_and_deinitPKcEUlRS1_E_EEET_SC_SC_T0___gh_args3_r32(DAT_3fcc711c,0,param_1), iVar1 != 0) {
    fw__ZN14intrusive_listI14NVSHandleEntryE5eraseENS1_8iteratorE(&DAT_3fcc711c,iVar1);
  }
  uVar2 = fw__ZN3nvs19NVSPartitionManager12get_instanceEv__gh_args0_r32();
  uVar2 = fw__ZN3nvs19NVSPartitionManager16deinit_partitionEPKc(uVar2,param_1);
  return uVar2;
}

/* Native entry 0x42008dd4. 4 conflicting call view(s).
 * SHA-256 8b52cc4a914bdfbecb963859c4e870ca95d5ab896b4aad78938d86c34abbfe02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008dd4 FUN_42008dd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_nvs_flash_erase_partition(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      int *local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar2 = fw__ZN3nvs4Lock4initEv();
  if (iVar2 == 0) {
    fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_29);
    uVar3 = fw__ZN3nvs19NVSPartitionManager12get_instanceEv__gh_args0_r32();
    iVar2 = fw__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc__gh_args2_r32(uVar3,param_1);
    if ((iVar2 == 0) || (iVar2 = fw__ZL24close_handles_and_deinitPKc(param_1), iVar2 == 0)) {
      frame.local_28 = (int *)0x0;
      iVar2 = fw__ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE(param_1,&frame.local_28);
      piVar1 = frame.local_28;
      if ((iVar2 == 0) && (frame.local_28 != (int *)0x0)) {
        pcVar4 = *(code **)(*frame.local_28 + 0x1c);
        uVar3 = (**(code **)(*frame.local_28 + 0x24))(frame.local_28);
        iVar2 = (*pcVar4)(piVar1,0,uVar3);
        if (frame.local_28 != (int *)0x0) {
          (**(code **)(*frame.local_28 + 4))();
        }
      }
    }
    fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_29);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42008e68. 0 conflicting call view(s).
 * SHA-256 f390924d525d96803a0dc53637af1b655e66911e3d9f290e1f036266283d8188 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008e68 FUN_42008e68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_nvs_flash_erase(void)
{
  undefined4 uVar1;

  uVar1 = fw_nvs_flash_erase_partition(&DAT_3c052152);
  return uVar1;
}

/* Native entry 0x42008e78. 2 conflicting call view(s).
 * SHA-256 225bcaaafebfeb0ad94f6849f0e2ad9f53f1ee1570b8a4317301657f64c2354e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008e78 FUN_42008e78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_nvs_close(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw__ZN3nvs4LockC1Ev__gh_args1(&frame.uStack_25);
  iVar1 = DAT_3fcc711c;
  do {
    if (iVar1 == 0) {
LAB_42008eb4:
      fw__ZN3nvs4LockD1Ev__gh_args1(&frame.uStack_25);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    if (param_1 == *(int *)(iVar1 + 0xc)) {
      fw__ZN14intrusive_listI14NVSHandleEntryE5eraseENS1_8iteratorE(&DAT_3fcc711c,iVar1);
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 8) + 4))();
      }
      fw_free(iVar1);
      goto LAB_42008eb4;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}

/* Native entry 0x42008edc. 0 conflicting call view(s).
 * SHA-256 0327f0e6eaeac339133c0a47cc3201c40e037a0bc6cdd38fbd02c1466d72c0a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008edc FUN_42008edc */

undefined4 fw__ZN3nvs7Storage19populateBlobIndicesER14intrusive_listINS0_13BlobIndexNodeEE(int param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int local_48;
      undefined1 local_44[2];
      byte bStack_42;
      byte pad_1_acStack_3c[5];
      char acStack_3c[16];
      int iStack_2c;
      undefined1 uStack_28;
      undefined1 uStack_27;
      byte pad_1_iStack_24[2];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x10);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  do {
    if (iVar4 == 0) {
      uVar1 = 0;
LAB_42008f84:
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar1;
    }
    frame.local_48 = 0;
    while( true ) {
      iVar2 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar4,0xff,0x48,0,&frame.local_48,frame.local_44,0xff,0xff);
      if (iVar2 != 0) break;
      piVar3 = (int *)fw_malloc(0x28);
      if (piVar3 == (int *)0x0) {
        uVar1 = 0x101;
        goto LAB_42008f84;
      }
      strncpy((char *)(piVar3 + 2),frame.acStack_3c,0x10);
      *(undefined1 *)((int)piVar3 + 0x17) = 0;
      *(undefined1 *)(piVar3 + 6) = frame.local_44[0];
      piVar3[8] = 0;
      *(undefined1 *)((int)piVar3 + 0x1a) = frame.uStack_27;
      piVar3[9] = 0;
      *(undefined1 *)((int)piVar3 + 0x19) = frame.uStack_28;
      piVar3[7] = frame.iStack_2c;
      if (param_2[1] != 0) {
        *(int **)(param_2[1] + 4) = piVar3;
      }
      iVar2 = param_2[1];
      param_2[1] = (int)piVar3;
      *piVar3 = iVar2;
      piVar3[1] = 0;
      if (*param_2 == 0) {
        *param_2 = (int)piVar3;
      }
      param_2[2] = param_2[2] + 1;
      frame.local_48 = (uint)frame.bStack_42 + frame.local_48;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}

/* Native entry 0x42008f9c. 0 conflicting call view(s).
 * SHA-256 24834f89b6084f4791accdec64de0b3f53cf11aac5e150e8ca4511c6918ed089 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008f9c FUN_42008f9c */

void fw__ZN3nvs7Storage26eraseMismatchedBlobIndexesER14intrusive_listINS0_13BlobIndexNodeEE(int param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe8. */
  union {
    struct __attribute__((packed)) {
      int iStack_e8;
      undefined1 auStack_e4[2];
      byte bStack_e2;
      byte pad_1_uStack_cc[21];
      ushort uStack_cc;
      byte pad_1_auStack_c4[6];
      undefined1 auStack_c4[32];
      undefined1 auStack_a4[32];
      undefined1 auStack_84[32];
      undefined1 auStack_64[32];
      char local_44[3];
      byte bStack_41;
      byte pad_1_acStack_3c[4];
      char acStack_3c[24];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  void *__src;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;

  iVar5 = *(int *)(param_1 + 0x10);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
    frame.iStack_e8 = 0;
    while (iVar7 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar5,0xff,0x42,0,&frame.iStack_e8,frame.auStack_e4,0xff,0xff), iVar7 == 0) {
      iVar7 = *param_2;
      memcpy(frame.auStack_c4,frame.auStack_e4,0x20);
      __src = memcpy(frame.auStack_a4,frame.auStack_c4,0x20);
      memcpy(frame.auStack_64,__src,0x20);
      memcpy(frame.local_44,frame.auStack_64,0x20);
      memcpy(frame.auStack_84,frame.local_44,0x20);
      memcpy(frame.local_44,frame.auStack_84,0x20);
      bVar2 = frame.bStack_41;
      cVar1 = frame.local_44[0];
      for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 4)) {
        iVar3 = strncmp(frame.acStack_3c,(char *)(iVar7 + 8),0xf);
        if (((iVar3 == 0) && (*(char *)(iVar7 + 0x18) == cVar1)) &&
           (*(byte *)(iVar7 + 0x1a) <= bVar2)) {
          bVar8 = 0x80;
          if (*(byte *)(iVar7 + 0x1a) != 0) {
            bVar8 = 0xff;
          }
          if (bVar2 < bVar8) {
            *(uint *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + (uint)frame.uStack_cc;
            *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
            break;
          }
        }
      }
      frame.iStack_e8 = (uint)frame.bStack_e2 + frame.iStack_e8;
    }
  }
  piVar6 = (int *)*param_2;
  do {
    if (piVar6 == (int *)0x0) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    if ((piVar6[8] == piVar6[7]) && (piVar6[9] == (uint)*(byte *)((int)piVar6 + 0x19))) {
      piVar4 = (int *)piVar6[1];
    }
    else {
      for (iVar5 = *(int *)(param_1 + 0x10); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
        iVar7 = *(int *)(iVar5 + 0xc);
        if (((iVar7 != -0x10 && iVar7 != 0) && (iVar7 != -1 && (iVar7 != -0x10 && iVar7 != 0))) &&
           (iVar7 = fw__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE(iVar5,(char)piVar6[6],0x48,piVar6 + 2,1,0xff,
                                 *(undefined1 *)((int)piVar6 + 0x1a)), iVar7 == 0)) break;
      }
      iVar5 = *piVar6;
      piVar4 = (int *)piVar6[1];
      if (iVar5 == 0) {
        *param_2 = (int)piVar4;
      }
      else {
        *(int **)(iVar5 + 4) = piVar4;
      }
      if (piVar4 == (int *)0x0) {
        param_2[1] = iVar5;
      }
      else {
        *piVar4 = iVar5;
      }
      param_2[2] = param_2[2] + -1;
      fw_free(piVar6);
    }
    piVar6 = piVar4;
  } while( true );
}

/* Native entry 0x42009144. 0 conflicting call view(s).
 * SHA-256 77d04d299c766733fbe804c2e06ad89f786e20304275bec702dc31162d0100bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009144 FUN_42009144 */

void fw__ZN3nvs7Storage20eraseOrphanDataBlobsER14intrusive_listINS0_13BlobIndexNodeEE(int param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe8. */
  union {
    struct __attribute__((packed)) {
      int iStack_e8;
      undefined1 uStack_e4;
      undefined1 uStack_e3;
      byte bStack_e2;
      undefined1 uStack_e1;
      byte pad_1_auStack_dc[4];
      undefined1 auStack_dc[24];
      undefined1 auStack_c4[32];
      undefined1 auStack_a4[32];
      undefined1 auStack_84[32];
      undefined1 auStack_64[32];
      char local_44[3];
      byte bStack_41;
      byte pad_1_acStack_3c[4];
      char acStack_3c[24];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  int iVar4;
  int iVar5;

  memw();
  iVar5 = *(int *)(param_1 + 0x10);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  do {
    if (iVar5 == 0) {
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    frame.iStack_e8 = 0;
    while( true ) {
      iVar2 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar5,0xff,0x42,0,&frame.iStack_e8,&frame.uStack_e4,0xff,0xff);
      if (iVar2 != 0) break;
      iVar2 = *param_2;
      memcpy(frame.auStack_c4,&frame.uStack_e4,0x20);
      __src = memcpy(frame.auStack_a4,frame.auStack_c4,0x20);
      memcpy(frame.auStack_64,__src,0x20);
      memcpy(frame.local_44,frame.auStack_64,0x20);
      memcpy(frame.auStack_84,frame.local_44,0x20);
      memcpy(frame.local_44,frame.auStack_84,0x20);
      cVar1 = frame.local_44[0];
      uVar3 = (uint)frame.bStack_41;
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        iVar4 = strncmp(frame.acStack_3c,(char *)(iVar2 + 8),0xf);
        if ((((iVar4 == 0) && (*(char *)(iVar2 + 0x18) == cVar1)) &&
            (*(byte *)(iVar2 + 0x1a) <= uVar3)) &&
           (uVar3 < (uint)*(byte *)(iVar2 + 0x19) + (uint)*(byte *)(iVar2 + 0x1a)))
        goto LAB_42009267;
      }
      fw__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE(iVar5,frame.uStack_e4,frame.uStack_e3,frame.auStack_dc,1,frame.uStack_e1,0xff);
LAB_42009267:
      frame.iStack_e8 = (uint)frame.bStack_e2 + frame.iStack_e8;
    }
    iVar5 = *(int *)(iVar5 + 4);
  } while( true );
}

/* Native entry 0x42009278. 0 conflicting call view(s).
 * SHA-256 c4dc8a84829c603ef5dcc7e7b6330c4964c7da0ebd980f5ee0b6a0ad1c716542 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009278 FUN_42009278 */

undefined4 fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(
    int param_1, undefined1 param_2, undefined1 param_3, undefined4 param_4,
    int *param_5, undefined4 param_6, undefined1 param_7, undefined1 param_8,
    undefined4 *param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  iVar2 = *(int *)(param_1 + 0x10);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  do {
    if (iVar2 == 0) {
      uVar3 = 0x1102;
LAB_420092d6:
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar3;
    }
    frame.local_28 = 0;
    iVar1 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar2,param_2,param_3,param_4,&frame.local_28,param_6,param_7,param_8);
    if (iVar1 == 0) {
      *param_5 = iVar2;
      uVar3 = 0;
      if (param_9 != (undefined4 *)0x0) {
        *param_9 = frame.local_28;
      }
      goto LAB_420092d6;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}

/* Native entry 0x420092f8. 0 conflicting call view(s).
 * SHA-256 e30db042b46515ce4a8f4146be129d86fe4a19eea50bb4c353300c16adbedc2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420092f8 FUN_420092f8 */

int fw__ZN3nvs7Storage18writeMultiPageBlobEhPKcPKvjNS_9VerOffsetEb(
    int param_1, undefined1 param_2, undefined4 param_3, int param_4, uint param_5,
    byte param_6, undefined1 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      int iStack_70;
      byte pad_1_uStack_4c[32];
      undefined4 uStack_4c;
      undefined4 uStack_48;
      undefined1 auStack_44[24];
      uint uStack_2c;
      undefined1 uStack_28;
      byte bStack_27;
      undefined2 uStack_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  uVar4 = (uint)param_6;
  memw();
  iVar5 = *(int *)(param_1 + 0x30);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar6 = iVar5 - 1;
  iVar5 = 0x110e;
  if (param_5 <= ((uVar6 < 0x7f) * uVar6 + (uint)(uVar6 >= 0x7f) * 0x7f & 0xffff) * 4000) {
    frame.iStack_70 = 0;
    uVar2 = 0;
    uVar6 = param_5;
LAB_42009351:
    do {
      iVar8 = *(int *)(param_1 + 0x14);
      uVar1 = fw__ZNK3nvs4Page18getVarDataTailroomEv(iVar8);
      if (uVar2 != 0) {
LAB_4200936c:
        if (uVar1 == 0) {
          iVar5 = 0x1105;
        }
        else {
LAB_4200936f:
          iVar7 = (uVar1 < uVar6) * uVar1 + (uVar1 >= uVar6) * uVar6;
          uVar3 = uVar2 + 1;
          iVar5 = fw__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh(iVar8,param_2,0x42,param_3,param_4 + frame.iStack_70,
                               (uVar1 < uVar6) * uVar1 + (uVar1 >= uVar6) * uVar6,
                               uVar4 + uVar2 & 0xff);
          uVar2 = uVar3 & 0xff;
          if (iVar5 == 0) {
            uVar6 = uVar6 - ((uVar1 < uVar6) * uVar1 + (uVar1 >= uVar6) * uVar6);
            if ((uVar6 != 0) || (uVar1 - iVar7 < 0x20)) {
              if (((*(int *)(iVar8 + 0xc) != -4) && (iVar5 = fw__ZN3nvs4Page8markFullEv(iVar8), iVar5 != 0)) ||
                 (iVar5 = fw__ZN3nvs11PageManager14requestNewPageEv(param_1 + 0x10), iVar5 != 0)) goto LAB_42009462;
              if (uVar6 != 0) {
                frame.iStack_70 = frame.iStack_70 + iVar7;
                goto LAB_42009351;
              }
            }
            frame.uStack_26 = 0xffff;
            frame.uStack_28 = (undefined1)uVar3;
            frame.uStack_2c = param_5;
            frame.bStack_27 = param_6;
            iVar5 = fw__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh(*(undefined4 *)(param_1 + 0x14),param_2,0x48,param_3,&frame.uStack_2c,8,
                                 0xff);
            if (iVar5 == 0x110a) goto LAB_420093ab;
            if (iVar5 == 0) goto LAB_420093c9;
          }
          else if (iVar5 == 0x110a) {
LAB_420093ab:
            iVar5 = 0x110a;
            goto LAB_420093c9;
          }
        }
LAB_42009462:
        frame.uStack_4c = 0;
        frame.uStack_48 = 0;
        uVar2 = uVar4 + uVar2;
        for (; (uVar4 & 0xff) < (uVar2 & 0xff); uVar4 = uVar4 + 1) {
          iVar8 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x42,param_3,&frame.uStack_48,frame.auStack_44,uVar4,0xff,
                               &frame.uStack_4c);
          if (iVar8 == 0) {
            fw__ZN3nvs4Page17eraseEntryAndSpanEjb(frame.uStack_48,frame.uStack_4c,param_7);
          }
        }
        goto LAB_420093c9;
      }
      if (uVar1 < param_5) {
        if (399 < uVar1) goto LAB_4200936f;
      }
      else if (param_5 != 0 || uVar1 != 0) goto LAB_4200936c;
      if (((*(int *)(iVar8 + 0xc) != -4) && (iVar5 = fw__ZN3nvs4Page8markFullEv(iVar8), iVar5 != 0)) ||
         (iVar5 = fw__ZN3nvs11PageManager14requestNewPageEv(param_1 + 0x10), iVar5 != 0)) goto LAB_420093c9;
      uVar3 = fw__ZNK3nvs4Page18getVarDataTailroomEv(*(undefined4 *)(param_1 + 0x14));
    } while (uVar1 != uVar3);
    iVar5 = 0x1105;
  }
LAB_420093c9:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x420094d4. 0 conflicting call view(s).
 * SHA-256 26c9afd5ee2b49a0ade10067b039354f60b1b058117af8e9d349e98b3e2ea158 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420094d4 FUN_420094d4 */

int fw__ZN3nvs7Storage16cmpMultiPageBlobEhPKcPKvj(
    undefined4 param_1, undefined1 param_2, undefined4 param_3, int param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      undefined4 uStack_4c;
      undefined1 auStack_48[4];
      undefined1 auStack_44[3];
      byte bStack_41;
      byte pad_1_uStack_2c[20];
      uint uStack_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  memw();
  frame.uStack_4c = 0;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar1 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x48,param_3,&frame.uStack_4c,frame.auStack_44,0xff,0xff,0);
  if (iVar1 == 0) {
    if (frame.uStack_2c == param_5) {
      uVar5 = frame.uStack_28 & 0xff;
      uVar4 = 0;
      uVar6 = frame.uStack_28 >> 8 & 0xff;
      for (uVar3 = uVar6; iVar1 = 0, (uVar3 - uVar6 & 0xff) < uVar5; uVar3 = uVar3 + 1) {
        iVar1 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x42,param_3,&frame.uStack_4c,frame.auStack_44,uVar3 & 0xff,0xff,
                             frame.auStack_48);
        if (iVar1 != 0) {
          iVar1 = 0x1102;
          break;
        }
        if ((param_5 - uVar4 < (frame.uStack_2c & 0xffff)) ||
           (uVar2 = fw__ZN3nvs4Item14calculateCrc32EPKhjPm(param_4,frame.uStack_2c & 0xffff,0), uVar2 != frame.uStack_28))
        goto LAB_4200951d;
        iVar1 = fw__ZN3nvs4Page7cmpItemEhNS_8ItemTypeEPKcPKvjhNS_9VerOffsetE(frame.uStack_4c,param_2,0x42,param_3,param_4 + uVar4,frame.uStack_2c & 0xffff,
                             uVar3 & 0xff,0xff);
        if (iVar1 != 0) goto LAB_42009522;
        if (frame.bStack_41 != uVar3) goto LAB_420095b6;
        uVar4 = uVar4 + (frame.uStack_2c & 0xffff);
      }
      if (uVar4 != param_5) {
LAB_420095b6:
        iVar1 = -1;
      }
    }
    else {
LAB_4200951d:
      iVar1 = 0x1118;
    }
  }
  else {
    iVar1 = 0x1102;
  }
LAB_42009522:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x420095d8. 0 conflicting call view(s).
 * SHA-256 07a5079c9dc217506b5c5e4b1047fa2b78be40d0060ac2ec0e85a5cc01da3f4b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420095d8 FUN_420095d8 */

int fw__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE(
    int param_1, undefined1 param_2, undefined4 param_3, undefined1 param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_4c[4];
      undefined4 local_4c;
      uint local_48;
      undefined1 auStack_44[2];
      byte bStack_42;
      byte pad_1_bStack_28[25];
      byte bStack_28;
      byte pad_1_iStack_24[3];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  memw();
  iVar4 = *(int *)(param_1 + 100);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_5 = param_5 & 0xff;
  iVar1 = 0x1101;
  if (iVar4 == 1) {
    frame.local_4c = 0;
    frame.local_48 = 0;
    iVar1 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x48,param_3,&frame.local_4c,frame.auStack_44,0xff,param_5,&frame.local_48);
    if (iVar1 == 0) {
      uVar2 = (uint)frame.bStack_28;
      iVar1 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(frame.local_4c,frame.local_48,param_4);
      if (iVar1 == 0) {
        if (param_5 == 0xff) {
          iVar4 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x48,param_3,&frame.local_4c,frame.auStack_44,0xff,0xff,&frame.local_48
                              );
          if ((iVar4 != 0) || (iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(frame.local_4c,frame.local_48,param_4), iVar4 == 0)) {
            for (iVar3 = *(int *)(param_1 + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
              frame.local_48 = 0;
              do {
                iVar4 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar3,param_2,0x42,param_3,&frame.local_48,frame.auStack_44,0xff,0xff);
                if (iVar4 == 0x1102) break;
                if (iVar4 != 0) goto LAB_420096db;
                iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(iVar3,frame.local_48,param_4);
                frame.local_48 = frame.bStack_42 + frame.local_48;
                if (iVar4 != 0) goto LAB_420096db;
              } while (frame.local_48 < 0x7e);
            }
            goto LAB_42009635;
          }
        }
        else {
          if ((param_5 != 0) && (uVar2 = uVar2 - 0x80 & 0xff, param_5 != 0x80)) {
            uVar2 = 0xff;
            param_5 = 0xff;
          }
          do {
            if (uVar2 <= (param_5 & 0xff)) goto LAB_42009635;
            iVar4 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x42,param_3,&frame.local_4c,frame.auStack_44,param_5,0xff,
                                 &frame.local_48);
            if (iVar4 != 0) goto LAB_42009632;
            param_5 = param_5 + 1;
            iVar4 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(frame.local_4c,frame.local_48,param_4);
          } while (iVar4 == 0);
        }
LAB_420096db:
        iVar1 = iVar4;
      }
    }
    else {
LAB_42009632:
      iVar1 = 0x1102;
    }
  }
LAB_42009635:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42009730. 1 conflicting call view(s).
 * SHA-256 283ed33c96d147502d9e0a61b5e21c4722e2fa0e33d37bfb51c364a53b3e1c38 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009730 FUN_42009730 */

int fw__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb(
    int param_1, undefined1 param_2, char param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined1 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      int local_54;
      undefined4 uStack_50;
      int iStack_4c;
      int iStack_48;
      undefined1 uStack_44;
      char cStack_43;
      byte pad_1_bStack_27[27];
      byte bStack_27;
      byte pad_1_iStack_24[2];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar2 = 0x1101;
  if (*(int *)(param_1 + 100) != 1) goto LAB_42009870;
  frame.uStack_50 = 0;
  frame.local_54 = 0;
  frame.iStack_4c = -1;
  if (param_3 == 'A') {
    iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x48,param_4,&frame.local_54,&frame.uStack_44,0xff,0xff,&frame.uStack_50);
    if (iVar2 != 0) goto LAB_42009798;
    bVar1 = true;
    iVar2 = 0;
    if (frame.local_54 == 0) {
      bVar1 = false;
    }
  }
  else {
    iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,param_3,param_4,&frame.local_54,&frame.uStack_44,0xff,0xff,&frame.uStack_50);
    if (iVar2 == 0) {
      iVar2 = 0;
      if (frame.local_54 != 0) {
        iVar2 = fw__ZNK3nvs4Page12getSeqNumberERm(frame.local_54,&frame.iStack_4c);
        bVar1 = true;
        if (iVar2 != 0) goto LAB_42009870;
        goto LAB_420097a9;
      }
    }
    else {
LAB_42009798:
      iVar2 = 0x1102;
    }
    bVar1 = false;
  }
LAB_420097a9:
  if (frame.local_54 == 0) {
    iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0xff,param_4,&frame.local_54,&frame.uStack_44,0xff,0xff,&frame.uStack_50);
    if (iVar2 == 0) {
      iVar2 = 0;
      if (frame.local_54 != 0) {
        iVar2 = fw__ZNK3nvs4Page12getSeqNumberERm(frame.local_54,&frame.iStack_4c);
        bVar1 = false;
        if (iVar2 != 0) goto LAB_42009870;
      }
    }
    else {
      iVar2 = 0x1102;
    }
  }
  if ((iVar2 != 0) && (iVar2 != 0x1102)) goto LAB_42009870;
  if (param_3 == 'A') {
    uVar4 = 0;
    if (bVar1) {
      iVar2 = fw__ZN3nvs7Storage16cmpMultiPageBlobEhPKcPKvj__gh_args6(param_1,param_2,param_4,param_5,param_6,0);
      if (iVar2 == 0) goto LAB_42009849;
      iVar2 = -1;
      if ((frame.bStack_27 & 0x7f) != 0) goto LAB_42009870;
      uVar4 = (uint)(frame.bStack_27 != 0x80) << 7;
    }
    iVar2 = fw__ZN3nvs7Storage18writeMultiPageBlobEhPKcPKvjNS_9VerOffsetEb(param_1,param_2,param_4,param_5,param_6,uVar4,param_7);
joined_r0x42009839:
    if (iVar2 == 0x110a) {
      iVar2 = 0x1105;
      goto LAB_42009870;
    }
LAB_4200983f:
    if (iVar2 != 0) goto LAB_42009870;
    if (frame.local_54 != 0) {
      if (frame.cStack_43 == 'H') {
        iVar2 = fw__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE(param_1,param_2,param_4,param_7,frame.bStack_27);
      }
      else {
        if ((*(uint *)(frame.local_54 + 0xc) & 0xfffffffd) == 0xfffffffc) {
          iVar2 = fw__ZNK3nvs4Page12getSeqNumberERm(frame.local_54,&frame.iStack_48);
          if (iVar2 != 0) goto LAB_42009870;
          if (frame.iStack_48 != frame.iStack_4c) goto LAB_4200996a;
        }
        else {
LAB_4200996a:
          iVar3 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,frame.cStack_43,param_4,&frame.local_54,&frame.uStack_44,0xff,0xff,
                               &frame.uStack_50);
          iVar2 = 0x1102;
          if (iVar3 != 0) goto LAB_42009870;
        }
        iVar2 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(frame.local_54,frame.uStack_50,param_7);
      }
      if (iVar2 == 0x6001) {
        iVar2 = 0x1108;
      }
      goto LAB_42009870;
    }
  }
  else if ((!bVar1) ||
          (iVar2 = fw__ZN3nvs4Page7cmpItemEhNS_8ItemTypeEPKcPKvjhNS_9VerOffsetE(frame.local_54,param_2,param_3,param_4,param_5,param_6,0xff,0xff),
          iVar2 != 0)) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = fw__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh(iVar3,param_2,param_3,param_4,param_5,param_6,0xff);
    if (iVar2 == 0x110a) {
      if (((*(int *)(iVar3 + 0xc) != -4) && (iVar2 = fw__ZN3nvs4Page8markFullEv(iVar3), iVar2 != 0)) ||
         (iVar2 = fw__ZN3nvs11PageManager14requestNewPageEv(param_1 + 0x10), iVar2 != 0)) goto LAB_42009870;
      iVar2 = fw__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh(*(undefined4 *)(param_1 + 0x14),param_2,param_3,param_4,param_5,param_6,
                           0xff);
      goto joined_r0x42009839;
    }
    goto LAB_4200983f;
  }
LAB_42009849:
  iVar2 = 0;
LAB_42009870:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x420099a0. 0 conflicting call view(s).
 * SHA-256 3b4e37d8d2256da92bb9665c570fa9a1bb3a2ad9fb48f79f05c2a06a0544fd04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420099a0 FUN_420099a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs7Storage17readMultiPageBlobEhPKcPvj(
    undefined4 param_1, undefined1 param_2, undefined4 param_3, int param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      undefined4 uStack_4c;
      undefined4 uStack_48;
      undefined1 auStack_44[3];
      byte bStack_41;
      byte pad_1_uStack_2c[20];
      uint uStack_2c;
      byte bStack_28;
      byte bStack_27;
      byte pad_1_iStack_24[2];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;

  memw();
  frame.uStack_4c = 0;
  frame.uStack_48 = 0;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar1 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x48,param_3,&frame.uStack_4c,frame.auStack_44,0xff,0xff,0);
  if (iVar1 == 0) {
    if (frame.uStack_2c == param_5) {
      uVar3 = 0;
      for (uVar2 = (uint)frame.bStack_27; iVar1 = 0, (uVar2 - frame.bStack_27 & 0xff) < (uint)frame.bStack_28;
          uVar2 = uVar2 + 1) {
        iVar1 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x42,param_3,&frame.uStack_4c,frame.auStack_44,uVar2 & 0xff,0xff,
                             &frame.uStack_48);
        if (iVar1 != 0) {
          iVar1 = 0x1102;
          break;
        }
        if (param_5 - uVar3 < (frame.uStack_2c & 0xffff)) {
          iVar1 = 0x110c;
          break;
        }
        iVar1 = fw__ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv(frame.uStack_4c,frame.auStack_44,frame.uStack_48,param_4 + uVar3);
        if (iVar1 != 0) goto LAB_42009a7d;
        if (frame.bStack_41 != uVar2) goto LAB_42009a7b;
        uVar3 = uVar3 + (frame.uStack_2c & 0xffff);
      }
      if ((iVar1 == 0x1102) || (iVar1 == 0x110c || iVar1 == 0x1102)) {
        fw__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE(param_1,param_2,param_3,1,0xff);
      }
      if (uVar3 == param_5) goto LAB_42009a7d;
    }
LAB_42009a7b:
    iVar1 = -1;
  }
  else {
    iVar1 = 0x1102;
  }
LAB_42009a7d:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42009ab8. 0 conflicting call view(s).
 * SHA-256 9b4cfe8b6702dbb429dd40d1639edf6dfef52ddeff2d4c4f675e3d6b32516000 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009ab8 FUN_42009ab8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj(
    int param_1, undefined1 param_2, char param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_48;
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar2 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    frame.local_48 = 0;
    if ((param_3 != 'A') ||
       (iVar2 = fw__ZN3nvs7Storage17readMultiPageBlobEhPKcPvj(param_1,param_2,param_4,param_5,param_6), iVar2 == 0x1102)) {
      iVar1 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,param_3,param_4,&frame.local_48,frame.auStack_44,0xff,0xff,0);
      iVar2 = 0x1102;
      if (iVar1 == 0) {
        iVar2 = fw__ZN3nvs4Page8readItemEhNS_8ItemTypeEPKcPvjhNS_9VerOffsetE(frame.local_48,param_2,param_3,param_4,param_5,param_6,0xff,0xff);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42009b64. 0 conflicting call view(s).
 * SHA-256 577b0de5508c69b180d2b41f3b7b4c9e3696f9812b6968558808b0a624d8027b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009b64 FUN_42009b64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs7Storage9eraseItemEhNS_8ItemTypeEPKcb(
    int param_1, undefined1 param_2, undefined1 param_3, undefined4 param_4,
    undefined1 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_4c[4];
      undefined4 local_4c;
      undefined4 local_48;
      undefined1 uStack_44;
      char cStack_43;
      byte pad_1_uStack_27[27];
      undefined1 uStack_27;
      byte pad_1_local_24[2];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    frame.local_4c = 0;
    frame.local_48 = 0;
    iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,param_3,param_4,&frame.local_4c,&frame.uStack_44,0xff,0xff,&frame.local_48);
    uVar1 = 0x1102;
    if (iVar2 == 0) {
      if (frame.cStack_43 == 'H') {
        uVar1 = fw__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE(param_1,param_2,param_4,param_5,frame.uStack_27);
      }
      else {
        uVar1 = fw__ZN3nvs4Page17eraseEntryAndSpanEjb(frame.local_4c,frame.local_48,param_5);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42009bfc. 0 conflicting call view(s).
 * SHA-256 eda294aa809effc9dbe4a89fd8141fcb22d09fa7da5234773885517a4fc1976e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009bfc FUN_42009bfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs7Storage14eraseNamespaceEhb(int param_1, undefined1 param_2, undefined1 param_3)
{
  int iVar1;
  int iVar2;

  iVar1 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    for (iVar1 = *(int *)(param_1 + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      while (iVar2 = fw__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE(iVar1,param_2,0xff,0,param_3,0xff,0xff), iVar2 != 0x1102) {
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

/* Native entry 0x42009c4c. 1 conflicting call view(s).
 * SHA-256 2cb2633ba915d1d5542051a9e0f3512ef5474897a48958d65c277028732fd57d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c4c FUN_42009c4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs7Storage14purgeNamespaceEh(int param_1)
{
  int iVar1;
  int iVar2;

  iVar1 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    for (iVar1 = *(int *)(param_1 + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = fw__ZN3nvs4Page16purgeErasedItemsEh__gh_args1(iVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

/* Native entry 0x42009c80. 0 conflicting call view(s).
 * SHA-256 a8a050a8059dcc252de50e1a6c1401f55fe51c17384cd14d8f0967fb920d2b06 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c80 FUN_42009c80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs7Storage7findKeyEhPKcPNS_8ItemTypeE(int param_1, undefined1 param_2, undefined4 param_3, undefined1 *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_48[4];
      undefined1 uStack_44;
      undefined1 uStack_43;
      byte pad_1_local_24[30];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0xff,param_3,frame.auStack_48,&frame.uStack_44,0xff,0xff,0);
    if (iVar2 == 0) {
      uVar1 = 0;
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = frame.uStack_43;
      }
    }
    else {
      uVar1 = 0x1102;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42009cf0. 0 conflicting call view(s).
 * SHA-256 1d99040d7e6add42877df8ac535f58ee8db15f23c4e98009f5cfd1a6c96146ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009cf0 FUN_42009cf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs7Storage15getItemDataSizeEhNS_8ItemTypeEPKcRj(int param_1, undefined1 param_2, char param_3, undefined4 param_4, uint *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_48[4];
      undefined1 auStack_44[24];
      uint uStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  iVar2 = *(int *)(param_1 + 100);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 0x1101;
  if (iVar2 == 1) {
    if ((param_3 != 'A') ||
       (iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,0x48,param_4,frame.auStack_48,frame.auStack_44,0xff,0xff,0),
       iVar2 != 0)) {
      iVar2 = fw__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(param_1,param_2,param_3,param_4,frame.auStack_48,frame.auStack_44,0xff,0xff,0);
      uVar1 = 0x1102;
      if (iVar2 != 0) goto LAB_42009d46;
      frame.uStack_2c = frame.uStack_2c & 0xffff;
    }
    *param_5 = frame.uStack_2c;
    uVar1 = 0;
  }
LAB_42009d46:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42009d8c. 0 conflicting call view(s).
 * SHA-256 823ea8d4893a3bf07466e0c38ebc48bec9c4d308b75cd46e7c53f732a5024d9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009d8c FUN_42009d8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs7Storage22calcEntriesInNamespaceEhRj(int param_1, undefined1 param_2, int *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48;
      undefined1 auStack_44[2];
      byte bStack_42;
      byte pad_1_local_24[29];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  *param_3 = 0;
  iVar1 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      frame.local_48 = 0;
      do {
        iVar1 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar2,param_2,0xff,0,&frame.local_48,frame.auStack_44,0xff,0xff);
        if (iVar1 == 0x1102) break;
        if (iVar1 != 0) goto LAB_42009dbc;
        *param_3 = *param_3 + (uint)frame.bStack_42;
        frame.local_48 = frame.bStack_42 + frame.local_48;
      } while (frame.local_48 < 0x7e);
    }
    iVar1 = 0;
  }
LAB_42009dbc:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42009e20. 0 conflicting call view(s).
 * SHA-256 1cf891576a8ff071043952dcd6eb37441771ab10364178ce358f84ecdc2ee29c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009e20 FUN_42009e20 */

void fw__ZN3nvs7Storage13fillEntryInfoERNS_4ItemER16nvs_entry_info_t(int param_1, char *param_2, int param_3)
{
  int iVar1;

  *(uint *)(param_3 + 0x20) = (uint)(byte)param_2[1];
  strncpy((char *)(param_3 + 0x10),param_2 + 8,0xf);
  *(undefined1 *)(param_3 + 0x1f) = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*param_2 == *(char *)(iVar1 + 0x18)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  strlcpy(param_3,iVar1 + 8,0x10);
  return;
}

/* Native entry 0x42009e5c. 0 conflicting call view(s).
 * SHA-256 0276bfa6b8317cdcd694c1d1565657dc557f5cd3a48cb039a29878a72b33dbde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009e5c FUN_42009e5c */

undefined1 fw__ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t(undefined4 param_1, undefined1 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      char local_44;
      char cStack_43;
      byte bStack_42;
      byte bStack_41;
      byte pad_1_local_24[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  memw();
  iVar3 = *(int *)(param_2 + 0x10);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  do {
    if (iVar3 == 0) {
      uVar1 = 0;
LAB_42009ee6:
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar1;
    }
    do {
      while( true ) {
        iVar2 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(iVar3,param_2[4],*param_2,0,param_2 + 8,&frame.local_44,0xff,0xff);
        *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + (uint)frame.bStack_42;
        if (iVar2 != 0) break;
        if ((frame.cStack_43 != 'H' && (frame.local_44 != '\0' && frame.cStack_43 != 'A')) &&
           ((frame.cStack_43 != 'B' || ((frame.bStack_41 & 0x7f) == 0)))) {
          fw__ZN3nvs7Storage13fillEntryInfoERNS_4ItemER16nvs_entry_info_t(param_1,&frame.local_44,param_2 + 0x14);
          *(int *)(param_2 + 0x10) = iVar3;
          uVar1 = 1;
          goto LAB_42009ee6;
        }
      }
    } while (iVar2 != 0x1102);
    iVar3 = *(int *)(iVar3 + 4);
    *(undefined4 *)(param_2 + 8) = 0;
  } while( true );
}

/* Native entry 0x42009f14. 1 conflicting call view(s).
 * SHA-256 71075aa23589a1e28c708a3d7393fcccd39a15ab2db1e474255198fd30c451c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009f14 FUN_42009f14 */

void fw__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;

  while (piVar2 = (int *)*param_1, piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    piVar2 = (int *)piVar2[1];
    if (iVar1 == 0) {
      *param_1 = piVar2;
    }
    else {
      *(int **)(iVar1 + 4) = piVar2;
    }
    if (piVar2 == (int *)0x0) {
      param_1[1] = iVar1;
    }
    else {
      *piVar2 = iVar1;
    }
    param_1[2] = param_1[2] + -1;
    fw_free__gh_args0();
  }
  return;
}

/* Native entry 0x42009f44. 0 conflicting call view(s).
 * SHA-256 454fcb400bdb780aa51829768edcccd0500958925b4b459981c06feb66f0fb33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009f44 FUN_42009f44 */

void fw__ZN3nvs7StorageD1Ev(int param_1)
{
  int iVar1;
  int iVar2;

  fw__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) {
    for (iVar1 = *(int *)(iVar2 + -4) * 0x54 + iVar2; iVar2 != iVar1; iVar1 = iVar1 + -0x54) {
      fw__ZN3nvs8HashListD1Ev(iVar1 + -0x10);
    }
    fw_free((int *)(iVar2 + -4));
  }
  return;
}

/* Native entry 0x42009f78. 0 conflicting call view(s).
 * SHA-256 d1fe5ce93ea55cb81d707f4aa6f27b8e0eacfcc4d62407c83432868d20472b76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009f78 FUN_42009f78 */

int fw__ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh(int param_1, char *param_2, char param_3, undefined1 *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      undefined1 local_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  iVar4 = *(int *)(param_1 + 100);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar2 = 0x1101;
  if (iVar4 == 1) {
    for (iVar2 = *(int *)(param_1 + 0x38); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      iVar4 = strncmp(param_2,(char *)(iVar2 + 8),0xf);
      if (iVar4 == 0) {
        *param_4 = *(undefined1 *)(iVar2 + 0x18);
        goto LAB_4200a05d;
      }
    }
    iVar2 = 0x1102;
    if (param_3 != '\0') {
      frame.local_25 = 1;
      uVar5 = 1;
      uVar7 = 0;
      while (uVar5 != 0xff) {
        uVar6 = *(uint *)((uVar5 >> 5) * 4 + param_1 + 0x44) >> (uVar5 & 0x1f) & 1;
        if (uVar6 == 0) {
          if (uVar7 != 0) {
            frame.local_25 = (undefined1)uVar5;
          }
          iVar2 = fw__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb(param_1,0,1,param_2,&frame.local_25,1,1);
          uVar1 = frame.local_25;
          if (iVar2 == 0) {
            iVar4 = fw__ZN19CompressedEnumTableIbLj1ELj256EE3setEjb(param_1 + 0x44,frame.local_25,1);
            iVar2 = -1;
            if (iVar4 == 0) {
              *param_4 = uVar1;
              puVar3 = (undefined4 *)fw_malloc(0x1c);
              iVar2 = 0x101;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = 0;
                puVar3[1] = 0;
                *(undefined1 *)(puVar3 + 6) = uVar1;
                strncpy((char *)(puVar3 + 2),param_2,0xf);
                *(undefined1 *)((int)puVar3 + 0x17) = 0;
                fw__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE9push_backEPS2_(param_1 + 0x38,puVar3);
LAB_4200a05d:
                iVar2 = 0;
              }
            }
          }
          goto LAB_42009fcc;
        }
        uVar5 = uVar5 + 1;
        uVar7 = uVar6;
      }
      iVar2 = 0x1105;
    }
  }
LAB_42009fcc:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200a074. 0 conflicting call view(s).
 * SHA-256 95f2887c3ac1bcf976fb9336cff716e357ba57ee22c0495109b63fa9666a1632 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a074 FUN_4200a074 */

undefined4 fw__ZN3nvs7Storage9findEntryEP21nvs_opaque_iterator_tPKc(int param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 4) = 0xff;
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  if ((param_3 == 0) || (iVar2 = fw__ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh(param_1,param_3,0,param_2 + 4), iVar2 == 0)) {
    uVar1 = fw__ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t(param_1,param_2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4200a0ac. 0 conflicting call view(s).
 * SHA-256 3ec57d38f05410dc46dae8f7e173a416d963a1a4fbb986ee3ebd0735950cbf07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a0ac FUN_4200a0ac */

int fw__ZN3nvs7Storage4initEmm(int param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      int *local_50;
      int *piStack_4c;
      int *piStack_48;
      undefined1 uStack_44;
      char cStack_43;
      byte bStack_42;
      byte pad_1_acStack_3c[5];
      char acStack_3c[16];
      undefined1 uStack_2c;
      byte pad_1_iStack_24[7];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_1 + 8);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar1 = fw__ZN3nvs11PageManager4loadEPNS_9PartitionEmm(param_1 + 0x10,uVar6,param_2,param_3);
  uVar6 = 0;
  if (iVar1 == 0) {
    fw__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv(param_1 + 0x38);
    for (puVar2 = (undefined4 *)(param_1 + 0x44); (undefined4 *)(param_1 + 100) != puVar2;
        puVar2 = puVar2 + 1) {
      *puVar2 = 0;
    }
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      frame.local_50 = (int *)0x0;
      while( true ) {
        iVar1 = fw__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(piVar3,0,1,0,&frame.local_50,&frame.uStack_44,0xff,0xff);
        if (iVar1 != 0) break;
        puVar2 = (undefined4 *)fw_malloc(0x1c);
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 100) = 0;
          goto LAB_4200a19a;
        }
        *puVar2 = 0;
        puVar2[1] = 0;
        strncpy((char *)(puVar2 + 2),frame.acStack_3c,0x10);
        *(undefined1 *)((int)puVar2 + 0x17) = 0;
        if (frame.cStack_43 != '\x01') {
LAB_4200a176:
          fw_free(puVar2);
          iVar1 = -1;
          goto LAB_4200a17f;
        }
        *(undefined1 *)(puVar2 + 6) = frame.uStack_2c;
        iVar1 = fw__ZN19CompressedEnumTableIbLj1ELj256EE3setEjb((undefined4 *)(param_1 + 0x44),frame.uStack_2c,1);
        if (iVar1 != 0) goto LAB_4200a176;
        fw__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE9push_backEPS2_(param_1 + 0x38,puVar2);
        frame.local_50 = (int *)((uint)frame.bStack_42 + (int)frame.local_50);
      }
    }
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 1;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000000;
    frame.local_50 = piVar3;
    frame.piStack_4c = piVar3;
    frame.piStack_48 = piVar3;
    iVar1 = fw__ZN3nvs7Storage19populateBlobIndicesER14intrusive_listINS0_13BlobIndexNodeEE(param_1,&frame.local_50);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 100) = 0;
LAB_4200a19a:
      iVar1 = 0x101;
      goto LAB_4200a17f;
    }
    fw__ZN3nvs7Storage26eraseMismatchedBlobIndexesER14intrusive_listINS0_13BlobIndexNodeEE(param_1,&frame.local_50);
    piVar3 = frame.local_50;
    fw__ZN3nvs7Storage20eraseOrphanDataBlobsER14intrusive_listINS0_13BlobIndexNodeEE(param_1,&frame.local_50);
    while (piVar3 != (int *)0x0) {
      piVar5 = (int *)piVar3[1];
      iVar1 = *piVar3;
      piVar4 = piVar5;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 4) = piVar5;
        piVar4 = piVar3;
      }
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar1;
      }
      fw_free(piVar3);
      piVar3 = piVar4;
    }
    uVar6 = 1;
    iVar1 = 0;
  }
  *(undefined4 *)(param_1 + 100) = uVar6;
LAB_4200a17f:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200a204. 1 conflicting call view(s).
 * SHA-256 7ac5fce6cc826d3aa6241b6676f0895c8faf7477352ddf1edf203050f312006d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a204 FUN_4200a204 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN3nvs15NVSHandleSimpleD1Ev(undefined4 *param_1)
{
  undefined4 uVar1;

  *param_1 = &PTR_FUN_3c056cb4;
  uVar1 = fw__ZN3nvs19NVSPartitionManager12get_instanceEv__gh_args0_r32();
  fw__ZN3nvs19NVSPartitionManager12close_handleEPNS_15NVSHandleSimpleE(uVar1,param_1);
  return;
}

/* Native entry 0x4200a218. 0 conflicting call view(s).
 * SHA-256 20353a1c8ea403992a0d88b85eb4466798b702c275e6d11e93a7993b7915513e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a218 FUN_4200a218 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN3nvs15NVSHandleSimpleD0Ev(undefined4 param_1)
{
  fw__ZN3nvs15NVSHandleSimpleD1Ev(param_1);
  fw_free(param_1);
  return;
}

/* Native entry 0x4200a22c. 0 conflicting call view(s).
 * SHA-256 b7fd48771b5f9074408ae4adb6d71cc48e5656da33e79a4eeb76d501d2b007df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a22c FUN_4200a22c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple14set_typed_itemENS_8ItemTypeEPKcPKvj(
    int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    uVar1 = fw__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),param_2,
                         param_3,param_4,param_5,*(char *)(param_1 + 0x12) != '\0');
  }
  return uVar1;
}

/* Native entry 0x4200a268. 0 conflicting call view(s).
 * SHA-256 708f0999fe8e06e39c1ab0b08932653a52e8986a9c8df6ee983878d6f5e8e400 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a268 FUN_4200a268 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple8set_blobEPKcPKvj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    uVar1 = fw__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0x41,param_2
                         ,param_3,param_4,*(char *)(param_1 + 0x12) != '\0');
  }
  return uVar1;
}

/* Native entry 0x4200a2a4. 0 conflicting call view(s).
 * SHA-256 d3891d25f25369bcf9c8ef4b5718959ea3510d10aa08e738428d63e4ecbefe4c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a2a4 FUN_4200a2a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple14get_typed_itemENS_8ItemTypeEPKcPvj(
    int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if (*(char *)(param_1 + 0x13) != '\0') {
    uVar1 = fw__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),param_2,
                         param_3,param_4,param_5);
  }
  return uVar1;
}

/* Native entry 0x4200a2cc. 0 conflicting call view(s).
 * SHA-256 c9d7c31b6e91804201118ba66a3cc043e1d53b7eeb413b5fafe50b7ca37f550a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a2cc FUN_4200a2cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple10get_stringEPKcPcj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if (*(char *)(param_1 + 0x13) != '\0') {
    uVar1 = fw__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0x21,param_2
                         ,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x4200a2f4. 0 conflicting call view(s).
 * SHA-256 64143100fe3247c9883d42c438bf933eaf90eb20bca8b832371f88225f8704ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a2f4 FUN_4200a2f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple8get_blobEPKcPvj(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if (*(char *)(param_1 + 0x13) != '\0') {
    uVar1 = fw__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0x41,param_2
                         ,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x4200a31c. 0 conflicting call view(s).
 * SHA-256 cd961138d747ae9e1761ab7aec46deda13dab4e4b9e1f4f2334c28cd2305b3f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a31c FUN_4200a31c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple10set_stringEPKcS2_(int param_1, undefined4 param_2, char *param_3)
{
  size_t sVar1;
  undefined4 uVar2;

  uVar2 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') && (uVar2 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    sVar1 = strlen(param_3);
    uVar2 = fw__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0x21,param_2
                         ,param_3,sVar1 + 1,*(char *)(param_1 + 0x12) != '\0');
  }
  return uVar2;
}

/* Native entry 0x4200a35c. 0 conflicting call view(s).
 * SHA-256 86e7659131325fee08026a66641e3a2a02f5f7b90e7855c9c5e4d3dd6ff89900 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a35c FUN_4200a35c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple13get_item_sizeENS_8ItemTypeEPKcRj(int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if (*(char *)(param_1 + 0x13) != '\0') {
    uVar1 = fw__ZN3nvs7Storage15getItemDataSizeEhNS_8ItemTypeEPKcRj(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),param_2,
                         param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x4200a384. 0 conflicting call view(s).
 * SHA-256 f4b4b4674f99f37fbe2899483f587da52749883402950d4b44586daa2ed7b385 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a384 FUN_4200a384 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs15NVSHandleSimple8find_keyEPKcR10nvs_type_t(int param_1, undefined4 param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_25[3];
      byte bStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') &&
     (iVar1 = fw__ZN3nvs7Storage7findKeyEhPKcPNS_8ItemTypeE(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),param_2,
                           &frame.bStack_25), iVar1 == 0)) {
    uVar2 = (uint)frame.bStack_25;
    if ((uVar2 == 0x48) || (uVar2 == 0x41)) {
      uVar2 = 0x42;
    }
    *param_3 = uVar2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200a3e0. 0 conflicting call view(s).
 * SHA-256 c64cd0ebc331fb73771974bd0b9494559fa7b729c3118ae4bf30d790702bd980 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a3e0 FUN_4200a3e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple9erase_allEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    uVar1 = fw__ZN3nvs7Storage14eraseNamespaceEhb(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),
                         *(char *)(param_1 + 0x12) != '\0');
  }
  return uVar1;
}

/* Native entry 0x4200a414. 1 conflicting call view(s).
 * SHA-256 5f60a128f5fa4bd6bad04894bc60836ea7aba5c0149c25c0909065849c9e47ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a414 FUN_4200a414 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple9purge_allEv(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    uVar1 = fw__ZN3nvs7Storage14purgeNamespaceEh__gh_args2(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10));
  }
  return uVar1;
}

/* Native entry 0x4200a43c. 0 conflicting call view(s).
 * SHA-256 364ea159bd8007a00308d578ca544d69ac895565167e1662bfecc40ecaa556d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a43c FUN_4200a43c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs15NVSHandleSimple10erase_itemEPKc(int param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x13) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    uVar1 = fw__ZN3nvs7Storage9eraseItemEhNS_8ItemTypeEPKcb(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0xff,param_2
                         ,*(char *)(param_1 + 0x12) != '\0');
  }
  return uVar1;
}

