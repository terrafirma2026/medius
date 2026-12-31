/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420290bc. 1 conflicting call view(s).
 * SHA-256 61baab79bf5d2bb2796ebde381b49bdcaa866c691a934eb94ec75cff8f324263 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420290bc FUN_420290bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_configure_receive(undefined1 param_1, undefined4 param_2, int param_3, char param_4)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  memset(&DAT_3fcafe7c,0,0x20);
  DAT_3fcafe78 = param_3 != 0;
  if ((param_4 == '\0') || (!(bool)DAT_3fcafe78)) {
    if (param_3 == 0) {
      DAT_3fcafe9c = param_1;
      DAT_3fcafea0 = param_2;
      return;
    }
  }
  else {
    iVar2 = (byte)(param_4 - 1) + 1;
    iVar3 = 0;
    if (param_4 == '\0') {
      iVar2 = 1;
    }
    do {
      iVar2 = iVar2 + -1;
      pbVar1 = (byte *)(param_3 + iVar3);
      iVar3 = iVar3 + 1;
      *(uint *)(&DAT_3fcafe7c + (uint)(*pbVar1 >> 5) * 4) =
           1U << 0x20 - (0x20 - (*pbVar1 & 0x1f)) |
           *(uint *)(&DAT_3fcafe7c + (uint)(*pbVar1 >> 5) * 4);
    } while (iVar2 != 0 && !(bool)((byte)(uVar4 >> 4) & 1));
    DAT_3fcafe78 = true;
  }
  if (DAT_3fcd5be8 == 0) {
    DAT_3fcd5be8 = fw_xQueueGenericCreate__gh_args2_r32(0x14,0x66);
  }
  DAT_3fcafe9c = param_1;
  DAT_3fcafea0 = param_2;
  return;
}

/* Native entry 0x42029140. 1 conflicting call view(s).
 * SHA-256 3386d3a0ae133623971a7e5ba7c1c09f36b0c244beef194d343a7996e2db2101 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029140 FUN_42029140 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_configure_soft_receive(byte *param_1, uint param_2, byte *param_3, uint param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint *puVar2;
  int iVar3;

  memw();
  param_2 = param_2 & 0xff;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  param_4 = param_4 & 0xff;
  iVar3 = 7;
  puVar2 = frame.local_44;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  memset(&DAT_3fcafc7c,0,0x20);
  memw();
  if (DAT_3fcd5be8 == 0) {
    DAT_3fcd5be8 = fw_xQueueGenericCreate__gh_args2_r32(0x14,0x66);
  }
  memset(&DAT_3fcafc5c,0,0x20);
  for (; param_4 != 0; param_4 = param_4 - 1) {
    bVar1 = *param_3;
    param_3 = param_3 + 1;
    *(uint *)(&DAT_3fcafc5c + (uint)(bVar1 >> 5) * 4) =
         1U << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcafc5c + (uint)(bVar1 >> 5) * 4);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = frame.local_44 + (bVar1 >> 5);
    *puVar2 = 1U << 0x20 - (0x20 - (bVar1 & 0x1f)) | *puVar2;
  }
  memw();
  DAT_3fcafc9c = param_5;
  if ((param_5 != 0) && (DAT_3fcd5be8 != 0)) {
    memcpy(&DAT_3fcafc7c,frame.local_44,0x20);
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202dd6c. 1 conflicting call view(s).
 * SHA-256 37b6c5fefaf973adf53287851b3231546b2802d50f890d6dc01d2abe41bb3fae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dd6c FUN_4202dd6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_pipe_submit_event1(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_80[5];
      undefined4 uStack_6c;
      byte pad_1_local_24[68];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  puVar1 = frame.local_80;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = 0x16;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  GH_SLICE1(frame.local_80[0],0) = 1;
  frame.uStack_6c = param_1;
  if (DAT_3fcc0aa4 != 0) {
    fw_xQueueGenericSend(DAT_3fcc0aa8,frame.local_80,0xffffffff,0);
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202e240. 1 conflicting call view(s).
 * SHA-256 a6507f9ab9446f7ecabef9cb02e1115a693b835237672d1c6f1e67f1514039bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e240 FUN_4202e240 */

