/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203c880. 1 conflicting call view(s).
 * SHA-256 5f5eea16c017685138ef0a55885b397c60afdd53483f4504cd76639a6806ddb1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c880 FUN_4203c880 */

void fw_sub_4203c880(void)
{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_3fcb7668;
  iVar1 = 0;
  do {
    if ((*(char *)(puVar2 + 1) != '\0') && (memw(), (&DAT_3fcb7a30)[iVar1 * 0x470] != '\0')) {
      fw_sub_42036f94(puVar2 + 2,puVar2 + 0xe2,*(undefined2 *)((int)puVar2 + 6));
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x11c;
  } while (iVar1 != 3);
  puVar2 = &DAT_3fccdca0;
  for (iVar1 = 0; (iVar1 < DAT_3fccdc9c && (iVar1 != 6)); iVar1 = iVar1 + 1) {
    if (*(char *)(puVar2 + 0x102) != '\0') {
      fw_sub_42036f94(puVar2 + 2,puVar2 + 0xf2,*(undefined2 *)(puVar2 + 1));
    }
    puVar2 = puVar2 + 0x104;
  }
  fw_leaf_4039dd18_publish_pair__gh_args1(&DAT_3fccc660);
  return;
}

/* Native entry 0x4203c90c. 0 conflicting call view(s).
 * SHA-256 1b85061d39117c8344e5283bc4c2eeae2f887547a711b88b263b6c1c08ed4aa4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c90c FUN_4203c90c */

undefined4 fw_sub_4203c90c(void)
{
  memw();
  memw();
  memw();
  return DAT_3fccdc5c;
}

/* Native entry 0x4203c920. 2 conflicting call view(s).
 * SHA-256 f4b48fa339cd09e9ed4c6c3138a929f7d955fc20c8d86fc1bbeb0336747f23d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c920 FUN_4203c920 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203c920(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  undefined *puVar10;
  uint uVar11;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar11 = 0;
  puVar3 = memset(frame.auStack_44,0,0x20);
  puVar5 = &DAT_3fcc9e70;
  bVar1 = (&DAT_3fcc9e6b)[param_1];
  uVar7 = 0;
  iVar4 = 0;
  do {
    if (((uint)bVar1 & 1U << ((byte)iVar4 & 0x1f)) != 0) {
      psVar9 = (short *)(puVar5 + 0x2b8);
      iVar8 = 0;
      if (param_1 == 1) {
        iVar8 = 7;
        puVar6 = puVar3;
        puVar10 = puVar5;
        while( true ) {
          puVar2 = (uint *)(puVar10 + 0x48);
          puVar10 = puVar10 + 4;
          *puVar6 = *puVar6 | *puVar2;
          puVar6 = puVar6 + 1;
          if (iVar8 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
          iVar8 = iVar8 + -1;
        }
      }
      else {
        while ((iVar8 != 8 && (uVar7 < 8))) {
          if (*psVar9 != 0) {
            *(short *)(uVar7 * 2 + (int)puVar3) = *psVar9;
            uVar7 = uVar7 + 1 & 0xff;
          }
          iVar8 = iVar8 + 1;
          psVar9 = psVar9 + 1;
        }
      }
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x68;
  } while (iVar4 != 6);
  if (param_1 == 1) {
    fw_invoke_4039cc40__gh_args0();
  }
  else {
    fw_sub_4039cc54__gh_args2(&DAT_3fccc660,puVar3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203ca28. 0 conflicting call view(s).
 * SHA-256 b0c64c056e1730d32d61c57e5172262252c21a6b604a55a6592ef2842737662e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ca28 FUN_4203ca28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4203ca28(undefined4 param_1)
{
  int iVar1;

  iVar1 = fw_link_send_now(0x31,DAT_3fcb7650,DAT_3fccaa14,param_1);
  if (iVar1 == 0) {
    DAT_3fccaa09 = 0;
  }
  return iVar1;
}

/* Native entry 0x4203ca6c. 0 conflicting call view(s).
 * SHA-256 ea74e6796f3a4eb57e03bb8fae5b595ecfe518c550098ed0ce9edc1ead19d77e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ca6c FUN_4203ca6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203ca6c(void)
{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;

  memw();
  DAT_3fcc90a3 = 1;
  uVar10 = fw_esp_timer_get_time();
  cVar5 = DAT_3fcd0208;
  cVar4 = DAT_3fcc9a58;
  iVar9 = (int)((ulonglong)uVar10 >> 0x20);
  uVar8 = (uint)uVar10;
  memw();
  uVar2 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8);
  if ((DAT_3fcd01f4 == '\0') &&
     (memw(), uVar2 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8), DAT_3fcc9a58 != '\0')) {
    if (DAT_3fcd0208 == '\x01') {
LAB_4203caae:
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      if (cVar5 == '\x01') {
LAB_4203cabc:
        memw();
        uVar1 = USB_DIEPMSK_REG;
        cVar6 = cVar4;
        if ((uVar1 & 0x2000) == 0) {
          fw_sub_42039950();
          fw_dwc2_service_in_nak(0);
          memw();
          uVar1 = USB_DIEPMSK_REG;
          memw();
          USB_DIEPMSK_REG = uVar1 | 0x2000;
          if (cVar5 != '\x01') {
            memw();
            DAT_3fcd01f5 = 1;
          }
        }
      }
      else {
        memw();
        cVar6 = '\0';
        if (DAT_3fcd01f7 == '\0') goto LAB_4203cabc;
      }
      fw_vPortExitCritical(&DAT_3fcb8490);
      iVar7 = DAT_3fcc7fe4;
      uVar1 = DAT_3fcc7fe0;
      uVar3 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8);
      if (((cVar5 == '\x01') ||
          ((uVar2 = uVar10, cVar6 == '\0' &&
           (uVar2 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8), cVar5 == '\x01')))) &&
         (memw(), uVar2 = uVar3, DAT_3fcc9a61 == '\0')) {
        if (DAT_3fcc7fe0 != 0 || DAT_3fcc7fe4 != 0) {
          iVar9 = iVar9 - DAT_3fcc7fe4;
          if (uVar8 < DAT_3fcc7fe0) {
            iVar9 = iVar9 + -1;
          }
          if ((iVar9 < 1) && ((iVar9 != 0 || (uVar8 - DAT_3fcc7fe0 < 0x3e80000)))) {
            uVar11 = __divdi3(uVar8 - DAT_3fcc7fe0,iVar9,1000,0);
          }
          else {
            uVar11 = 0xffff;
          }
          uVar8 = (uint)uVar11 * 1000;
          DAT_3fcc7fe0 = uVar8 + uVar1;
          DAT_3fcc7fe4 = (int)(uVar11 >> 0x20) * 1000 + (int)((uVar11 & 0xffffffff) * 1000 >> 0x20)
                         + iVar7;
          if (DAT_3fcc7fe0 < uVar8) {
            DAT_3fcc7fe4 = DAT_3fcc7fe4 + 1;
          }
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
          iVar9 = fw_sub_403843fc(DAT_3fcc9558,0,(uint)uVar11 & 0xffff);
          fw_vPortExitCritical(&DAT_3fcb8490);
          uVar3 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8);
          uVar10 = CONCAT44(DAT_3fcc7fe4,DAT_3fcc7fe0);
          if (iVar9 != 0) {
            DAT_3fcc90a4 = 1;
            uVar3 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8);
            uVar10 = CONCAT44(DAT_3fcc7fe4,DAT_3fcc7fe0);
          }
        }
        goto LAB_4203cb6f;
      }
    }
    else {
      iVar7 = iVar9 - DAT_3fcc7fec;
      if (uVar8 < DAT_3fcc7fe8) {
        iVar7 = iVar7 + -1;
      }
      if ((0 < iVar7) ||
         ((uVar2 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8), iVar7 == 0 &&
          (uVar2 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8), 199999 < uVar8 - DAT_3fcc7fe8)))) {
        iVar7 = fw_get_403828fc();
        uVar2 = CONCAT44(DAT_3fcc7fec,DAT_3fcc7fe8);
        if (iVar7 != 0) goto LAB_4203caae;
      }
    }
  }
  uVar3 = uVar2;
  uVar10 = 0;
LAB_4203cb6f:
  DAT_3fcc7fe4 = (int)((ulonglong)uVar10 >> 0x20);
  DAT_3fcc7fe0 = (uint)uVar10;
  DAT_3fcc7fec = (int)((ulonglong)uVar3 >> 0x20);
  DAT_3fcc7fe8 = (uint)uVar3;
  memw();
  DAT_3fcc90a3 = 0;
  return;
}

/* Native entry 0x4203cbfc. 0 conflicting call view(s).
 * SHA-256 70ba8226451a51aeec82495fd4530e5b77fd18b3f0c05d83fb72d2ac96f617b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cbfc FUN_4203cbfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_4203cbfc(int param_1, undefined4 param_2)
{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  cVar1 = DAT_3fcc9a58;
  memw();
  DAT_3fcd00e1 = 1;
  memw();
  cVar2 = '\0';
  if (DAT_3fcd01f4 == '\0') {
    memw();
    cVar2 = cVar1;
    if (DAT_3fcc9a58 != '\0') {
      memw();
      if (((DAT_3fcd00e0 == '\0') && (memw(), DAT_3fcd00e5 == '\0')) &&
         (memw(), DAT_3fcd027a == '\0')) {
        fw_sub_403a2668(param_1,(&DAT_3fcd00e6)[param_1],0);
        (&DAT_3fcd00e6)[param_1] = (char)param_2;
        fw_sub_403a2668(param_1,param_2,0);
        fw_sub_403a2668(param_1,param_2,1);
        uVar3 = fw_sub_4203b658(param_1,0xffffffff);
        uVar4 = fw_sub_4203b658(param_1,param_2);
        GH_SLICE2(DAT_3fcd00d8,2) = (ushort)uVar3 & GH_SLICE2(DAT_3fcd00d8,2) ^ GH_SLICE2(DAT_3fcd00d8,2) | (ushort)uVar4
        ;
        DAT_3fcd00dc = (ushort)((uint)uVar3 >> 0x10) & DAT_3fcd00dc ^ DAT_3fcd00dc |
                       (ushort)((uint)uVar4 >> 0x10);
      }
      else {
        cVar2 = '\0';
      }
    }
  }
  memw();
  DAT_3fcd00e1 = 0;
  return cVar2;
}

/* Native entry 0x4203ccd4. 0 conflicting call view(s).
 * SHA-256 bb1b645a2b20a2106ae8bd0eef5b26ec4b0ecfb996749612867654539d604b91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ccd4 FUN_4203ccd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203ccd4(int param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;

  iVar4 = fw_sub_403778b8(param_1,param_2);
  uVar5 = 0;
  bVar3 = true;
  while( true ) {
    if (iVar4 <= (int)(uVar5 + 1)) {
      return;
    }
    pbVar6 = (byte *)(param_1 + uVar5);
    uVar7 = (uint)*pbVar6;
    if (uVar7 < 2) break;
    if (iVar4 < (int)(uVar7 + uVar5)) {
      return;
    }
    bVar1 = pbVar6[1];
    bVar2 = bVar1 == 4 && 8 < uVar7;
    if (bVar1 == 4 && 8 < uVar7) {
      if (param_3 != 0) {
        bVar2 = pbVar6[3] == 0;
      }
    }
    else {
      bVar2 = bVar3;
      if (((bVar1 == 5) && (6 < uVar7)) && (bVar3)) {
        fw_sub_403a379c(pbVar6,param_4);
      }
    }
    uVar5 = uVar7 + uVar5 & 0xffff;
    bVar3 = bVar2;
  }
  return;
}

/* Native entry 0x4203cd48. 0 conflicting call view(s).
 * SHA-256 f43421e41d9d7a06f94696b82863b6ac22f54a1ab20043cafebbf742ffa49a80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cd48 FUN_4203cd48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_4203cd48(void)
{
  undefined4 uVar1;

  fw_input_state_lock();
  uVar1 = DAT_3fcd0cf4;
  _DAT_3fcd0cf8 = 0;
  DAT_3fcd0cf4 = 0;
  DAT_3fcd0cf0 = 0;
  fw_input_state_unlock();
  fw_heap_caps_free(uVar1);
  return;
}

/* Native entry 0x4203cd74. 0 conflicting call view(s).
 * SHA-256 6bd2c54485cac524c9bf1571cc3ed45a5876ce39d74c29b3eb7b9eb1ed557f33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cd74 FUN_4203cd74 */

undefined4 fw_sub_4203cd74(uint param_1)
{
  void *__src;
  void *__dest;
  uint uVar1;

  uVar1 = (param_1 < 0x2a00) * param_1 + (uint)(param_1 >= 0x2a00) * 0x2a00;
  if (DAT_3fcd0cf8 < uVar1) {
    __dest = (void *)fw_heap_caps_malloc(uVar1,0x804);
    __src = DAT_3fcd0cf4;
    if (__dest == (void *)0x0) {
      return 0;
    }
    fw_input_state_lock();
    if (DAT_3fcd0cfa != 0) {
      memcpy(__dest,__src,(uint)DAT_3fcd0cfa);
    }
    DAT_3fcd0cf8 = (ushort)uVar1;
    DAT_3fcd0cf4 = __dest;
    fw_input_state_unlock();
    fw_heap_caps_free(__src);
  }
  return 1;
}

/* Native entry 0x4203cdc8. 0 conflicting call view(s).
 * SHA-256 93e998ad7f1affc2830a23ab7e88a54e884b91089bf37d57fe0a87da770afbf7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cdc8 FUN_4203cdc8 */

void fw_sub_4203cdc8(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = fw_esp_timer_get_time();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  if (DAT_3fcc7bb0 != 0 || DAT_3fcc7bb4 != 0) {
    iVar3 = iVar2 - DAT_3fcc7bb4;
    if (uVar1 < DAT_3fcc7bb0) {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 1) {
      if (iVar3 != 0) {
        return;
      }
      if (uVar1 - DAT_3fcc7bb0 < 50000) {
        return;
      }
    }
  }
  memw();
  DAT_3fcc9a60 = 1;
  DAT_3fcc7bb0 = uVar1;
  DAT_3fcc7bb4 = iVar2;
  iVar2 = fw_sub_403794ec();
  if (iVar2 == 0) {
    memw();
    DAT_3fcc9a60 = 0;
  }
  return;
}

/* Native entry 0x4203ce18. 0 conflicting call view(s).
 * SHA-256 3ebb833aae38ef5ffda75c603ab3869ac86d9af02411bf2cca34318b4e89169a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ce18 FUN_4203ce18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4203ce18(
    int param_1, uint param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_38;
      undefined4 uStack_34;
      byte pad_1_uStack_25[11];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = 0;
  uVar2 = 0;
  frame.uStack_38 = param_5;
  frame.uStack_34 = param_6;
  if (0xb < param_2) {
    iVar1 = fw_calloc(1,0x370);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = fw_sub_42018a58(iVar1,*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),param_3,
                           param_4,fw_sub_4204dad8,&frame.uStack_38,&frame.uStack_25);
    }
  }
  fw_free(iVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2 & 1;
}

/* Native entry 0x4203ce9c. 0 conflicting call view(s).
 * SHA-256 13dfb72f0b6bc17c0d0b3801cba333e5797ca8082ba997684038305abc9b67f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ce9c FUN_4203ce9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203ce9c(void)
{
  int iVar1;

  iVar1 = fw_leaf_42028f14_classify_pair(DAT_3fccacf4,DAT_3fccacf2);
  if (iVar1 != 0) {
    DAT_3fccacf6 = (undefined1)iVar1;
    memw();
    DAT_3fccace5 = 1;
  }
  return;
}

/* Native entry 0x4203cec4. 0 conflicting call view(s).
 * SHA-256 201a08ff4fddc3c65416ac8df33031c8845a626feec5f1e1def1e0981f7c0fd6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cec4 FUN_4203cec4 */

void fw_sub_4203cec4(char *param_1, uint param_2, byte param_3, uint param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;

  uVar4 = param_2 & 0x7f;
  if (uVar4 == 0) {
    return;
  }
  param_3 = param_3 & 3;
  if (param_3 == 1) {
    uVar4 = param_2 >> 7 & 1;
    *(ushort *)(param_1 + uVar4 * 2 + 0x9a) =
         (ushort)(1U << 0x20 - (0x20 - (param_2 & 0xf))) | *(ushort *)(param_1 + uVar4 * 2 + 0x9a);
    return;
  }
  if (param_3 == 2) {
    param_1[0x99] = '\x01';
  }
  else if (param_3 == 0) {
    iVar2 = *(int *)(param_1 + 0x94);
    for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
      if ((byte)param_1[iVar3 + 0x7c] == uVar4) {
        return;
      }
    }
    iVar3 = fw_sub_4204db88(param_1,param_2,0);
    if ((iVar3 == 0) && (iVar2 != 6)) {
      param_1[iVar2 + 0x7c] = (char)uVar4;
      *(ushort *)(param_1 + iVar2 * 2 + 0x82) =
           (ushort)(param_4 < 0x40) * (short)param_4 + (ushort)(param_4 >= 0x40) * 0x40;
      param_1[iVar2 + 0x8e] = param_1[0x98];
      *(int *)(param_1 + 0x94) = iVar2 + 1;
      return;
    }
    goto LAB_4203cf68;
  }
  iVar2 = fw_sub_4038802c(param_1,param_2);
  if (((iVar2 == -1) && (iVar2 = *(int *)(param_1 + 0x78), iVar2 < 0xc)) &&
     (iVar3 = fw_sub_4204db88(param_1,param_2,param_3), iVar3 == 0)) {
    cVar1 = param_1[0x98];
    cVar6 = '\0';
    pcVar5 = param_1;
    for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
      if (((pcVar5[7] == cVar1) && (*pcVar5 < '\0')) &&
         ((param_2 >> 7 != 0 && (pcVar5[1] == param_3)))) {
        cVar6 = cVar6 + '\x01';
      }
      pcVar5 = pcVar5 + 10;
    }
    pcVar5 = param_1 + iVar2 * 10;
    *pcVar5 = (char)param_2;
    pcVar5[1] = param_3;
    *(ushort *)(pcVar5 + 2) =
         (ushort)(param_4 < 0x40) * (short)param_4 + (ushort)(param_4 >= 0x40) * 0x40;
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[7] = cVar1;
    pcVar5[8] = cVar6;
    pcVar5[9] = '\0';
    *(int *)(param_1 + 0x78) = iVar2 + 1;
    return;
  }
