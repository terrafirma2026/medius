/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403776d4. 0 conflicting call view(s).
 * SHA-256 54ea362df89bf822ce52824a789b317d8a3a17028440f77b0cbcca4dc8f0249b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403776d4 FUN_403776d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_endpoint_decrement_pending(uint param_1)
{
  char *pcVar1;
  char cVar2;

  pcVar1 = &DAT_3fcc9488 + (param_1 & 0xf);
  cVar2 = *pcVar1;
  if (cVar2 == '\0') {
    pcVar1 = &DAT_3fcc9518 + (param_1 & 0xf);
    cVar2 = *pcVar1;
    if (cVar2 == '\0') {
      return;
    }
  }
  *pcVar1 = cVar2 + -1;
  return;
}

/* Native entry 0x40378344. 0 conflicting call view(s).
 * SHA-256 b77ddd26c10260532923319ec88f0f7c5b975886772d1325c4ff8bfdd513ba0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378344 FUN_40378344 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_state_unlock(void)
{
  if (DAT_3fccff34 != 0) {
    fw_xQueueGenericSend(DAT_3fccff34,0,0,0);
  }
  return;
}

/* Native entry 0x40378374. 0 conflicting call view(s).
 * SHA-256 ad3436c6da4e1f75146ebfd68a3a0b14d7a191aa69c6e2d2af0640e66aedca44 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378374 FUN_40378374 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_state_lock(void)
{
  if (DAT_3fccff34 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fccff34,0xffffffff);
  }
  return;
}

/* Native entry 0x40379258. 0 conflicting call view(s).
 * SHA-256 9d5dff5631e4e1b9dcc0ebd94c6d420973f19899557ce1dcfa4ec829191e8fe1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379258 FUN_40379258 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_endpoint_outstanding_count(uint param_1, undefined4 param_2, uint param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      char local_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar4 = param_1 & 0xf;
  frame.local_25 = '\0';
  uVar7 = *(uint *)(&DAT_3fcc9498 + uVar4 * 8);
  iVar2 = *(int *)(&DAT_3fcc949c + uVar4 * 8);
  uVar9 = 0;
  uVar1 = fw_report_resolve_endpoint(param_1);
  puVar3 = &DAT_3fcc9498;
  iVar5 = 0;
LAB_40379299:
  if ((iVar5 < DAT_3fcd0ce4) && (iVar5 != 6)) {
    if ((byte)(&DAT_3fcd0cba)[iVar5] != uVar1) goto LAB_4037930d;
    iVar2 = param_4 - iVar2;
    if (param_3 < uVar7) {
      iVar2 = iVar2 + -1;
    }
    if ((iVar2 < 1) && ((iVar2 != 0 || (param_3 - uVar7 < 20000)))) {
      uVar7 = (uint)(byte)(&DAT_3fcc9518)[uVar4];
    }
    else {
      uVar7 = 0;
    }
    uVar8 = 1;
    iVar2 = 0xe;
    while( true ) {
      if (((uVar4 != (uVar8 & 0xff)) && (memw(), (char)(&DAT_3fcb84b4)[uVar8] == iVar5)) &&
         ((byte)(&DAT_3fcc9518)[uVar8] != 0)) {
        iVar6 = param_4 - *(int *)(puVar3 + 0xc);
        if (param_3 < *(uint *)(puVar3 + 8)) {
          iVar6 = iVar6 + -1;
        }
        if ((iVar6 < 1) && ((iVar6 != 0 || (param_3 - *(uint *)(puVar3 + 8) < 20000)))) {
          uVar7 = uVar7 + (byte)(&DAT_3fcc9518)[uVar8];
        }
      }
      uVar8 = uVar8 + 1;
      puVar3 = puVar3 + 8;
      if (iVar2 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
      iVar2 = iVar2 + -1;
    }
    iVar2 = fw_sub_403a140c(uVar1,&frame.local_25);
    uVar7 = iVar2 + uVar7;
    goto LAB_4037936c;
  }
  uVar9 = uVar9 & 0xffffcfff;
  uVar7 = fw_sub_403a140c(param_1,&frame.local_25);
  uVar9 = uVar9 & 0xffffcfff;
  iVar2 = fw_sub_403771fc(param_1);
  puVar3 = &DAT_3fcc9498;
  uVar1 = 1;
  iVar5 = 0xe;
  do {
    if (((uVar4 == (uVar1 & 0xff)) || ((iVar2 != -1 && ((char)(&DAT_3fcb84e8)[uVar1] == iVar2)))) &&
       ((byte)(&DAT_3fcc9518)[uVar1] != 0)) {
      if (frame.local_25 == '\0') {
        iVar6 = param_4 - *(int *)(puVar3 + 0xc);
        if (param_3 < *(uint *)(puVar3 + 8)) {
          iVar6 = iVar6 + -1;
        }
        if ((0 < iVar6) || ((iVar6 == 0 && (19999 < param_3 - *(uint *)(puVar3 + 8)))))
        goto LAB_403792fb;
      }
      uVar7 = uVar7 + (byte)(&DAT_3fcc9518)[uVar1];
    }
LAB_403792fb:
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 8;
    if (iVar5 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) goto LAB_4037936c;
    iVar5 = iVar5 + -1;
  } while( true );
LAB_4037930d:
  iVar5 = iVar5 + 1;
  goto LAB_40379299;
LAB_4037936c:
  memw();
  if (DAT_3fcc9a61 == '\0') {
LAB_40379383:
    uVar9 = 0xff;
    if (0xff < uVar7) goto LAB_4037938c;
  }
  else if (uVar7 != 0) {
    if (frame.local_25 == '\0') {
      uVar7 = uVar7 - 1;
    }
    goto LAB_40379383;
  }
  uVar9 = uVar7 & 0xff;
LAB_4037938c:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar9;
}

/* Native entry 0x4037cc54. 1 conflicting call view(s).
 * SHA-256 de7023398b29e73eb99153167350e12a1c28ee71e4c487f57aa0e3ed72415e63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cc54 FUN_4037cc54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_capture_record_bus_event(uint param_1, undefined1 param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_35[3];
      byte local_35;
      undefined1 uStack_34;
      undefined1 uStack_33;
      undefined1 auStack_32[4];
      undefined1 uStack_2e;
      undefined1 uStack_2d;
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      byte bStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 auStack_26[2];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined4 uVar2;
  /* gh_abi.at_4037cc54_extraout_a3 is an unresolved call output. */
  size_t __n;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  bVar1 = (byte)param_1;
  if ((param_1 < 0x20) && (memw(), (DAT_3fcca838 & 1U << (bVar1 & 0x1f)) != 0)) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7648,0xffffffff);
    puVar4 = &DAT_3fcca82d;
    uVar5 = (uint)DAT_3fcca82c;
    if (uVar5 == 8) {
      puVar4 = memmove(&DAT_3fcca82d,&DAT_3fcca82e,7);
      uVar5 = 7;
    }
    DAT_3fcca82c = (char)uVar5 + 1;
    puVar4[uVar5] = bVar1;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7648);
    if (DAT_3fccaa2c != 0) {
      fw_esp_timer_start_once(DAT_3fccaa2c,gh_abi.at_4037cc54_extraout_a3,1,0);
    }
  }
  frame.local_35 = 0;
  uVar5 = fw_sub_403772f8__gh_args4_r32(10,0xffff,0,&frame.local_35);
  if (uVar5 != 0xffffffff) {
    frame.uStack_34 = param_2;
    frame.uStack_33 = param_3;
    uVar2 = fw_esp_timer_get_time();
    uVar3 = (uint)frame.local_35;
    fw_leaf_40387fd0_write_le32(frame.auStack_32,uVar2);
    frame.uStack_2e = 1;
    frame.uStack_2d = 10;
    frame.uStack_2c = 0xff;
    frame.uStack_2b = 0xff;
    frame.uStack_2a = 0;
    frame.uStack_27 = 0;
    frame.uStack_28 = 2;
    __n = 2;
    if (uVar3 != 0) {
      __n = (uVar3 < 2) * uVar3 + (uint)(uVar3 >= 2) * 2;
    }
    frame.bStack_29 = bVar1;
    memcpy(frame.auStack_26,&frame.uStack_34,__n);
    fw_sub_4037cc38(10,1U << 0x20 - (0x20 - (uVar5 & 0x1f)),0x16,frame.auStack_32,__n + 0xc);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037df38. 0 conflicting call view(s).
 * SHA-256 8a87b140147de5f810818c8e5a4427995c86a95290d8baf3c16cfca9c65cdc35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037df38 FUN_4037df38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_apply_four_deltas(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  undefined8 uVar2;

  fw_input_state_lock();
  uVar1 = 0;
  if (DAT_3fcb766c != '\0') {
    fw_sub_4039a754(&DAT_3fcb7670,param_1,param_2,param_3,param_4);
    uVar2 = fw_esp_timer_get_time();
    DAT_3fcb7a54 = (undefined4)((ulonglong)uVar2 >> 0x20);
    DAT_3fcb7a50 = (undefined4)uVar2;
    memw();
    memw();
    memw();
    memw();
    uVar1 = fw_sub_4037890c(DAT_3fcb7a50,DAT_3fcb7a54);
  }
  fw_input_state_unlock();
  fw_sub_4037de70(uVar1);
  return;
}

/* Native entry 0x4037e3f8. 0 conflicting call view(s).
 * SHA-256 05e3806c4d1ef76ca21669704f4fd491f0f522c75ab96dc1ee591bf3207ddfa8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e3f8 FUN_4037e3f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_rx_idle_service(void)
{
  fw_sub_40379ac8();
  memw();
  if (DAT_3fcc90a6 != '\0') {
    memw();
    DAT_3fcc90a6 = '\0';
    fw_sub_4037a110();
  }
  return;
}

/* Native entry 0x4037f938. 0 conflicting call view(s).
 * SHA-256 9fccab6349525be1f9d9964dec8c02136635fe41bc4fbf9513e1c2d7d5c6417b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f938 FUN_4037f938 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_slot_49(byte *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6a[6];
      undefined1 uStack_6a;
      byte bStack_69;
      byte bStack_68;
      byte bStack_67;
      byte bStack_66;
      undefined1 uStack_65;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte bVar8;
  uint __n;
  undefined4 uVar9;

  memw();
  param_2 = param_2 & 0xffff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 < 4) goto LAB_4037f9f2;
  bVar2 = *param_1;
  uVar6 = (uint)bVar2;
  if (0x44 < param_2 || 6 < uVar6) goto LAB_4037f9f2;
  memset(&frame.uStack_65,0,0x41);
  frame.uStack_6a = 5;
  frame.bStack_68 = param_1[1];
  frame.bStack_66 = param_1[3];
  __n = param_2 - 4 & 0xff;
  bVar8 = (byte)(param_2 - 4);
  frame.bStack_69 = bVar2;
  frame.bStack_67 = bVar8;
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  iVar3 = uVar6 * 0x98;
  pbVar5 = &DAT_3fcc8c58 + iVar3;
  memw();
  if ((((&DAT_3fcc8c5d)[iVar3] == '\x01') && (memw(), param_1[1] == (&DAT_3fcc8c5e)[iVar3])) &&
     (param_1[2] == (&DAT_3fcc8cbc)[iVar3])) {
    uVar1 = (&DAT_3fcc8c5a)[uVar6 * 0x4c];
    if ((0x40 < uVar1) || (uVar1 < __n)) goto LAB_4037f9bc;
    (&DAT_3fcc8cbc)[iVar3] = param_1[2] + 1;
    bVar2 = -((1 < (byte)((&DAT_3fcc8c86)[iVar3] - 7)) + -1) | (&DAT_3fcc8c86)[iVar3] == -2;
    if (bVar2 != 0) {
      memcpy(frame.auStack_64,param_1 + 4,__n);
      goto LAB_4037f9bf;
    }
    puVar7 = &DAT_3fcc8c58 + uVar6 * 0x98;
    iVar4 = fw_leaf_403881b0_free_slots(puVar7);
    if (iVar4 < 1) goto LAB_4037f9bc;
    uVar6 = ((uint)(byte)(&DAT_3fcc8cb4)[iVar3] + (uint)(byte)(&DAT_3fcc8cb5)[iVar3]) % 0xd;
    memcpy((&PTR_DAT_3fcb7598)[*pbVar5] + (int)(short)uVar6 * (int)(short)uVar1,param_1 + 4,__n);
    pbVar5[uVar6 + 0x42] = bVar8;
    pbVar5[uVar6 + 0x4f] = param_1[3] & 1;
    (&DAT_3fcc8cb5)[iVar3] = (&DAT_3fcc8cb5)[iVar3] + '\x01';
    fw_sub_403785c0(puVar7,param_1 + 4,__n);
    uVar9 = fw_sub_40378ad8(puVar7);
  }
  else {
LAB_4037f9bc:
    bVar2 = 0;
LAB_4037f9bf:
    uVar9 = 0xff;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7590);
  if (bVar2 != 0) {
    iVar3 = fw_xPortInIsrContext();
    fw_device_queue_slot_event(&frame.uStack_6a,iVar3 != 0);
  }
  bVar2 = *param_1;
  bVar8 = param_1[1];
  iVar3 = fw_xPortInIsrContext();
  fw_sub_4037a5e4(bVar2,bVar8,uVar9,iVar3 != 0);
LAB_4037f9f2:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037faf8. 0 conflicting call view(s).
 * SHA-256 daa3616d16cf062900c87ef0593e4a9631aa064e97eefad812cc61ac0f791969 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037faf8 FUN_4037faf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_slot_4a(byte *param_1, ushort param_2)
{
  int iVar1;
  uint uVar2;
  char cVar3;

  if ((2 < param_2) && (uVar2 = (uint)*param_1, uVar2 < 7)) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    iVar1 = uVar2 * 0x98;
    memw();
    if (((&DAT_3fcc8c5d)[iVar1] == '\x01') &&
       ((memw(), param_1[1] == (&DAT_3fcc8c5e)[iVar1] && ((&DAT_3fcc8c6c)[iVar1] == '\0')))) {
      cVar3 = param_1[2] + 1;
      if (((byte)(cVar3 - (&DAT_3fcc8cc5)[iVar1]) <=
           (byte)((&DAT_3fcc8cc4)[iVar1] - (&DAT_3fcc8cc5)[iVar1])) &&
         ((((&DAT_3fcc8cc5)[iVar1] = cVar3, (&DAT_3fcc8cc6)[iVar1] != '\0' &&
           ((&DAT_3fcc8cc7)[iVar1] == '\0')) && ((byte)((&DAT_3fcc8cc4)[iVar1] - cVar3) < 0xc)))) {
        fw_sub_40378d58(&DAT_3fcc8c58 + uVar2 * 0x98);
      }
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7590);
  }
  return;
}

/* Native entry 0x4037fb90. 0 conflicting call view(s).
 * SHA-256 5b7fcf91861bd661e6721f6e173371210955ca039bfb5ea8e4283c7ddef2f44c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fb90 FUN_4037fb90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_slot_4b(byte *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_78;
      byte pad_1_local_72[2];
      char local_72;
      byte bStack_71;
      byte bStack_70;
      byte pad_1_auStack_6c[3];
      undefined1 auStack_6c[8];
      undefined1 auStack_64[56];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uVar12;
  size_t __n;
  undefined8 uVar13;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((param_2 < 4) || (uVar7 = (uint)*param_1, 6 < uVar7)) goto LAB_4037fd36;
  frame.uStack_78 = 0;
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  iVar6 = uVar7 * 0x98;
  if (((&DAT_3fcc8c5f)[iVar6] != '\0') && ((&DAT_3fcc8c60)[iVar6] == param_1[1])) {
    (&DAT_3fcc8c5f)[iVar6] = 0;
  }
  uVar13 = CONCAT44(DAT_3fcc887c,DAT_3fcc8878);
  iVar6 = uVar7 * 0x98;
  memw();
  if ((((&DAT_3fcc8c5d)[iVar6] == '\x01') && (memw(), param_1[1] == (&DAT_3fcc8c5e)[iVar6])) &&
     (*(char *)(&DAT_3fcc8c8e + uVar7 * 0x4c) == '\0')) {
    (&DAT_3fcc8cbe)[iVar6] = 1;
    (&DAT_3fcc8cbf)[iVar6] = param_1[2];
    uVar12 = (uint)(ushort)(param_2 - 4);
    __n = (uVar12 < 0x40) * uVar12 + (uint)(uVar12 >= 0x40) * 0x40;
    (&DAT_3fcc8cc0)[iVar6] = (char)__n;
    if (param_2 != 4) {
      memcpy((&PTR_DAT_3fcb7598)[(byte)(&DAT_3fcc8c58)[iVar6]] + 0x340,param_1 + 4,__n);
    }
    iVar6 = uVar7 * 0x98;
    cVar1 = (&DAT_3fcc8cbf)[iVar6];
    if (((((&DAT_3fcc8cbd)[iVar6] & 0x80) == 0) && (cVar1 == '\0')) &&
       (((&DAT_3fcc8c58)[iVar6] == '\0' && ((&DAT_3fcc8c86)[iVar6] == -1)))) {
      memcpy(frame.auStack_2c,&DAT_3fcc8c61 + uVar7 * 0x98,8);
      frame.uStack_78 = (&DAT_3fcc8c70)[uVar7 * 0x26];
      memw();
      DAT_3fcc8880 = DAT_3fcc8880 + '\x01';
      memw();
      uVar13 = fw_esp_timer_get_time();
      iVar6 = 0;
      bVar8 = 0;
      cVar9 = '\x01';
      uVar10 = 0xff;
    }
    else {
      cVar9 = '\0';
      if ((&DAT_3fcc8c86)[iVar6] == '\b') {
        if (cVar1 == '\0') {
          *(undefined1 *)(&DAT_3fcc8c8e + uVar7 * 0x4c) = 1;
          bVar8 = (&DAT_3fcc8c6c)[uVar7 * 0x98];
          uVar11 = 1;
          if ((bVar8 != 0) && ((&DAT_3fcc8c6a)[uVar7 * 0x4c] != 0)) {
            uVar11 = 0;
          }
          iVar5 = uVar7 * 0x98;
          (&DAT_3fcc8cd0)[iVar5] = 0x80;
          *(undefined1 *)((int)&DAT_3fcc8c8e + iVar5 + 1) = uVar11;
          *(undefined2 *)(&DAT_3fcc8c90 + iVar5) = 0;
          uVar3 = (&DAT_3fcc8c6a)[uVar7 * 0x4c];
          uVar4 = *(ushort *)(&DAT_3fcc8c8a + iVar5);
          iVar6 = 0;
          *(ushort *)(&DAT_3fcc8c92 + iVar5) = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
          uVar13 = CONCAT44(DAT_3fcc887c,DAT_3fcc8878);
          bVar8 = bVar8 & uVar3 != 0;
          uVar10 = 0xff;
          if (bVar8 == 0) goto LAB_4037fda4;
          goto LAB_4037fcb5;
        }
LAB_4037fdb8:
        iVar6 = fw_sub_420475c0(&DAT_3fcc8c58 + uVar7 * 0x98);
        if (iVar6 == 0) goto LAB_4037fda4;
        memw();
        DAT_3fcc8881 = 1;
      }
      else {
        if (cVar1 != '\0') goto LAB_4037fdb8;
LAB_4037fda4:
        iVar6 = 0;
      }
      uVar10 = fw_sub_40378ad8(&DAT_3fcc8c58 + uVar7 * 0x98);
      uVar13 = CONCAT44(DAT_3fcc887c,DAT_3fcc8878);
      bVar8 = 0;
    }
  }
  else {
    iVar6 = 0;
    cVar9 = '\0';
    bVar8 = 0;
    uVar10 = 0xff;
  }
LAB_4037fcb5:
  DAT_3fcc887c = (undefined4)((ulonglong)uVar13 >> 0x20);
  DAT_3fcc8878 = (undefined4)uVar13;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7590);
  if ((bVar8 != 0) || (cVar9 != '\0')) {
    memset(&frame.bStack_71,0,0x45);
    frame.local_72 = cVar9 + '\x06';
    frame.bStack_71 = *param_1;
    frame.bStack_70 = param_1[1];
    if (cVar9 != '\0') {
      memcpy(frame.auStack_6c,frame.auStack_2c,8);
      memcpy(frame.auStack_64,&frame.uStack_78,4);
    }
    iVar5 = fw_xPortInIsrContext();
    fw_device_queue_slot_event(&frame.local_72,iVar5 != 0);
  }
  bVar8 = *param_1;
  bVar2 = param_1[1];
  iVar5 = fw_xPortInIsrContext();
  fw_sub_4037a5e4(bVar8,bVar2,uVar10,iVar5 != 0);
  if (iVar6 != 0) {
    iVar6 = fw_xPortInIsrContext();
    fw_sub_4037aabc(iVar6 != 0);
  }
LAB_4037fd36:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40380054. 0 conflicting call view(s).
 * SHA-256 7814120bdfadd04d44caa9e0c744b1c64926b47540801fe8d878f65f1fb7c97c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380054 FUN_40380054 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_apply_link_36(int param_1)
{
  if (param_1 != 0) {
    fw_input_apply_four_deltas((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                 (int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x16));
  }
  return;
}

/* Native entry 0x4038009c. 0 conflicting call view(s).
 * SHA-256 a4f9fc097bcc8f1fa7aa5adc12f148dc883afb30ad7c96dc9cdc044917a63d2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038009c FUN_4038009c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_move_cursor(short param_1, short param_2, undefined1 param_3)
{
  fw_sub_4037df84((int)param_1,(int)param_2,0,0,param_3);
  return;
}

/* Native entry 0x403800b4. 0 conflicting call view(s).
 * SHA-256 b872117efc68b6c130b4b3a31a685681f4f30c62b7bdc6be9ce0ccb8cb3cb216 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403800b4 FUN_403800b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_move_wheel(short param_1, undefined1 param_2)
{
  fw_sub_4037df84(0,0,(int)param_1,0,param_2);
  return;
}

/* Native entry 0x403800cc. 0 conflicting call view(s).
 * SHA-256 64e305065b898282db1fe735a0a9e0771c5402d314fd01dc891668c6dc67c045 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403800cc FUN_403800cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_move_pan(short param_1, undefined1 param_2)
{
  fw_sub_4037df84(0,0,0,(int)param_1,param_2);
  return;
}

/* Native entry 0x403800e4. 0 conflicting call view(s).
 * SHA-256 496b758ccb2c9b24a57df262d78fb7c3374a1f64b25df3f80d031abd8793ffbd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403800e4 FUN_403800e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_inject(char param_1, undefined2 param_2, undefined1 param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;

  if ((param_1 == '\f') || (param_1 == '\x0f' || param_1 == '\f')) {
    fw_input_state_lock();
    fw_sub_4037cd5c();
    uVar1 = fw_sub_42011fd4(param_1,param_2,param_3);
    fw_input_state_unlock();
    fw_sub_4203ecd0(uVar1);
  }
  else {
    iVar4 = 1;
    if (param_1 != '\x01') {
      iVar4 = (uint)(param_1 == '\x02') * 2;
    }
    fw_input_state_lock();
    if ((&DAT_3fcb766c)[iVar4 * 0x470] == '\0') {
      fw_input_state_unlock();
      uVar1 = 0;
      if (iVar4 != 0) {
        return;
      }
    }
    else {
      puVar3 = &DAT_3fcb7670 + iVar4 * 0x11c;
      fw_sub_40399d4c(puVar3,param_1,param_2,param_3);
      uVar5 = fw_esp_timer_get_time();
      memw();
      (&DAT_3fcb7a50)[iVar4 * 0x11c] = (int)uVar5;
      memw();
      (&DAT_3fcb7a54)[iVar4 * 0x11c] = (int)((ulonglong)uVar5 >> 0x20);
      if (iVar4 != 0) {
        iVar2 = fw_leaf_4039c2c8_pending_byte(puVar3);
        if ((iVar2 != 0) && (iVar2 = fw_leaf_40399d68_is_ready(puVar3), iVar2 == 0)) {
          fw_sub_4037e3bc(iVar4);
        }
        iVar4 = fw_leaf_4039aa1c_is_pending(puVar3);
        if (iVar4 == 0) {
          fw_input_state_unlock();
          return;
        }
        fw_input_state_unlock();
        memw();
        if (DAT_3fcc90a6 == '\0') {
          memw();
          DAT_3fcc90a6 = 1;
          fw_sub_4037a110();
          return;
        }
        return;
      }
      iVar4 = fw_sub_403788e4();
      uVar1 = 1;
      if (iVar4 == 0) {
        uVar1 = fw_leaf_4039aa1c_is_pending(&DAT_3fcb7670);
      }
      fw_input_state_unlock();
    }
    fw_sub_4037de70(uVar1);
  }
  return;
}

/* Native entry 0x403803c8. 1 conflicting call view(s).
 * SHA-256 8a285ba0ee8b0ec20ca2c82af210b19719e986db31576c1e7d3087fb0e838f7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403803c8 FUN_403803c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_end_change(void)
{
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fccdc5c,1,5);
  return;
}

/* Native entry 0x403803dc. 0 conflicting call view(s).
 * SHA-256 91a321495d5a4e9ccacb17dff56922dc97e8a0b1f0705f0ba12b7e94936b84b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403803dc FUN_403803dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_begin_change(char param_1)
{
  undefined8 uVar1;

  if (param_1 != '\0') {
    fw_input_end_change();
  }
  fw_input_state_lock();
  uVar1 = fw_esp_timer_get_time();
  DAT_3fccdc74 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_3fccdc70 = (undefined4)uVar1;
  memw();
  memw();
  DAT_3fccdc68 = 0;
  fw_input_state_unlock();
  return;
}

/* Native entry 0x40385478. 0 conflicting call view(s).
 * SHA-256 f1a2779a7d411ad0c3554fd71dd70bc9d144c50264bb1e6e6b098fab35379c2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385478 FUN_40385478 */

/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_uart_interrupt_handler(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_64[4];
      undefined1 local_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  uVar10 = 0;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  uVar3 = UART_INT_ST_REG_UART0;
  if ((uVar3 & 0x101) != 0) {
    memw();
    uVar8 = UART_STATUS_REG_UART0;
    uVar10 = 0;
    uVar2 = fw_esp_timer_get_time();
    uVar10 = uVar10 & 0xffffcfff;
    fw_link_parser_check_rx_gap(&DAT_3fcd41b8,uVar2,50000);
    for (uVar8 = uVar8 & 0x3ff; uVar8 != 0; uVar8 = uVar8 - iVar9) {
      iVar9 = (uVar8 < 0x40) * uVar8 + (uint)(uVar8 >= 0x40) * 0x40;
      puVar4 = frame.local_64;
      iVar7 = (uint)(1 < iVar9) * iVar9 + (uint)(1 >= iVar9);
      do {
        iVar7 = iVar7 + -1;
        memw();
        uVar6 = DR_REG_UART_BASE;
        *puVar4 = (char)uVar6;
        puVar4 = puVar4 + 1;
      } while (iVar7 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
      uVar10 = uVar10 & 0xffffcfff;
      fw_link_parser_feed(&DAT_3fcd41b8,frame.local_64,iVar9);
    }
    memw();
    UART_INT_CLR_REG_UART0 = 0x101;
  }
  if ((uVar3 & 0x10) != 0) {
    memw();
    UART_INT_CLR_REG_UART0 = 0x10;
    memw();
    uVar8 = UART_CONF0_REG_UART0;
    memw();
    UART_CONF0_REG_UART0 = uVar8 | 0x20000;
    memw();
    uVar8 = UART_CONF0_REG_UART0;
    memw();
    UART_CONF0_REG_UART0 = uVar8 & 0xfffdffff;
    uVar10 = uVar10 & 0xffffcfff;
    fw_link_parser_reset(&DAT_3fcd41b8);
    memw();
    DAT_3fcd443c = DAT_3fcd443c + 1;
    memw();
  }
  if ((uVar3 & 0xc) != 0) {
    memw();
    UART_INT_CLR_REG_UART0 = 0xc;
    uVar10 = uVar10 & 0xffffcfff;
    fw_link_parser_reset(&DAT_3fcd41b8);
  }
  if ((uVar3 & 2) != 0) {
    uVar10 = uVar10 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8578,0xffffffff);
    memw();
    UART_INT_CLR_REG_UART0 = 2;
    memw();
    uVar3 = UART_STATUS_REG_UART0;
    uVar3 = uVar3 >> 0x10 & 0x3ff;
    uVar8 = -(uVar3 - 0x80);
    if (uVar3 != 0x80) {
      do {
        while( true ) {
          memw();
          memw();
          if (DAT_3fcd43d8 == DAT_3fcd43dc) goto LAB_403855e5;
          memw();
          memw();
          DAT_3fcd43d8 = DAT_3fcd43d8 & 0xfff;
          uVar6 = DAT_3fcd43dc - DAT_3fcd43d8 & 0xfff;
          uVar3 = -(DAT_3fcd43d8 - 0x1000);
          uVar3 = (uVar6 < uVar3) * uVar6 + (uVar6 >= uVar3) * uVar3;
          iVar7 = (uVar3 < uVar8) * uVar3 + (uVar3 >= uVar8) * uVar8;
          if (iVar7 != 0) break;
          memw();
        }
        pbVar5 = &DAT_3fcbd274 + DAT_3fcd43d8;
        iVar9 = iVar7;
        do {
          iVar9 = iVar9 + -1;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          memw();
          DR_REG_UART_BASE = (uint)bVar1;
        } while (iVar9 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
        DAT_3fcd43d8 = iVar7 + DAT_3fcd43d8 & 0xfff;
        memw();
        uVar8 = uVar8 - iVar7;
      } while (uVar8 != 0);
    }
LAB_403855e5:
    memw();
    memw();
    if (DAT_3fcd43d8 == DAT_3fcd43dc) {
      memw();
      uVar10 = UART_INT_ENA_REG_UART0;
      memw();
      UART_INT_ENA_REG_UART0 = uVar10 & 0xfffffffd;
    }
    fw_vPortExitCritical(&DAT_3fcb8578);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40385614. 0 conflicting call view(s).
 * SHA-256 076f5b4aac5b2ca73b99932c45e35dd8222d5649591d963840319b1fa2fb44f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385614 FUN_40385614 */

/* Non-returning call at 0x40385611 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x40385614. */

void fw_control_receive_publish(ushort param_1, ushort param_2, void *param_3, ushort param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      uint uStack_34;
      byte pad_1_local_28[8];
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint __n;

  memw();
  __n = (uint)param_4;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  memw();
  uVar2 = DAT_3fcd444c & 0x3fff;
  uVar3 = (__n + 3 & 0xfffffffc) + 8;
  uVar5 = uVar2 - DAT_3fcd4448 & 0x3fff;
  if (uVar2 + uVar3 < 0x4001) {
    if (uVar5 + uVar3 < 0x4000) {
      puVar4 = (ushort *)((int)&DAT_3fcbe274 + uVar2);
      uVar3 = uVar2 + uVar3;
      frame.uStack_34 = uVar2;
LAB_4038569c:
      puVar4[1] = param_4;
      *puVar4 = param_1 & 0xff | param_2 << 8;
      uVar1 = fw_esp_timer_get_time();
      *(undefined4 *)(puVar4 + 2) = uVar1;
      if (__n != 0) {
        memcpy(&DAT_3fcbe27c + frame.uStack_34,param_3,__n);
      }
      memw();
      DAT_3fcd444c = uVar3 & 0x3fff;
      memw();
      memw();
      memw();
      if ((DAT_3fcd4448 == uVar2) && (DAT_3fcd4438 != 0)) {
        frame.local_28 = 0;
        fw_xQueueGiveFromISR(DAT_3fcd4438,&frame.local_28);
        if (frame.local_28 != 0) {
          fw__frxt_setup_switch();
        }
      }
      goto LAB_403856d4;
    }
  }
  else if ((uVar5 - (uVar2 - 0x4000)) + uVar3 < 0x4000) {
    if (7 < uVar2 - 0x3ff9) {
      *(undefined2 *)((int)&DAT_3fcbe276 + uVar2) = 0xffff;
    }
    frame.uStack_34 = 0;
    puVar4 = &DAT_3fcbe274;
    goto LAB_4038569c;
  }
  memw();
  DAT_3fcd4440 = DAT_3fcd4440 + 1;
  memw();
LAB_403856d4:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40385730. 0 conflicting call view(s).
 * SHA-256 0d340276f847df86bd0971f77ef5bccbae8a8646ad6b9fe2c307a871952fcf23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385730 FUN_40385730 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_receive_task(void)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
  do {
    DAT_3fcd41a4 = (int)((ulonglong)uVar8 >> 0x20);
    DAT_3fcd41a0 = (uint)uVar8;
    fw_xQueueSemaphoreTake(DAT_3fcd4438,100);
    uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
    while( true ) {
      memw();
      memw();
      if (DAT_3fcd4448 == DAT_3fcd444c) break;
      while( true ) {
        bVar4 = DAT_3fcd41a8;
        DAT_3fcd41a4 = (int)((ulonglong)uVar8 >> 0x20);
        DAT_3fcd41a0 = (uint)uVar8;
        memw();
        uVar6 = DAT_3fcd4448 & 0x3fff;
        if (uVar6 - 0x3ff9 < 8) break;
        uVar5 = (uint)*(ushort *)((int)&DAT_3fcbe276 + uVar6);
        if ((uVar5 == 0xffff) || (uVar7 = (uVar5 + 3 & 0xfffffffc) + 8, -(uVar6 - 0x4000) < uVar7))
        break;
        cVar1 = *(char *)((int)&DAT_3fcbe274 + uVar6);
        memw();
        DAT_3fcd4450 = *(undefined4 *)(&DAT_3fcbe278 + uVar6);
        uVar2 = *(undefined1 *)((int)&DAT_3fcbe274 + uVar6 + 1);
        DAT_3fcd4444 = uVar6 + uVar7 & 0x3fff;
        uVar8 = fw_esp_timer_get_time();
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        uVar7 = (uint)uVar8;
        bVar4 = bVar4 ^ 1;
        if (DAT_3fcd4180 == (code *)0x0) {
LAB_403858c3:
          DAT_3fcd41a4 = (int)((ulonglong)uVar8 >> 0x20);
          DAT_3fcd41a0 = (uint)uVar8;
          memw();
          DAT_3fcd4188 = DAT_3fcd4188 + 1;
          memw();
          memw();
          DAT_3fcd41a8 = 1;
          if ((bVar4 != 0) && (DAT_3fcd4184 != (code *)0x0)) {
            (*DAT_3fcd4184__ptr)();
            uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
          }
        }
        else {
          if (bVar4 != 0) {
LAB_403858af:
            DAT_3fcd4198 = '\x01';
            DAT_3fcd4190 = uVar7;
            DAT_3fcd4194 = iVar3;
            DAT_3fcd41a0 = uVar7;
            DAT_3fcd41a4 = iVar3;
            (*DAT_3fcd4180__ptr)(0,bVar4);
            uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
            goto LAB_403858c3;
          }
          if (cVar1 == '\x05' && uVar5 != 0) {
            if (((0 < (int)((iVar3 - DAT_3fcd41a4) - (uint)(uVar7 < DAT_3fcd41a0))) ||
                ((iVar3 - DAT_3fcd41a4 == (uint)(uVar7 < DAT_3fcd41a0) &&
                 (9999999 < uVar7 - DAT_3fcd41a0)))) && ((&DAT_3fcbe27c)[uVar6] == '\0'))
            goto LAB_403858af;
          }
          if (DAT_3fcd4198 != '\0') {
            if ((0 < (int)((iVar3 - DAT_3fcd4194) - (uint)(uVar7 < DAT_3fcd4190))) ||
               ((iVar3 - DAT_3fcd4194 == (uint)(uVar7 < DAT_3fcd4190) &&
                (299999 < uVar7 - DAT_3fcd4190)))) {
              DAT_3fcd4198 = '\0';
              DAT_3fcd41a0 = uVar7;
              DAT_3fcd41a4 = iVar3;
              (*DAT_3fcd4180__ptr)(1,0);
              uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
            }
          }
          memw();
          DAT_3fcd4188 = DAT_3fcd4188 + 1;
          memw();
          memw();
          DAT_3fcd41a8 = 1;
        }
        DAT_3fcd41a4 = (int)((ulonglong)uVar8 >> 0x20);
        DAT_3fcd41a0 = (uint)uVar8;
        if (DAT_3fcd41b4 != (code *)0x0) {
          (*DAT_3fcd41b4__ptr)(cVar1,uVar2,&DAT_3fcbe27c + uVar6,uVar5,DAT_3fcd41ac);
          uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
        }
        memw();
        DAT_3fcd4448 = DAT_3fcd4444;
        memw();
        memw();
        if (DAT_3fcd4444 == DAT_3fcd444c) goto LAB_40385897;
      }
      memw();
      DAT_3fcd4448 = 0;
    }
LAB_40385897:
    DAT_3fcd41a4 = (int)((ulonglong)uVar8 >> 0x20);
    DAT_3fcd41a0 = (uint)uVar8;
    if (DAT_3fcd41b0 != (code *)0x0) {
      (*DAT_3fcd41b0__ptr)();
      uVar8 = CONCAT44(DAT_3fcd41a4,DAT_3fcd41a0);
    }
  } while( true );
}

/* Native entry 0x40385900. 0 conflicting call view(s).
 * SHA-256 b610edb0070708c427baf482e7a266205aacc2a54c2e83f4a4c76d19f194b3c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385900 FUN_40385900 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_control_rx_last_timestamp_us_low(void)
{
  return DAT_3fcd4450;
}

/* Native entry 0x4038590c. 0 conflicting call view(s).
 * SHA-256 c448423a271a75e75cd374347cad3664727c6bb9daee688223b4ee6b8a493d4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038590c FUN_4038590c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_control_rx_has_pending(void)
{
  memw();
  return DAT_3fcd4444 != DAT_3fcd444c;
}

/* Native entry 0x40385928. 2 conflicting call view(s).
 * SHA-256 09877764c398f74f3fa16080a733681117d4c146d36d96baf3cca318b2d67361 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385928 FUN_40385928 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_command_dispatch(byte param_1, undefined1 param_2, byte *param_3, uint param_4)
{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint local_30 [12];

  memw();
  memw();
  local_30[3] = DAT_3fcc68c8;
  param_4 = param_4 & 0xffff;
  if ((param_1 == 5) && (param_4 != 0)) {
    bVar1 = *param_3;
    if ((bVar1 == 5) || (bVar1 == 2)) {
      if (DAT_3fcd5667 != 4) {
        iVar4 = fw_control_rx_has_pending();
        if (iVar4 != 0) {
          iVar4 = (uint)DAT_3fcd5667 * 6;
          (&DAT_3fcd5668)[iVar4] = bVar1;
          (&DAT_3fcd5669)[iVar4] = param_2;
          uVar2 = fw_clone_get_attached();
          uVar11 = (uint)DAT_3fcd5667;
          (&DAT_3fcd566a)[iVar4] = uVar2;
          DAT_3fcd5667 = DAT_3fcd5667 + 1;
          uVar3 = fw_input_change_epoch();
          (&DAT_3fcd566c)[uVar11 * 3] = uVar3;
          goto LAB_40385a40;
        }
        goto LAB_403859f2;
      }
LAB_40385bef:
      fw_control_flush_deferred_queries();
    }
    else {
LAB_403859f2:
      if (DAT_3fcd5667 != 0) goto LAB_40385bef;
    }
LAB_403859fb:
    fw_input_flush_if_pending();
    fw_control_command_dispatch_slow(5,param_2,param_3,param_4);
    fw_input_begin_change(0);
    uVar12 = fw_esp_timer_get_time();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8580,0xffffffff);
    memw();
    memw();
    DAT_3fcd5680 = (int)uVar12;
    DAT_3fcd5684 = (int)((ulonglong)uVar12 >> 0x20);
    fw_vPortExitCritical(&DAT_3fcb8580);
  }
  else if (DAT_3fcd5667 == 0) {
    bVar6 = 1 < (byte)(param_1 - 4);
    if (param_1 == 5) goto LAB_403859fb;
LAB_40385968:
    uVar11 = 0;
    fw_input_begin_change(bVar6);
    uVar11 = uVar11 & 0xffffcfff;
    uVar12 = fw_esp_timer_get_time();
    uVar11 = uVar11 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8580,0xffffffff);
    memw();
    memw();
    uVar11 = uVar11 & 0xffffcfff;
    DAT_3fcd5680 = (int)uVar12;
    DAT_3fcd5684 = (int)((ulonglong)uVar12 >> 0x20);
    fw_vPortExitCritical(&DAT_3fcb8580);
    if (param_1 != 1) goto LAB_40385aad;
    if (param_4 < 6) {
      if (param_4 < 4) {
        if (param_4 != 0) {
          uVar7 = (uint)*param_3;
LAB_40385b47:
          if ((uVar7 - 3 & 0xff) < 8) {
            uVar10 = (uint)(byte)(&DAT_3c057059)[uVar7];
            local_30[2] = 0;
            local_30[1] = 0;
            local_30[0] = 0;
            if ((uVar10 - 1 & 0xffff) < param_4) {
              if (uVar7 < 9) {
                if (uVar10 != 1) {
                  uVar8 = uVar10 - 2 >> 2;
                  puVar9 = local_30;
                  puVar5 = (uint *)(param_3 + 1);
                  while( true ) {
                    *puVar9 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar9 = puVar9 + 1;
                    if (uVar8 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
                    uVar8 = uVar8 - 1;
                  }
                }
              }
              else {
                local_30[0] = (uint)*(ushort *)(param_3 + 1);
                local_30[1] = (uint)*(ushort *)(param_3 + 3);
              }
              if ((uVar10 < param_4) && ((~param_3[uVar10] & 6) != 0)) {
                fw_input_move_extended__gh_args2(uVar7,local_30);
                fw_input_end_change();
                goto joined_r0x403859be;
              }
            }
          }
        }
        goto LAB_403859b5;
      }
      uVar7 = (uint)*param_3;
LAB_40385b3b:
      if (uVar7 == 1) {
        if ((~param_3[3] & 6) == 0) goto LAB_403859b5;
        fw_input_move_wheel((int)*(short *)(param_3 + 1),param_3[3] & 7);
        fw_input_end_change();
      }
      else {
        if (uVar7 != 2) goto LAB_40385b47;
        if ((~param_3[3] & 6) == 0) goto LAB_403859b5;
        fw_input_move_pan((int)*(short *)(param_3 + 1),param_3[3] & 7);
        fw_input_end_change();
      }
    }
    else {
      uVar7 = (uint)*param_3;
      if (uVar7 != 0) goto LAB_40385b3b;
      if ((~param_3[5] & 6) == 0) goto LAB_403859b5;
      fw_input_move_cursor((int)*(short *)(param_3 + 1),(int)*(short *)(param_3 + 3),param_3[5] & 7);
      fw_input_end_change();
    }
  }
  else {
    if (param_1 < 0x20) {
      bVar6 = true;
      if ((1U << (param_1 & 0x1f) & 0xd03c0c0a) != 0) goto LAB_40385968;
      fw_control_flush_deferred_queries__gh_args1(1);
      if (param_1 == 5) goto LAB_403859fb;
    }
    else {
      fw_control_flush_deferred_queries();
    }
    fw_input_begin_change(1 < (byte)(param_1 - 4));
    uVar12 = fw_esp_timer_get_time();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8580,0xffffffff);
    memw();
    memw();
    DAT_3fcd5680 = (int)uVar12;
    DAT_3fcd5684 = (int)((ulonglong)uVar12 >> 0x20);
    fw_vPortExitCritical(&DAT_3fcb8580);
LAB_40385aad:
    fw_input_flush_if_pending();
    if (param_1 == 3) {
      if (((param_4 < 4) || (bVar1 = *param_3, 0xf < bVar1)) ||
         ((1U << (bVar1 & 0x1f) & 0x9007) == 0)) {
LAB_403859b5:
        fw_input_end_change();
      }
      else {
        fw_input_inject(bVar1,*(undefined2 *)(param_3 + 1),param_3[3]);
        fw_input_end_change();
      }
    }
    else {
      fw_control_command_dispatch_slow(param_1,param_2,param_3,param_4);
      if (1 < (byte)(param_1 - 4)) {
        fw_input_end_change();
      }
    }
  }
joined_r0x403859be:
  if ((DAT_3fcd5667 != 0) &&
     ((iVar4 = fw_control_rx_has_pending(), iVar4 == 0 ||
      (DAT_3fcd5666 = DAT_3fcd5666 + '\x01', DAT_3fcd5666 == '\b')))) {
    fw_control_flush_deferred_queries();
  }
LAB_40385a40:
  memw();
  memw();
  if (local_30[3] != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40385cac. 2 conflicting call view(s).
 * SHA-256 bdf7b053d90f214a41d8d0d6b1d02f1f00d268883062ead754131ac7a5d8ab95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385cac FUN_40385cac */

int fw_link_frame_encode(
    undefined1 *param_1, uint param_2, undefined1 param_3, undefined1 param_4,
    void *param_5, ushort param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined2 local_28;
      ushort uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  uint __n;
  int iVar3;
  int iVar4;

  memw();
  __n = (uint)param_6;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((__n < 0x201) && (__n + 8 <= param_2)) {
    frame.local_28 = CONCAT11(param_4,param_3);
    frame.uStack_26 = param_6;
    uVar1 = fw_crc16_update__gh_args3_r32(0xffff,&frame.local_28,4);
    if (__n == 0) {
      *param_1 = 0xa5;
      param_1[1] = param_3;
      param_1[2] = param_4;
      param_1[3] = 0;
      param_1[4] = 0;
      iVar2 = 7;
      iVar4 = 6;
      iVar3 = 5;
    }
    else {
      uVar1 = fw_crc16_update__gh_args3_r32(uVar1,param_5,__n);
      *param_1 = 0xa5;
      param_1[1] = param_3;
      param_1[2] = param_4;
      param_1[3] = (char)param_6;
      param_1[4] = (char)(param_6 >> 8);
      memcpy(param_1 + 5,param_5,__n);
      iVar3 = __n + 5;
      iVar4 = __n + 6;
      iVar2 = __n + 7;
    }
    param_1[iVar3] = (char)uVar1;
    param_1[iVar4] = (char)((uint)uVar1 >> 8);
  }
  else {
    iVar2 = -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40385d7c. 1 conflicting call view(s).
 * SHA-256 6290523421caa71fed7118b13e7f288f63c0e9fbb9bf9765d2bbd8624b53270d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385d7c FUN_40385d7c */

undefined4 fw_link_frame_patch_payload(int param_1, uint param_2, uint param_3, void *param_4, uint param_5)
{
  undefined2 uVar1;
  uint uVar2;

  if (((param_2 < 7) || (uVar2 = (uint)*(ushort *)(param_1 + 3), uVar2 + 7 != param_2)) ||
     (uVar2 < (param_3 & 0xffff) + (param_5 & 0xffff))) {
    return 0;
  }
  memcpy((void *)(param_1 + (param_3 & 0xffff) + 5),param_4,param_5 & 0xffff);
  uVar1 = fw_crc16_update__gh_args3_r32(0xffff,param_1 + 1,uVar2 + 4);
  *(char *)(param_1 + uVar2 + 5) = (char)uVar1;
  *(char *)(param_1 + uVar2 + 6) = (char)((ushort)uVar1 >> 8);
  return 1;
}

/* Native entry 0x40385dd0. 2 conflicting call view(s).
 * SHA-256 778d619eb7cb3d31e3ae9bf17338d31ee0accb53d2e3fff3f2fefb767bd34018 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385dd0 FUN_40385dd0 */

void fw_link_parser_feed(undefined4 *param_1, byte *param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 != 0) {
    pbVar2 = param_2 + param_3;
    do {
      while( true ) {
        iVar3 = param_1[2];
        bVar1 = *param_2;
        if (iVar3 != 4) break;
        uVar5 = (ushort)bVar1 << 8 | *(ushort *)((int)param_1 + 0xe);
        *(ushort *)((int)param_1 + 0xe) = uVar5;
        *(undefined2 *)(param_1 + 4) = 0;
        if (uVar5 < 0x201) {
          param_1[2] = (uVar5 == 0) + 5;
        }
        else {
          param_1[6] = param_1[6] + 1;
          param_1[2] = 0;
        }
LAB_40385e0a:
        param_2 = param_2 + 1;
        if (param_2 == pbVar2) goto LAB_40385e51;
      }
      if (iVar3 < 5) {
        if (iVar3 == 2) {
          *(byte *)((int)param_1 + 0xd) = bVar1;
          param_1[2] = 3;
        }
        else if (iVar3 == 3) {
          *(ushort *)((int)param_1 + 0xe) = (ushort)bVar1;
          param_1[2] = 4;
        }
        else if (iVar3 == 0) {
          if (bVar1 == 0xa5) {
            param_1[2] = 1;
          }
        }
        else {
          if (iVar3 != 1) goto LAB_40385e95;
          *(byte *)(param_1 + 3) = bVar1;
          param_1[2] = 2;
        }
        goto LAB_40385e0a;
      }
      if (iVar3 == 6) {
        *(ushort *)((int)param_1 + 0x12) = (ushort)bVar1;
        param_1[2] = 7;
        goto LAB_40385e0a;
      }
      if (iVar3 == 7) {
        frame.uStack_28 = param_1[3];
        *(ushort *)((int)param_1 + 0x12) = (ushort)bVar1 << 8 | *(ushort *)((int)param_1 + 0x12);
        uVar4 = fw_crc16_update__gh_args3_r32(0xffff,&frame.uStack_28,4);
        if (*(short *)((int)param_1 + 0xe) != 0) {
          uVar4 = fw_crc16_update__gh_args2_r32(uVar4,param_1 + 7);
        }
        if (*(ushort *)((int)param_1 + 0x12) == uVar4) {
          if ((code *)*param_1 != (code *)0x0) {
            (*(code *)*param_1)(*(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd),
                                param_1 + 7,*(undefined2 *)((int)param_1 + 0xe),param_1[1]);
            param_1[2] = 0;
            goto LAB_40385e0a;
          }
        }
        else {
          param_1[6] = param_1[6] + 1;
        }
LAB_40385e95:
        param_1[2] = 0;
        goto LAB_40385e0a;
      }
      if (iVar3 != 5) goto LAB_40385e95;
      uVar4 = (uint)*(ushort *)(param_1 + 4);
      if (0x1ff < uVar4) {
        param_1[2] = 0;
        goto LAB_40385e0a;
      }
      *(short *)(param_1 + 4) = (short)(uVar4 + 1);
      *(byte *)((int)param_1 + uVar4 + 0x1c) = bVar1;
      if ((uVar4 + 1 & 0xffff) < (uint)*(ushort *)((int)param_1 + 0xe)) goto LAB_40385e0a;
      param_1[2] = 6;
      param_2 = param_2 + 1;
    } while (param_2 != pbVar2);
  }
LAB_40385e51:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403860f8. 2 conflicting call view(s).
 * SHA-256 4a3704815cf0732e685f0899d379215fb961830d6de6f62e8310295940aefc97 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403860f8 FUN_403860f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_uart_interrupt_handler(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      int local_68;
      undefined1 local_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  DAT_3fcd57d8 = DAT_3fcd57d8 + 1;
  memw();
  memw();
  uVar2 = UART_INT_ST_REG_UART1;
  if ((uVar2 & 0x101) != 0) {
    memw();
    uVar5 = UART_STATUS_REG_UART1;
    for (uVar5 = uVar5 & 0x3ff; uVar5 != 0; uVar5 = uVar5 - iVar6) {
      iVar6 = (uVar5 < 0x40) * uVar5 + (uint)(uVar5 >= 0x40) * 0x40;
      puVar10 = frame.local_64;
      iVar7 = (uint)(1 < iVar6) * iVar6 + (uint)(1 >= iVar6);
      do {
        iVar7 = iVar7 + -1;
        memw();
        uVar8 = DR_REG_UART1_BASE;
        *puVar10 = (char)uVar8;
        puVar10 = puVar10 + 1;
      } while (iVar7 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
      uVar12 = uVar12 & 0xffffcfff;
      fw_link_parser_feed(&DAT_3fcd62fc,frame.local_64,iVar6);
    }
    memw();
    UART_INT_CLR_REG_UART1 = 0x101;
  }
  if ((uVar2 & 0x10) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0x10;
    memw();
    uVar5 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar5 | 0x20000;
    memw();
    uVar5 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar5 & 0xfffdffff;
    uVar12 = uVar12 & 0xffffcfff;
    fw_link_parser_reset(&DAT_3fcd62fc);
    memw();
    DAT_3fcd6570 = DAT_3fcd6570 + 1;
    memw();
  }
  if ((uVar2 & 0xc) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0xc;
    uVar12 = uVar12 & 0xffffcfff;
    iVar7 = fw_leaf_4038839c_is_clear(&DAT_3fcd62fc);
    if (iVar7 == 0) {
      DAT_3fcd6314 = DAT_3fcd6314 + 1;
    }
    uVar12 = uVar12 & 0xffffcfff;
    fw_link_parser_reset(&DAT_3fcd62fc);
  }
  if (DAT_3fcd6314 != 0) {
    memw();
    if (DAT_3fcd652d != '\0') {
      uVar12 = uVar12 & 0xffffcfff;
      iVar7 = fw_esp_timer_get_time();
      memw();
      if (iVar7 - DAT_3fcd6530 < 0x16e361) {
        memw();
        DAT_3fcd656c = DAT_3fcd656c + DAT_3fcd6314;
        memw();
      }
    }
    DAT_3fcd6314 = 0;
  }
  iVar7 = DAT_3fcd62e0;
  iVar6 = DAT_3fcd62ec;
  if ((uVar2 & 2) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 2;
    uVar12 = uVar12 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    iVar7 = DAT_3fcd6544;
    uVar4 = DAT_3fcd6540;
    memw();
    uVar8 = (uint)DAT_3fcd6540;
    uVar12 = uVar12 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb85b0);
    memw();
    uVar5 = UART_STATUS_REG_UART1;
    uVar5 = -((uVar5 >> 0x10 & 0x3ff) - 0x80);
    iVar6 = (uVar8 < uVar5) * uVar8 + (uVar8 >= uVar5) * uVar5;
    if (iVar6 != 0) {
      if (uVar5 < uVar8) {
        if (iVar6 == 0) goto LAB_4038621e;
      }
      else {
        memw();
        UART_INT_CLR_REG_UART1 = 0x4000;
      }
      iVar11 = 0;
      iVar9 = (uint)(1 < iVar6) * iVar6 + (uint)(1 >= iVar6);
      do {
        iVar9 = iVar9 + -1;
        bVar1 = *(byte *)(iVar7 + iVar11);
        iVar11 = iVar11 + 1;
        memw();
        DR_REG_UART1_BASE = (uint)bVar1;
      } while (iVar9 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
    }
LAB_4038621e:
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    if ((uVar8 != 0) && (memw(), DAT_3fcd6540 != 0)) {
      DAT_3fcd6544 = iVar7 + iVar6;
      DAT_3fcd6540 = uVar4 - (short)iVar6;
      memw();
    }
    memw();
    if ((DAT_3fcd6540 == 0) && (DAT_3fcd653a != 0)) {
      DAT_3fcd653a = DAT_3fcd6540;
      fw_sub_40385f28__gh_args1(DAT_3fcd653c);
    }
    else {
      memw();
      if (DAT_3fcd6540 == 0) {
        memw();
        uVar12 = UART_INT_ENA_REG_UART1;
        memw();
        UART_INT_ENA_REG_UART1 = uVar12 & 0xfffffffd;
        if (DAT_3fcd6538 != '\0') {
          memw();
          uVar12 = UART_INT_ENA_REG_UART1;
          memw();
          UART_INT_ENA_REG_UART1 = uVar12 | 0x4000;
        }
      }
    }
    fw_vPortExitCritical(&DAT_3fcb85b0);
    iVar7 = DAT_3fcd62e0;
    iVar6 = DAT_3fcd62ec;
  }
  DAT_3fcd62e0 = iVar7;
  DAT_3fcd62ec = iVar6;
  if ((uVar2 & 0x4000) == 0) goto LAB_4038619e;
  frame.local_68 = 0;
  memw();
  UART_INT_CLR_REG_UART1 = 0x4000;
  memw();
  memw();
  memw();
  memw();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
  memw();
  if (DAT_3fcd6540 == 0) {
    if (((iVar6 != iVar7) && (memw(), DAT_3fcd5a7c == '\0')) &&
       (iVar7 = fw_xQueueReceiveFromISR(DAT_3fcd62bc,&DAT_3fcd5a8c,&frame.local_68), iVar7 == 1)) {
      fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd62e0,1,3);
      fw_sub_40385f28(&DAT_3fcd5a8e,DAT_3fcd5a8c);
      goto LAB_403863a5;
    }
    cVar3 = DAT_3fcd6538;
    memw();
    uVar12 = UART_INT_ENA_REG_UART1;
    memw();
    UART_INT_ENA_REG_UART1 = uVar12 & 0xffffbfff;
    DAT_3fcd6538 = '\0';
    fw_vPortExitCritical(&DAT_3fcb85b0);
    if (cVar3 != '\0') {
      fw_xQueueGiveFromISR(DAT_3fcd6534,&frame.local_68);
    }
  }
  else {
LAB_403863a5:
    fw_vPortExitCritical(&DAT_3fcb85b0);
  }
  if (frame.local_68 != 0) {
    fw__frxt_setup_switch();
  }
LAB_4038619e:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40386408. 2 conflicting call view(s).
 * SHA-256 d12d485d6a431e38dcf052b3360acbfbe61a02c25c43a389bf013e4d7bf7e061 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386408 FUN_40386408 */

void fw_link_uart_transmit_wait(int param_1, int param_2)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = DAT_3fcc68c8;
  cVar1 = *(char *)(param_1 + 1);
  memw();
  memw();
  if ((cVar1 == '%') || (cVar1 == '\x02' || cVar1 == '%')) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    memw();
    memw();
    uVar2 = UART_STATUS_REG_UART1;
    fw_esp_timer_get_time();
    fw_vPortExitCritical(&DAT_3fcb85b0);
    uVar5 = 0xc;
    if (cVar1 == '%') {
      uVar5 = 4;
    }
    fw_link_frame_patch_payload__gh_args3(param_1,param_2,uVar5);
  }
  if (param_2 != 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    memw();
    if (DAT_3fcd6540 == 0) {
      fw_sub_40385f28(param_1,param_2);
    }
    else {
      DAT_3fcd653a = (undefined2)param_2;
      DAT_3fcd653c = param_1;
    }
    DAT_3fcd6538 = 1;
    memw();
    DAT_3fcd62cc = 0;
    fw_vPortExitCritical(&DAT_3fcb85b0);
    iVar4 = fw_xQueueSemaphoreTake(DAT_3fcd6534,0x32);
    if (iVar4 != 1) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
      memw();
      uVar2 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar2 & 0xffffbffd;
      fw_vPortExitCritical(&DAT_3fcb85b0);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
      DAT_3fcd653a = 0;
      memw();
      DAT_3fcd6540 = 0;
      DAT_3fcd6538 = 0;
      fw_vPortExitCritical(&DAT_3fcb85b0);
      fw_xQueueSemaphoreTake(DAT_3fcd6534,0);
      uVar5 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(2,&DAT_3fcc5d44,"W (%lu) %s: tx did not drain type=0x%02x len=%u\n",uVar5,
                   &DAT_3fcc5d44,*(undefined1 *)(param_1 + 1),param_2);
    }
  }
  memw();
  memw();
  if (iVar3 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40386574. 0 conflicting call view(s).
 * SHA-256 1b787730a74856210b58d146e9178ac4dccb9ce0d53e27c6e03449ce817dedf5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386574 FUN_40386574 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x40386570 to
   __stack_chk_fail. Xtensa ENTRY at 0x40386574 begins a new frame. */

uint fw_link_receive_deferred_isr(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  xthal_set_intclear(DAT_3fcc23a4);
  frame.iStack_28 = 0;
  while( true ) {
    uVar6 = DAT_3fcd6554;
    memw();
    memw();
    if (DAT_3fcd6558 == DAT_3fcd6554) break;
    memw();
    if ((DAT_3fcc23e8 == (code *)0x0) || (iVar5 = fw_spi_flash_cache_enabled(), iVar5 == 0)) {
LAB_403865fe:
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b8,0xffffffff);
      uVar4 = DAT_3fcd6558;
      uVar3 = DAT_3fcd6554;
      memw();
      memw();
      memw();
      DAT_3fcd654c = (DAT_3fcd654c + DAT_3fcd6558) - DAT_3fcd6554;
      memw();
      fw_vPortExitCritical(&DAT_3fcb85b8);
      uVar6 = uVar4;
      param_1 = uVar4;
      goto joined_r0x40386633;
    }
    iVar5 = (uVar6 & 3) * 0x4c;
    iVar5 = (*DAT_3fcc23e8__ptr)((&DAT_3fcc23ec)[iVar5],iVar5 + 0x3fcc23f0,
                            *(undefined2 *)(&DAT_3fcc23ee + iVar5));
    if (iVar5 == 0) goto LAB_403865fe;
    memw();
    DAT_3fcd6554 = DAT_3fcd6554 + 1;
    memw();
  }
LAB_403865e9:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return param_1;
joined_r0x40386633:
  if (uVar6 != uVar3) {
    do {
      uVar6 = uVar6 - 1;
      param_1 = uVar6 & 3;
      uVar2 = *(ushort *)(&DAT_3fcc23ee + param_1 * 0x4c);
      if ((uVar2 < 0x49) && (DAT_3fcd6564 != 0)) {
        DAT_3fcc233c = (&DAT_3fcc23ec)[param_1 * 0x4c];
        DAT_3fcc233d = 0;
        DAT_3fcc2340 = 1;
        DAT_3fcc233e = uVar2;
        memcpy(&DAT_3fcc2341,(void *)(param_1 * 0x4c + 0x3fcc23f0),(uint)uVar2);
        iVar5 = fw_xQueueGenericSendFromISR(DAT_3fcd6564,&DAT_3fcc233c,&frame.iStack_28,1);
        if (iVar5 != 1) goto LAB_403866bf;
      }
      else {
LAB_403866bf:
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85b8,0xffffffff);
        memw();
        DAT_3fcd654c = DAT_3fcd654c + -1;
        memw();
        fw_vPortExitCritical(&DAT_3fcb85b8);
        cVar1 = (&DAT_3fcc23ec)[param_1 * 0x4c];
        if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) || ((byte)(cVar1 - 0x39U) < 2))
        goto LAB_403866fa;
        memw();
        DAT_3fcd6574 = DAT_3fcd6574 + 1;
        memw();
      }
      if (uVar3 == uVar6) break;
    } while( true );
  }
  memw();
  DAT_3fcd6554 = uVar4;
  if (DAT_3fcd6560 != 0) {
    fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd6560,0,&frame.iStack_28);
  }
  if (frame.iStack_28 != 0) {
    fw__frxt_setup_switch();
  }
  goto LAB_403865e9;
LAB_403866fa:
  memw();
  DAT_3fcd6578 = DAT_3fcd6578 + 1;
  memw();
  goto joined_r0x40386633;
}

/* Native entry 0x4038673c. 2 conflicting call view(s).
 * SHA-256 a348f1faea6a9d2bd3c8f16b20afd771f682536efaed0f58e7a68c9898e6887e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038673c FUN_4038673c */

/* Non-returning call at 0x40386738 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4038673c. */

void fw_link_receive_publish(uint param_1, byte param_2, void *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint __n;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  char cVar13;
  uint uVar14;
  int iVar15;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar3 = param_1 & 0xff;
  __n = param_4 & 0xffff;
  if ((DAT_3fcc25ec != (code *)0x0) && (DAT_3fcc25e8 == uVar3)) {
    memw();
    iVar5 = (*DAT_3fcc25ec__ptr)(param_2,param_3,__n,DAT_3fcd6568 != 0);
    if (iVar5 != 0) {
      DAT_3fcd6530 = fw_esp_timer_get_time();
      memw();
      memw();
      DAT_3fcd652d = 1;
      goto LAB_40386a84;
    }
  }
  uVar6 = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
  iVar5 = (uVar3 >> 5) * 4;
  uVar8 = (undefined2)param_4;
  if ((((DAT_3fcc23a4 != 0) && ((uVar6 & *(uint *)(&DAT_3fcc23c8 + (uVar3 >> 5) * 4)) != 0)) &&
      (memw(), DAT_3fcd654c == 0)) && (__n < 0x49)) {
    memw();
    memw();
    if (DAT_3fcd6558 - DAT_3fcd6554 < 4) {
      memw();
      uVar3 = DAT_3fcd6558 & 3;
      iVar5 = uVar3 * 0x4c;
      (&DAT_3fcc23ec)[iVar5] = (char)param_1;
      *(undefined2 *)(&DAT_3fcc23ee + iVar5) = uVar8;
      if (__n != 0) {
        memcpy((void *)(uVar3 * 0x4c + 0x3fcc23f0),param_3,__n);
      }
      memw();
      memw();
      DAT_3fcd6558 = DAT_3fcd6558 + 1;
      memw();
      DAT_3fcd6530 = fw_esp_timer_get_time();
      memw();
      memw();
      DAT_3fcd652d = 1;
      fw_sub_403a6dd0(DAT_3fcc23a4);
      goto LAB_40386a84;
    }
  }
  uVar10 = *(uint *)(&DAT_3fcc25a4 + iVar5);
  uVar9 = (ushort)uVar3 | (ushort)param_2 << 8;
  if ((((uVar6 & uVar10) != 0) && (memw(), DAT_3fcd655c == 0)) &&
     ((__n < 0x61 && ((DAT_3fcd6564 != 0 && (uVar4 = fw_uxQueueMessagesWaitingFromISR__gh_args0(), uVar4 < 4)))))) {
    DAT_3fcc2520 = '\0';
    if ((DAT_3fcc23e8 != 0) && ((uVar6 & *(uint *)(&DAT_3fcc23a8 + iVar5)) == 0)) {
      DAT_3fcc2520 = '\x01';
    }
    DAT_3fcc251c = uVar9;
    DAT_3fcc251e = uVar8;
    if (__n != 0) {
      memcpy(&DAT_3fcc2521,param_3,__n);
    }
    frame.local_28 = 0;
    iVar15 = fw_xQueueGenericSendFromISR__gh_args3(DAT_3fcd6564,&DAT_3fcc251c,&frame.local_28);
    if (iVar15 == 1) {
      if (DAT_3fcc2520 != '\0') {
        memw();
        DAT_3fcd654c = DAT_3fcd654c + 1;
        memw();
      }
      DAT_3fcd6530 = fw_esp_timer_get_time();
      memw();
      memw();
      DAT_3fcd652d = 1;
      if (DAT_3fcd6560 != 0) {
        fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd6560,0,&frame.local_28);
      }
      if (frame.local_28 != 0) {
        fw__frxt_setup_switch();
      }
      goto LAB_40386a84;
    }
  }
  uVar4 = DAT_3fcd6588;
  memw();
  memw();
  uVar7 = (DAT_3fcd6588 + 1) % 0x60;
  uVar14 = DAT_3fcd6580;
  if (DAT_3fcd6584 != uVar7) {
    memw();
    memw();
    uVar11 = DAT_3fcd6580 - DAT_3fcd657c & 0x1fff;
    if (DAT_3fcd6580 + __n < 0x2001) {
      if (uVar11 + __n < 0x2000) {
        uVar14 = DAT_3fcd6580 + __n & 0x1fff;
        memw();
        uVar11 = DAT_3fcd6580;
        if (-1 < (int)DAT_3fcd6580) goto joined_r0x40386904;
      }
    }
    else if ((uVar11 - (DAT_3fcd6580 - 0x2000)) + __n < 0x2000) {
      memw();
      uVar14 = param_4 & 0x1fff;
      uVar11 = 0;
joined_r0x40386904:
      DAT_3fcd6580 = uVar14;
      if (__n != 0) {
        memcpy(&DAT_3fcc2bf4 + uVar11,param_3,__n);
      }
      iVar15 = uVar4 * 0x10;
      *(ushort *)(&DAT_3fcc25f4 + iVar15) = uVar9;
      *(undefined2 *)(&DAT_3fcc25f6 + iVar15) = uVar8;
      *(short *)(&DAT_3fcc25f8 + iVar15) = (short)uVar11;
      uVar14 = (uint)(uVar3 == 0x25);
      if (uVar3 == 0x25) {
LAB_40386b13:
        uVar14 = fw_esp_timer_get_time();
      }
      else {
        uVar11 = 1;
        if (uVar3 != 2) {
          uVar11 = uVar14;
        }
        if (uVar11 != 0) goto LAB_40386b13;
      }
      cVar13 = DAT_3fcc25c4;
      *(uint *)(&DAT_3fcc25fc + iVar15) = uVar14;
      cVar1 = DAT_3fcc2582;
      if (cVar13 != '\0') {
        if ((DAT_3fcc25e8 == uVar3) || ((uVar6 & *(uint *)(&DAT_3fcc25c8 + iVar5)) != 0)) {
          cVar13 = '\0';
        }
        else {
          memw();
          DAT_3fcd6568 = DAT_3fcd6568 + 1;
          memw();
        }
      }
      (&DAT_3fcc2600)[iVar15] = cVar13;
      if (cVar1 == '\0') {
        (&DAT_3fcc2601)[iVar15] = 0;
      }
      else if (((uVar6 & uVar10) == 0) && ((uVar6 & *(uint *)(&DAT_3fcc2584 + iVar5)) != 0)) {
        (&DAT_3fcc2601)[iVar15] = 0;
      }
      else {
        memw();
        DAT_3fcd655c = DAT_3fcd655c + 1;
        (&DAT_3fcc2601)[iVar15] = 1;
        memw();
      }
      uVar10 = DAT_3fcd6584;
      pcVar2 = DAT_3fcc25f0;
      uVar12 = 0;
      if ((DAT_3fcc23e8 != 0) && ((uVar6 & *(uint *)(&DAT_3fcc23a8 + iVar5)) == 0)) {
        uVar12 = 1;
        memw();
        DAT_3fcd654c = DAT_3fcd654c + 1;
        memw();
      }
      memw();
      (&DAT_3fcc2602)[iVar15] = uVar12;
      if ((pcVar2 != (code *)0x0) &&
         (((uVar3 == 0x10 && (5 < __n)) || ((uVar3 == 0x1c && (7 < __n)))))) {
        (*pcVar2)(uVar3,param_2,param_3,__n);
      }
      memw();
      DAT_3fcd6588 = uVar7;
      DAT_3fcd6530 = fw_esp_timer_get_time();
      memw();
      memw();
      DAT_3fcd652d = 1;
      if ((uVar10 == uVar4) && (DAT_3fcd6560 != 0)) {
        frame.local_28 = 0;
        fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd6560,0,&frame.local_28);
        if (frame.local_28 != 0) {
          fw__frxt_setup_switch();
        }
      }
      goto LAB_40386a84;
    }
  }
  DAT_3fcd6580 = uVar14;
  if (((uVar3 == 0x10) || (uVar3 == 0x36 || uVar3 == 0x10)) || ((uVar3 - 0x39 & 0xff) < 2)) {
    memw();
    DAT_3fcd6578 = DAT_3fcd6578 + 1;
    memw();
  }
  else {
    memw();
    DAT_3fcd6574 = DAT_3fcd6574 + 1;
    memw();
  }