void fw_host_pipe_submit_event4(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_80[23];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  puVar1 = frame.local_80;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar3 = 0;
  uVar4 = fw_esp_timer_get_time();
  DAT_3fcc2acc = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc2ac8 = (undefined4)uVar4;
  memw();
  memw();
  iVar2 = 0x16;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  GH_SLICE1(frame.local_80[0],0) = 4;
  if (DAT_3fcc0aa4 != 0) {
    fw_xQueueGenericSend(DAT_3fcc0aa8,frame.local_80,0xffffffff,0);
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
    uVar4 = CONCAT44(DAT_3fcc2acc,DAT_3fcc2ac8);
  }
  DAT_3fcc2acc = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc2ac8 = (undefined4)uVar4;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202ead8. 2 conflicting call view(s).
 * SHA-256 45511269df1ed0e39372b060ce1facf31f8a356886093077cb3a3e3b518b858b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ead8 FUN_4202ead8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_forward_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_84[4];
      char local_84[81];
      byte local_33[15];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  do {
    do {
      while( true ) {
        do {
          iVar1 = fw_xQueuePeek(DAT_3fcbcf70,frame.local_84,0xffffffff);
        } while (iVar1 == 0);
        if (frame.local_84[0] != '\0') {
          fw_vendor_forward_item(frame.local_84,&DAT_3fcbc118);
        }
        fw_xQueueReceive(DAT_3fcbcf70,frame.local_84,0);
        if (frame.local_84[0] != '\0') break;
        fw_xQueueGenericSend(DAT_3fcbcab8,0,0,0);
      }
    } while ((DAT_3fcbcab0 == 0) || (iVar1 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,0x32), iVar1 != 1));
    iVar1 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    if (iVar1 != 0) {
      pbVar2 = frame.local_33;
      pbVar3 = pbVar2 + iVar1;
      do {
        uVar4 = (uint)*pbVar2;
        iVar1 = uVar4 * 200;
        memw();
        if (((((&DAT_3fcbd39b)[iVar1] != '\0') &&
             ((char *)(&DAT_3fcbd374)[uVar4 * 0x32] != (char *)0x0)) &&
            (*(char *)(&DAT_3fcbd374)[uVar4 * 0x32] != '\0')) &&
           (((memw(), (&DAT_3fcbd39e)[iVar1] != '\0' && (memw(), DAT_3fcbcaac == '\0')) &&
            ((memw(), (&DAT_3fcbd3b0)[iVar1] == '\0' && (memw(), (&DAT_3fcbd3ad)[iVar1] == '\0')))))
           ) {
          fw_sub_4202e88c(&DAT_3fcbd370 + uVar4 * 0x32);
        }
        pbVar2 = pbVar2 + 1;
      } while (pbVar3 != pbVar2);
    }
    fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  } while( true );
}