LAB_4203cf68:
  param_1[0x9e] = '\x01';
  return;
}

/* Native entry 0x4203cfc0. 0 conflicting call view(s).
 * SHA-256 cedff1c2d56f5cd090a979078adb666dfd1a9e08a4ad46e873cb17f935fc9808 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cfc0 FUN_4203cfc0 */

void fw_sub_4203cfc0(int param_1, uint param_2, uint param_3, undefined4 param_4)
{
  undefined1 uVar1;
  int iVar2;

  if ((1 < ((param_3 & 3) - 2 & 0xff)) || (iVar2 = fw_sub_4038802c(param_1,param_2), iVar2 == -1)) {
    iVar2 = 0;
    if ((param_2 & 0x7f) != 0) {
      iVar2 = fw_sub_4204db88(param_1,param_2,param_3 & 3);
    }
    uVar1 = *(undefined1 *)(param_1 + 0x9e);
    fw_sub_4203cec4(param_1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x9e) = uVar1;
    }
  }
  return;
}

/* Native entry 0x4203d008. 0 conflicting call view(s).
 * SHA-256 f8f22744f70115ccf53e5e6210f1652f52ddb91d05accc92f452d68ac0d1a012 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d008 FUN_4203d008 */

uint fw_sub_4203d008(void)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if ((DAT_3fccff39 != '\0') && (memw(), DAT_3fccacd6 != 0)) {
    memw();
    if (DAT_3fccacd6 != 0) {
      uVar2 = ((DAT_3fccacd6 >> 1) + 1000) / (uint)DAT_3fccacd6;
      uVar1 = 1;
      do {
        uVar3 = uVar1;
        uVar1 = (uVar3 & 0xffff) * 2;
      } while (uVar1 <= (uVar2 < 0x80) * uVar2 + (uint)(uVar2 >= 0x80) * 0x80);
      uVar2 = 1;
      if (DAT_3fcd0208 == '\x01') {
        uVar2 = 0x10;
      }
      uVar1 = uVar3 & 0xff;
      if (uVar3 < uVar2) {
        uVar1 = uVar2;
      }
    }
  }
  return uVar1;
}

/* Native entry 0x4203d064. 0 conflicting call view(s).
 * SHA-256 22173a83cd1330cb12d5be1ba4275792f32620b8d70613084619c96b6b680a1b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d064 FUN_4203d064 */

uint fw_sub_4203d064(uint param_1, uint param_2, uint param_3)
{
  uint uVar1;

  uVar1 = 0;
  if (param_1 < 6) {
    uVar1 = (uint)(byte)(&DAT_3fcd0cc0)[param_1] << 0x10 | param_3 & 0xff | param_2 << 8 |
            0x80000000;
  }
  return uVar1;
}