LAB_40386a84:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40387144. 0 conflicting call view(s).
 * SHA-256 f97d9fc7c451ae7ca688955a443b3286190d394a8157b5f15964c14ad651c559 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387144 FUN_40387144 */

void fw_crc16_update(undefined4 param_1, undefined4 param_2, int param_3)
{
  for (; param_3 != 0; param_3 = param_3 + -1) {
  }
  return;
}

/* Native entry 0x403883ac. 0 conflicting call view(s).
 * SHA-256 a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403883ac FUN_403883ac */

void fw_link_parser_reset(int param_1)
{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}

/* Native entry 0x403883bc. 0 conflicting call view(s).
 * SHA-256 d84cda87533f20b22f6ce0dabe66fd405c3279d697acc6001485d6136b85d912 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403883bc FUN_403883bc */

void fw_link_parser_check_rx_gap(int param_1, int param_2, int param_3)
{
  if ((*(int *)(param_1 + 8) != 0) && (param_3 < param_2 - *(int *)(param_1 + 0x14))) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}

/* Native entry 0x40392478. 7 conflicting call view(s).
 * SHA-256 d86b8074bf22e1fbf7e59d80137413d5dddc0cc9ecc216d67ddd5b93c5852572 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392478 FUN_40392478 */

undefined4 fw_link_frame_enqueue(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    int param_5)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if (param_1 == 0x10) {
    iVar3 = 0;
  }
  else if (param_1 == 0x1c) {
    iVar3 = 2;
  }
  else {
    iVar3 = 1;
    if (param_1 == 0x57) {
      return 0;
    }
  }
  iVar1 = fw_xQueueSemaphoreTake((&DAT_3fcd6518)[iVar3],-(uint)(param_5 != 0));
  if (iVar1 == 1) {
    puVar4 = &DAT_3fcd62d0 + iVar3;
    fw___atomic_fetch_add_4__gh_args3(puVar4,1,4);
    iVar1 = fw_link_frame_encode(iVar3 * 0x20a + 0x3fcd5c9a,0x208,param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      uVar2 = (&DAT_3fcd62bc)[iVar3];
      (&DAT_3fcd5c98)[iVar3 * 0x105] = (short)iVar1;
      iVar1 = fw_xQueueGenericSend(uVar2,&DAT_3fcd5c98 + iVar3 * 0x105,param_5,0);
      if (iVar1 == 1) {
        fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd62ec + iVar3,1,3);
        fw___atomic_fetch_sub_4__gh_args3(puVar4,1,4);
        fw_xQueueGenericSend__gh_args3((&DAT_3fcd6518)[iVar3],0,0);
        if (DAT_3fcd62b8 != 0) {
          fw_xTaskGenericNotify__gh_args4(DAT_3fcd62b8,0,0,2);
        }
        return 1;
      }
    }
    fw___atomic_fetch_sub_4__gh_args3(puVar4,1,4);
    fw_xQueueGenericSend__gh_args3((&DAT_3fcd6518)[iVar3],0,0);
    if (param_5 != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(2,&DAT_3fcc5d44,s_W___lu___s__tx_drop_type_0x_02x___3fcc5d4c,uVar2,&DAT_3fcc5d44,
                   param_1);
    }
  }
  return 0;
}