/* Native entry 0x4202fdec. 0 conflicting call view(s).
 * SHA-256 9382db3430e73dfbf0cd8b80771ad81e9b8e4a9de85161a58dd216fc4bbf4512 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fdec FUN_4202fdec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_host_drain_vendor_workers(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_84[4];
      undefined4 local_84;
      undefined4 uStack_80;
      undefined4 uStack_7c;
      undefined4 uStack_78;
      undefined4 local_74[20];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar6 = 0x13;
  puVar1 = frame.local_74;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  uVar5 = (uint)(param_1 * 1000) / 1000;
  puVar1 = &frame.local_84;
  frame.local_84 = DAT_3fcbcabc;
  frame.uStack_80 = DAT_3fcbcab4;
  frame.uStack_7c = DAT_3fcbcf70;
  frame.uStack_78 = DAT_3fcbcab8;
  bVar2 = 1;
  do {
    uVar4 = puVar1[1];
    fw_xQueueSemaphoreTake(uVar4,0);
    iVar6 = fw_xQueueGenericSend(*puVar1,frame.local_74,uVar5,0);
    bVar3 = 0;
    if (iVar6 == 1) {
      iVar6 = fw_xQueueSemaphoreTake(uVar4,uVar5);
      bVar3 = bVar2 & iVar6 == 1;
    }
    puVar1 = puVar1 + 2;
    bVar2 = bVar3;
  } while (frame.local_74 != puVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar3;
}

/* Native entry 0x42035054. 0 conflicting call view(s).
 * SHA-256 8195efc77fd0eab2339a4c30329a84793451ce6de07d621108cc4b1fac830c2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035054 FUN_42035054 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_host_admit_link_frame(char param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = fw_esp_timer_get_time();
  iVar1 = DAT_3fcb4960;
  memw();
  uVar4 = iVar2 - DAT_3fcb4960;
  uVar3 = __udivdi3((param_2 & 0xffff) * 10000000,
                    (int)((ulonglong)(param_2 & 0xffff) * 10000000 >> 0x20),20000000,0);
  if (param_1 == 'W') {
    memw();
    if (uVar4 < 0x4e21 && DAT_3fcb495c != 0) {
      if (DAT_3fcb495c < 0x4e21) {
        if ((uVar4 < DAT_3fcb495c) || (99 < uVar4 % DAT_3fcb495c)) {
          return uVar3 + 100 < DAT_3fcb495c - uVar4 % DAT_3fcb495c;
        }
        return false;
      }
    }
    else {
      if (20000 < uVar4) {
        return true;
      }
      if (DAT_3fcb495c - 1 < 20000) {
        if (uVar4 < DAT_3fcb495c) {
          return uVar3 + 100 < (iVar1 + DAT_3fcb495c) - iVar2;
        }
        return false;
      }
    }
  }
  else {
    memw();
    if (20000 < uVar4) {
      return true;
    }
    if (DAT_3fcb495c - 1 < 20000) {
      if (uVar4 < DAT_3fcb495c) {
        return uVar3 + 100 < (iVar1 + DAT_3fcb495c) - iVar2;
      }
      return false;
    }
  }
  return -((300 < uVar3) + -1);
}

/* Native entry 0x4203d3f0. 0 conflicting call view(s).
 * SHA-256 f6eefc294f866c4e28ad86ea0ad5ca8a6c628274c905adeab0f58d6b5e28e83c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d3f0 FUN_4203d3f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_hid_get_report_enqueue(byte param_1, ushort param_2, uint param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_35[3];
      undefined1 uStack_35;
      uint uStack_34;
      ushort uStack_30;
      undefined1 uStack_2e;
      undefined1 uStack_2d;
      undefined1 uStack_2c;
      byte pad_1_uStack_28[3];
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_35 = 0xff;
  if ((param_4 - 1U & 0xffff) < 0x1f8) {
    uVar2 = param_1 | 0x1a100 | param_3 << 0x18;
    memset(&frame.uStack_34,0,0x10);
    memw();
    frame.uStack_30 = param_2 << 8 | 1;
    frame.uStack_2e = 0;
    frame.uStack_2d = (undefined1)param_4;
    frame.uStack_2c = (undefined1)((uint)param_4 >> 8);
    frame.uStack_28 = DAT_3fcb49ac;
    frame.uStack_34 = uVar2;
    if ((DAT_3fcb4b40 != 0) && (iVar1 = fw_xQueueGenericSend(DAT_3fcb4b40,&frame.uStack_34,0,0), iVar1 == 1)) {
      if (DAT_3fcb49a4 != 0) {
        fw_xTaskGenericNotify(DAT_3fcb49a4,0,0,2,0);
      }
      goto LAB_4203d4b4;
    }
  }
  fw_link_send_wait100(0x17,param_1,&frame.uStack_35,1);
LAB_4203d4b4:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