/* Native entry 0x4203d090. 0 conflicting call view(s).
 * SHA-256 ae568007cb0832ab818fc3a5fe72e45f2d4c80620185a030793ee31826d1a11f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d090 FUN_4203d090 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203d090(uint param_1, uint param_2)
{
  uint uVar1;

  memw();
  if (DAT_3fcc886c == '\0') {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    uVar1 = 0;
    while (memw(), uVar1 < DAT_3fcc8892) {
      if (((param_1 & 1U << ((&DAT_3fcc8893)[uVar1 * 6] & 0x1f)) == 0) ||
         ((-1 < (int)param_2 && ((uint)(byte)(&DAT_3fcc8894)[uVar1 * 6] != (param_2 & 0xff))))) {
        uVar1 = uVar1 + 1 & 0xff;
      }
      else {
        memw();
        DAT_3fcc8892 = DAT_3fcc8892 - 1;
        memw();
        memcpy(&DAT_3fcc8893 + uVar1 * 6,&DAT_3fcc8893 + (uint)DAT_3fcc8892 * 6,6);
      }
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7590);
  }
  return;
}

/* Native entry 0x4203d124. 0 conflicting call view(s).
 * SHA-256 b3921f459470d8862c2033dfae6febc063579d9e3fe63fb888416a396dc3ea9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d124 FUN_4203d124 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203d124(undefined4 param_1)
{
  uint uVar1;
  uint uVar2;

  uVar1 = fw_sub_4203b658(param_1,0xffffffff);
  uVar2 = 1;
  do {
    if ((uVar1 & 1U << ((byte)uVar2 & 0x1f)) != 0) {
      fw_sub_4203d090(8,(uVar2 >> 4 & 1) << 7 | uVar2 & 0xf);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x20);
  return;
}

/* Native entry 0x4203d150. 0 conflicting call view(s).
 * SHA-256 1a396d27a6d4103db04c3e5085d91c806e87d317fcf52abf4eb4e73eb5277497 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d150 FUN_4203d150 */

void fw_sub_4203d150(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  memw();
  DAT_3fcc8892 = 0;
  memw();
  DAT_3fcc8881 = 0;
  memw();
  DAT_3fcc8880 = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7590);
  return;
}

/* Native entry 0x4203d194. 0 conflicting call view(s).
 * SHA-256 053c8494432e535b9bcccff842bd19c8a51d74e4330c8ecdf7d623dc34fc573e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d194 FUN_4203d194 */

void fw_sub_4203d194(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  memw();
  DAT_3fcd0234 = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84a8);
  return;
}

/* Native entry 0x4203d1c4. 1 conflicting call view(s).
 * SHA-256 45533c5f7f3881a960aa45bff32e6935637e4056c7befb971bece1ab7edf1d8a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d1c4 FUN_4203d1c4 */