/* Native entry 0x403925c0. 0 conflicting call view(s).
 * SHA-256 c388cd312056532372d4e2958da5cfde5e588e3af32d94b289e9e548a84abaeb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403925c0 FUN_403925c0 */

undefined4 fw_link_send_wait100(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined2 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_link_frame_enqueue(param_1,param_2,param_3,param_4,100);
  return uVar1;
}

/* Native entry 0x403925dc. 1 conflicting call view(s).
 * SHA-256 5c2263dd42bf66204ba9311e75a530cb9b0bbc6900dc94e08c059e39d7cfb59f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403925dc FUN_403925dc */

void fw_link_kick_fast_tx(void)
{
  memw();
  DAT_3fcd5a7c = 1;
  if (DAT_3fcd62b8 != 0) {
    fw_xTaskGenericNotify__gh_args4(DAT_3fcd62b8,0,0,2);
  }
  return;
}

/* Native entry 0x40392604. 2 conflicting call view(s).
 * SHA-256 89b3fa75c085463cf66f624e5fafc7ccc851b0ba175b4b8ba02614326c3bef14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392604 FUN_40392604 */

void fw_link_frame_dispatch(int param_1, undefined4 param_2, void *param_3, uint param_4, undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44[4];
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_44[0] = param_5;
  if ((param_1 != 0x25) || (param_4 < 0x10)) {
    if ((param_1 != 2) || (param_4 < 0x10)) {
      if (DAT_3fcd6528 != (code *)0x0) {
        (*DAT_3fcd6528__ptr)(param_1,param_2,param_3,param_4,DAT_3fcd6524);
      }
    }
    else {
      frame.uStack_34 = 0;
      frame.uStack_30 = 0;
      frame.uStack_2c = 0;
      frame.uStack_28 = param_5;
      memcpy(&frame.uStack_34,(void *)((int)param_3 + 4),4);
      memcpy(&frame.uStack_30,(void *)((int)param_3 + 8),4);
      memcpy(&frame.uStack_2c,(void *)((int)param_3 + 0xc),4);
      if (DAT_3fcd57f4 != 0) {
        fw_xQueueGenericSend__gh_args3(DAT_3fcd57f4,&frame.uStack_34,0);
      }
    }
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85a4,0xffffffff);
    memset(&DAT_3fcd5a6c,0,0x10);
    memcpy(&DAT_3fcd5a6c,param_3,8);
    memcpy(&DAT_3fcd5a74,frame.local_44,4);
    DAT_3fcd5a69 = (undefined1)param_2;
    memw();
    DAT_3fcd5a68 = 1;
    fw_vPortExitCritical(&DAT_3fcb85a4);
    if (DAT_3fcd62b8 != 0) {
      fw_xTaskGenericNotify__gh_args4(DAT_3fcd62b8,0,0,2);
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

/* Native entry 0x40392708. 1 conflicting call view(s).
 * SHA-256 1698f557cac6fefb623cacdb4ffcf9456c3a3767a4e119824e6c48fbc8ef0504 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392708 FUN_40392708 */

/* Non-returning call at 0x40392703 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x40392708. */

void fw_link_receive_task(void)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;

LAB_40392717:
  fw_ulTaskGenericNotifyTake(0,1,100);
LAB_40392721:
  do {
    if (DAT_3fcd6564 == 0) goto LAB_4039281c;
LAB_40392726:
    iVar1 = fw_xQueueReceive(DAT_3fcd6564,&DAT_3fcd5724,0);
    if (iVar1 != 1) {
      memw();
      memw();
      if (DAT_3fcd6584 != DAT_3fcd6588) {
        if ((DAT_3fcd6564 == 0) || (iVar1 = fw_uxQueueMessagesWaitingFromISR__gh_args0(), iVar1 == 0)) {
          memw();
          iVar1 = DAT_3fcd6584 * 0x10;
          pcVar3 = &DAT_3fcc25f4 + iVar1;
          uVar5 = (uint)*(ushort *)(&DAT_3fcc25f8 + iVar1);
          uVar6 = (uint)*(ushort *)(&DAT_3fcc25f6 + iVar1);
          cVar4 = *pcVar3;
          if (uVar6 + uVar5 < 0x2001) goto LAB_4039276c;
          do {
            uVar2 = DAT_3fcd6584;
            if (((cVar4 == '\x10') || (cVar4 == '6' || cVar4 == '\x10')) ||
               ((byte)(cVar4 - 0x39U) < 2)) {
              memw();
              DAT_3fcd6578 = DAT_3fcd6578 + 1;
              memw();
            }
            else {
              memw();
              DAT_3fcd6574 = DAT_3fcd6574 + 1;
              memw();
            }
            while( true ) {
              if ((((&DAT_3fcc2600)[iVar1] != '\0') || ((&DAT_3fcc2601)[iVar1] != '\0')) ||
                 ((&DAT_3fcc2602)[iVar1] != '\0')) {
                fw_xPortEnterCriticalTimeout(&DAT_3fcb85b8,0xffffffff);
                if ((&DAT_3fcc2600)[iVar1] != '\0') {
                  memw();
                  DAT_3fcd6568 = DAT_3fcd6568 + -1;
                  memw();
                }
                if ((&DAT_3fcc2601)[iVar1] != '\0') {
                  memw();
                  DAT_3fcd655c = DAT_3fcd655c + -1;
                  memw();
                }
                if ((&DAT_3fcc2602)[iVar1] != '\0') {
                  memw();
                  DAT_3fcd654c = DAT_3fcd654c + -1;
                  memw();
                }
                fw_vPortExitCritical(&DAT_3fcb85b8);
              }
              DAT_3fcd657c = (uint)*(ushort *)(&DAT_3fcc25f8 + iVar1) +
                             (uint)*(ushort *)(&DAT_3fcc25f6 + iVar1) & 0x1fff;
              memw();
              DAT_3fcd6584 = (uVar2 + 1) % 0x60;
              memw();
              if (DAT_3fcd6564 != 0) goto LAB_40392726;
LAB_4039281c:
              memw();
              memw();
              if (DAT_3fcd6588 == DAT_3fcd6584) goto LAB_40392717;
              memw();
              iVar1 = DAT_3fcd6584 * 0x10;
              pcVar3 = &DAT_3fcc25f4 + iVar1;
              uVar5 = (uint)*(ushort *)(&DAT_3fcc25f8 + iVar1);
              uVar6 = (uint)*(ushort *)(&DAT_3fcc25f6 + iVar1);
              cVar4 = *pcVar3;
              if (0x2000 < uVar6 + uVar5) break;
LAB_4039276c:
              uVar2 = DAT_3fcd6584;
              fw_link_frame_dispatch(cVar4,pcVar3[1],&DAT_3fcc2bf4 + uVar5,uVar6,*(undefined4 *)(pcVar3 + 8));
            }
          } while( true );
        }
        goto LAB_40392721;
      }
      goto LAB_40392717;
    }
    if (DAT_3fcd5726 < 0x61) {
      fw_link_frame_dispatch(DAT_3fcd5724,DAT_3fcd5725,&DAT_3fcd5729,DAT_3fcd5726,0);
    }
    else if (((DAT_3fcd5724 == '\x10') || (DAT_3fcd5724 == '6')) ||
            ((byte)(DAT_3fcd5724 - 0x39U) < 2)) {
      memw();
      DAT_3fcd6578 = DAT_3fcd6578 + 1;
      memw();
    }
    else {
      memw();
      DAT_3fcd6574 = DAT_3fcd6574 + 1;
      memw();
    }
    if (DAT_3fcd5728 != '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b8,0xffffffff);
      memw();
      DAT_3fcd654c = DAT_3fcd654c + -1;
      memw();
      fw_vPortExitCritical(&DAT_3fcb85b8);
    }
  } while( true );
}

/* Native entry 0x4039e030. 5 conflicting call view(s).
 * SHA-256 f6799e91f8e538d89a6af65ca51c6656c0e8bde412c51dbf1affb8dc1fddc890 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e030 FUN_4039e030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_link_message(byte param_1, undefined1 param_2, char *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_52[6];
      undefined2 uStack_52;
      undefined2 uStack_50;
      undefined2 uStack_4e;
      undefined2 uStack_4c;
      undefined1 auStack_4a[26];
      undefined1 auStack_30[11];
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  size_t __n;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_4 = param_4 & 0xffff;
  if (param_1 == 0x37) {
    fw_status_receive_host(param_3,param_4);
    goto LAB_4039e082;
  }
  if (param_1 < 0x38) {
    if (param_1 == 0x17) {
      if ((param_4 != 0) &&
         (fw_device_receive_get_report_reply__gh_args3_r32(*param_3,param_3 + 1,param_4 - 1 & 0xffff), *param_3 == -1)) {
        DAT_3fcd3cbc = 0;
      }
      goto LAB_4039e082;
    }
    if (0x17 < param_1) {
      if (param_1 != 0x2e) {
        if (0x2e < param_1) {
          if (param_1 == 0x32) {
            fw_control_transfer_receive_reply(param_2,param_3,param_4);
          }
          else if ((param_1 == 0x36) && (0x19 < param_4)) {
            memcpy(frame.auStack_4a,param_3,0x1a);
            fw_input_apply_link_36(frame.auStack_4a);
          }
          goto LAB_4039e082;
        }
        if (param_1 == 0x26) {
          fw_clone_accept_report_fragment(param_3,param_4);
          goto LAB_4039e082;
        }
        if (param_1 != 0x29) {
          if ((param_1 != 0x1c) || (param_4 < 8)) goto LAB_4039e082;
          fw_device_receive_in_report(param_3,param_4);
          goto LAB_4039e4bf;
        }
      }
      fw_update_receive_link_reply(param_1,param_3,param_4);
      goto LAB_4039e082;
    }
    if (param_1 == 0x10) {
      if (param_4 < 6) goto LAB_4039e082;
      fw_link_report_decode(param_3,param_4);
LAB_4039e4bf:
      fw_device_note_report_endpoint(*param_3);
      goto LAB_4039e082;
    }
    if (param_1 < 0x11) {
      if (param_1 == 1) {
        if (3 < param_4) {
          fw_status_observe_host_counter(*(undefined4 *)param_3);
        }
      }
      else if (param_1 == 3) {
        uVar6 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(3,s_hostlog_3fcc626e,s_I___lu___s_____s_3fcc6276,uVar6,s_hostlog_3fcc626e,
                     param_4,param_3);
        if (((5 < param_4) && (iVar5 = memcmp(param_3,s_PANIC_3fcc6288,6), iVar5 == 0)) &&
           (iVar5 = fw_control_pc_has_sent_frame(), iVar5 == 0)) {
          __n = (param_4 < 0x9f) * param_4 + (uint)(param_4 >= 0x9f) * 0x9f;
          memcpy(&DAT_3fcd3c1c,param_3,__n);
          (&DAT_3fcd3c1c)[__n] = 0;
        }
      }
      goto LAB_4039e082;
    }
    if (param_1 == 0x11) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8570,0xffffffff);
      memw();
      uVar11 = (uint)DAT_3fcd3e97;
      if (uVar11 != 0) {
        memw();
        DAT_3fcd3e96 = 1;
      }
      fw_vPortExitCritical(&DAT_3fcb8570);
      if (uVar11 == 0) {
        if (((DAT_3fcd3c04 == 0) && (8 < param_4)) &&
           ((*param_3 == '\x11' && (*(short *)(param_3 + 3) == 0)))) {
          uVar9 = (uint)*(ushort *)(param_3 + 1);
          fw_clone_set_section17_storage(&DAT_3fcd3e98,0,0);
          fw_heap_caps_free(DAT_3fcd3c00);
          DAT_3fcd3c00 = uVar11;
          if ((uVar9 - 1 & 0xffff) < 0x3000) {
            iVar5 = fw_clone_section_get(&DAT_3fcd3e98,0,&frame.uStack_52);
            iVar4 = fw_clone_section_get(&DAT_3fcd3e98,1,&frame.uStack_50);
            uVar6 = fw_clone_section_get(&DAT_3fcd3e98,0xb,&frame.uStack_4e);
            uVar3 = fw_clone_section_get(&DAT_3fcd3e98,2,&frame.uStack_4c);
            if ((iVar5 != 0) && (iVar4 != 0)) {
              fw_snapshot_estimate_base_bytes(iVar5,frame.uStack_52,iVar4,frame.uStack_50,uVar6,frame.uStack_4e,uVar3,frame.uStack_4c);
              fw_snapshot_set_reserve__gh_args0();
              fw_snapshot_extra_bytes(uVar9,param_3[8]);
              iVar5 = fw_snapshot_budget_allows__gh_args0();
              if ((iVar5 != 0) &&
                 ((uVar11 = fw_heap_caps_get_largest_free_block(0x800), uVar9 <= uVar11 &&
                  (DAT_3fcd3c00 = fw_heap_caps_malloc(uVar9,0x804), DAT_3fcd3c00 != 0)))) {
                fw_clone_set_section17_storage(&DAT_3fcd3e98,DAT_3fcd3c00,uVar9);
              }
            }
          }
        }
        iVar5 = fw_snapshot_accept_fragment(&DAT_3fcd3e98,param_2,param_3,param_4);
        if (DAT_3fcd3f73 != '\0') {
          DAT_3fcd3f73 = '\0';
          if (DAT_3fcd3f74 != '\0') {
            uVar6 = fw_esp_log_timestamp();
            uVar3 = fw_heap_caps_get_largest_free_block(0x800);
            fw_esp_log(1,s_device_3fcc622e,s_E___lu___s__no_RAM_for_the_snaps_3fcc6235,uVar6,
                         s_device_3fcc622e,uVar3);
          }
          memw();
          memw();
          DAT_3fcd3e94 = 1;
        }
        uVar11 = 0;
        if (((DAT_3fcd3f72 != '\0') && (DAT_3fcd3f6f == '\0')) && (DAT_3fcd3f71 == '\0')) {
          uVar11 = fw_esp_timer_get_time();
          uVar11 = uVar11 | 1;
        }
        memw();
        memw();
        DAT_3fcd3e90 = uVar11;
        if (iVar5 != 0) {
          memw();
          DAT_3fcd3e97 = 1;
          iVar5 = fw___atomic_exchange_1__gh_args3(&DAT_3fcd3e8c,0,4);
          frame.uStack_4c = CONCAT11(GH_SLICE1(frame.uStack_4c,1),1);
          iVar4 = fw_xQueueGenericSend(DAT_3fcd3e68,&frame.uStack_4c,0,0);
          if (iVar4 == 1) {
            if (iVar5 == 0) {
              fw_capture_forward_usb_bus_event(6,0,0);
            }
          }
          else {
            if (iVar5 != 0) {
              memw();
              DAT_3fcd3e8c = 1;
            }
            fw_clone_assembly_reset(&DAT_3fcd3e98);
            memw();
            DAT_3fcd3e97 = 0;
            memw();
            memw();
            DAT_3fcd3e95 = 1;
          }
        }
      }
      goto LAB_4039e082;
    }
    if (param_1 != 0x12) goto LAB_4039e082;
    memw();
    memw();
    if (DAT_3fcd3e97 == 0) {
      fw_clone_assembly_reset(&DAT_3fcd3e98);
      DAT_3fcd3f71 = '\x01';
      memw();
      memw();
      DAT_3fcd3e90 = 0;
    }
    memw();
    memw();
    DAT_3fcd3e8c = 0;
    fw_capture_forward_usb_bus_event(7,0,0);
    uVar8 = 2;
  }
  else {
    if (param_1 == 0x4a) {
      fw_device_receive_slot_4a(param_3,param_4);
      goto LAB_4039e082;
    }
    if (param_1 < 0x4b) {
      if (param_1 == 0x43) {
        fw_status_signal_bit8();
      }
      else if (param_1 < 0x44) {
        if (param_1 == 0x3c) {
          fw_device_receive_clone_limit(param_3,param_4);
        }
        else if (param_1 == 0x3d) {
          fw_device_receive_out_completion(param_3,param_4);
        }
      }
      else if (param_1 == 0x44) {
        fw_device_receive_hid_reply(param_3,param_4);
      }
      else if (param_1 == 0x49) {
        fw_device_receive_slot_49(param_3,param_4);
      }
      goto LAB_4039e082;
    }
    if (param_1 == 0x51) {
      if ((DAT_3fcd3c08 == 0) && (iVar5 = fw_link_51_has_pending(), iVar5 == 0)) {
        if (((param_4 < 0xd) || (bVar1 = param_3[10], 1 < (byte)(bVar1 | param_3[1]))) ||
           (uVar11 = (uint)(byte)param_3[0xc], 0xf < (uVar11 - 1 & 0xff))) goto LAB_4039e082;
        bVar7 = 0xf8;
        bVar2 = param_3[0xb];
        if (bVar1 != 0) {
          bVar7 = 0x78;
        }
        if (((bVar2 & bVar7) != 0) ||
           (uVar9 = (uint)(byte)((bVar2 & 1) + 2 + (bVar2 >> 1 & 1) + (bVar2 >> 2 & 1)),
           param_4 != uVar11 * uVar9 + 0xd)) goto LAB_4039e082;
        pcVar13 = param_3 + 0xd;
        uVar12 = 0;
        do {
          if ((*pcVar13 == -1) != (bool)((bVar1 ^ 0xff) & 1)) goto LAB_4039e082;
          uVar12 = uVar12 + 1 & 0xff;
          pcVar13 = pcVar13 + uVar9;
        } while (uVar11 != uVar12);
        memcpy(frame.auStack_30,param_3,0xb);
        frame.uStack_25 = 1;
        iVar5 = 0xc;
      }
      else {
        iVar5 = fw_link_51_process_records(param_3,param_4,frame.auStack_30);
        if (iVar5 == 0) goto LAB_4039e082;
      }
      fw_link_send_wait100(0x52,0,frame.auStack_30,iVar5);
      goto LAB_4039e082;
    }
    if (param_1 < 0x52) {
      if (param_1 == 0x4b) {
        fw_device_receive_slot_4b(param_3,param_4);
      }
      else if (param_1 == 0x4f) {
        fw_device_receive_slot_4f(param_3,param_4);
      }
      goto LAB_4039e082;
    }
    if (param_1 == 0x57) {
      if (param_4 != 0) {
        fw_device_receive_tagged_57(*param_3,param_3 + 1,param_4 - 1 & 0xffff);
      }
      goto LAB_4039e082;
    }
    if (((param_1 != 0x59) && (param_1 != 0x53)) || (param_4 < 4)) goto LAB_4039e082;
    iVar5 = CONCAT22(*(undefined2 *)param_3,*(undefined2 *)(param_3 + 2));
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8560,0xffffffff);
    if (param_1 == 0x53) {
      DAT_3fcd3bf8 = 1;
      DAT_3fcd3bfc = iVar5;
    }
    else {
      piVar10 = &DAT_3fcd3be8;
      bVar1 = 0;
      for (uVar11 = 0; uVar11 != DAT_3fcd3be4; uVar11 = uVar11 + 1 & 0xff) {
        bVar1 = bVar1 | *piVar10 == iVar5;
        piVar10 = piVar10 + 1;
      }
      if (((bool)(bVar1 ^ 1)) && (uVar11 != 4)) {
        DAT_3fcd3be4 = (char)uVar11 + 1;
        (&DAT_3fcd3be8)[uVar11] = iVar5;
      }
    }
    fw_vPortExitCritical(&DAT_3fcb8560);
    uVar8 = 4;
  }
  frame.uStack_4c = CONCAT11(GH_SLICE1(frame.uStack_4c,1),uVar8);
  fw_xQueueGenericSend(DAT_3fcd3e68,&frame.uStack_4c,0,0);
LAB_4039e082:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a3c24. 1 conflicting call view(s).
 * SHA-256 58fcd31e48d92c4f97645afd4be8dc6cda405e0d8ff35cd18183ddd7e1258ac3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3c24 FUN_403a3c24 */

void fw_status_signal_change(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc92c4,1,3);
  if (DAT_3fcc92b0 != 0) {
    iVar1 = fw_xPortInIsrContext();
    if (iVar1 == 0) {
      fw_xTaskGenericNotify(DAT_3fcc92b0,0,2,1,0);
    }
    else {
      frame.iStack_28 = 0;
      fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,2,1,0,&frame.iStack_28);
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

/* Native entry 0x403a536c. 0 conflicting call view(s).
 * SHA-256 a64417b3293bf9f17efc6a02c8fcabb81af7b582f65e8dbb432679e88c294714 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a536c FUN_403a536c */

void fw_link_report_decode(undefined1 *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_3e[2];
      undefined1 auStack_3e[26];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined1 *__src;
  undefined1 *puVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (5 < param_2) {
    uVar1 = *(undefined4 *)(param_1 + 1);
    uVar3 = param_2 - 6;
    __src = param_1 + 6;
    if (((param_1[5] & 1) == 0) || (uVar3 < 0x1a)) {
      puVar4 = (undefined1 *)0x0;
    }
    else {
      uVar3 = param_2 - 0x20;
      memcpy(frame.auStack_3e,__src,0x1a);
      __src = param_1 + 0x20;
      puVar4 = frame.auStack_3e;
    }
    iVar2 = fw_link_report_try_consume(*param_1,uVar1,__src,uVar3,param_1[5]);
    if (iVar2 == 0) {
      if ((param_1[5] & 4) == 0) {
        fw_link_report_deliver(*param_1,uVar1,__src,uVar3,puVar4,(byte)param_1[5] >> 1 & 1);
      }
      else {
        fw_link_report_deliver_flag4(*param_1,__src,uVar3);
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

/* Native entry 0x403a5428. 8 conflicting call view(s).
 * SHA-256 542b021986133f8c8ac22b88f161a567e923b9c54f4b3d4f5301a0871d8183d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a5428 FUN_403a5428 */

/* WARNING: Removing unreachable block (ram,0x403a596d) */
/* WARNING: Removing unreachable block (ram,0x403a5cd9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_link_report_deliver(
    undefined1 param_1, int param_2, char *param_3, uint param_4,
    undefined1 *param_5, uint param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x400. */
  union {
    struct __attribute__((packed)) {
      char *pcStack_400;
      size_t sStack_3fc;
      uint uStack_3f8;
      byte pad_1_uStack_3e8[12];
      uint uStack_3e8;
      byte pad_1_uStack_3e0[4];
      uint uStack_3e0;
      byte pad_1_uStack_3d8[4];
      uint uStack_3d8;
      undefined1 *puStack_3d4;
      byte pad_1_uStack_3c8[8];
      uint uStack_3c8;
      byte pad_1_cStack_3bc[8];
      char cStack_3bc;
      byte pad_1_uStack_3b8[3];
      uint uStack_3b8;
      byte pad_1_uStack_39a[26];
      ushort uStack_39a;
      int iStack_398;
      char *pcStack_394;
      undefined1 auStack_390[16];
      undefined1 auStack_380[88];
      byte local_328[40];
      ushort auStack_300[41];
      char acStack_2ae[42];
      undefined1 auStack_284[80];
      undefined1 local_234[272];
      char acStack_124[64];
      char acStack_e4[64];
      char acStack_a4[64];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  /* gh_abi.at_403a5428_extraout_a3 is an unresolved call output. */
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  char cVar16;
  uint uVar17;
  undefined1 *puVar18;
  byte bVar19;
  char cVar20;
  size_t __n;
  int iVar21;
  uint uVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  ushort *puVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined8 uVar30;
  longlong lVar31;
  longlong lVar32;
  undefined8 uVar33;
  char *pcVar34;
  size_t sVar35;
  undefined4 uVar36;

  frame.uStack_3b8 = param_6 & 0xff;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar5 = fw_report_resolve_endpoint(param_1);
  param_4 = param_4 & 0xffff;
  iVar13 = 0;
  while( true ) {
    if ((DAT_3fcd0ce4 <= iVar13) || (iVar13 == 6)) goto LAB_403a54ad;
    if ((byte)(&DAT_3fcd0cba)[iVar13] == uVar5) break;
    iVar13 = iVar13 + 1;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  iVar13 = fw_report_slot_context(iVar13);
  if (iVar13 != 0) {
    uVar30 = fw_esp_timer_get_time();
    memw();
    iVar21 = *(int *)(iVar13 + 0x300);
    memw();
    if ((iVar21 != *(int *)(iVar13 + 0x304)) &&
       (*(int *)(iVar13 + 0x3d8) == 0 && *(int *)(iVar13 + 0x3dc) == 0)) {
      *(undefined8 *)(iVar13 + 0x3d8) = uVar30;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
LAB_403a54ad:
  fw_sub_40378388();
  DAT_3fcc92f9 = '\0';
  DAT_3fcc92f8 = param_1;
  uVar5 = fw_report_resolve_endpoint(param_1);
  frame.uStack_3c8 = 0;
  if ((((param_5 != (undefined1 *)0x0) && (DAT_3fcb766c != '\0')) && (DAT_3fcb7668 < 6)) &&
     ((byte)(&DAT_3fcd0cba)[DAT_3fcb7668] == uVar5)) {
    frame.uStack_3c8 = 1;
  }
  memw();
  if ((DAT_3fcc9a58 != '\0') && (iVar13 = fw_usb_device_is_configured(0), iVar13 != 0)) {
    for (frame.uStack_3f8 = 0; frame.uStack_3e8 = (uint)((int)frame.uStack_3f8 < DAT_3fcd0ce4 && frame.uStack_3f8 != 6),
        frame.uStack_3e8 != 0; frame.uStack_3f8 = frame.uStack_3f8 + 1) {
      if ((byte)(&DAT_3fcd0cba)[frame.uStack_3f8] == uVar5) {
        __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
        frame.iStack_398 = 0;
        if ((param_5 == (undefined1 *)0x0) || (param_5[0x18] != DAT_3fcb75c8)) {
          memw();
          frame.uStack_3d8 = DAT_3fccf500 & 1;
          if ((DAT_3fccf500 & 1) != 0) {
            memw();
            frame.uStack_3d8 = (uint)(DAT_3fcb75c8 == DAT_3fcc92c8);
          }
          bVar19 = 0;
          frame.puStack_3d4 = (undefined1 *)0x0;
        }
        else {
          bVar19 = param_5[0x19] & 1;
          memcpy(frame.auStack_390,param_5,0x10);
          frame.puStack_3d4 = param_5;
          frame.uStack_3d8 = frame.uStack_3e8;
        }
        fw_input_state_lock();
        if (frame.uStack_3c8 == 0) {
LAB_403a5721:
          frame.uStack_3c8 = 0;
        }
        else {
          frame.uStack_3c8 = frame.uStack_3e8;
          if (DAT_3fcb7668 == frame.uStack_3f8) {
            fw_sub_4039a754(&DAT_3fcb7670,(int)*(short *)(param_5 + 0x10),
                         (int)*(short *)(param_5 + 0x12),(int)*(short *)(param_5 + 0x14),
                         (int)*(short *)(param_5 + 0x16));
            goto LAB_403a5721;
          }
        }
        fw_sub_4037cd5c();
        frame.uStack_3e0 = fw_sub_40379dc8(4,(&DAT_3fcd0cc0)[frame.uStack_3f8],1,param_3,__n);
        uVar17 = 0;
        frame.pcStack_400 = param_3;
        frame.sStack_3fc = __n;
        if (frame.uStack_3e0 == 0) {
          if (((DAT_3fccdc52 == '\0') ||
              (iVar13 = fw_sub_40379e88(4,(&DAT_3fcd0cc0)[frame.uStack_3f8],1,param_3,__n), iVar13 == 0)) ||
             (*(char *)(iVar13 + 0x25) == '\0')) {
LAB_403a576e:
            uVar17 = 0;
            frame.pcStack_400 = param_3;
          }
          else {
            frame.pcStack_394 = (char *)CONCAT22(GH_SLICE2(frame.pcStack_394,2),(short)__n);
            frame.pcStack_400 = frame.acStack_e4;
            memcpy(frame.pcStack_400,param_3,__n);
            iVar13 = fw_sub_40379dec(iVar13,frame.pcStack_400,&frame.pcStack_394);
            if (iVar13 == 1) {
              uVar17 = 0x80;
              frame.pcStack_400 = param_3;
              frame.uStack_3e0 = frame.uStack_3e8;
            }
            else {
              frame.sStack_3fc = (uint)frame.pcStack_394 & 0xffff;
              uVar17 = 0x80;
              if (frame.sStack_3fc == __n) {
                iVar13 = memcmp(frame.pcStack_400,param_3,frame.sStack_3fc);
                uVar17 = 0x80;
                if (iVar13 == 0) goto LAB_403a576e;
              }
            }
          }
        }
        pcVar34 = param_3;
        sVar35 = __n;
        fw_sub_403a32b0(frame.auStack_380,4,0,(&DAT_3fcd0cc0)[frame.uStack_3f8],uVar17 | frame.uStack_3b8 * 2 & 0xff,
                     param_2,param_3,__n);
        if (frame.uStack_3e0 == 0) {
          bVar23 = 0;
          if (DAT_3fcb7670 != 0) {
            bVar23 = 1;
            if (((*(char *)(DAT_3fcb7670 + 4) != '\0') && (bVar23 = 0, frame.sStack_3fc != 0)) &&
               (bVar23 = 1, *frame.pcStack_400 != *(char *)(DAT_3fcb7670 + 4))) {
              bVar23 = 0;
            }
          }
          memw();
          uVar17 = (int)(uint)DAT_3fcb854c >> (uVar5 & 0xf) & 1;
          if (uVar17 != 0) {
            memcpy(frame.acStack_a4,frame.pcStack_400,frame.sStack_3fc);
            iVar13 = fw_sub_40389e3c(uVar5,frame.acStack_a4,frame.sStack_3fc,param_2);
            uVar33 = CONCAT44(sVar35,pcVar34);
            uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
            if (iVar13 != 0) {
              frame.pcStack_400 = frame.acStack_a4;
              if (iVar13 != 2) {
                iVar21 = 0;
                cVar4 = '\0';
                cVar16 = '\0';
                uVar10 = 0;
                bVar3 = false;
                puVar18 = (undefined1 *)0x0;
                puVar15 = (undefined4 *)0x0;
                goto LAB_403a5d67;
              }
              bVar3 = false;
              iVar21 = -1;
              puVar15 = (undefined4 *)0x0;
              puVar18 = (undefined1 *)0x0;
              uVar22 = uVar17;
              uVar10 = 1;
              goto LAB_403a67a9;
            }
          }
          if (((DAT_3fcb7668 != frame.uStack_3f8) || (DAT_3fcb766c == '\0')) ||
             (!(bool)(DAT_3fcb766e == frame.sStack_3fc & bVar23))) {
            iVar8 = fw_sub_403a423c(frame.uStack_3f8,frame.pcStack_400,frame.sStack_3fc);
            uVar33 = CONCAT44(sVar35,pcVar34);
            uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
            if (iVar8 != 0) {
              if ((*(char *)(iVar8 + 0x408) == '\0') ||
                 (iVar13 = fw_sub_40399d8c(*(undefined4 *)(iVar8 + 8),frame.pcStack_400,iVar8 + 0x3c8,
                                        *(undefined2 *)(iVar8 + 4)), iVar13 != 0)) {
                *(undefined1 *)(iVar8 + 0x409) = 0;
              }
              else if ((*(byte *)(iVar8 + 0x409) < 8) &&
                      (cVar16 = *(byte *)(iVar8 + 0x409) + 1, *(char *)(iVar8 + 0x409) = cVar16,
                      cVar16 == '\b')) {
                *(undefined1 *)(iVar8 + 0x40a) = 1;
              }
              memcpy((void *)(iVar8 + 0x3c8),frame.pcStack_400,frame.sStack_3fc);
              *(undefined1 *)(iVar8 + 0x408) = 1;
              if ((((DAT_3fccacf7 != '\0') && (iVar13 = *(int *)(iVar8 + 8), DAT_3fccacf6 == '\0'))
                  && (iVar13 != 0)) &&
                 (((*(char *)(iVar13 + 0x9b) != '\0' &&
                   (iVar21 = fw_leaf_4204da58_read_signed_bits(frame.pcStack_400,frame.sStack_3fc,*(undefined2 *)(iVar13 + 0x98),
                                          *(undefined1 *)(iVar13 + 0x9a)), iVar21 != 0)) ||
                  ((*(char *)(iVar13 + 0xa7) != '\0' &&
                   (iVar13 = fw_leaf_4204da58_read_signed_bits(frame.pcStack_400,frame.sStack_3fc,*(undefined2 *)(iVar13 + 0xa4),
                                          *(undefined1 *)(iVar13 + 0xa6)), iVar13 != 0)))))) {
                DAT_3fccacf4 = DAT_3fccacf4 + 1;
                fw_sub_4203ce9c();
              }
              iVar21 = iVar8 + 8;
              uVar36 = 0;
              pcVar34 = frame.acStack_a4;
              pcVar9 = (char *)fw_sub_403801f8((iVar8 + -0x3fccdca0 >> 4) * -0x3f03f03f + 1,iVar21,
                                            param_3,__n,frame.pcStack_400,frame.sStack_3fc,frame.acStack_a4,0,param_2,
                                            frame.local_234,&frame.iStack_398);
              iVar13 = fw_sub_40399cc8(iVar21);
              if ((iVar13 == 0) && ((DAT_3fcccc63 & 1) == 0)) {
                iVar21 = *(int *)(iVar8 + 8);
                uVar10 = 1;
                frame.pcStack_400 = pcVar9;
                uVar33 = CONCAT44(uVar36,pcVar34);
                if (pcVar9 != frame.acStack_a4) {
                  uVar10 = DAT_3fcccc63 & 1;
                  uVar33 = CONCAT44(uVar36,pcVar34);
                }
              }
              else {
                uVar33 = fw_esp_timer_get_time();
                uVar36 = (undefined4)((ulonglong)uVar33 >> 0x20);
                fw_sub_403a2d38(iVar21,uVar36,(int)uVar33,uVar36);
                frame.pcStack_400 = frame.acStack_124;
                fw_sub_4039ab14(iVar21,pcVar9,frame.sStack_3fc,frame.pcStack_400,0);
                iVar21 = *(int *)(iVar8 + 8);
                uVar10 = frame.uStack_3e8;
              }
              uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
              puVar18 = (undefined1 *)(iVar8 + 0x388);
              cVar4 = '\0';
              bVar3 = false;
              iVar13 = 0;
              puVar15 = (undefined4 *)0x0;
              cVar16 = *(char *)(iVar8 + 0x40a);
              goto LAB_403a5d67;
            }
            bVar19 = (&DAT_3fccf8e2)[frame.uStack_3f8 * 0x130];
            if (((bVar19 == 0) || ((ushort)(&DAT_3fccf8e4)[frame.uStack_3f8 * 0x98] != frame.sStack_3fc)) ||
               (((&DAT_3fccf8e3)[frame.uStack_3f8 * 0x130] != '\0' &&
                (*frame.pcStack_400 != (&DAT_3fccf8e3)[frame.uStack_3f8 * 0x130])))) {
              uVar17 = (uint)(byte)(&DAT_3fccf926)[frame.uStack_3f8 * 0x130];
              uVar10 = uVar17;
              if (uVar17 != 0) {
                if (((ushort)(&DAT_3fccf928)[frame.uStack_3f8 * 0x98] == frame.sStack_3fc) &&
                   (((&DAT_3fccf927)[frame.uStack_3f8 * 0x130] == '\0' ||
                    (*frame.pcStack_400 == (&DAT_3fccf927)[frame.uStack_3f8 * 0x130])))) {
                  cVar4 = '\0';
                  if (DAT_3fcb7f48 != frame.uStack_3f8) {
                    cVar4 = fw_sub_42045c30__gh_args3(2,frame.uStack_3f8,frame.sStack_3fc);
                  }
                  uVar10 = fw_sub_4039a1dc(&DAT_3fccf926 + (frame.uStack_3f8 & 0xffff) * 0x130,param_3,__n,
                                        frame.auStack_300 + 1,8);
                  frame.local_328[0] = (uVar10 < 8) * (char)uVar10 + (uVar10 >= 8) * '\b';
                  fw_sub_403a4524(frame.local_328,&DAT_3fcca444,frame.uStack_3f8);
                  uVar10 = fw_sub_4039a1dc(&DAT_3fccf926 + (frame.uStack_3f8 & 0xffff) * 0x130,frame.pcStack_400,
                                        frame.sStack_3fc,frame.auStack_284,8);
                  frame.acStack_2ae[0] = (uVar10 < 8) * (char)uVar10 + (uVar10 >= 8) * '\b';
                  fw_sub_403a4524(frame.acStack_2ae,&DAT_3fcca5b2,frame.uStack_3f8);
                  fw_sub_403a43b0(2,frame.local_328,frame.acStack_2ae,param_2,frame.local_234,&frame.iStack_398);
                  memw();
                  if ((DAT_3fcb8310 == '\0') ||
                     (iVar13 = fw_sub_40399d8c(DAT_3fcb7f50,frame.pcStack_400,&DAT_3fcb82d0,frame.sStack_3fc),
                     iVar13 != 0)) {
                    GH_SLICE1(DAT_3fcb83b0,0) = 0;
                  }
                  else if (((byte)DAT_3fcb83b0 < 8) &&
                          (GH_SLICE1(DAT_3fcb83b0,0) = (byte)DAT_3fcb83b0 + 1, (byte)DAT_3fcb83b0 == 8)) {
                    GH_SLICE1(DAT_3fcb83b0,1) = '\x01';
                  }
                  memcpy(&DAT_3fcb82d0,frame.pcStack_400,frame.sStack_3fc);
                  memw();
                  DAT_3fcb8310 = '\x01';
                  memw();
                  DAT_3fcb8311 = 1;
                  iVar13 = fw_sub_40399c7c(&DAT_3fcb7f50);
                  if ((iVar13 == 0) && (iVar13 = fw_sub_40399cc8(&DAT_3fcb7f50), iVar13 == 0)) {
                    iVar13 = fw_sub_4039c324(&DAT_3fcb7f50);
                    uVar30 = CONCAT44(DAT_3fcb832c,DAT_3fcb8328);
                    if ((iVar13 != 0) ||
                       (uVar10 = DAT_3fcccc63 >> 2 & 1, (DAT_3fcccc63 >> 2 & 1) != 0))
                    goto LAB_403a66d3;
                  }
                  else {
LAB_403a66d3:
                    fw_sub_4039aaf4(&DAT_3fcb7f50,frame.pcStack_400,frame.sStack_3fc,frame.acStack_124);
                    uVar30 = fw_esp_timer_get_time();
                    memw();
                    frame.pcStack_400 = frame.acStack_124;
                    memw();
                    uVar10 = uVar17;
                  }
                  DAT_3fcb832c = (undefined4)((ulonglong)uVar30 >> 0x20);
                  DAT_3fcb8328 = (undefined4)uVar30;
                  iVar13 = fw_sub_40399fe4(&DAT_3fcb7f50);
                  if (iVar13 != 0) {
                    fw_sub_420447e0(2);
                  }
                  iVar13 = fw_leaf_4039a070_load_byte_at_893(&DAT_3fcb7f50);
                  uVar33 = CONCAT44(sVar35,pcVar34);
                  uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
                  puVar15 = &DAT_3fcb7f50;
                  if (iVar13 == 0) {
                    puVar15 = (undefined4 *)0x0;
                  }
                  puVar18 = &DAT_3fcb8370;
                  bVar3 = false;
                  iVar13 = 0;
                  iVar21 = DAT_3fcb7f50;
                  cVar16 = GH_SLICE1(DAT_3fcb83b0,1);
                  goto LAB_403a5d67;
                }
                uVar10 = 0;
              }
              cVar4 = '\0';
              bVar3 = false;
              puVar15 = (undefined4 *)0x0;
              iVar13 = 0;
              puVar18 = (undefined1 *)0x0;
              iVar21 = 0;
              cVar16 = '\0';
              goto LAB_403a5d67;
            }
            cVar4 = '\0';
            if (DAT_3fcb7ad8 != frame.uStack_3f8) {
              cVar4 = fw_sub_42045c30__gh_args3(1,frame.uStack_3f8,frame.sStack_3fc);
            }
            fw_sub_403a4574(frame.local_328,&DAT_3fccf8e2 + (frame.uStack_3f8 & 0xffff) * 0x130,param_3,__n,
                         &DAT_3fcca3ca,frame.uStack_3f8);
            fw_sub_403a4574(frame.acStack_2ae,&DAT_3fccf8e2 + (frame.uStack_3f8 & 0xffff) * 0x130,frame.pcStack_400,
                         frame.sStack_3fc,&DAT_3fcca538,frame.uStack_3f8);
            fw_sub_403a43b0(1,frame.local_328,frame.acStack_2ae,param_2,frame.local_234,&frame.iStack_398);
            cVar16 = DAT_3fccacf7;
            if ((DAT_3fccacf7 != '\0') && (DAT_3fccacf6 == '\0')) {
              if ((frame.local_328[0] == 0) || (0xdf < frame.auStack_300[frame.local_328[0]])) {
                cVar16 = '\0';
              }
              else if (DAT_3fccacf0 == '\0') {
                DAT_3fccacf2 = DAT_3fccacf2 + 1;
                fw_sub_4203ce9c();
              }
              DAT_3fccacf0 = cVar16;
            }
            memw();
            if ((DAT_3fcb7ea0 == '\0') ||
               (iVar13 = fw_sub_40399d8c(DAT_3fcb7ae0,frame.pcStack_400,&DAT_3fcb7e60,frame.sStack_3fc),
               iVar13 != 0)) {
              GH_SLICE1(DAT_3fcb7f40,0) = 0;
            }
            else if (((byte)DAT_3fcb7f40 < 8) &&
                    (GH_SLICE1(DAT_3fcb7f40,0) = (byte)DAT_3fcb7f40 + 1, (byte)DAT_3fcb7f40 == 8)) {
              GH_SLICE1(DAT_3fcb7f40,1) = '\x01';
            }
            memcpy(&DAT_3fcb7e60,frame.pcStack_400,frame.sStack_3fc);
            memw();
            DAT_3fcb7ea0 = '\x01';
            memw();
            DAT_3fcb7ea1 = 1;
            iVar13 = fw_sub_40399c7c(&DAT_3fcb7ae0);
            if ((iVar13 == 0) && (iVar13 = fw_sub_40399cc8(&DAT_3fcb7ae0), iVar13 == 0)) {
              iVar13 = fw_sub_4039c324(&DAT_3fcb7ae0);
              uVar30 = CONCAT44(DAT_3fcb7ebc,DAT_3fcb7eb8);
              if ((iVar13 != 0) || (uVar10 = DAT_3fcccc63 >> 1 & 1, (DAT_3fcccc63 >> 1 & 1) != 0))
              goto LAB_403a650f;
            }
            else {
LAB_403a650f:
              fw_sub_4039aaf4(&DAT_3fcb7ae0,frame.pcStack_400,frame.sStack_3fc,frame.acStack_124);
              uVar30 = fw_esp_timer_get_time();
              memw();
              frame.pcStack_400 = frame.acStack_124;
              memw();
              uVar10 = (uint)bVar19;
            }
            DAT_3fcb7ebc = (undefined4)((ulonglong)uVar30 >> 0x20);
            DAT_3fcb7eb8 = (undefined4)uVar30;
            iVar13 = fw_sub_40399fe4(&DAT_3fcb7ae0);
            if (iVar13 != 0) {
              fw_sub_420447e0(1);
            }
            iVar13 = fw_leaf_4039a070_load_byte_at_893(&DAT_3fcb7ae0);
            uVar33 = CONCAT44(sVar35,pcVar34);
            uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
            puVar15 = &DAT_3fcb7ae0;
            if (iVar13 == 0) {
              puVar15 = (undefined4 *)0x0;
            }
            puVar18 = &DAT_3fcb7f00;
            bVar3 = false;
            iVar13 = 0;
            iVar21 = DAT_3fcb7ae0;
            cVar16 = GH_SLICE1(DAT_3fcb7f40,1);
            goto LAB_403a5d67;
          }
          memw();
          if ((DAT_3fcb7a30 == '\0') ||
             (iVar13 = fw_sub_40399d8c(DAT_3fcb7670,frame.pcStack_400,&DAT_3fcb79f0,frame.sStack_3fc), iVar13 != 0)
             ) {
            GH_SLICE1(DAT_3fcb7ad0,0) = 0;
          }
          else if (((byte)DAT_3fcb7ad0 < 8) &&
                  (GH_SLICE1(DAT_3fcb7ad0,0) = (byte)DAT_3fcb7ad0 + 1, (byte)DAT_3fcb7ad0 == 8)) {
            GH_SLICE1(DAT_3fcb7ad0,1) = '\x01';
          }
          memcpy(&DAT_3fcb79f0,frame.pcStack_400,frame.sStack_3fc);
          memw();
          DAT_3fcb7a30 = '\x01';
          memw();
          DAT_3fcb7a31 = 1;
          lVar31 = fw_esp_timer_get_time();
          iVar13 = DAT_3fcb7670;
          iVar21 = (int)((ulonglong)lVar31 >> 0x20);
          uVar10 = (uint)lVar31;
          memw();
          memw();
          memw();
          memw();
          uVar17 = 1000;
          if (DAT_3fccad0c != 0) {
            memw();
            uVar17 = DAT_3fccad0c;
          }
          if ((DAT_3fcb7a38 == 0 && DAT_3fcb7a3c == 0 || uVar17 == 0) ||
             (lVar31 < CONCAT44(DAT_3fcb7a3c,DAT_3fcb7a38))) {
LAB_403a5b00:
            DAT_3fcb7a40 = 0;
          }
          else {
            uVar22 = (uVar17 >> 2) + uVar17;
            uVar17 = (uint)(uVar22 < uVar17);
            uVar25 = iVar21 - DAT_3fcb7a3c;
            if (uVar10 < DAT_3fcb7a38) {
              uVar25 = uVar25 - 1;
            }
            if (((int)uVar17 <= (int)uVar25) &&
               ((uVar17 != uVar25 || (uVar22 <= uVar10 - DAT_3fcb7a38)))) goto LAB_403a5b00;
            if (DAT_3fcb7a40 != -1) {
              DAT_3fcb7a40 = DAT_3fcb7a40 + 1;
            }
          }
          memw();
          memw();
          memw();
          if (DAT_3fcb7670 != 0) {
            if (*(char *)(DAT_3fcb7670 + 0x9b) != '\0') {
              DAT_3fcb7a38 = uVar10;
              DAT_3fcb7a3c = iVar21;
              iVar21 = fw_leaf_4204da58_read_signed_bits(frame.pcStack_400,frame.sStack_3fc,*(undefined2 *)(DAT_3fcb7670 + 0x98),
                                    *(undefined1 *)(DAT_3fcb7670 + 0x9a));
              lVar31 = CONCAT44(DAT_3fcb7a3c,DAT_3fcb7a38);
              if (iVar21 == 0) goto LAB_403a59d3;
LAB_403a59f0:
              if ((DAT_3fccacf7 != '\0') && (DAT_3fccacf6 == '\0')) {
                DAT_3fccacf4 = DAT_3fccacf4 + 1;
                fw_sub_4203ce9c();
              }
              cVar16 = DAT_3fccad05;
              memw();
              if (DAT_3fccad05 == '\0') goto LAB_403a5b26;
              uVar22 = (uint)DAT_3fccbaec;
              memw();
              uVar10 = param_2 - DAT_3fccad08;
              iVar13 = 0;
              uVar17 = uVar22 * 0xfa;
              if (uVar22 == 0) {
                uVar25 = 1000;
LAB_403a5b08:
                if (uVar10 < 32000) {
LAB_403a5e06:
                  if ((iVar13 < 0) ||
                     ((iVar13 == 0 &&
                      (uVar10 < (uint)(uVar17 < 200) * 200 + (uVar17 >= 200) * uVar17))))
                  goto LAB_403a5b18;
                  uVar29 = uVar10 / 0xfa;
                  uVar27 = (uint)DAT_3fccbae4;
                  uVar17 = uVar10 / 0xfa & 0xffff;
                  if (DAT_3fccbae6 == 0x100) {
                    if (-1 < (char)(&DAT_3fccb8e4)[uVar27]) {
                      sVar1 = (&DAT_3fccb7e4)[(byte)(&DAT_3fccb8e4)[uVar27]];
                      if (sVar1 != 0) {
                        (&DAT_3fccb7e4)[(byte)(&DAT_3fccb8e4)[uVar27]] = sVar1 + -1;
                      }
                    }
                  }
                  else {
                    DAT_3fccbae6 = DAT_3fccbae6 + 1;
                  }
                  uVar12 = uVar25 >> 1;
                  (&DAT_3fccb8e4)[uVar27] = (char)uVar29;
                  if (uVar12 + uVar10 < uVar12) {
                    iVar13 = iVar13 + 1;
                  }
                  uVar7 = __divdi3(uVar12 + uVar10,iVar13,uVar25,0);
                  uVar14 = 0x7f;
                  if ((uVar7 < 0x80) && (uVar14 = 1, uVar7 != 0)) {
                    uVar14 = uVar7;
                  }
                  (&DAT_3fccb9e4)[uVar27] = (byte)uVar14 | DAT_3fccbaf2 << 7;
                  uVar27 = uVar27 + 1 & 0xff;
                  DAT_3fccbaf2 = 0;
                  DAT_3fccbae4 = (ushort)uVar27;
                  sVar1 = (&DAT_3fccb7e4)[uVar29];
                  if (sVar1 != -1) {
                    (&DAT_3fccb7e4)[uVar29] = sVar1 + 1;
                  }
                  if (DAT_3fccbae8 != 0xffffffff) {
                    DAT_3fccbae8 = DAT_3fccbae8 + 1;
                  }
                  uVar14 = (uint)DAT_3fccbaee;
                  if (uVar17 < uVar22) {
LAB_403a5f12:
                    if (uVar14 < 0x80) goto LAB_403a5f18;
                  }
                  else {
                    if (uVar17 < uVar14) {
                      if ((ushort)(&DAT_3fccb7e4)[uVar29] < 8) goto LAB_403a5f12;
                      DAT_3fccbaee = (ushort)(uVar10 / 0xfa);
                      goto LAB_403a5ee8;
                    }
LAB_403a5f18:
                    uVar17 = uVar14;
                    if (7 < (ushort)(&DAT_3fccb7e4)[uVar14]) goto LAB_403a5ee8;
                  }
                  puVar26 = &DAT_3fccb7e4 + uVar22;
                  goto LAB_403a5f48;
                }
              }
              else {
                if (uVar10 == 0) goto LAB_403a5b18;
                uVar25 = (uVar17 >> 1) + uVar10;
                lVar31 = __divdi3(uVar25,uVar25 < uVar17 >> 1,uVar17,0);
                iVar13 = 0;
                uVar25 = uVar17;
                if (lVar31 == 0) goto LAB_403a5b08;
                uVar29 = uVar17 * (int)lVar31;
                iVar8 = (int)((ulonglong)((longlong)(int)uVar17 * (longlong)(int)lVar31) >> 0x20);
                iVar21 = -iVar8;
                if (uVar10 < uVar29) {
                  iVar21 = iVar21 + -1;
                }
                uVar27 = uVar17 >> 2;
                if ((0 < iVar21) || ((iVar21 == 0 && (uVar27 < uVar10 - uVar29))))
                goto LAB_403a5b08;
                iVar28 = 0;
                if (uVar27 != 0) {
                  iVar28 = -1;
                }
                if ((iVar21 < iVar28) || ((iVar28 == iVar21 && (uVar10 - uVar29 < -uVar27))))
                goto LAB_403a5b08;
                if (iVar8 < 1) {
                  iVar13 = iVar8;
                  uVar10 = uVar29;
                  if (iVar8 == 0) goto LAB_403a5b08;
                  goto LAB_403a5e06;
                }
              }
              DAT_3fccbaf2 = 1;
              goto LAB_403a5b18;
            }
LAB_403a59d3:
            DAT_3fcb7a3c = (int)((ulonglong)lVar31 >> 0x20);
            DAT_3fcb7a38 = (uint)lVar31;
            if (*(char *)(iVar13 + 0xa7) != '\0') {
              iVar13 = fw_leaf_4204da58_read_signed_bits(frame.pcStack_400,frame.sStack_3fc,*(undefined2 *)(iVar13 + 0xa4),
                                    *(undefined1 *)(iVar13 + 0xa6));
              lVar31 = CONCAT44(DAT_3fcb7a3c,DAT_3fcb7a38);
              if (iVar13 != 0) goto LAB_403a59f0;
            }
          }
          bVar3 = false;
          goto LAB_403a5b3b;
        }
        fw_sub_403a328c(frame.auStack_380);
        fw_input_state_unlock();
        break;
      }
    }
  }
  cVar16 = '\0';
  goto LAB_403a5501;
LAB_403a5f48:
  if (0x7f < uVar22) goto code_r0x403a5f4b;
  if (7 < *puVar26) {
    DAT_3fccbaee = (ushort)uVar22;
    uVar17 = uVar22;
    goto LAB_403a5ee8;
  }
  uVar22 = uVar22 + 1 & 0xffff;
  puVar26 = puVar26 + 1;
  goto LAB_403a5f48;
code_r0x403a5f4b:
  DAT_3fccbaee = 0x80;
  uVar17 = 0x80;
LAB_403a5ee8:
  if ((DAT_3fccbae8 < 0x10) || (uVar17 == 0x80)) {
    DAT_3fccbaf0 = 0;
LAB_403a5b18:
    if (0xf < DAT_3fccbae8) goto LAB_403a6010;
  }
  else {
    uVar10 = uVar17 + (uVar17 * 3) / 10 & 0xffff;
    uVar22 = (uVar10 < 0x7f) * uVar10 + (uint)(uVar10 >= 0x7f) * 0x7f + 1 & 0xffff;
    uVar10 = 0;
    while( true ) {
      uVar29 = uVar22 & 0xffff;
      bVar3 = uVar29 != 0x80 && uVar10 == 0;
      if (uVar29 == 0x80 || uVar10 != 0) break;
      uVar10 = uVar29;
      if ((ushort)(&DAT_3fccb7e4)[uVar22] < 8) {
        uVar10 = 0;
      }
      uVar22 = uVar22 + 1;
    }
    uVar29 = 0;
    uVar22 = 0;
    iVar13 = 0;
    if (uVar10 != 0) {
      uVar29 = uVar10 + (uVar10 * 3) / 10 & 0xffff;
      for (uVar22 = uVar10;
          (uVar22 & 0xffff) <= (uVar29 < 0x7f) * uVar29 + (uint)(uVar29 >= 0x7f) * 0x7f;
          uVar22 = uVar22 + 1) {
        uVar14 = uVar22 & 0xffff;
        if ((ushort)(&DAT_3fccb7e4)[uVar22] <= (ushort)(&DAT_3fccb7e4)[uVar10]) {
          uVar14 = uVar10;
        }
        uVar10 = uVar14;
      }
      uVar29 = 0;
      uVar22 = 0;
      iVar13 = 0;
      if (uVar10 != 0) {
        uVar29 = (uint)DAT_3fccbaf0;
        iVar21 = fw_sub_4037c944(uVar10);
        uVar22 = 0;
        uVar29 = (uint)(uVar29 == uVar10);
        iVar13 = 0;
        if (uVar25 <= uVar12 + iVar21) {
          uVar22 = (uVar12 + iVar21) / uVar25;
          iVar13 = fw_sub_4037a2e8(uVar22 * 2);
        }
      }
    }
    uVar25 = 0;
    for (uVar12 = 1; uVar12 < uVar22; uVar12 = uVar12 + 1) {
      iVar21 = fw_sub_4037a2e8(uVar12 + uVar22);
      uVar25 = uVar25 + iVar21;
      iVar21 = fw_sub_4037a2e8(uVar22 - uVar12);
      iVar13 = iVar13 + iVar21;
    }
    if ((uVar22 - 2 < 0x3e) &&
       ((uint)(ushort)(&DAT_3fccb7e4)[uVar17] * (-(uVar29 - 3) & 0xffff) <=
        (uint)(ushort)(&DAT_3fccb7e4)[uVar10])) {
      iVar21 = 8;
      if (uVar29 == 0) {
        iVar21 = 6;
      }
      uVar17 = (uint)DAT_3fccbae6;
      if (((uint)(ushort)(&DAT_3fccb7e4)[uVar10] * iVar21 < uVar17) ||
         (iVar13 * 0x20 + uVar17 < uVar25 << 5)) goto LAB_403a600b;
      if ((uVar22 != DAT_3fccbaf4) || (DAT_3fccbaf5 = DAT_3fccbaf5 + 1, 7 < DAT_3fccbaf5)) {
        uVar25 = (uVar27 + 0x100) - uVar17 & 0x800000ff;
        if ((int)uVar25 < 0) {
          uVar25 = (uVar25 - 1 | 0xffffff00) + 1;
        }
        uVar25 = uVar25 & 0xffff;
        cVar4 = '\0';
        uVar29 = 0;
        for (uVar27 = 0; frame.cStack_3bc = cVar16, uVar17 != uVar27; uVar27 = uVar27 + 1 & 0xffff) {
          if ((char)(&DAT_3fccb9e4)[uVar25] < '\0') {
            uVar29 = 0;
          }
          iVar13 = uVar29 + (uVar22 - ((byte)(&DAT_3fccb9e4)[uVar25] & 0x7f));
          uVar29 = (uint)(-1 < iVar13) * iVar13;
          frame.cStack_3bc = bVar3;
          if ((int)uVar22 < (int)uVar29) break;
          if (uVar22 == uVar29) {
            if (cVar4 != '\0') break;
            uVar29 = uVar22 - 1;
            cVar4 = cVar16;
          }
          uVar25 = uVar25 + 1 & 0xff;
        }
        DAT_3fccbaf4 = (byte)uVar22;
        DAT_3fccbaf3 = frame.cStack_3bc;
        DAT_3fccbaf5 = 0;
      }
      if (DAT_3fccbaf3 == '\0') goto LAB_403a600b;
    }
    else {
LAB_403a600b:
      uVar10 = 0;
    }
    DAT_3fccbaf0 = (ushort)uVar10;
LAB_403a6010:
    if (DAT_3fccbaee < 0x80) {
      uVar24 = DAT_3fccbaf0;
      if (DAT_3fccbaf0 == 0) {
        uVar24 = DAT_3fccbaee;
      }
      iVar13 = fw_sub_4037c944(uVar24);
      if (iVar13 != 0) {
        uVar17 = 1;
        if (999 < iVar13 + 500U) {
          uVar17 = (iVar13 + 500U) / 1000;
        }
        uVar17 = uVar17 * 1000;
        memw();
        if (DAT_3fccad0c != uVar17) {
          memw();
          DAT_3fccad0c = uVar17;
          fw_status_signal_change();
        }
        if (0xff < DAT_3fccbae6) {
          iVar13 = 1;
          if (uVar17 - 500 < 0xfffffc18) {
            iVar13 = (uVar17 - 500) / 1000 + 1;
          }
          iVar13 = iVar13 * 1000 + -500;
          memw();
          if (DAT_3fccad00 == iVar13) {
            DAT_3fccacf8 = 0;
          }
          else {
            memw();
            if (DAT_3fccacfc == iVar13) {
              memw();
              if (DAT_3fccacf8 != 0xffff) {
                memw();
                DAT_3fccacf8 = DAT_3fccacf8 + 1;
                memw();
              }
              memw();
              if (0x3f < DAT_3fccacf8) {
                memw();
                DAT_3fccad04 = 1;
              }
              goto LAB_403a5b26;
            }
            memw();
            DAT_3fccacf8 = 1;
            DAT_3fccacfc = iVar13;
          }
          memw();
        }
      }
    }
  }
LAB_403a5b26:
  lVar31 = CONCAT44(DAT_3fcb7a3c,DAT_3fcb7a38);
  memw();
  memw();
  DAT_3fccad05 = '\x01';
  bVar3 = true;
  DAT_3fccad08 = param_2;
LAB_403a5b3b:
  uVar17 = _DAT_3fcb7738;
  DAT_3fcb7a3c = (int)((ulonglong)lVar31 >> 0x20);
  DAT_3fcb7a38 = (uint)lVar31;
  memw();
  if ((DAT_3fcb7a42 != '\x01') && (bVar3)) {
    memw();
    DAT_3fcb7a42 = '\x01';
    memw();
    DAT_3fccdc8c = 1;
  }
  fw_sub_4039a858(&DAT_3fcb7670,frame.pcStack_400);
  if (((uVar17 ^ _DAT_3fcb7738) & 0xffff) != 0) {
    memw();
    DAT_3fccdc84 = 1;
  }
  if (frame.puStack_3d4 != (undefined1 *)0x0) {
    frame.puStack_3d4 = frame.auStack_390;
  }
  uVar33 = fw_sub_403801f8(0,&DAT_3fcb7670,param_3,__n,frame.pcStack_400,frame.sStack_3fc,frame.acStack_a4,frame.puStack_3d4,
                        param_2,frame.local_234,&frame.iStack_398);
  uVar36 = (undefined4)((ulonglong)uVar33 >> 0x20);
  if (DAT_3fcccc64 != '\0') {
    memw();
    fw_sub_4039cfd8(&DAT_3fccc660,DAT_3fccad0c);
    uVar36 = gh_abi.at_403a5428_extraout_a3;
  }
  uVar17 = DAT_3fccbafc;
  memw();
  if ((DAT_3fccbafc != 0) && (bVar3)) {
    memw();
    memw();
    if (DAT_3fcb7a58 != 0 || DAT_3fcb7a5c != 0) {
      memw();
      memw();
      memw();
      memw();
      memw();
      iVar13 = DAT_3fcb7a3c - DAT_3fcb7a5c;
      if (DAT_3fcb7a38 < DAT_3fcb7a58) {
        iVar13 = iVar13 + -1;
      }
      if ((0 < iVar13) || ((iVar13 == 0 && (DAT_3fccbafc < DAT_3fcb7a38 - DAT_3fcb7a58)))) {
        fw_motion_reset_riding(&DAT_3fcb7670);
        fw_sub_403786b8();
      }
    }
    uVar36 = 0;
    memw();
    DAT_3fcb7a58 = 0;
    memw();
    DAT_3fcb7a5c = 0;
  }
  memw();
  memw();
  fw_sub_403a2d38(&DAT_3fcb7670,uVar36,DAT_3fcb7a38,DAT_3fcb7a3c);
  fw_sub_40379168();
  lVar31 = fw_sub_4039a9b8__gh_args1_r64(&DAT_3fcb7670);
  if ((uVar17 == 0) || (bVar23 = 1, bVar3)) {
    bVar23 = 3;
  }
  memw();
  memw();
  uVar22 = DAT_3fcb7a38;
  iVar13 = DAT_3fcb7a3c;
  fw_sub_4039ab38__gh_args5(&DAT_3fcb7670,(char *)uVar33,frame.sStack_3fc,frame.acStack_124,(byte)(frame.uStack_3d8 << 2) | bVar23)
  ;
  lVar32 = fw_sub_4039a9b8__gh_args1_r64(&DAT_3fcb7670);
  uVar30 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
  bVar3 = lVar32 < lVar31;
  if (bVar19 != 0) {
    uVar30 = fw_esp_timer_get_time();
    memw();
    memw();
  }
  DAT_3fcb7a54 = (undefined4)((ulonglong)uVar30 >> 0x20);
  DAT_3fcb7a50 = (undefined4)uVar30;
  if (uVar17 != 0) {
    memw();
    memw();
    fw_sub_40378860(DAT_3fcb7a38,DAT_3fcb7a3c);
    uVar30 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
  }
  DAT_3fcb7a54 = (undefined4)((ulonglong)uVar30 >> 0x20);
  DAT_3fcb7a50 = (undefined4)uVar30;
  fw_sub_40399fe4(&DAT_3fcb7670);
  iVar21 = fw_leaf_4039a070_load_byte_at_893(&DAT_3fcb7670);
  puVar15 = (undefined4 *)0x0;
  if (iVar21 != 0) {
    puVar15 = &DAT_3fcb7670;
  }
  uVar30 = fw_esp_timer_get_time();
  iVar21 = DAT_3fcb7670;
  DAT_3fcb7a4c = (undefined4)((ulonglong)uVar30 >> 0x20);
  DAT_3fcb7a48 = (undefined4)uVar30;
  memw();
  memw();
  if (((char *)uVar33 == frame.acStack_a4) || (bVar19 != 0)) {
LAB_403a5d4c:
    uVar10 = 1;
  }
  else {
    iVar8 = fw_sub_40399cc8(&DAT_3fcb7670);
    uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
    if (iVar8 != 0) goto LAB_403a5d4c;
    iVar8 = fw_sub_40399c7c(&DAT_3fcb7670);
    uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
    if (iVar8 != 0) goto LAB_403a5d4c;
    iVar8 = fw_sub_4039c324(&DAT_3fcb7670);
    uVar30 = CONCAT44(DAT_3fcb7a4c,DAT_3fcb7a48);
    if (iVar8 != 0) goto LAB_403a5d4c;
    uVar10 = DAT_3fcccc63 & 1;
  }
  uVar33 = CONCAT44(iVar13,uVar22);
  puVar18 = &DAT_3fcb7a90;
  cVar4 = '\0';
  iVar13 = 0;
  frame.pcStack_400 = frame.acStack_124;
  cVar16 = GH_SLICE1(DAT_3fcb7ad0,1);
LAB_403a5d67:
  DAT_3fcb7a4c = (undefined4)((ulonglong)uVar30 >> 0x20);
  DAT_3fcb7a48 = (undefined4)uVar30;
  iVar8 = fw_sub_403a36e8__gh_args7(frame.uStack_3f8,frame.pcStack_400,frame.sStack_3fc,frame.auStack_64,&frame.pcStack_394,&frame.uStack_39a,uVar33)
  ;
  uVar17 = 1;
  uVar22 = frame.uStack_3e8;
  if ((iVar8 != 1) && (frame.uStack_39a < 0x41)) {
    uVar17 = 0;
    uVar22 = 0;
    if (((uint)(iVar21 != 0) & (uVar10 | frame.pcStack_394 != frame.pcStack_400)) != 0) {
      if (cVar16 == '\0' && cVar4 == '\0') {
        iVar21 = fw_sub_40399d8c__gh_args3(iVar21,frame.pcStack_394,puVar18);
        uVar17 = 1;
        uVar22 = 0;
        if (iVar21 != 0) {
          uVar17 = 0;
        }
      }
      else {
        uVar22 = 0;
      }
    }
  }
  uVar10 = uVar17;
  if (puVar18 == &DAT_3fcb7a90) {
    iVar21 = DAT_3fcb7ad2 - 1;
LAB_403a5de0:
    if ((puVar18 == &DAT_3fcb8370) && (DAT_3fcb83b2 != '\0')) {
      iVar21 = 2;
    }
  }
  else {
    iVar21 = -1;
    if (puVar18 != &DAT_3fcb7f00) goto LAB_403a5de0;
    iVar21 = 1;
    if (DAT_3fcb7f42 == '\0') {
      iVar21 = -1;
      goto LAB_403a5de0;
    }
  }
LAB_403a67a9:
  if (((uVar17 & iVar21 != -1) == 0) || (uVar22 != 0)) {
LAB_403a67b6:
    if (uVar10 == 0) goto LAB_403a67b9;
  }
  else {
    if (iVar21 == 0) {
      iVar8 = fw_sub_403a4188(&DAT_3fcb7670,frame.pcStack_394,puVar18,(uint)frame.uStack_39a);
    }
    else {
      iVar8 = memcmp(frame.pcStack_394,puVar18,(uint)frame.uStack_39a);
    }
    if (iVar8 == 0) goto LAB_403a67b6;
LAB_403a67b9:
    pcVar34 = frame.pcStack_394;
    bVar2 = frame.pcStack_394 != frame.pcStack_400;
    uVar17 = (uint)frame.uStack_39a;
    if (__n != uVar17) {
      frame.uStack_3b8 = fw_sub_40377660(frame.uStack_3f8,uVar17);
    }
    fw_sub_4037d96c(frame.uStack_3f8,pcVar34,uVar17,0,0,(uint)bVar2 << 7,frame.auStack_380,puVar15,bVar3,frame.uStack_3b8
                 ,&DAT_3fcc92f8,0,0xffffffff);
    if (puVar18 != (undefined1 *)0x0) {
      memcpy(puVar18,frame.pcStack_394,(uint)frame.uStack_39a);
    }
    if (iVar21 != -1) {
      (&DAT_3fcb7ad2)[iVar21 * 0x470] = 0;
    }
    frame.uStack_3e8 = 0;
  }
  fw_sub_403a328c(frame.auStack_380);
  if ((puVar15 != (undefined4 *)0x0) && (frame.uStack_3e8 != 0)) {
    fw_leaf_4039a060_set_pending(puVar15);
  }
  puVar18 = frame.local_234;
  for (iVar21 = 0; iVar21 < frame.iStack_398 && iVar21 != 2; iVar21 = iVar21 + 1) {
    uVar17 = fw_sub_403a3054(*puVar18,*(undefined4 *)(puVar18 + 4),puVar18[1],puVar18 + 8,
                          *(undefined2 *)(puVar18 + 2));
    frame.uStack_3e0 = (frame.uStack_3e0 | uVar17) & 0xff;
    puVar18 = puVar18 + 0x88;
  }
  memw();
  if (((uint)DAT_3fcb854c & 1U << (sbyte)(uVar5 & 0xf)) != 0) {
    fw_sub_4038a514();
  }
  if (iVar13 != 0) {
    fw_sub_42044580();
  }
  uVar30 = fw_esp_timer_get_time();
  memw();
  uVar36 = 0;
  if (((int)(uint)DAT_3fcb854c >> (uVar5 & 0xf) & 1U) != 0) {
    uVar36 = 0x18;
  }
  iVar21 = fw_sub_4037e3cc((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar36);
  cVar4 = DAT_3fcc9a61;
  memw();
  cVar16 = '\0';
  if (DAT_3fcc9a61 != '\0') {
    memw();
    if (DAT_3fcc9a60 == '\0') {
      iVar8 = fw_sub_403788b0();
      if (((((iVar8 == 0) && (iVar8 = fw_leaf_4039a500_any_group_1(&DAT_3fcb7670), iVar8 == 0)) &&
           (iVar8 = fw_leaf_4039a520_any_group_5(&DAT_3fcb7670), iVar8 == 0)) && (DAT_3fcb79e0 == '\0')) &&
         ((DAT_3fcb7adc == '\0' || (DAT_3fcb7e50 == '\0')))) {
        if (DAT_3fcb7f4c == '\0') {
          if (frame.uStack_3e8 != 0) goto LAB_403a6989;
          cVar20 = '\0';
LAB_403a6977:
          if (frame.uStack_39a != 0) goto LAB_403a697d;
        }
        else {
          cVar20 = DAT_3fcb82c0;
          if (frame.uStack_3e8 == 0) goto LAB_403a6977;
        }
        if (cVar20 == '\0') goto LAB_403a6989;
      }
      else if (frame.uStack_3e8 == 0) {
        cVar20 = '\x01';
        goto LAB_403a6977;
      }
LAB_403a697d:
      memw();
      DAT_3fcc9a60 = '\x01';
      cVar16 = cVar4;
    }
  }
LAB_403a6989:
  iVar8 = fw_sub_40379210();
  cVar4 = '\x01';
  if ((iVar8 == 0) && (cVar4 = '\0', iVar13 != 0)) {
    memw();
    cVar4 = DAT_3fccac69;
  }
  fw_input_state_unlock();
  if (frame.uStack_3e0 != 0) {
    fw_sub_403a3374();
  }
  if ((iVar21 != 0 || cVar4 != '\0') || (memw(), DAT_3fcc9398 != '\0')) {
    fw_sub_4037a110();
  }
LAB_403a5501:
  if (frame.uStack_3c8 != 0) {
    fw_input_state_lock();
    fw_sub_4039a754(&DAT_3fcb7670,(int)*(short *)(param_5 + 0x10),(int)*(short *)(param_5 + 0x12),
                 (int)*(short *)(param_5 + 0x14),(int)*(short *)(param_5 + 0x16));
    fw_input_state_unlock();
  }
  memw();
  if (DAT_3fcc92f9 == '\0') {
    uVar30 = fw_esp_timer_get_time();
    uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uVar36 = (undefined4)uVar30;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    iVar13 = 0;
    while( true ) {
      if ((DAT_3fcd0ce4 <= iVar13) || (iVar13 == 6)) goto LAB_403a55ce;
      if ((byte)(&DAT_3fcd0cba)[iVar13] == uVar5) break;
      iVar13 = iVar13 + 1;
    }
    uVar30 = fw_report_slot_context(iVar13);
    if ((int)uVar30 != 0) {
      iVar21 = (int)uVar30 + 0x58;
      fw_sub_4037a154(iVar21,(int)((ulonglong)uVar30 >> 0x20),uVar36,uVar11,0);
      fw_sub_4037c468(iVar13,0);
      uVar6 = fw_sub_40377444(uVar36,uVar11);
      fw_sub_4037ba34__gh_args6(iVar21,uVar6,uVar36,uVar11,(&DAT_3fcd0cae)[iVar13],iVar13);
    }
LAB_403a55ce:
    fw_vPortExitCritical(&DAT_3fcb8490);
  }
  fw_sub_4037835c();
  if (cVar16 != '\0') {
    iVar13 = fw_xTaskGetCurrentTaskHandle();
    if (iVar13 == DAT_3fcc908c) {
      memw();
      DAT_3fcc9a60 = '\0';
      if (DAT_3fcc92b0 != 0) {
        iVar13 = fw_xPortInIsrContext();
        if (iVar13 == 0) {
          fw_xTaskGenericNotify(DAT_3fcc92b0,0,8,1,0);
        }
        else {
          frame.pcStack_394 = (char *)0x0;
          fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,8,1,0,&frame.pcStack_394);
          if (frame.pcStack_394 != (char *)0x0) {
            fw__frxt_setup_switch();
          }
        }
      }
    }
    else {
      iVar13 = fw_sub_403794ec();
      if (iVar13 == 0) {
        memw();
        DAT_3fcc9a60 = '\0';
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

/* Native entry 0x403a6a14. 1 conflicting call view(s).
 * SHA-256 9ea8224a777177e75a8e60d9f8434934801a537486348731cba46c41ec31bfe4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6a14 FUN_403a6a14 */

int fw_link_report_try_consume(
    byte param_1, undefined4 param_2, undefined1 *param_3, short param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_ab[5];
      undefined1 uStack_ab;
      ushort uStack_aa;
      void *pvStack_a8;
      undefined1 auStack_a4[64];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  undefined8 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if ((DAT_3fcc9a58 != '\0') && (iVar1 = fw_usb_device_is_configured(0), iVar1 != 0)) {
    iVar1 = fw_sub_40377b20(param_1,(param_5 & 4) >> 2);
    if (iVar1 != 0) {
      if ((param_5 & 4) == 0) {
        iVar2 = fw_sub_4203e864(6,param_1,1,param_3,param_4,frame.auStack_a4,&frame.pvStack_a8,&frame.uStack_aa,
                             &frame.uStack_ab);
        if (iVar2 == 0) {
          memw();
          uVar4 = (uint)frame.uStack_aa;
          if (((uint)DAT_3fcb854c & 1U << (param_1 & 0xf)) == 0) {
            fw_sub_403a18a4(param_1,frame.pvStack_a8,uVar4,0,param_2,0,frame.uStack_ab);
          }
          else {
            __n = (uVar4 < 0x40) * uVar4 + (uint)(uVar4 >= 0x40) * 0x40;
            memcpy(frame.auStack_64,frame.pvStack_a8,__n);
            fw_input_state_lock();
            fw_sub_4037cd5c();
            iVar2 = fw_sub_40389e3c(param_1,frame.auStack_64,__n,param_2);
            if (iVar2 == 2) {
              fw_sub_4037ce4c__gh_args9(6,param_1 & 0xf,1,frame.uStack_ab,param_2,0,frame.pvStack_a8,__n,0);
            }
            else {
              fw_sub_403a18c8(param_1,frame.auStack_64,__n,frame.pvStack_a8,param_2,frame.uStack_ab);
            }
            fw_sub_4038a514();
            fw_sub_42044580();
            uVar5 = fw_esp_timer_get_time();
            uVar4 = fw_sub_4037e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x18);
            uVar3 = fw_sub_40379210();
            if (uVar3 == 0) {
              memw();
              uVar3 = (uint)DAT_3fccac69;
            }
            fw_input_state_unlock();
            if (((uVar3 | uVar4) & 0xff) != 0) {
              fw_sub_4037a110();
            }
          }
        }
      }
      else if ((param_4 == 0) || (iVar2 = fw_sub_4203dbf8(param_1,*param_3), iVar2 != 0)) {
        fw_sub_403a1840(param_1);
      }
      goto LAB_403a6a46;
    }
  }
  iVar1 = 0;
LAB_403a6a46:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