void fw_sub_4203d1c4(ushort *param_1)
{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;

  uVar3 = DAT_3fccc5d4;
  uVar2 = DAT_3fccc5d0;
  uVar11 = 0;
  memset(param_1,0,0x20);
  piVar7 = &DAT_3fccd898;
  *(undefined4 *)(param_1 + 0xe) = uVar3;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  for (iVar8 = -1; (iVar8 < DAT_3fccdc9c && (iVar8 != 6)); iVar8 = iVar8 + 1) {
    piVar9 = piVar7;
    if (((iVar8 != -1) || (piVar9 = &DAT_3fcb7670, DAT_3fcb766c != '\0')) &&
       (iVar6 = *piVar9, iVar6 != 0)) {
      uVar10 = (uint)*(byte *)(iVar6 + 0xca);
      *param_1 = (short)(1U << 0x20 - (0x20 - ((uVar10 < 0x10) * uVar10 +
                                               (uint)(uVar10 >= 0x10) * 0x10 & 0x1f))) - 1U |
                 *param_1;
      uVar10 = 0;
      do {
        uVar11 = uVar11 & 0xffffcfff;
        uVar5 = fw_sub_4204dc18__gh_args2_r32(iVar6,uVar10);
        if (uVar5 >> 0x18 != 0) {
          *(byte *)(param_1 + 3) = (byte)(1U << 0x20 - (0x20 - (uVar10 & 0x1f))) | (byte)param_1[3];
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != 4);
    }
    piVar7 = piVar7 + 0x104;
  }
  uVar4 = 0;
  if (DAT_3fcb7adc != '\0') {
    uVar11 = uVar11 & 0xffffcfff;
    uVar4 = fw_leaf_4039a570_is_aligned(DAT_3fcb7ae0 + 0xda);
  }
  *(undefined1 *)((int)param_1 + 7) = uVar4;
  uVar4 = 0;
  if (DAT_3fcb7f4c != '\0') {
    uVar11 = uVar11 & 0xffffcfff;
    uVar4 = fw_leaf_4039a5d4_check_aligned_half(DAT_3fcb7f50 + 0x11e);
  }
  *(undefined1 *)(param_1 + 4) = uVar4;
  uVar11 = uVar11 & 0xffffcfff;
  iVar8 = fw_extended_caps_pointer();
  if (iVar8 != 0) {
    bVar1 = *(byte *)(iVar8 + 0x12);
    uVar10 = *(uint *)(iVar8 + 0xc);
    *(uint *)(param_1 + 8) = *(uint *)(iVar8 + 8) | (uint)bVar1 << 0x1a;
    *(uint *)(param_1 + 10) = uVar10 | bVar1 >> 6;
    param_1[1] = (ushort)*(byte *)(iVar8 + 0x10) | (ushort)*(byte *)(iVar8 + 0x11) << 6;
    uVar10 = 0;
    iVar6 = 3;
    while( true ) {
      if (((uint)bVar1 & 1U << ((byte)(uVar10 >> 1) & 0x1f)) != 0) {
        param_1[1] = (ushort)(1U << 0x20 - (0x20 - (uVar10 + 0xc & 0x1f))) | param_1[1];
      }
      uVar10 = uVar10 + 1;
      if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
      iVar6 = iVar6 + -1;
    }
    param_1[2] = *(ushort *)(iVar8 + 0x14);
  }
  return;
}

/* Native entry 0x4203d350. 0 conflicting call view(s).
 * SHA-256 647017631765762dcc63ac2a60724cc86ad5a897820f0e698347a1a71e8e4634 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d350 FUN_4203d350 */

void fw_sub_4203d350(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2a[6];
      undefined1 auStack_2a[2];
      char cStack_28;
      byte pad_1_local_24[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 < 6) {
    iVar6 = 0;
    if (-1 < param_1) {
      uVar2 = fw_sub_4203b2c0((&DAT_3fcd0cba)[param_1]);
      iVar6 = (uVar2 & 0xffff) * 1000;
    }
  }
  else {
    param_1 = -1;
    iVar6 = 0;
  }
  memw();
  iVar3 = 0;
  DAT_3fccacdc = iVar6;
  do {
    uVar2 = 0;
    uVar1 = 1;
    if (iVar3 < DAT_3fcd0ce4) {
      uVar2 = fw_sub_4203b2c0((&DAT_3fcd0cba)[iVar3]);
      uVar1 = (uint)(uVar2 == 0) + (uVar2 != 0) * uVar2 & 0xff;
    }
    uVar8 = 1;
    do {
      uVar7 = uVar8;
      uVar8 = uVar7 * 2 & 0xffff;
    } while (uVar8 <= uVar1);
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    iVar6 = fw_report_slot_context(iVar3);
    if (iVar6 != 0) {
      iVar5 = 1000;
      if (uVar2 != 0) {
        iVar5 = (uVar2 & 0xffff) * 1000;
      }
      *(int *)(iVar6 + 0x2c) = iVar5;
      if (*(ushort *)(iVar6 + 0x398) != uVar7) {
        *(short *)(iVar6 + 0x398) = (short)uVar7;
        *(undefined1 *)(iVar6 + 0x3a0) = 0;
      }
    }
    iVar3 = iVar3 + 1;
    fw_vPortExitCritical(&DAT_3fcb8490);
  } while (iVar3 != 6);
  if (param_1 < 0) {
    iVar6 = fw_sub_420131c0(frame.auStack_2a);
    cVar4 = '\0';
    if (iVar6 != 0) {
      cVar4 = frame.cStack_28;
    }
  }
  else {
    cVar4 = (&DAT_3fcd0cba)[param_1];
  }
  iVar6 = 0;
  do {
    if (cVar4 != '\0') {
      uVar2 = fw_sub_4203b2c0(cVar4);
      DAT_3fccacd2 = 0;
      if (uVar2 != 0) {
        DAT_3fccacd2 = (undefined2)(1000 / uVar2);
      }
LAB_4203d430:
      memw();
      fw_motion_select_emission_period();
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    if ((DAT_3fcd0ce4 <= iVar6) || (iVar6 == 6)) {
      DAT_3fccacd2 = 0;
      goto LAB_4203d430;
    }
    cVar4 = (&DAT_3fcd0cba)[iVar6];
    iVar6 = iVar6 + 1;
  } while( true );
}

/* Native entry 0x4203d494. 0 conflicting call view(s).
 * SHA-256 2b8177635713123b24c78df3aad5e965a771eb3e89fe67231429b16ef15c79da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d494 FUN_4203d494 */

void fw_sub_4203d494(uint param_1, uint param_2, int param_3)
{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;

  if (param_1 == 2) {
    puVar11 = &DAT_3fcca674;
    uVar5 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar13 = 0;
    iVar10 = 7;
    while( true ) {
      if (param_2 == *puVar11) {
        uVar5 = uVar13;
      }
      else if ((uVar6 == 0xffffffff) && (*puVar11 == 0)) {
        uVar6 = uVar13;
      }
      uVar13 = uVar13 + 1;
      puVar11 = puVar11 + 1;
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
    }
    if (param_3 != 0) {
      if (uVar5 != 0xffffffff) {
        return;
      }
      if (uVar6 == 0xffffffff) {
        return;
      }
      if (DAT_3fcb7f4c == '\0') {
        return;
      }
      iVar10 = fw_sub_4039a590(&DAT_3fcb7f50,param_2);
      if (iVar10 == 0) {
        fw_sub_42036afc(&DAT_3fcb7f50,param_2,0,0);
        DAT_3fcca62c = DAT_3fcca62c + '\x01';
        bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) ^ 0xff;
        (&DAT_3fcca674)[uVar6] = (short)param_2;
        DAT_3fcca62d = bVar3 & DAT_3fcca62d;
        DAT_3fcca62e = bVar3 & DAT_3fcca62e;
        return;
      }
      return;
    }
    if (uVar5 == 0xffffffff) {
      return;
    }
    iVar10 = 0;
    do {
      if (DAT_3fcb7f4c == '\0') break;
      if (((uint)(&DAT_3fcca62d)[iVar10] & 1U << 0x20 - (0x20 - (uVar5 & 0x1f))) == 0) {
        uVar8 = fw_leaf_4204da3c_map_kind(iVar10);
        fw_sub_42036afc(&DAT_3fcb7f50,param_2,uVar8,100);
        DAT_3fcb82c0 = 1;
      }
      bVar1 = iVar10 != 1;
      iVar10 = 1;
    } while (bVar1);
    (&DAT_3fcca674)[uVar5] = 0;
LAB_4203d586:
    DAT_3fcca62c = DAT_3fcca62c + -1;
  }
  else {
    if (param_2 < 0x100) {
      if ((param_1 & 1) == 0) goto LAB_4203d67e;
      uVar5 = 1U << 0x20 - (0x20 - (param_2 & 7));
      uVar13 = param_2 >> 3 & 0x1f;
      pbVar9 = &DAT_3fcca684 + uVar13;
      uVar6 = uVar5 & 0xff;
      uVar12 = uVar6 & *pbVar9;
      bVar3 = (byte)uVar5;
      if (param_3 == 0) {
        if (uVar12 == 0) {
          return;
        }
        pbVar9 = &DAT_3fcca62f + uVar13;
        iVar10 = 0;
        do {
          if (DAT_3fcb7adc == '\0') break;
          if ((uVar6 & *pbVar9) == 0) {
            uVar8 = fw_leaf_4204da3c_map_kind(iVar10);
            fw_sub_42037470(&DAT_3fcb7ae0,param_2,uVar8,100);
            DAT_3fcb7e50 = 1;
          }
          pbVar9 = pbVar9 + 0x20;
          bVar1 = iVar10 != 1;
          iVar10 = 1;
        } while (bVar1);
        bVar2 = (&DAT_3fcca684)[uVar13];
        (&DAT_3fcca684)[uVar13] = bVar3 & bVar2 ^ bVar2;
        goto LAB_4203d586;
      }
      if (uVar12 != 0) {
        return;
      }
      if (DAT_3fcb7adc == '\0') {
        return;
      }
      iVar10 = fw_leaf_420376e8_test_membership(&DAT_3fcb7ae0,param_2);
      if (iVar10 != 0) {
        return;
      }
      fw_sub_42037470(&DAT_3fcb7ae0,param_2,0,0);
      (&DAT_3fcca62f)[uVar13] = (bVar3 ^ 0xff) & (&DAT_3fcca62f)[uVar13];
      (&DAT_3fcca64f)[uVar13] = (bVar3 ^ 0xff) & (&DAT_3fcca64f)[uVar13];
      *pbVar9 = bVar3 | *pbVar9;
    }
    else {
      if ((param_1 & 1) != 0) {
        return;
      }
LAB_4203d67e:
      if (0xf < param_2) {
        return;
      }
      uVar5 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
      uVar6 = uVar5 & 0xffff;
      uVar13 = uVar6 & DAT_3fcca6a4;
      uVar4 = (ushort)uVar5;
      if (param_3 == 0) {
        if (uVar13 == 0) {
          return;
        }
        iVar10 = 0;
        do {
          if ((uVar6 & (&DAT_3fcca670)[iVar10]) == 0) {
            uVar8 = fw_leaf_4204da3c_map_kind(iVar10);
            fw_sub_4203c300(param_2,uVar8,100);
          }
          bVar1 = iVar10 != 1;
          iVar10 = 1;
        } while (bVar1);
        DAT_3fcb79e0 = 1;
        DAT_3fcca6a4 = uVar4 & DAT_3fcca6a4 ^ DAT_3fcca6a4;
        goto LAB_4203d586;
      }
      if (uVar13 != 0) {
        return;
      }
      iVar10 = 0;
      do {
        iVar7 = fw_leaf_42037638_get_weight(&DAT_3fcb7670,param_2 + 4 & 0xff,iVar10);
        if (iVar7 != 100) {
          return;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 4);
      fw_sub_4203c300(param_2,0,0);
      DAT_3fcca670 = (uVar4 ^ 0xffff) & DAT_3fcca670;
      DAT_3fcca672 = (uVar4 ^ 0xffff) & DAT_3fcca672;
      DAT_3fcca6a4 = uVar4 | DAT_3fcca6a4;
    }
    DAT_3fcca62c = DAT_3fcca62c + '\x01';
  }
  return;
}

/* Native entry 0x4203d738. 2 conflicting call view(s).
 * SHA-256 544e80a5e094a760c0a01f82739765cdaf29304edcc46d7afa1eb21cca8f2e2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d738 FUN_4203d738 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203d738(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      undefined4 uStack_7c;
      undefined4 uStack_78;
      byte pad_1_uStack_72[2];
      undefined1 uStack_72;
      byte pad_1_uStack_6d[4];
      undefined1 uStack_6d;
      byte pad_1_auStack_6b[1];
      undefined1 auStack_6b[69];
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  uVar1 = DAT_3fcd0294;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  frame.uStack_26 = DAT_3fcc9a61;
  memw();
  frame.uStack_25 = DAT_3fcc9a59;
  memw();
  memw();
  if ((DAT_3fcd01f4 == '\0') && (DAT_3fcd0ad8 != 0)) {
    memset(&frame.uStack_7c,0,0x54);
    frame.uStack_7c = fw_esp_timer_get_time();
    frame.uStack_6d = 0x41;
    frame.uStack_78 = uVar1;
    memcpy(frame.auStack_6b,&frame.uStack_26,2);
    frame.uStack_72 = 2;
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd01f0,1,3);
    iVar2 = fw_device_enqueue_outbound(&frame.uStack_7c,0x14);
    if (iVar2 == 0) {
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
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

/* Native entry 0x4203d804. 1 conflicting call view(s).
 * SHA-256 a8470fd948641dce7785472d6e8e89a0a532f09c6276fface041b04b6f8374d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d804 FUN_4203d804 */

void fw_sub_4203d804(void)
{
  undefined8 uVar1;

  if (DAT_3fccac68 == '\x02') {
    DAT_3fccac68 = '\x01';
    memw();
    DAT_3fccac69 = 1;
    uVar1 = fw_esp_timer_get_time();
    DAT_3fccac64 = (undefined4)((ulonglong)uVar1 >> 0x20);
    DAT_3fccac60 = (undefined4)uVar1;
    fw_sub_420126c0__gh_args0();
  }
  return;
}

/* Native entry 0x4203d834. 0 conflicting call view(s).
 * SHA-256 727498c2bac426060c83e224400f40e213539e7df48b8daf9d50b66300eef083 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d834 FUN_4203d834 */

void fw_sub_4203d834(char param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      char local_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if ((DAT_3fccf500 & 1) != 0) {
    frame.uStack_25 = DAT_3fcb75c8;
    frame.local_26 = param_1;
    iVar1 = fw_link_send_now(0x3a,0,&frame.local_26,2);
    if (iVar1 == 0) {
      DAT_3fcc90a5 = -(param_1 + -2);
      memw();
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

/* Native entry 0x4203d898. 1 conflicting call view(s).
 * SHA-256 670b6fb5733fcd74ea119bcc430737ec1e2b9306694a6d3f4d7c30089d188fdb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d898 FUN_4203d898 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4203d898(void)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  uVar1 = 0;
  memw();
  if (DAT_3fcc9a61 == '\0') {
    puVar3 = &DAT_3fcb7668;
    iVar2 = 0;
    do {
      if ((*(char *)(puVar3 + 1) != '\0') && (uVar1 = fw_leaf_4039aa1c_is_pending(puVar3 + 2), uVar1 != 0)) {
        return uVar1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x11c;
    } while (iVar2 != 3);
    iVar2 = fw_sub_42011fb4();
    uVar1 = 1;
    if (((iVar2 == 0) && (memw(), DAT_3fccc475 == '\0')) && (uVar1 = 0, DAT_3fcccc60 != '\0')) {
      uVar1 = fw_sub_4039d49c__gh_args0();
    }
    uVar1 = uVar1 & 1;
  }
  return uVar1;
}

/* Native entry 0x4203d904. 0 conflicting call view(s).
 * SHA-256 f84159e08e78a0cd9685a1e144c9ca4a14489015fce56cbdad181a1561a05a2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d904 FUN_4203d904 */

void fw_sub_4203d904(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      undefined4 local_34[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  memw();
  puVar1 = frame.local_34;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar5 = 0;
  fw_xPortInIsrContext();
  uVar5 = uVar5 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
  puVar2 = &DAT_3fcb7608;
  iVar4 = 3;
  puVar3 = puVar1;
  while( true ) {
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *puVar3 = *puVar2;
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 3;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7638);
  DAT_3fcc9a74 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    fw_heap_caps_free(*puVar1);
    puVar1 = puVar1 + 1;
  } while (iVar4 != 4);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203d988. 0 conflicting call view(s).
 * SHA-256 f088fceea37964a3dbbfe81cc132bb33f19bde07c3e9e8244d3eae25e2ff148c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d988 FUN_4203d988 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4203d988(uint param_1)
{
  undefined4 uVar1;

  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    uVar1 = fw_sub_4203724c(&DAT_3fcb7670 + param_1 * 0x11c);
  }
  else {
    if (param_1 == 5) {
      if (DAT_3fccc652 != 0) {
        return 0;
      }
      if (DAT_3fccaa09 == '\0') {
        return 1;
      }
      if (DAT_3fccaa08 == '\x02') {
        return 0;
      }
      return 1;
    }
    if (param_1 != 3) {
      return 1;
    }
    uVar1 = fw_sub_4201228c();
  }
  return uVar1;
}

/* Native entry 0x4203d9dc. 1 conflicting call view(s).
 * SHA-256 ea169d0068e8cc649cf4f81d00af74688d4e1b7730b3ce9bc27781dfcaabd308 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d9dc FUN_4203d9dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203d9dc(uint param_1, ushort param_2, char param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar2 = DAT_3fccc61c;
  uVar1 = DAT_3fccc618;
  DAT_3fccc658 = (byte)(1U << 0x20 - (0x20 - (param_1 & 0x1f))) | DAT_3fccc658;
  param_1 = param_1 & 0xff;
  if (param_1 == 3) {
    fw_sub_42012230(param_2,param_3);
  }
  else if (param_1 < 4) {
    fw_invoke_420365a0__gh_args1(&DAT_3fcb7670 + param_1 * 0x11c);
  }
  else if ((param_1 == 5) && (param_2 < 0x40)) {
    uVar4 = __ashldi3(1,0);
    uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
    if (param_3 == '\0') {
      DAT_3fccc618 = (uint)uVar4 & uVar1 ^ uVar1;
      DAT_3fccc61c = uVar3 & uVar2 ^ uVar2;
    }
    else {
      DAT_3fccc618 = uVar1 | (uint)uVar4;
      DAT_3fccc61c = uVar2 | uVar3;
    }
  }
  return;
}

/* Native entry 0x4203da68. 0 conflicting call view(s).
 * SHA-256 cf43d4fb11759f5130951c34aa9c026b16246a47b7e2f8b13bf5d55511f18758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203da68 FUN_4203da68 */

void fw_sub_4203da68(undefined1 *param_1, char *param_2)
{
  size_t __n;

  if (param_2 == (char *)0x0) {
    *param_1 = 0;
  }
  else {
    __n = strnlen(param_2,0x7f);
    memcpy(param_1,param_2,__n);
    param_1[__n] = 0;
  }
  return;
}

/* Native entry 0x4203da98. 0 conflicting call view(s).
 * SHA-256 b13440324fc43ec54a6ea0c3f545bdfd844db50b579a2b96340d3ed5a9048f9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203da98 FUN_4203da98 */

undefined4 fw_sub_4203da98(
    undefined1 *param_1, char *param_2, void *param_3, undefined2 *param_4,
    int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe8. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_e8[2];
      ushort uStack_e6;
      undefined1 auStack_e4[192];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t __n;

  memw();
  puVar4 = &DAT_3fcb7608;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar5 = 0;
  do {
    if (*(short *)((int)puVar4 + 10) == 0) {
LAB_4203dbe3:
      iVar5 = iVar5 + 1;
      if (iVar5 == 4) break;
    }
    else if (iVar5 == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
      iVar5 = fw_sub_4203bda8(&DAT_3fcb7608,frame.auStack_e8);
      fw_vPortExitCritical(&DAT_3fcb7638);
      if (iVar5 != 0) {
        __n = (size_t)frame.uStack_e6;
        if (__n < 0x81) goto LAB_4203db65;
        memw();
        DAT_3fcc9a68 = DAT_3fcc9a68 + 1;
        memw();
      }
      iVar5 = 1;
    }
    else {
      if (iVar5 != 2) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
        iVar3 = fw_sub_4203bda8(puVar4,frame.auStack_e8);
        fw_vPortExitCritical(&DAT_3fcb7638);
        if (iVar3 != 0) {
          __n = (size_t)frame.uStack_e6;
          if (__n < 0x4d) goto LAB_4203db65;
          memw();
          DAT_3fcc9a68 = DAT_3fcc9a68 + 1;
          memw();
        }
        goto LAB_4203dbe3;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
      iVar5 = fw_sub_4203bda8(&DAT_3fcb7620,frame.auStack_e8);
      fw_vPortExitCritical(&DAT_3fcb7638);
      if (iVar5 != 0) {
        __n = (size_t)frame.uStack_e6;
        if (__n < 0xc1) {
LAB_4203db65:
          *param_1 = frame.auStack_e8[0];
          *param_4 = (short)__n;
          memcpy(param_3,frame.auStack_e4,__n);
          uVar2 = 1;
          cVar1 = DAT_3fcc9a6c + '\x01';
          *param_2 = DAT_3fcc9a6c;
          DAT_3fcc9a6c = cVar1;
          goto LAB_4203db8a;
        }
        memw();
        DAT_3fcc9a68 = DAT_3fcc9a68 + 1;
        memw();
      }
      iVar5 = 3;
    }
    puVar4 = puVar4 + 3;
  } while ((iVar5 != 3) || (param_5 == 0));
  uVar2 = 0;
LAB_4203db8a:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4203dbf8. 0 conflicting call view(s).
 * SHA-256 efd4c325bd8acf862b90c69193638730dc830586babb793922b45c6b6ef6b8c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203dbf8 FUN_4203dbf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4203dbf8(uint param_1, char param_2)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  iVar1 = fw_esp_timer_get_time();
  uVar6 = uVar6 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84c4,0xffffffff);
  piVar3 = &DAT_3fcd0adc;
  iVar5 = 0xf;
  do {
    if (((*piVar3 != 0) && ((uint)(iVar1 - *piVar3) < 5000000)) &&
       ((byte)(((char)piVar3[1] - param_2) - 1U) < (byte)(DAT_3fcd0b5c - param_2))) {
      uVar4 = (uint)*(byte *)((int)piVar3 + 5);
      if ((uVar4 == 0) || (param_1 == uVar4 || uVar4 == 0)) {
        uVar2 = 0;
        goto LAB_4203dc53;
      }
    }
    piVar3 = piVar3 + 2;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
      uVar2 = 1;
LAB_4203dc53:
      fw_vPortExitCritical(&DAT_3fcb84c4);
      return uVar2;
    }
    iVar5 = iVar5 + -1;
  } while( true );
}

/* Native entry 0x4203dc64. 2 conflicting call view(s).
 * SHA-256 e06e93ea00e12debef41147d0087de465f5e530395ba4aa4d6eed8be967bd4ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203dc64 FUN_4203dc64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4203dc64(int param_1, undefined1 *param_2, undefined4 param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_7c[4];
      undefined4 local_7c;
      undefined4 uStack_78;
      byte pad_1_cStack_72[2];
      char cStack_72;
      byte pad_1_uStack_6d[4];
      undefined1 uStack_6d;
      byte pad_1_auStack_6b[1];
      undefined1 auStack_6b[3];
      undefined1 uStack_68;
      byte pad_1_local_27[64];
      undefined1 local_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(&frame.local_27,0,3);
  uVar1 = *param_2;
  if (param_1 == 0x24) {
    frame.uStack_26 = uVar1;
  }
  else if (param_1 == 0x1f) {
    frame.local_27 = 1;
    frame.uStack_25 = param_2[1];
    frame.uStack_26 = uVar1;
  }
  else {
    frame.local_27 = 2;
    frame.uStack_25 = uVar1;
  }
  memw();
  if ((DAT_3fcd01f4 == '\0') && (DAT_3fcd0ad8 != 0)) {
    memset(&frame.local_7c,0,0x54);
    frame.local_7c = fw_esp_timer_get_time();
    frame.uStack_6d = 0x50;
    frame.uStack_78 = param_3;
    memcpy(frame.auStack_6b,&frame.local_27,3);
    if (param_4 != -1) {
      frame.uStack_68 = (undefined1)param_4;
    }
    frame.cStack_72 = (param_4 != -1) + '\x03';
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd01f0,1,3);
    iVar2 = fw_device_enqueue_outbound(&frame.local_7c,0x14);
    if (iVar2 != 0) goto LAB_4203dcb9;
    fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
    memw();
    DAT_3fcd0760 = DAT_3fcd0760 + 1;
    memw();
  }
  if (param_4 != -1) {
    fw_sub_40379c70(param_4);
  }
  iVar2 = 0;
LAB_4203dcb9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4203dd6c. 0 conflicting call view(s).
 * SHA-256 0c804a881d47d901ab0366774d4c0d380175c8bfd1670c88e4a1be9beed318cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203dd6c FUN_4203dd6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203dd6c(undefined1 param_1)
{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84c4,0xffffffff);
  uVar3 = fw_esp_timer_get_time();
  uVar2 = (undefined1)(DAT_3fcd0b5c + 1);
  uVar4 = DAT_3fcd0b5c + 1 & 0xf;
  iVar1 = uVar4 * 8;
  DAT_3fcd0b5c = uVar2;
  *(undefined4 *)(&DAT_3fcd0ae0 + iVar1) = 0;
  (&DAT_3fcd0adc)[uVar4 * 2] = uVar3 | 1;
  (&DAT_3fcd0ae0)[iVar1] = uVar2;
  (&DAT_3fcd0ae1)[iVar1] = param_1;
  fw_vPortExitCritical(&DAT_3fcb84c4);
  return;
}

/* Native entry 0x4203ddb4. 0 conflicting call view(s).
 * SHA-256 26bf100e4c07a9f71fafc51e3ea13c4aad6bd65ae52b959931c9deed4af38d23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ddb4 FUN_4203ddb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * fw_sub_4203ddb4(void *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *__s1;

  __s1 = &DAT_3fcc95c4;
  uVar3 = 0;
  while( true ) {
    uVar2 = 0xffffffff;
    if (__s1[9] != '\0') {
      iVar1 = memcmp(__s1,param_1,8);
      uVar2 = 0xffffffff;
      if (iVar1 == 0) {
        uVar2 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
    __s1 = __s1 + 0xb;
    if (uVar3 == 8) break;
    if (uVar2 != 0xffffffff) {
LAB_4203dde6:
      memcpy(&DAT_3fcc95c4 + (uVar2 & 0xffff) * 0xb,param_1,8);
      (&DAT_3fcc95cd)[uVar2 * 0xb] = 1;
      return &DAT_3fcc95c4 + (uVar2 & 0xffff) * 0xb;
    }
  }
  if (uVar2 == 0xffffffff) {
    uVar2 = DAT_3fcc961c & 7;
    DAT_3fcc961c = (char)uVar2 + 1U & 7;
  }
  goto LAB_4203dde6;
}

/* Native entry 0x4203de20. 0 conflicting call view(s).
 * SHA-256 1529e2eb1a278de398d0f5bd9d00318c474f207150b02bebff704324f965c755 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203de20 FUN_4203de20 */

undefined4 fw_sub_4203de20(void)
{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;

  fw_input_state_lock();
  uVar3 = DAT_3fccdc96;
  uVar2 = DAT_3fccdc94;
  memw();
  memw();
  if ((byte)(DAT_3fccc44e - 1) < 0x10) {
    DAT_3fcc716b = DAT_3fccc44e;
    uVar4 = 1;
    for (uVar6 = 0; uVar6 < DAT_3fccc44e; uVar6 = uVar6 + 1 & 0xff) {
      iVar1 = uVar6 * 10;
      if ((0x471 < (uint)(ushort)(&DAT_3fccbfb2)[uVar6 * 5] + uVar4 + 7) ||
         (0x400 < (uint)(ushort)(&DAT_3fccbfb4)[uVar6 * 5] +
                  (uint)(ushort)(&DAT_3fccbfb2)[uVar6 * 5])) goto LAB_4203de56;
      (&DAT_3fcc716b)[uVar4] = (&DAT_3fccbfac)[iVar1];
      (&DAT_3fcc716b)[uVar4 + 1 & 0xffff] = (&DAT_3fccbfad)[iVar1];
      (&DAT_3fcc716b)[uVar4 + 2 & 0xffff] = (&DAT_3fccbfae)[iVar1];
      (&DAT_3fcc716b)[uVar4 + 3 & 0xffff] = (char)(&DAT_3fccbfb0)[uVar6 * 5];
      (&DAT_3fcc716b)[uVar4 + 4 & 0xffff] = (char)((ushort)(&DAT_3fccbfb0)[uVar6 * 5] >> 8);
      (&DAT_3fcc716b)[uVar4 + 5 & 0xffff] = (char)(&DAT_3fccbfb2)[uVar6 * 5];
      (&DAT_3fcc716b)[uVar4 + 6 & 0xffff] = (char)((ushort)(&DAT_3fccbfb2)[uVar6 * 5] >> 8);
      memcpy(&DAT_3fcc7172 + uVar4,&DAT_3fccc04c + (ushort)(&DAT_3fccbfb4)[uVar6 * 5],
             (uint)(ushort)(&DAT_3fccbfb2)[uVar6 * 5]);
      uVar4 = uVar4 + 7 + (uint)(ushort)(&DAT_3fccbfb2)[uVar6 * 5] & 0xffff;
    }
    fw_input_state_unlock();
    puVar7 = (undefined1 *)0x0;
    if (uVar4 != 0) {
      puVar7 = &DAT_3fcc716b;
    }
  }
  else {
LAB_4203de56:
    fw_input_state_unlock();
    uVar4 = 0;
    puVar7 = (undefined1 *)0x0;
  }
  uVar5 = fw_store_persist_patches(uVar3,uVar2,puVar7,uVar4);
  return uVar5;
}

/* Native entry 0x4203df34. 0 conflicting call view(s).
 * SHA-256 f8a6d84df5b0d60cfac8fe08ee64bc6d052a903bb9c22a7df991278d931396c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203df34 FUN_4203df34 */

uint fw_sub_4203df34(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_45[3];
      undefined1 auStack_45[33];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  char *pcVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0x10) {
    memw();
    iVar1 = fw_store_persist_u16("or",DAT_3fcb765c);
    uVar3 = 0;
    if (iVar1 == 0) goto LAB_4203df6b;
    pcVar2 = "os";
    memw();
    uVar3 = (uint)DAT_3fccace3;
  }
  else if (param_1 < 0x11) {
    if (param_1 != 4) {
      if (param_1 < 5) {
        if (param_1 == 1) {
          uVar3 = fw_store_persist_flag("imperf",DAT_3fccff39);
          goto LAB_4203df6b;
        }
        if (param_1 == 2) {
          pcVar2 = "o7";
          memw();
          uVar3 = DAT_3fccbafc / 1000 & 0xffff;
          goto LAB_4203e01e;
        }
      }
      else if (param_1 == 8) {
        memw();
        iVar1 = fw_store_persist_u16(&DAT_3c052384,DAT_3fccacd6);
        uVar3 = 0;
        if (iVar1 != 0) {
          memw();
          iVar1 = fw_store_persist_u16(&DAT_3c052387,DAT_3fccace4);
          uVar3 = 0;
          if (iVar1 != 0) {
            memw();
            uVar3 = fw_store_persist_u16(&DAT_3c05238a,DAT_3fccace0);
          }
        }
        uVar3 = uVar3 & 1;
        goto LAB_4203df6b;
      }
      goto LAB_4203df69;
    }
    memw();
    iVar1 = fw_store_persist_u16(&DAT_3c052381,DAT_3fcb7660 / 1000 & 0xffff);
    uVar3 = 0;
    if (iVar1 == 0) goto LAB_4203df6b;
    pcVar2 = "oc";
    memw();
    uVar3 = (uint)DAT_3fccbaf8;
  }
  else {
    if (param_1 == 0x80) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7654,0xffffffff);
      memcpy(frame.auStack_45,&DAT_3fccacb1,0x21);
      fw_vPortExitCritical(&DAT_3fcb7654);
      uVar3 = fw_store_persist_string(&DAT_3c052396,frame.auStack_45);
      goto LAB_4203df6b;
    }
    if (0x80 < param_1) {
      if (param_1 == 0x100) {
        uVar3 = fw_sub_4203de20();
        goto LAB_4203df6b;
      }
LAB_4203df69:
      uVar3 = 1;
      goto LAB_4203df6b;
    }
    if (param_1 == 0x20) {
      pcVar2 = "ot";
      uVar3 = (uint)DAT_3fcb765e;
    }
    else {
      if (param_1 != 0x40) goto LAB_4203df69;
      pcVar2 = "ou";
      uVar3 = (uint)DAT_3fcb765d;
    }
  }
LAB_4203e01e:
  uVar3 = fw_store_persist_u16(pcVar2,uVar3);
LAB_4203df6b:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4203e0c0. 0 conflicting call view(s).
 * SHA-256 560cc0dc105cc8410bd382bdaeaa4d6c3d85acc018402765130156a302d96b2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e0c0 FUN_4203e0c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203e0c0(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = fw_xQueueSemaphoreTake(DAT_3fcc8794,3000);
  if (iVar1 == 1) {
    iVar1 = 3;
    do {
      if (DAT_3fcc87a0 == 0) break;
      iVar3 = 9;
      iVar4 = 1;
      do {
        iVar2 = fw_sub_4203b9d0(iVar4);
        if (iVar2 != 0) {
          fw_sub_4203df34(iVar4);
        }
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 * 2;
      } while (iVar3 != 0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    fw_xQueueGenericSend(DAT_3fcc8794,0,0,0);
  }
  return;
}

/* Native entry 0x4203e1a0. 0 conflicting call view(s).
 * SHA-256 93f498b5bd8e3cb30a8a8dae07353e05fe69aade0ad3f84f47c76728b4102206 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e1a0 FUN_4203e1a0 */

uint fw_sub_4203e1a0(void)
{
  uint uVar1;

  uVar1 = 0;
  if (DAT_3fccbb01 != '\0') {
    if ((DAT_3fccff39 == '\0') || (DAT_3fccc44e == '\0')) {
      uVar1 = 1;
      if (DAT_3fccbfa6 == '\0') {
        uVar1 = 0;
      }
    }
    else if (DAT_3fccbb02 == '\0') {
      uVar1 = fw_descriptor_patch_sets_equal();
      uVar1 = uVar1 ^ 1;
    }
  }
  return uVar1 & 1;
}

/* Native entry 0x4203e1e4. 0 conflicting call view(s).
 * SHA-256 76a0daa7c9da07b1a484c2857090cdbf4b26433b63343104f57f312b2b2267e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e1e4 FUN_4203e1e4 */

void fw_sub_4203e1e4(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x428. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_424[4];
      undefined1 auStack_424[1024];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  size_t __n;
  uint __n_00;

  puVar2 = &DAT_3fccbfac;
  memw();
  bVar1 = 0;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  __n = 0;
  for (; (uVar3 = (undefined2)__n, bVar1 < DAT_3fccc44e && (bVar1 != 0x10)); bVar1 = bVar1 + 1) {
    __n_00 = (uint)*(ushort *)(puVar2 + 6);
    if (__n_00 == 0) {
      *(ushort *)(puVar2 + 8) = *(ushort *)(puVar2 + 6);
    }
    else if ((*(ushort *)(puVar2 + 8) + __n_00 < 0x401) && (__n_00 + __n < 0x401)) {
      memcpy(frame.auStack_424 + __n,&DAT_3fccc04c + *(ushort *)(puVar2 + 8),__n_00);
      *(undefined2 *)(puVar2 + 8) = uVar3;
      __n = __n + *(ushort *)(puVar2 + 6) & 0xffff;
    }
    puVar2 = puVar2 + 10;
  }
  if (__n != 0) {
    memcpy(&DAT_3fccc04c,frame.auStack_424,__n);
  }
  memw();
  memw();
  DAT_3fccc44c = uVar3;
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203e278. 0 conflicting call view(s).
 * SHA-256 8860631545e66891dce9a21e60b619495cd59dad1404de1761a287a9244069b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e278 FUN_4203e278 */

void fw_sub_4203e278(uint param_1)
{
  uint uVar1;
  undefined1 *__dest;

  uVar1 = (uint)DAT_3fccc44e;
  if ((uVar1 < 0x11) && (__dest = &DAT_3fccbfac + param_1 * 10, param_1 < uVar1)) {
    while (param_1 = param_1 + 1, (int)param_1 < (int)uVar1) {
      memcpy(__dest,__dest + 10,10);
      __dest = __dest + 10;
    }
    DAT_3fccc44e = (byte)(uVar1 - 1);
    memset(&DAT_3fccbfac + (uVar1 - 1 & 0xff) * 10,0,10);
    fw_sub_4203e1e4();
  }
  return;
}

/* Native entry 0x4203e2d4. 0 conflicting call view(s).
 * SHA-256 95f827541839e46ec56a5fd3f839a9b32402724d5bb79a8429092c7cb14a5f83 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e2d4 FUN_4203e2d4 */

uint fw_sub_4203e2d4(
    uint param_1, uint param_2, uint param_3, uint param_4, void *param_5,
    ushort param_6)
{
  uint uVar1;
  int iVar2;
  uint __n;
  byte *pbVar3;
  uint uVar4;

  __n = (uint)param_6;
  uVar1 = 0xffffffff;
  if (param_1 < 5) {
    pbVar3 = &DAT_3fccbfac;
    for (uVar1 = 0; (uVar1 != 0x10 && ((uVar1 & 0xff) < (uint)DAT_3fccc44e)); uVar1 = uVar1 + 1) {
      if ((*pbVar3 == param_1) &&
         (((pbVar3[1] == param_2 && (pbVar3[2] == param_3)) && (*(ushort *)(pbVar3 + 4) == param_4))
         )) {
        if (__n == 0) {
          fw_sub_4203e278(uVar1);
          DAT_3fccc44f = DAT_3fccc44f + '\x01';
          DAT_3fccc450 = 0;
          return uVar1;
        }
        uVar4 = (uint)(ushort)(&DAT_3fccbfb2)[uVar1 * 5];
        if (((__n == uVar4) && (__n + (ushort)(&DAT_3fccbfb4)[uVar1 * 5] < 0x401)) &&
           (iVar2 = memcmp(&DAT_3fccc04c + (ushort)(&DAT_3fccbfb4)[uVar1 * 5],param_5,__n),
           uVar4 = __n, iVar2 == 0)) {
          return uVar1;
        }
        if (0x400 < (DAT_3fccc44c + __n) - uVar4) goto LAB_4203e3f7;
        fw_sub_4203e278(uVar1);
        goto LAB_4203e341;
      }
      pbVar3 = pbVar3 + 10;
    }
    uVar1 = 0xffffffff;
    if (__n != 0) {
LAB_4203e341:
      uVar1 = (uint)DAT_3fccc44c;
      if ((uVar1 + __n < 0x401) && (uVar4 = (uint)DAT_3fccc44e, uVar4 < 0x10)) {
        iVar2 = uVar4 * 10;
        (&DAT_3fccbfb4)[uVar4 * 5] = DAT_3fccc44c;
        (&DAT_3fccbfac)[iVar2] = (char)param_1;
        (&DAT_3fccbfad)[iVar2] = (char)param_2;
        (&DAT_3fccbfae)[iVar2] = (char)param_3;
        (&DAT_3fccbfb0)[uVar4 * 5] = (short)param_4;
        (&DAT_3fccbfb2)[uVar4 * 5] = param_6;
        memcpy(&DAT_3fccc04c + uVar1,param_5,__n);
        DAT_3fccc44c = param_6 + DAT_3fccc44c;
        DAT_3fccc44f = DAT_3fccc44f + '\x01';
        DAT_3fccc44e = DAT_3fccc44e + 1;
        DAT_3fccc450 = 0;
        uVar1 = DAT_3fccc44e - 1;
      }
      else {
LAB_4203e3f7:
        DAT_3fccc450 = 1;
        uVar1 = 0xfffffffe;
      }
    }
  }
  return uVar1;
}

/* Native entry 0x4203e404. 0 conflicting call view(s).
 * SHA-256 1c9f08411cbb9b49a4bce5348188fc30c52146ec208c334ea63010200a31c6c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e404 FUN_4203e404 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203e404(uint param_1, void *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  size_t __n;

  param_1 = DAT_3fccaa1c - 1 & param_1;
  uVar2 = (DAT_3fccaa1c < param_3) * DAT_3fccaa1c + (DAT_3fccaa1c >= param_3) * param_3;
  uVar1 = DAT_3fccaa1c - param_1;
  __n = (uVar2 < uVar1) * uVar2 + (uVar2 >= uVar1) * uVar1;
  memcpy(param_2,(void *)((int)DAT_3fccaa18 + param_1),__n);
  if (uVar1 < uVar2) {
    memcpy((void *)((int)param_2 + __n),DAT_3fccaa18,uVar2 - __n);
  }
  return;
}

/* Native entry 0x4203e43c. 0 conflicting call view(s).
 * SHA-256 1d378dee85f57172ecba8f1f4fbc6a5642f1bb669d360bfbb4da9e2d7b4e95f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e43c FUN_4203e43c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203e43c(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      ushort uStack_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw_sub_4203e404(DAT_3fccaa24,&frame.uStack_26,2);
  DAT_3fccaa24 = DAT_3fccaa24 + 2 + (uint)frame.uStack_26;
  memw();
  DAT_3fccaa28 = DAT_3fccaa28 + -1;
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203e488. 0 conflicting call view(s).
 * SHA-256 86ade20ec4c3321322b7df866c2b7780de3e7b156e9f32db7de86c41f5c04224 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e488 FUN_4203e488 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203e488(void *param_1, uint param_2)
{
  uint uVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;

  uVar3 = DAT_3fccaa1c - 1 & DAT_3fccaa20;
  uVar1 = (DAT_3fccaa1c < param_2) * DAT_3fccaa1c + (DAT_3fccaa1c >= param_2) * param_2;
  uVar2 = DAT_3fccaa1c - uVar3;
  __n = (uVar1 < uVar2) * uVar1 + (uVar1 >= uVar2) * uVar2;
  memcpy((void *)((int)DAT_3fccaa18 + uVar3),param_1,__n);
  if (uVar2 < uVar1) {
    memcpy(DAT_3fccaa18,(void *)((int)param_1 + __n),uVar1 - __n);
  }
  DAT_3fccaa20 = DAT_3fccaa20 + uVar1;
  return;
}

/* Native entry 0x4203e4cc. 0 conflicting call view(s).
 * SHA-256 9ddf80d2a7f521ac6e44606a663da2a9c2ca0b06e55c812bc2120f4ee9b59f37 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e4cc FUN_4203e4cc */

bool fw_sub_4203e4cc(void)
{
  return (DAT_3fccc5e8 != 0 || (DAT_3fccc5f0 != 0 || DAT_3fccc5f8 != 0)) ||
         (DAT_3fccc5ec != 0 || (DAT_3fccc5f4 != 0 || DAT_3fccc5fc != 0));
}

/* Native entry 0x4203e4fc. 1 conflicting call view(s).
 * SHA-256 2eeac9b08bcbba6bd7273b7ef5a71fd94688c3da7928d40d2496381405956913 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e4fc FUN_4203e4fc */

void fw_sub_4203e4fc(void)
{
  fw_leaf_4039dd18_publish_pair__gh_args1(&DAT_3fccc660);
  fw_sub_40379d24();
  return;
}

/* Native entry 0x4203e51c. 0 conflicting call view(s).
 * SHA-256 0bce1fdb1b295f04ad27f9d4b8ff42ed499462f8e444e86314965b14a3b40bb0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e51c FUN_4203e51c */

void fw_sub_4203e51c(void)
{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  sbyte sVar6;
  int iVar7;
  char cVar8;
  undefined4 *puVar9;

  cVar2 = DAT_3fcca9da;
  if (DAT_3fcca9da != '\0') {
    fw_status_signal_change();
    iVar5 = 0;
    cVar8 = '\0';
    do {
      iVar7 = 0;
      do {
        if (((uint)(byte)(&DAT_3fcca9dd)[iVar5] & 1U << ((byte)iVar7 & 0x1f)) != 0) {
          fw_sub_42037674(&DAT_3fcb7670,iVar5,iVar7,100);
          puVar9 = &DAT_3fccdca8;
          for (iVar4 = 0; (cVar8 = cVar2, iVar4 < DAT_3fccdc9c && (iVar4 != 6)); iVar4 = iVar4 + 1)
          {
            fw_sub_42037674(puVar9,iVar5,iVar7,100);
            *(undefined1 *)(puVar9 + 0xdc) = 1;
            puVar9 = puVar9 + 0x104;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x14);
    if (cVar8 != '\0') {
      DAT_3fcb79e0 = 1;
    }
    memset(&DAT_3fcca9dd,0,0x14);
    if (DAT_3fcca9dc != 0) {
      if ((DAT_3fcca9dc & 1) != 0) {
        fw_sub_42036a7c(&DAT_3fcb7ae0,1,0);
      }
      if ((DAT_3fcca9dc & 2) != 0) {
        fw_sub_42036a7c(&DAT_3fcb7ae0,2,0);
      }
      DAT_3fcb7e50 = 1;
      DAT_3fcca9dc = 0;
    }
    if (DAT_3fcca9db != 0) {
      sVar6 = 0;
      do {
        if (((uint)DAT_3fcca9db & 1U << sVar6) != 0) {
          uVar3 = fw_leaf_4204da3c_map_kind(sVar6);
          fw_sub_42036c28(&DAT_3fcb7f50,uVar3,0);
        }
        bVar1 = sVar6 != 1;
        sVar6 = 1;
      } while (bVar1);
      DAT_3fcb82c0 = 1;
      DAT_3fcca9db = 0;
    }
    fw_sub_42012ac0();
    fw_sub_42010a10(&DAT_3fccc478);
    fw_sub_4203e4fc();
    if (DAT_3fcccc60 != '\0') {
      fw_sub_4203c880();
    }
    DAT_3fcca9da = '\0';
  }
  return;
}

/* Native entry 0x4203e638. 0 conflicting call view(s).
 * SHA-256 442bdeff0519e952569aaf1271673a6f819e87222e5399ce8dcb184a6a726cb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e638 FUN_4203e638 */

void fw_sub_4203e638(void)
{
  if (DAT_3fcb766c != '\0') {
    fw_sub_420367ac(&DAT_3fcb7670);
  }
  if (DAT_3fcb7adc != '\0') {
    fw_sub_420367ac(&DAT_3fcb7ae0);
  }
  if (DAT_3fcb7f4c != '\0') {
    fw_sub_420367ac(&DAT_3fcb7f50);
  }
  fw_sub_420129a0();
  fw_leaf_4202878c_copy_quad(&DAT_3fccc478);
  fw_sub_40379d24();
  fw_sub_4203b76c();
  return;
}

/* Native entry 0x4203e680. 0 conflicting call view(s).
 * SHA-256 99b4c40b391b629e6217fcc126011754c28cec22e9076245a5a87d599e7099d2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e680 FUN_4203e680 */

void fw_sub_4203e680(void)
{
  DAT_3fccac68 = 3;
  memw();
  DAT_3fccac69 = 0;
  DAT_3fccaa24 = DAT_3fccaa20;
  DAT_3fccaa28 = 0;
  fw_sub_4203e51c();
  fw_sub_4203e638();
  return;
}

/* Native entry 0x4203e6ac. 1 conflicting call view(s).
 * SHA-256 24355fa58064a7c704eb119b7298614ccd8f1f3cae4a112f3cf0dee576775ef9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e6ac FUN_4203e6ac */

void fw_sub_4203e6ac(int param_1)
{
  if (DAT_3fccac68 != '\x03') {
    if (param_1 != 0) {
      DAT_3fccaa24 = DAT_3fccaa20;
      DAT_3fccaa28 = 0;
    }
    DAT_3fccac68 = '\0';
    memw();
    DAT_3fccac69 = 0;
    DAT_3fccac58 = 0;
    DAT_3fcc90a0 = 0;
    if (DAT_3fcca9d5 == '\0') {
      fw_clip_ring_clear(&DAT_3fccac6c);
    }
    else {
      fw_clip_ring_rewind__gh_args0();
    }
    fw_sub_4203e51c();
    fw_sub_4203e638();
  }
  return;
}

/* Native entry 0x4203e700. 0 conflicting call view(s).
 * SHA-256 a0463113856a15f051606212d89c77effdeac343da3de5cedb61c48398b4edae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e700 FUN_4203e700 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203e700(uint param_1)
{
  if ((DAT_3fccaa09 != '\0') && (DAT_3fccaa08 == param_1)) {
    if (DAT_3fccaa08 == 1) {
      fw_sub_42011d74(0xf9);
    }
    else {
      fw_leaf_420287b0_record_result(&DAT_3fccc478,0xf9);
      fw_sub_40379d24();
    }
  }
  return;
}

/* Native entry 0x4203e734. 1 conflicting call view(s).
 * SHA-256 de62c8778d5b5f026524acb7c56437265877ac6cb726bf89d746b73d58e9171e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e734 FUN_4203e734 */

void fw_sub_4203e734(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar3 = 0;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = 0;
  do {
    iVar1 = fw_leaf_42028650_collect_matches__gh_args3_r32(&DAT_3fcca840,uVar3,frame.auStack_28);
    if (iVar1 != 0) {
      uVar2 = uVar2 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 10);
  memw();
  DAT_3fcca838 = uVar2;
  fw_status_signal_change();
  fw_sub_420126a0();
  fw_sub_40379d24();
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203e7a0. 0 conflicting call view(s).
 * SHA-256 3386b5849706aef151d7ac89151a04c5c8951ad9abb8c935652c52f2f3a0a1e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e7a0 FUN_4203e7a0 */

void fw_sub_4203e7a0(void)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined2 *puVar5;
  char cVar6;
  short sVar7;

  DAT_3fcca829 = '\0';
  DAT_3fcca82a = 0;
  puVar5 = &DAT_3fcca6a8;
  sVar7 = 0;
  bVar3 = false;
  cVar6 = '\0';
  bVar2 = false;
  for (bVar4 = 0; bVar1 = bVar4 != 8 && bVar4 < DAT_3fcca828, bVar4 != 8 && bVar4 < DAT_3fcca828;
      bVar4 = bVar4 + 1) {
    if ((*(byte *)((int)puVar5 + 7) & 4) != 0) {
      cVar6 = cVar6 + '\x01';
      bVar3 = bVar1;
    }
    sVar7 = sVar7 + (ushort)*(byte *)(puVar5 + 2);
    puVar5 = puVar5 + 0x18;
    bVar2 = bVar1;
  }
  if (bVar2) {
    DAT_3fcca82a = sVar7;
  }
  if (bVar3) {
    DAT_3fcca829 = cVar6;
  }
  return;
}

/* Native entry 0x4203e800. 0 conflicting call view(s).
 * SHA-256 28017fd0819b2bbbd3a0f07326f6dcfc0cbde8049b8070fd2835df6a6b00c1ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e800 FUN_4203e800 */

void fw_sub_4203e800(uint param_1)
{
  uint uVar1;
  undefined2 *__dest;

  uVar1 = (uint)DAT_3fcca828;
  if ((uVar1 < 9) && (__dest = &DAT_3fcca6a8 + param_1 * 0x18, param_1 < uVar1)) {
    while (param_1 = param_1 + 1, (int)param_1 < (int)uVar1) {
      memcpy(__dest,__dest + 0x18,0x30);
      __dest = __dest + 0x18;
    }
    DAT_3fcca828 = (byte)(uVar1 - 1);
    memset(&DAT_3fcca6a8 + (uVar1 - 1 & 0xff) * 0x18,0,0x30);
    fw_sub_4203e7a0();
  }
  return;
}

/* Native entry 0x4203e864. 0 conflicting call view(s).
 * SHA-256 24369edf49468d0ee1d139fdcbd2850d9acc8af46d12d26de874bd6ae3816aff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e864 FUN_4203e864 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4203e864(
    undefined4 param_1, uint param_2, undefined4 param_3, void *param_4,
    uint param_5, void *param_6, undefined4 *param_7, ushort *param_8,
    undefined1 *param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      ushort local_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  int iVar2;
  int iVar3;
  size_t __n;

  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  *param_7 = param_4;
  *param_8 = (ushort)param_5;
  *param_9 = 0;
  memw();
  iVar2 = 0;
  if (DAT_3fccdc52 != '\0' || DAT_3fcca828 != '\0') {
    fw_input_state_lock();
    iVar2 = fw_sub_40379dc8(param_1,param_2 & 0xf,param_3,param_4,param_5);
    if (((iVar2 == 0) &&
        (iVar3 = fw_sub_40379e88(param_1,param_2 & 0xf,param_3,param_4,param_5), iVar3 != 0)) &&
       (*(char *)(iVar3 + 0x25) != '\0')) {
      __n = (param_5 < 0x40) * param_5 + (uint)(param_5 >= 0x40) * 0x40;
      frame.local_26 = (ushort)__n;
      memcpy(param_6,param_4,__n);
      iVar3 = fw_sub_40379dec(iVar3,param_6,&frame.local_26);
      uVar1 = frame.local_26;
      if (iVar3 == 1) {
        *param_9 = 0x80;
        iVar2 = 1;
      }
      else if ((frame.local_26 != param_5) || (iVar3 = memcmp(param_6,param_4,(uint)frame.local_26), iVar3 != 0)
              ) {
        *param_7 = param_6;
        *param_8 = uVar1;
        *param_9 = 0x80;
      }
    }
    fw_input_state_unlock();
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4203e95c. 0 conflicting call view(s).
 * SHA-256 968e6a51993c81eb95f664a1ffa15df6b6262dbd8ad62ef9099ead867e31a49d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e95c FUN_4203e95c */

void fw_sub_4203e95c(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x828. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_824[4];
      undefined1 auStack_824[2048];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  size_t __n;
  uint __n_00;

  memw();
  puVar2 = &DAT_3fccce50;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  __n = 0;
  for (bVar1 = 0; (uVar3 = (undefined2)__n, bVar1 < DAT_3fccdc52 && (bVar1 != 0x20));
      bVar1 = bVar1 + 1) {
    __n_00 = (uint)(ushort)puVar2[0x14];
    if (__n_00 == 0) {
      puVar2[0x15] = puVar2[0x14];
    }
    else if (((ushort)puVar2[0x15] + __n_00 < 0x801) && (__n_00 + __n < 0x801)) {
      memcpy(frame.auStack_824 + __n,&DAT_3fccd450 + (ushort)puVar2[0x15],__n_00);
      puVar2[0x15] = uVar3;
      __n = __n + (ushort)puVar2[0x14] & 0xffff;
    }
    puVar2 = puVar2 + 0x18;
  }
  if (__n != 0) {
    memcpy(&DAT_3fccd450,frame.auStack_824,__n);
  }
  memw();
  memw();
  DAT_3fccdc50 = uVar3;
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203ea04. 0 conflicting call view(s).
 * SHA-256 c935f7f37730fe2db56b80b068add62507b8bd54de20a1cd3274b5155f797747 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ea04 FUN_4203ea04 */

void fw_sub_4203ea04(uint param_1)
{
  uint uVar1;
  undefined2 *__dest;

  uVar1 = (uint)DAT_3fccdc52;
  if ((uVar1 < 0x21) && (__dest = &DAT_3fccce50 + param_1 * 0x18, param_1 < uVar1)) {
    while (param_1 = param_1 + 1, (int)param_1 < (int)uVar1) {
      memcpy(__dest,__dest + 0x18,0x30);
      __dest = __dest + 0x18;
    }
    DAT_3fccdc52 = (byte)(uVar1 - 1);
    memset(&DAT_3fccce50 + (uVar1 - 1 & 0xff) * 0x18,0,0x30);
    fw_sub_4203e95c();
  }
  return;
}

/* Native entry 0x4203ea68. 0 conflicting call view(s).
 * SHA-256 b35c49bfd7039a901a439d4a8c95263a43e0d3f937975f2ce8b55fe2be3a3067 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ea68 FUN_4203ea68 */

void fw_sub_4203ea68(void)
{
  memset(&DAT_3fccce50,0,0xe08);
  return;
}

/* Native entry 0x4203ea80. 0 conflicting call view(s).
 * SHA-256 adfd8e02e7ebb792e16523ba0a4a7b865067fcca798082a3e0ccdc28334ec915 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ea80 FUN_4203ea80 */

void fw_sub_4203ea80(uint param_1)
{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)DAT_3fcd0cfa;
  if (param_1 < uVar2) {
    iVar1 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,param_1);
    if (iVar1 == 0) {
      DAT_3fcd0cfa = (ushort)param_1;
    }
    else {
      memmove((void *)(DAT_3fcd0cf4 + param_1),(void *)(DAT_3fcd0cf4 + iVar1 + param_1),
              (uVar2 - param_1) - iVar1);
      DAT_3fcd0cfa = DAT_3fcd0cfa - (short)iVar1;
    }
  }
  return;
}

/* Native entry 0x4203eac0. 0 conflicting call view(s).
 * SHA-256 0049f22f121e2c4e86599dd95c1aec3d74ea5609809041a4a2d869fe3b5a7dfb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eac0 FUN_4203eac0 */

uint fw_sub_4203eac0(void)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = DAT_3fcd0cf4;
  uVar2 = 0;
  uVar4 = (uint)DAT_3fcd0cfa;
  while ((uVar2 + 3 < uVar4 && (iVar3 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,uVar2), iVar3 != 0))) {
    if (*(char *)(iVar1 + uVar2) == -1) {
      return uVar2;
    }
    uVar2 = uVar2 + iVar3 & 0xffff;
  }
  return 0xffffffff;
}

/* Native entry 0x4203eafc. 0 conflicting call view(s).
 * SHA-256 0efe37fb57599eb7053a28714152f935b700dae38c2959e1a705887f345410ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eafc FUN_4203eafc */

uint fw_sub_4203eafc(uint param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = DAT_3fcd0cf4;
  if (param_1 != 0xff) {
    uVar3 = 0;
    uVar4 = (uint)DAT_3fcd0cfa;
    while ((uVar3 + 3 < uVar4 && (iVar2 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,uVar3), iVar2 != 0))) {
      if ((*(byte *)(iVar1 + uVar3) == param_1) && (((byte *)(iVar1 + uVar3))[1] == param_2)) {
        return uVar3;
      }
      uVar3 = uVar3 + iVar2 & 0xffff;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x4203eb44. 0 conflicting call view(s).
 * SHA-256 68d97b8ae61608758c029f8bd956695a1cc87c44088c47c1aa4179bc23a5e959 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eb44 FUN_4203eb44 */

undefined4 fw_sub_4203eb44(undefined4 param_1, undefined4 param_2, int *param_3, short *param_4)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = fw_sub_4203eafc(param_1,param_2);
  uVar3 = 0;
  if (iVar2 != -1) {
    iVar4 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,iVar2);
    iVar1 = DAT_3fcd0cf4;
    uVar3 = 0;
    if (iVar4 != 0) {
      *param_4 = (short)iVar4 + -4;
      *param_3 = iVar1 + iVar2 + 4;
      uVar3 = 1;
    }
  }
  return uVar3;
}

