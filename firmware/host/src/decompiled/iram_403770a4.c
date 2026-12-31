/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403770a4. 0 conflicting call view(s).
 * SHA-256 14108bd2ad26090343d46dcdec67d648f13dda594d16a4ae767f3e1aac171790 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770a4 FUN_403770a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_set_403770a4(void)
{
  memw();
  DAT_3fcb49a0 = 1;
  return;
}

/* Native entry 0x403770c8. 0 conflicting call view(s).
 * SHA-256 fd10332c3a95edb42b57ad74fe61fedc4f60af8df88a01d4b72a39e2d4bc9215 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770c8 FUN_403770c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_get_403770c8(void)
{
  memw();
  return DAT_3fcb49b3;
}

/* Native entry 0x403770dc. 0 conflicting call view(s).
 * SHA-256 e9b3ac18d5406f3451686bd92f04b07fd644f1b1bf3c6193d8f8504581370543 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770dc FUN_403770dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_get_403770dc(void)
{
  memw();
  return DAT_3fcb49a2;
}

/* Native entry 0x403771ac. 2 conflicting call view(s).
 * SHA-256 1c5b8c13ad4269cb49398b0ace76a7064e9ec989fa84385ec81bc131e9e0a29c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403771ac FUN_403771ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403771ac(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_5c[4];
      uint uStack_5c;
      byte pad_1_local_33[37];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  pbVar7 = frame.local_33;
  iVar4 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
  pbVar9 = pbVar7 + iVar4;
  if (iVar4 != 0) {
    do {
      uVar5 = (uint)*pbVar7;
      if ((param_1 & 1U << (*pbVar7 & 0x1f)) != 0) {
        iVar4 = uVar5 * 200;
        memw();
        (&DAT_3fcbd3b1)[iVar4] = 1;
        memw();
        if (((((&DAT_3fcbd39b)[iVar4] == '\0') || (memw(), (ushort)(&DAT_3fcbd398)[uVar5 * 100] < 2)
             ) || (memw(), (&DAT_3fcbd39d)[iVar4] != '\0')) ||
           (((memw(), (&DAT_3fcbd3b0)[iVar4] != '\0' || (memw(), (&DAT_3fcbd3ad)[iVar4] != '\0')) ||
            ((memw(), (&DAT_3fcbd39f)[iVar4] != '\0' ||
             ((memw(), (&DAT_3fcbd3ae)[iVar4] != '\0' || (iVar6 = fw_get_403770dc(), iVar6 != 0))))))))
        goto LAB_4037754d;
        uVar15 = fw_esp_timer_get_time();
        iVar6 = (int)((ulonglong)uVar15 >> 0x20);
        uVar8 = (uint)uVar15;
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        memw();
        if ((&DAT_3fcbd39c)[iVar4] == '\0') {
          iVar4 = uVar5 * 200;
          uVar14 = (uint)*(byte *)(&DAT_3fcbd3b8 + uVar5 * 0x32);
          if (*(char *)((int)&DAT_3fcbd3b8 + iVar4 + 3) == '\0') {
            iVar4 = 8;
            frame.uStack_5c = 0;
LAB_403772bc:
            iVar11 = uVar5 * 200;
            uVar10 = uVar14 - iVar4 & 0xff;
            do {
              iVar4 = (uVar5 * 0x19 + (uVar14 & 7)) * 8;
              iVar12 = *(int *)(&DAT_3fcbd3e8 + iVar4);
              iVar4 = *(int *)(&DAT_3fcbd3ec + iVar4);
              if ((&DAT_3fcbd3e4)[iVar11] != '\0') {
                while (((byte)(&DAT_3fcbd3e5)[iVar11] != uVar14 &&
                       ((uVar14 - (byte)(&DAT_3fcbd3e5)[iVar11] & 0xff) < 9))) {
                  uVar13 = uVar14 - 1;
                  uVar14 = uVar13 & 0xff;
                  if (iVar12 != 0 || iVar4 != 0) {
                    frame.uStack_5c = frame.uStack_5c + 1;
                  }
                  if (uVar14 == uVar10) goto LAB_40377378;
                  iVar4 = (uVar5 * 0x19 + (uVar13 & 7)) * 8;
                  iVar12 = *(int *)(&DAT_3fcbd3e8 + iVar4);
                  iVar4 = *(int *)(&DAT_3fcbd3ec + iVar4);
                }
              }
              if (iVar12 != 0 || iVar4 != 0) {
                uVar13 = (&DAT_3fcbd3e0)[uVar5 * 0x32] + iVar12;
                iVar4 = ((int)(&DAT_3fcbd3e0)[uVar5 * 0x32] >> 0x1f) + iVar4 +
                        (uint)(uVar13 < (uint)(&DAT_3fcbd3e0)[uVar5 * 0x32]);
                if ((*(int *)(&DAT_3fcbd3c4 + iVar11) < iVar4) ||
                   ((*(int *)(&DAT_3fcbd3c4 + iVar11) == iVar4 &&
                    (*(uint *)(&DAT_3fcbd3c0 + iVar11) < uVar13)))) {
                  frame.uStack_5c = frame.uStack_5c + 1;
                }
              }
              uVar14 = uVar14 - 1 & 0xff;
            } while (uVar14 != uVar10);
          }
          else {
            uVar10 = (uint)*(byte *)((int)&DAT_3fcbd3b8 + iVar4 + 1);
            frame.uStack_5c = (uint)*(byte *)((int)&DAT_3fcbd3b8 + iVar4 + 2);
            if (uVar14 != uVar10) {
              uVar10 = uVar14 - uVar10 & 0xff;
              iVar4 = (uVar10 < 8) * uVar10 + (uint)(uVar10 >= 8) * 8;
              goto LAB_403772bc;
            }
          }
LAB_40377378:
          iVar4 = uVar5 * 200;
          if ((iVar6 < *(int *)(&DAT_3fcbd3dc + iVar4)) ||
             ((*(int *)(&DAT_3fcbd3dc + iVar4) == iVar6 &&
              (uVar8 < *(uint *)(&DAT_3fcbd3d8 + iVar4))))) {
            iVar11 = 1;
          }
          else {
            uVar14 = (&DAT_3fcbd3c8)[uVar5 * 0x32];
            iVar11 = 0;
            if (uVar14 != 0 || (&DAT_3fcbd3cc)[uVar5 * 0x32] != 0) {
              iVar6 = iVar6 - (&DAT_3fcbd3cc)[uVar5 * 0x32];
              if (uVar8 < uVar14) {
                iVar6 = iVar6 + -1;
              }
              iVar11 = 1;
              if (((int)(&DAT_3fcbd3d4)[uVar5 * 0x32] <= iVar6) &&
                 (((&DAT_3fcbd3d4)[uVar5 * 0x32] != iVar6 ||
                  ((uint)(&DAT_3fcbd3d0)[uVar5 * 0x32] <= uVar8 - uVar14)))) {
                iVar11 = 0;
              }
            }
          }
          if ((int)((uint)(byte)(&DAT_3fcbd3bd)[iVar4] + iVar11) <=
              (int)((frame.uStack_5c < 0xff) * frame.uStack_5c + (uint)(frame.uStack_5c >= 0xff) * 0xff))
          goto LAB_40377416;
          memw();
          (&DAT_3fcbd39c)[uVar5 * 200] = 1;
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60d8);
          if (param_2 == 0) {
            uVar8 = 0;
          }
          else {
            memw();
            uVar14 = USB_HFNUM_REG;
            memw();
            uVar8 = USB_HFIR_REG;
            uVar8 = -((uVar14 >> 0x10 < (uVar8 >> 1 & 0x7fff)) - 1) & 0xff;
          }
          iVar4 = uVar5 * 200;
          iVar6 = (&DAT_3fcbd374)[uVar5 * 0x32];
          if (((iVar6 == 0) || (iVar11 = (&DAT_3fcbd378)[uVar5 * 0x32], iVar11 == 0)) ||
             (memw(), (&DAT_3fcbd3ad)[iVar4] != '\0')) {
LAB_4037745a:
            iVar4 = uVar5 * 200;
            memw();
            (&DAT_3fcbd39c)[iVar4] = 0;
            memw();
            if ((&DAT_3fcbd3ad)[iVar4] == '\0') {
              memw();
              (&DAT_3fcbd39d)[iVar4] = 1;
              memw();
              DAT_3fcbca8b = 1;
            }
          }
          else {
            bVar1 = (&DAT_3fcbd38a)[iVar4];
            cVar2 = (&DAT_3fcbd38f)[iVar4];
            iVar4 = (&DAT_3fcbd384)[uVar5 * 0x32];
            uVar3 = (&DAT_3fcbd394)[uVar5 * 100];
            *(int *)(iVar4 + 8) = iVar6;
            *(int *)(iVar4 + 0xc) = iVar11;
            *(undefined4 *)(iVar4 + 0x18) = 0;
            *(undefined **)(iVar4 + 0x1c) = &DAT_3fcabf94 + (uint)bVar1 * 0x80;
            if (cVar2 == '\x02') {
              *(undefined4 *)(iVar4 + 0x2c) = 0;
              *(uint *)(iVar4 + 0x20) = (uint)uVar3;
              *(code **)(iVar4 + 0x3c) = fw_sub_4038e450;
              *(undefined4 **)(iVar4 + 0x40) = &DAT_3fcbd370 + uVar5 * 0x32;
            }
            else {
              *(undefined4 *)(iVar4 + 0x2c) = 0;
              *(uint *)(iVar4 + 0x20) = (uint)uVar3;
              *(code **)(iVar4 + 0x3c) = fw_sub_4038e450;
              *(undefined4 **)(iVar4 + 0x40) = &DAT_3fcbd370 + uVar5 * 0x32;
              if (*(byte *)(iVar6 + 3) < 3) {
                uVar14 = (uint)*(byte *)(iVar11 + 6) * 1000;
              }
              else {
                uVar14 = 0x7dU << 0x20 - (0x20 - (*(byte *)(iVar11 + 6) - 1 & 0x1f));
              }
              *(uint *)(iVar4 + 0x14) = uVar14;
            }
            *(uint *)(iVar4 + 0x24) = uVar8;
            iVar4 = fw_usbh_submit_urb__gh_args0();
            if (iVar4 == 0) {
              memw();
              (&DAT_3fcbd3ac)[uVar5 * 200] = 0;
            }
            else if (iVar4 < 0) {
              iVar6 = 1;
              if (iVar4 != -6) {
                iVar6 = (iVar4 >> 0x1f) + 1;
              }
              if (iVar6 == 0) goto LAB_4037745a;
            }
          }
        }
        else {
LAB_40377416:
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60d8);
        }
LAB_4037754d:
        memw();
        (&DAT_3fcbd3b1)[uVar5 * 200] = 0;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar9 != pbVar7);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037757c. 0 conflicting call view(s).
 * SHA-256 67113a80b2a22552f8961213e38a4788f43345cc711802cf84a417cc1b4a8dfc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037757c FUN_4037757c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037757c(uint param_1, uint param_2, int param_3, int param_4)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  memw();
  uVar5 = (uint)DAT_3fcbc1be;
  if (uVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      iVar3 = LZCOUNT(-uVar5 & uVar5) + -0x1f;
      memw();
      uVar1 = (&DAT_3fcbd398)[iVar3 * -100];
      if ((1 < uVar1) && (memw(), (&DAT_3fcbd39b)[iVar3 * -200] != '\0')) {
        memw();
        uVar6 = 0;
        if (((&DAT_3fcbd3b2)[iVar3 * -100] & 0x8000) == 0) {
          memw();
          uVar6 = (uint)(ushort)(&DAT_3fcbd3b2)[iVar3 * -100];
        }
        uVar4 = uVar1 - 1;
        if (param_3 == 0) {
          if (param_4 == 0) {
            if (((uVar4 & param_1 + 1 & 0xffff) == uVar6) &&
               (memw(), param_2 != (ushort)(&DAT_3fcbd42e)[iVar3 * -100])) {
              uVar6 = param_2;
              goto LAB_40377674;
            }
          }
          else if (((param_1 & uVar4) == uVar6) &&
                  (memw(), param_1 != (ushort)(&DAT_3fcbd42e)[iVar3 * -100])) {
            uVar6 = param_1;
LAB_40377674:
            memw();
            (&DAT_3fcbd42e)[iVar3 * -100] = (short)uVar6;
            goto LAB_40377616;
          }
        }
        else if ((uVar4 & param_1 + 1 & 0xffff) == uVar6) {
          memw();
          if (param_2 != (ushort)(&DAT_3fcbd42e)[iVar3 * -100]) {
            memw();
            (&DAT_3fcbd42e)[iVar3 * -100] = (ushort)param_2;
LAB_40377616:
            uVar2 = uVar2 | 1U << 0x20 - (0x20 - (-iVar3 & 0x1fU)) & 0xffff;
          }
        }
      }
      uVar5 = uVar5 - 1 & uVar5;
    } while (uVar5 != 0);
  }
  return uVar2;
}

/* Native entry 0x40377928. 0 conflicting call view(s).
 * SHA-256 3236a54c9509c67d70708b5f3f5fca06eead9cdee45978322297d26a2c881302 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377928 FUN_40377928 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40377928(
    undefined1 param_1, undefined4 param_2, undefined1 param_3, undefined1 param_4,
    void *param_5, uint param_6, undefined4 param_7)
{
  undefined4 uVar1;

  param_6 = param_6 & 0xffff;
  uVar1 = 0;
  if (param_6 < 0x41) {
    GH_SLICE1(DAT_3fcabf4c,3) = (undefined1)((uint)param_2 >> 0x10);
    GH_SLICE1(DAT_3fcabf50,0) = (undefined1)((uint)param_2 >> 0x18);
    GH_SLICE1(DAT_3fcabf4c,2) = (undefined1)((uint)param_2 >> 8);
    GH_SLICE1(DAT_3fcabf4c,1) = (undefined1)param_2;
    GH_SLICE1(DAT_3fcabf4c,0) = param_1;
    GH_SLICE1(DAT_3fcabf50,1) = param_3;
    memcpy((void *)((int)&DAT_3fcabf50 + 2),param_5,param_6);
    uVar1 = fw_link_send_from_isr(&DAT_3fcabd40,0x10,param_4,&DAT_3fcabf4c,param_6 + 6 & 0xffff,param_7);
  }
  return uVar1;
}

/* Native entry 0x4037797c. 0 conflicting call view(s).
 * SHA-256 3747733b28474551d3302d96d95f88ace291b1cd27aecda00031b27cea7a43ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037797c FUN_4037797c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_4037797c(void)
{
  return DAT_3fcbdf28;
}

/* Native entry 0x40377988. 0 conflicting call view(s).
 * SHA-256 a5542966769e1455151fca6e8288e614b630f7394342ca78400d855dab50e835 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377988 FUN_40377988 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40377988(int param_1)
{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  pcVar8 = &DAT_3fcbe4a9;
  iVar6 = 0;
  do {
    memw();
    cVar1 = *pcVar8;
    bVar2 = iVar6 != 0xb;
    memw();
    uVar10 = (uint)(bVar2 && cVar1 == '\0');
    pcVar8 = pcVar8 + 0x330;
    iVar6 = iVar6 + 1;
  } while (bVar2 && cVar1 == '\0');
  if (cVar1 == '\0') {
    return uVar10;
  }
  pbVar5 = &DAT_3fcbe4a8;
  uVar4 = uVar10;
  do {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
    uVar9 = (uint)(uVar4 != 0xb);
    uVar3 = uVar10;
    if (pbVar5[1] != 0) {
      uVar7 = (uint)*pbVar5;
      uVar11 = (byte)(pbVar5[1] - 1) + uVar7;
LAB_403779fc:
      iVar6 = (uVar7 % 9) * 0x4c + uVar4 * 0x330;
      if ((&DAT_3fcbe204)[iVar6] != '\0') {
        if (uVar7 == uVar11) goto LAB_40377a3a;
LAB_40377a48:
        uVar7 = uVar7 + 1;
        goto LAB_403779fc;
      }
      if (uVar7 != uVar11) {
        if (*(int *)(&DAT_3fcbe200 + iVar6) - param_1 < 1) {
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60e0);
          return 1;
        }
        goto LAB_40377a48;
      }
      uVar3 = -((0 < *(int *)(&DAT_3fcbe200 + iVar6) - param_1) - 1) & 0xff;
LAB_40377a3a:
      uVar9 = uVar9 & (uVar3 ^ 1);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60e0);
    pbVar5 = pbVar5 + 0x330;
    uVar4 = uVar4 + 1;
    if (uVar9 == 0) {
      return uVar3;
    }
  } while( true );
}

/* Native entry 0x40377d8c. 0 conflicting call view(s).
 * SHA-256 beb230b410b1be7b824d90271f87d763c1a264fb118936d7d771dfa9085ac473 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377d8c FUN_40377d8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377d8c(uint param_1)
{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
  iVar3 = param_1 * 0xa8;
  cVar1 = (&DAT_3fcc2b18)[iVar3];
  iVar6 = (&DAT_3fcc2b14)[param_1 * 0x2a];
  *(undefined2 *)(&DAT_3fcc2b10 + iVar3) = 0;
  (&DAT_3fcc2b14)[param_1 * 0x2a] = 0xffffffff;
  (&DAT_3fcc2b12)[iVar3] = 0xff;
  (&DAT_3fcc2b6d)[iVar3] = 0;
  (&DAT_3fcc2b18)[iVar3] = cVar1 + '\x01';
  fw_vPortExitCritical(&DAT_3fca60f4);
  if ((-1 < iVar6) && (DAT_3fcc0aac != 0)) {
    iVar5 = fw_dwc2_host_halt_periodic(*(undefined1 *)(*(int *)(DAT_3fcc0aac + 0x54) + 4),iVar6);
    iVar4 = DAT_3fcc0aac;
    if ((iVar5 == 0) && ((DAT_3fcc0aac != 0 && (*(char *)(&DAT_3fcc2ad0 + param_1 * 0x54) != '\0')))
       ) {
      iVar5 = fw_sub_40383660(*(undefined1 *)(*(int *)(DAT_3fcc0aac + 0x54) + 4),iVar6,
                           *(undefined1 *)(DAT_3fcc0aac + 2),param_1,(&DAT_3fcc2ad2)[param_1 * 0x54]
                           ,*(undefined1 *)(DAT_3fcc0aac + 3),3,&DAT_3fcaea00 + param_1 * 8,8);
      if ((iVar5 == 0) &&
         (iVar5 = fw_sub_403833bc(*(undefined1 *)(*(int *)(iVar4 + 0x54) + 4),iVar6,
                               &DAT_3fcc2ad0 + (param_1 & 0xffff) * 0x54), iVar5 != 0)) {
        (&DAT_3fcc2b08)[param_1 * 0x2a] = iVar6;
        uVar2 = (&DAT_3fcc2ad2)[param_1 * 0x54];
        (&DAT_3fcc2b0c)[iVar3] = *(undefined1 *)(iVar4 + 2);
        *(undefined2 *)(&DAT_3fcc2b0e + iVar3) = uVar2;
        goto LAB_40377e6c;
      }
    }
    fw_dwc2_host_close_periodic(*(undefined1 *)(*(int *)(DAT_3fcc0aac + 0x54) + 4),iVar6);
  }
LAB_40377e6c:
  if ((param_1 == 0) && (DAT_3fcc0a98 == '\x01')) {
    DAT_3fcc0a98 = '\x02';
    memw();
    DAT_3fcc0a90 = DAT_3fcc0a94;
    fw_xQueueGenericSend(DAT_3fcc0a9c,0,0,0);
  }
  return;
}

/* Native entry 0x40377e9c. 0 conflicting call view(s).
 * SHA-256 a087d759ad3bf7f1518291bc4a43996901147fdb73f24ac2031fe316d689c3e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377e9c FUN_40377e9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40377e9c(uint param_1, uint param_2, int param_3, uint param_4, int param_5)
{
  undefined8 uVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  undefined *__dest;
  undefined8 uVar5;
  undefined1 uStack_28;

  iVar2 = DAT_3fcc0aac;
  if (6 < param_1) {
    return 1;
  }
  if (param_3 == 3) {
    cVar4 = -((8 < param_4) + -1);
    __dest = &DAT_3fcaea00 + param_1 * 8;
LAB_40377f24:
    if ((iVar2 == 0) || (cVar4 == '\0')) goto LAB_40377f71;
    iVar2 = fw_sub_40383024(*(undefined1 *)(*(int *)(iVar2 + 0x54) + 4),(&DAT_3fcc2b14)[param_1 * 0x2a]
                         ,*(undefined1 *)(iVar2 + 2),(param_2 & 1) << 7 | param_1,
                         (&DAT_3fcc2ad2)[param_1 * 0x54],*(undefined1 *)(iVar2 + 3),param_3,__dest,
                         param_4);
    if (iVar2 == 0) {
      return 1;
    }
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
  }
  else {
    if (param_2 != 0) {
      cVar4 = -((0x40 < param_4) + -1);
      __dest = &DAT_3fcace00 + (param_1 * 0x10 + param_5) * 0x40;
      goto LAB_40377f24;
    }
    __dest = &DAT_3fcacc40 + param_1 * 0x40;
    if (param_4 == 0) {
LAB_40377f22:
      cVar4 = '\x01';
      goto LAB_40377f24;
    }
    if (param_4 < 0x41) {
      memcpy(__dest,&DAT_3fcc0ab0 + ((param_1 & 0xffff) * 0xc + param_5) * 0x40,param_4);
      goto LAB_40377f22;
    }
LAB_40377f71:
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
    if (iVar2 == 0) {
      uStack_28 = 3;
      goto LAB_40377f97;
    }
  }
  uStack_28 = 2;
LAB_40377f97:
  uVar3 = 0;
  if (((&DAT_3fcc2b1c)[param_1 * 0xa8] != '\x01') &&
     (uVar3 = 2, (byte)((&DAT_3fcc2b1c)[param_1 * 0xa8] - 2) < 2)) {
    uVar3 = 1;
  }
  (&DAT_3fcc2b1c)[param_1 * 0xa8] = 0;
  (&DAT_3fcc2b1e)[param_1 * 0xa8] = 0;
  uVar5 = fw_esp_timer_get_time();
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar5;
  memw();
  memw();
  uVar1 = CONCAT44(DAT_3fcc2acc,DAT_3fcc2ac8);
  if ((param_1 & 0xffff) * 0xa8 == 0) {
    memw();
    memw();
    uVar1 = uVar5;
  }
  DAT_3fcc2acc = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc2ac8 = (undefined4)uVar1;
  iVar2 = param_1 * 0xa8;
  (&DAT_3fcc2b5e)[iVar2] = 1;
  (&DAT_3fcc2b5f)[iVar2] = uStack_28;
  (&DAT_3fcc2b60)[iVar2] = uVar3;
  (&DAT_3fcc2b61)[iVar2] = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60f4);
  return 0;
}

/* Native entry 0x4037801c. 1 conflicting call view(s).
 * SHA-256 80d375b16486bf950b6e4187c7ad63c317837c97bab866a9c739f3139b3d6109 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037801c FUN_4037801c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037801c(
    uint param_1, int param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_2 == 1) && (iVar1 = fw_sub_40377e9c(param_1,param_3,param_4,param_5,param_6), iVar1 == 0))
  {
    iVar2 = fw_xPortInIsrContext();
    if (iVar2 == 0) {
      fw_xTaskGenericNotify__gh_args0();
    }
    else {
      frame.iStack_28 = iVar1;
      fw_xTaskGenericNotifyFromISR(DAT_3fcc0aa4,0,1U << 0x20 - (0x20 - (param_1 & 0x1f)),1,0,&frame.iStack_28);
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

/* Native entry 0x40378090. 0 conflicting call view(s).
 * SHA-256 9ef6345e40701bd4c5459bc7178bb9ba184212e5fd078b37ee4bd44896e44b16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378090 FUN_40378090 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378090(int param_1)
{
  int iVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
  iVar1 = param_1 * 0xa8;
  if (((&DAT_3fcc2b1d)[iVar1] == '\0') && (*(short *)(&DAT_3fcc2b20 + iVar1) != 0)) {
    (&DAT_3fcc2b48)[iVar1] = 1;
    if (((&DAT_3fcc2b1c)[iVar1] == '\x03') && ((&DAT_3fcc2b1e)[iVar1] == '\0')) {
      if ((&DAT_3fcc2b27)[iVar1] != '\0') {
        uVar6 = (uint)(byte)(&DAT_3fcc2b26)[iVar1];
        uVar3 = (&DAT_3fcc2b44)[iVar1];
        uVar2 = *(undefined2 *)(&DAT_3fcc2b28 + (param_1 * 0x54 + uVar6) * 2);
        (&DAT_3fcc2b1e)[iVar1] = 1;
        *(undefined2 *)(&DAT_3fcc2b24 + iVar1) = uVar2;
      }
      else {
        uVar2 = *(undefined2 *)(&DAT_3fcc2b22 + iVar1);
        (&DAT_3fcc2b1c)[iVar1] = 4;
        (&DAT_3fcc2b1e)[iVar1] = 1;
        *(undefined2 *)(&DAT_3fcc2b24 + iVar1) = uVar2;
        uVar6 = (byte)(&DAT_3fcc2b46)[iVar1] & 0xf;
        uVar3 = 2;
      }
      bVar4 = (&DAT_3fcc2b27)[iVar1] == '\0';
      uVar5 = 1;
      goto LAB_40378115;
    }
  }
  uVar6 = 0;
  uVar2 = 0;
  uVar3 = 0;
  bVar4 = false;
  uVar5 = 0;
LAB_40378115:
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60f4);
  fw_sub_4037801c(param_1,uVar5,bVar4,uVar3,uVar2,uVar6);
  return;
}

/* Native entry 0x40378134. 0 conflicting call view(s).
 * SHA-256 78ae0a3da253910fb3ce14f976ca2d1cc802cc0cf8a2194cdc1b2045b208718b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378134 FUN_40378134 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378134(char *param_1, char *param_2, char *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x320. */
  union {
    struct __attribute__((packed)) {
      char acStack_320[188];
      char *pcStack_264;
      char *pcStack_260;
      char *pcStack_25c;
      char *pcStack_258;
      char *pcStack_254;
      char *pcStack_250;
      char *pcStack_24c;
      char *pcStack_248;
      char *pcStack_244;
      char *pcStack_240;
      char *pcStack_23c;
      char *pcStack_238;
      char *pcStack_234;
      undefined4 uStack_230;
      undefined4 uStack_22c;
      undefined4 uStack_228;
      undefined2 uStack_224;
      byte pad_1_local_220[2];
      char local_220[14];
      undefined1 auStack_212[14];
      undefined1 auStack_204[4];
      char *pcStack_200;
      byte pad_1_auStack_1f6[6];
      undefined1 auStack_1f6[14];
      undefined2 uStack_1e8;
      byte bStack_1e6;
      undefined1 local_1e5;
      undefined2 uStack_1e4;
      byte bStack_1e2;
      byte pad_1_auStack_1da[7];
      undefined1 auStack_1da[3];
      undefined1 local_1d7[11];
      undefined1 uStack_1cc;
      undefined1 uStack_1cb;
      undefined1 uStack_1ca;
      undefined1 local_1c9;
      undefined4 local_1c8;
      byte pad_2_uStack_1be[6];
      undefined2 uStack_1be;
      undefined1 uStack_1bc;
      undefined1 local_1bb;
      ushort uStack_1ba;
      byte bStack_1b8;
      byte pad_2_auStack_1b0[7];
      undefined1 auStack_1b0[14];
      undefined1 auStack_1a2[14];
      undefined2 uStack_194;
      undefined1 uStack_192;
      byte local_191[11];
      undefined2 uStack_186;
      byte bStack_184;
      undefined1 local_183;
      ushort uStack_182;
      undefined1 uStack_180;
      byte pad_2_auStack_178[7];
      undefined1 auStack_178[3];
      undefined1 local_175[11];
      undefined1 uStack_16a;
      undefined1 local_169[13];
      undefined2 uStack_15c;
      undefined1 uStack_15a;
      undefined1 local_159;
      undefined2 uStack_158;
      byte bStack_156;
      byte pad_2_auStack_14e[7];
      undefined1 auStack_14e[14];
      undefined2 uStack_140;
      undefined1 uStack_13e;
      undefined1 local_13d;
      undefined2 uStack_13c;
      undefined1 uStack_13a;
      byte pad_2_auStack_132[7];
      undefined1 auStack_132[3];
      undefined1 local_12f[11];
      undefined4 local_124;
      undefined2 uStack_120;
      undefined2 uStack_11e;
      undefined4 uStack_11c;
      undefined2 uStack_118;
      undefined2 uStack_116;
      undefined1 uStack_114;
      undefined1 local_113;
      ushort uStack_112;
      byte bStack_110;
      byte pad_2_auStack_108[7];
      undefined4 auStack_108[3];
      byte pad_2_auStack_fa[2];
      undefined1 auStack_fa[14];
      undefined4 uStack_ec;
      undefined4 uStack_e8;
      undefined2 uStack_e4;
      undefined2 uStack_e2;
      undefined2 uStack_e0;
      undefined2 uStack_de;
      undefined1 uStack_dc;
      undefined1 local_db;
      ushort uStack_da;
      byte bStack_d8;
      byte pad_2_uStack_d0[7];
      undefined1 uStack_d0;
      undefined1 uStack_cf;
      undefined1 uStack_ce;
      undefined1 uStack_cd;
      undefined4 uStack_cc;
      undefined4 uStack_c8;
      byte bStack_c4;
      byte bStack_c3;
      undefined1 auStack_c2[14];
      undefined2 uStack_b4;
      undefined1 uStack_b2;
      byte local_b1[11];
      undefined1 uStack_a6;
      undefined1 uStack_a5;
      undefined1 uStack_a4;
      undefined1 local_a3;
      ushort uStack_a2;
      byte bStack_a0;
      byte pad_2_bStack_9a[5];
      byte bStack_9a;
      byte bStack_99;
      undefined2 local_98;
      undefined1 uStack_96;
      undefined1 local_95;
      ushort uStack_94;
      byte bStack_92;
      byte pad_2_auStack_8a[7];
      undefined1 auStack_8a[14];
      undefined1 auStack_7c[14];
      undefined2 local_6e;
      undefined1 uStack_6c;
      byte local_6b[11];
      undefined1 auStack_60[14];
      undefined2 local_52;
      undefined1 uStack_50;
      undefined1 local_4f;
      ushort uStack_4e;
      byte bStack_4c;
      byte pad_2_local_44[7];
      undefined1 local_44;
      undefined1 local_43[11];
      undefined2 local_38;
      undefined1 local_36;
      undefined1 local_35[11];
      undefined2 local_2a;
      ushort local_28;
      char cStack_26;
      byte pad_2_local_24[1];
      int local_24;
    };
    struct __attribute__((packed)) {
      byte pad_2__uStack_1cc[340];
      gh_u24 _uStack_1cc;
      byte pad_2__uStack_120[169];
      undefined4 _uStack_120;
      byte pad_2__uStack_e4[56];
      undefined4 _uStack_e4;
      byte pad_2__uStack_d0[16];
      gh_u24 _uStack_d0;
      byte pad_2_uStack_c6[7];
      undefined2 uStack_c6;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  char *pcVar7;
  size_t __n;
  undefined1 uVar8;
  char *pcVar9;
  byte bVar10;
  undefined2 uVar11;
  ushort uVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  undefined1 uVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  undefined2 uVar21;
  uint uVar22;
  char *pcVar23;
  char cVar24;
  char cVar25;
  char *pcVar26;
  char *pcVar27;
  int iVar28;
  uint uVar29;
  undefined8 uVar30;
  undefined8 uVar31;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.pcStack_264 = param_2;
  if ((char *)0x6 < (char *)((uint)param_1 & 0xff)) goto LAB_40379621;
  pcVar7 = (char *)((uint)param_1 & 0xff);
  uVar29 = 0;
  frame.pcStack_260 = param_1;
  frame.pcStack_25c = (char *)((uint)param_1 & 0xff);
  frame.pcStack_258 = param_3;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
  uVar1 = frame._uStack_1cc.v;
  pcVar27 = frame.pcStack_258;
  pcVar13 = frame.pcStack_25c;
  iVar28 = (int)pcVar7 * 0xa8;
  pcVar6 = (char *)(uint)(byte)(&DAT_3fcc2b10)[iVar28];
  pcVar23 = (char *)((int)pcVar7 * 2);
  if ((pcVar6 == (char *)0x0) ||
     ((uint)(byte)(&DAT_3fcc2b18)[iVar28] != ((uint)frame.pcStack_260 >> 8 & 0xff))) {
    fw_vPortExitCritical(&DAT_3fca60f4);
    goto LAB_40379621;
  }
  if ((&DAT_3fcc2b11)[iVar28] == '\0') {
    bVar5 = (&DAT_3fcc2b1c)[iVar28];
    frame.pcStack_260 = (char *)(uint)bVar5;
    (&DAT_3fcc2b1e)[iVar28] = 0;
    pcVar9 = (char *)0x0;
    if (frame.pcStack_260 == (char *)0x2) {
      uVar12 = *(ushort *)(&DAT_3fcc2b22 + iVar28);
      uVar19 = (uint)uVar12;
      if (frame.pcStack_264 == (char *)0x0) {
        if (frame.pcStack_258 < (char *)(uint)*(ushort *)(&DAT_3fcc2b24 + iVar28)) {
          frame.pcStack_244 = (char *)0x1;
          if ((uint)frame.pcStack_258 % uVar19 != 0) {
            frame.pcStack_244 = frame.pcStack_264;
          }
        }
        else {
          frame.pcStack_244 = frame.pcStack_264;
        }
        uVar19 = (uint)(frame.pcStack_258 < (char *)(uint)*(ushort *)(&DAT_3fcc2b24 + iVar28)) +
                 (uint)frame.pcStack_258 / uVar19;
      }
      else {
        pcVar27 = frame.pcStack_258 + -((uint)frame.pcStack_258 % uVar19);
        uVar19 = (uint)pcVar27 / uVar19;
        frame.pcStack_244 = pcVar9;
      }
      iVar28 = (int)pcVar7 * 0xa8;
      iVar4 = *(int *)(&DAT_3fcc2b40 + iVar28);
      uVar22 = uVar19 + (byte)(&DAT_3fcc2b46)[iVar28];
      *(char **)(&DAT_3fcc2b40 + iVar28) = pcVar27 + iVar4;
      (&DAT_3fcc2b46)[iVar28] = (byte)uVar22;
      if ((uVar19 & 1) != 0) {
        (&DAT_3fcc2b44)[iVar28] = ((&DAT_3fcc2b44)[iVar28] != '\x02') * '\x02';
      }
      if (frame.pcStack_264 != (char *)0x0) {
        if (pcVar27 == (char *)0x0) {
          if (frame.pcStack_264 != (char *)0xfffffff8) {
            pcVar6 = pcVar9;
            goto LAB_403795c4;
          }
          pcVar6 = (char *)0x0;
        }
        else if (frame.pcStack_264 != (char *)0xfffffff8) {
LAB_403795c4:
          if (((uint)frame.pcStack_264 & 0xfffffffb) == 0xfffffff3) {
            frame.pcStack_254 = (char *)0x1;
            goto LAB_40378369;
          }
          if ((int)frame.pcStack_264 < 0) {
            iVar28 = (int)pcVar7 * 0xa8;
            cVar24 = (&DAT_3fcc2b45)[iVar28];
            (&DAT_3fcc2b45)[iVar28] = cVar24 + 1U;
            puVar17 = frame.local_35;
            iVar4 = 0xb;
            if (3 < (byte)(cVar24 + 1U)) {
              do {
                *puVar17 = 0;
                puVar17 = puVar17 + 1;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              goto LAB_40378423;
            }
            if ((byte)((&DAT_3fcc2b46)[iVar28] - (&DAT_3fcc2b47)[iVar28]) < 0xc) {
              frame.bStack_1e6 = (&DAT_3fcc2b44)[iVar28];
              frame.pcStack_260 = (char *)(uint)frame.bStack_1e6;
              uVar11 = *(undefined2 *)(&DAT_3fcc2b22 + iVar28);
              (&DAT_3fcc2b1c)[iVar28] = 2;
              frame.pcStack_258 = frame.local_220;
              (&DAT_3fcc2b1e)[iVar28] = 1;
              *(undefined2 *)(&DAT_3fcc2b24 + iVar28) = uVar11;
              bVar5 = (&DAT_3fcc2b46)[iVar28] & 0xf;
              puVar17 = &frame.local_1e5;
              iVar28 = 10;
              while( true ) {
                *puVar17 = 0;
                puVar17 = puVar17 + 1;
                if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                iVar28 = iVar28 + -1;
              }
              frame.pcStack_24c = frame.pcStack_25c;
              frame.uStack_1e8 = 0x101;
              frame.pcStack_254 = pcVar23;
              frame.pcStack_250 = pcVar27;
              frame.uStack_1e4 = uVar11;
              frame.bStack_1e2 = bVar5;
              memcpy(frame.auStack_1da,&frame.uStack_1e8,0xe);
              frame.pcStack_25c = (char *)0x1;
              frame.pcStack_240 = frame.pcStack_24c;
              pcVar13 = frame.pcStack_258;
              frame.pcStack_23c = frame.pcStack_250;
            }
            else {
              (&DAT_3fcc2b1c)[iVar28] = 2;
              (&DAT_3fcc2b1e)[iVar28] = 0;
              puVar17 = frame.local_1d7;
              iVar28 = 10;
              while( true ) {
                *puVar17 = 0;
                puVar17 = puVar17 + 1;
                if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                iVar28 = iVar28 + -1;
              }
              bVar5 = 0;
              uVar11 = 0;
              frame.pcStack_260 = (char *)0x0;
              frame.pcStack_25c = (char *)0x0;
              frame.pcStack_240 = pcVar13;
              pcVar13 = frame.local_220;
              frame.pcStack_23c = pcVar27;
              frame.pcStack_254 = pcVar23;
            }
            pcVar9 = frame.pcStack_25c;
            frame.pcStack_258 = frame.pcStack_25c;
            *(ushort *)(pcVar13 + 0x46) = (ushort)frame.pcStack_25c | (ushort)((uint)frame.pcStack_25c << 8);
            pcVar13[0x48] = (char)frame.pcStack_260;
            pcVar13[0x4c] = bVar5;
            *(undefined2 *)(pcVar13 + 0x4a) = uVar11;
            frame.pcStack_238 = frame.pcStack_254;
            frame.pcStack_254 = pcVar13;
            memcpy(&frame.uStack_230,pcVar13 + 0x46,0xe);
            frame.pcStack_248 = (char *)(uint)*(ushort *)(frame.pcStack_254 + 0x4e);
            cVar24 = frame.pcStack_254[0x4d];
            frame.pcStack_250 = (char *)(uint)(byte)frame.pcStack_254[0x50];
            cVar25 = frame.pcStack_254[0x51];
            frame.pcStack_24c = (char *)(uint)(byte)frame.pcStack_254[0x52];
            pcVar13 = frame.pcStack_240;
            pcVar15 = frame.pcStack_254;
            pcVar27 = frame.pcStack_23c;
            pcVar23 = frame.pcStack_238;
            pcVar26 = frame.pcStack_244;
            frame.pcStack_254 = (char *)(uint)(byte)frame.pcStack_254[0x53];
            goto LAB_40379121;
          }
          (&DAT_3fcc2b45)[(int)pcVar7 * 0xa8] = 0;
          goto LAB_40378789;
        }
        frame.pcStack_254 = (char *)0x1;
        goto LAB_403782b6;
      }
      iVar28 = (int)pcVar7 * 0xa8;
      if (pcVar27 < (char *)(uint)*(ushort *)(&DAT_3fcc2b24 + iVar28)) {
        (&DAT_3fcc2b45)[iVar28] = 0;
      }
      else {
        (&DAT_3fcc2b45)[iVar28] = 0;
        if (pcVar27 + iVar4 < (char *)(uint)*(ushort *)(&DAT_3fcc2b20 + iVar28)) {
LAB_40378789:
          iVar28 = (int)pcVar7 * 0xa8;
          frame.pcStack_258 = frame.local_220;
          if ((uVar22 - (byte)(&DAT_3fcc2b47)[iVar28] & 0xff) < 0xc) {
            frame.bStack_184 = (&DAT_3fcc2b44)[iVar28];
            frame.pcStack_260 = (char *)(uint)frame.bStack_184;
            *(ushort *)(&DAT_3fcc2b24 + iVar28) = uVar12;
            (&DAT_3fcc2b1c)[iVar28] = 2;
            (&DAT_3fcc2b1e)[iVar28] = 1;
            frame.pcStack_254 = (char *)(uVar22 & 0xf);
            puVar17 = &frame.local_183;
            iVar28 = 10;
            while( true ) {
              *puVar17 = 0;
              puVar17 = puVar17 + 1;
              if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              iVar28 = iVar28 + -1;
            }
            frame.pcStack_248 = frame.pcStack_25c;
            frame.uStack_186 = 0x101;
            frame.uStack_180 = SUB41(frame.pcStack_254,0);
            frame.pcStack_250 = pcVar23;
            frame.pcStack_24c = pcVar27;
            frame.uStack_182 = uVar12;
            memcpy(frame.auStack_178,&frame.uStack_186,0xe);
            frame.pcStack_25c = (char *)0x1;
            cVar24 = (char)frame.pcStack_254;
            pcVar13 = frame.pcStack_248;
            pcVar15 = frame.pcStack_258;
            pcVar27 = frame.pcStack_24c;
            pcVar23 = frame.pcStack_250;
          }
          else {
            (&DAT_3fcc2b1c)[iVar28] = 2;
            (&DAT_3fcc2b1e)[iVar28] = 0;
            puVar17 = frame.local_175;
            iVar28 = 10;
            while( true ) {
              *puVar17 = 0;
              puVar17 = puVar17 + 1;
              if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              iVar28 = iVar28 + -1;
            }
            cVar24 = '\0';
            uVar12 = 0;
            frame.pcStack_260 = (char *)0x0;
            frame.pcStack_25c = (char *)0x0;
            pcVar15 = frame.pcStack_258;
          }
          *(ushort *)(pcVar15 + 0xac) = uVar12;
          frame.pcStack_258 = frame.pcStack_25c;
          pcVar15[0xae] = cVar24;
          frame.pcStack_240 = *(char **)(pcVar15 + 0xac);
          *(ushort *)(pcVar15 + 0xa8) = (ushort)frame.pcStack_25c | (ushort)((uint)frame.pcStack_25c << 8);
          pcVar15[0xaa] = (char)frame.pcStack_260;
          frame.pcStack_24c = (char *)(uint)(byte)pcVar15[0xb4];
          frame.pcStack_248 = (char *)(uint)*(ushort *)(pcVar15 + 0xb0);
          frame.pcStack_23c = (char *)CONCAT22(GH_SLICE2(frame.pcStack_23c,2),*(undefined2 *)(pcVar15 + 0xb4));
          frame.pcStack_250 = (char *)(uint)(byte)pcVar15[0xb2];
          frame.uStack_230 = *(undefined4 *)(pcVar15 + 0xa8);
          frame.uStack_228 = *(undefined4 *)(pcVar15 + 0xb0);
          frame.uStack_224 = *(undefined2 *)(pcVar15 + 0xb4);
          cVar24 = pcVar15[0xaf];
          cVar25 = pcVar15[0xb3];
          pcVar9 = frame.pcStack_25c;
          pcVar26 = frame.pcStack_244;
          frame.pcStack_254 = (char *)(uint)(byte)pcVar15[0xb5];
          frame.uStack_22c = frame.pcStack_240;
          goto LAB_40379121;
        }
      }
      iVar28 = (int)pcVar7 * 0xa8;
      frame.pcStack_254 = pcVar27;
      if (((&DAT_3fcc2b1d)[iVar28] == '\0') || (*(short *)(&DAT_3fcc2b20 + iVar28) == 0)) {
        iVar28 = (int)pcVar7 * 0xa8;
        (&DAT_3fcc2b1c)[iVar28] = 4;
        (&DAT_3fcc2b1e)[iVar28] = 1;
        *(ushort *)(&DAT_3fcc2b24 + iVar28) = uVar12;
        bVar5 = (byte)uVar22 & 0xf;
        puVar17 = &frame.local_1bb;
        iVar28 = 10;
        while( true ) {
          *puVar17 = 0;
          puVar17 = puVar17 + 1;
          if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
          iVar28 = iVar28 + -1;
        }
        frame.uStack_1be = 0x101;
        frame.uStack_1bc = 2;
        frame.pcStack_250 = frame.pcStack_25c;
        frame.pcStack_25c = frame.local_220;
        frame.pcStack_258 = pcVar23;
        frame.uStack_1ba = uVar12;
        frame.bStack_1b8 = bVar5;
        memcpy(frame.auStack_1b0,&frame.uStack_1be,0xe);
        pcVar9 = (char *)0x1;
        pcVar13 = frame.pcStack_250;
        pcVar15 = frame.pcStack_25c;
        pcVar23 = frame.pcStack_258;
      }
      else {
        (&DAT_3fcc2b1c)[iVar28] = 5;
        (&DAT_3fcc2b1e)[iVar28] = 1;
        *(undefined2 *)(&DAT_3fcc2b24 + iVar28) = 0;
        bVar5 = (&DAT_3fcc2b26)[iVar28];
        pbVar18 = frame.local_191;
        iVar28 = 10;
        while( true ) {
          *pbVar18 = 0;
          pbVar18 = pbVar18 + 1;
          if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
          iVar28 = iVar28 + -1;
        }
        frame.uStack_194 = 1;
        frame.uStack_192 = 2;
        frame.pcStack_250 = frame.pcStack_25c;
        frame.pcStack_25c = frame.local_220;
        frame.pcStack_258 = pcVar23;
        frame.local_191[3] = bVar5;
        memcpy(frame.auStack_1a2,&frame.uStack_194,0xe);
        memcpy(frame.pcStack_25c + 0x70,frame.auStack_1a2,0xe);
        uVar12 = 0;
        pcVar9 = (char *)0x0;
        pcVar13 = frame.pcStack_250;
        pcVar15 = frame.pcStack_25c;
        pcVar23 = frame.pcStack_258;
      }
      pcVar15[0x70] = '\x01';
      *(ushort *)(pcVar15 + 0x74) = uVar12;
      frame.pcStack_24c = (char *)(uint)(byte)pcVar15[0x7c];
      pcVar15[0x76] = bVar5;
      pcVar15[0x71] = (char)pcVar9;
      pcVar15[0x72] = '\x02';
      GH_SLICE1(frame.uStack_230,3) = (undefined1)((uint)*(undefined4 *)(pcVar15 + 0x70) >> 0x18);
      frame.uStack_22c = *(char **)(pcVar15 + 0x74);
      frame.pcStack_250 = (char *)0x1;
      frame.pcStack_25c = (char *)0x1;
      GH_SLICE2(frame.pcStack_258,0) = 1;
      frame.pcStack_248 = frame.pcStack_254;
      pcVar26 = frame.pcStack_244;
      frame.pcStack_254 = (char *)(uint)(byte)pcVar15[0x7d];
LAB_40379128:
      pcVar6 = frame.uStack_22c;
      GH_SLICE3(frame.uStack_230,0) =
           CONCAT12((char)frame.pcStack_260,(ushort)frame.pcStack_258 | (ushort)((uint)pcVar9 << 8));
      frame.uStack_22c = (char *)CONCAT13(1,GH_LOW24(frame.uStack_22c));
      frame.uStack_228 = CONCAT13((char)pcVar26,CONCAT12((char)frame.pcStack_250,(short)frame.pcStack_248));
      frame.uStack_224 = CONCAT11((char)frame.pcStack_254,(char)frame.pcStack_24c);
      *(undefined4 *)pcVar15 = frame.uStack_230;
      *(char **)(pcVar15 + 4) = frame.uStack_22c;
      *(undefined4 *)(pcVar15 + 8) = frame.uStack_228;
      *(undefined2 *)(pcVar15 + 0xc) = frame.uStack_224;
      frame.pcStack_258 = (char *)((uint)pcVar6 & 0xffff);
      uVar29 = ((uint)pcVar6 & 0xff0000) >> 0x10;
LAB_403791ce:
      iVar28 = (int)(pcVar23 + (int)pcVar7) * 0x38;
      (&DAT_3fcc2b5c)[iVar28] = (char)frame.pcStack_250;
      *(char *)(iVar28 + ((byte)(&DAT_3fcc2b46)[iVar28] - 1 & 0xf) + 0x3fcc2b4c) = (char)frame.pcStack_248
      ;
    }
    else {
      if (frame.pcStack_264 == (char *)0xfffffff8) {
        if (frame.pcStack_260 == (char *)0x1) {
          frame.pcStack_254 = (char *)0x0;
          pcVar6 = pcVar9;
          frame.pcStack_244 = pcVar9;
        }
        else {
          frame.pcStack_254 = (char *)0x1;
          if (frame.pcStack_260 != (char *)0x3) {
            frame.pcStack_254 = (char *)0x2;
          }
          pcVar6 = pcVar9;
          frame.pcStack_244 = pcVar9;
        }
LAB_403782b6:
        puVar17 = frame.local_35;
        iVar28 = 10;
        while( true ) {
          *puVar17 = 0;
          puVar17 = puVar17 + 1;
          if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
          iVar28 = iVar28 + -1;
        }
        frame.pcStack_238 = frame.pcStack_25c;
        frame.local_36 = 2;
        frame.pcStack_260 = frame.local_220;
        (&DAT_3fcc2b1c)[(int)pcVar7 * 0xa8] = 0;
        (&DAT_3fcc2b1e)[(int)pcVar7 * 0xa8] = 0;
        frame.local_2a = CONCAT11((char)frame.pcStack_254,1);
        frame.pcStack_258 = pcVar6;
        frame.pcStack_240 = pcVar23;
        frame.pcStack_23c = pcVar27;
        memcpy(frame.auStack_212,&frame.local_36,0xe);
        memcpy(&frame.uStack_230,frame.auStack_212,0xe);
        pcVar6 = frame.pcStack_258;
        cVar25 = '\0';
        frame.pcStack_25c = (char *)0x2;
        frame.pcStack_258 = (char *)0x2;
        frame.pcStack_24c = (char *)0x1;
        frame.pcStack_250 = (char *)0x0;
        frame.pcStack_248 = (char *)0x0;
        cVar24 = '\0';
        pcVar9 = (char *)(uint)(byte)frame.pcStack_260[0xf];
        pcVar13 = frame.pcStack_238;
        pcVar15 = frame.pcStack_260;
        pcVar27 = frame.pcStack_23c;
        pcVar23 = frame.pcStack_240;
        pcVar26 = frame.pcStack_244;
        frame.pcStack_260 = (char *)(uint)(byte)frame.pcStack_260[0x10];
LAB_40379121:
        if (pcVar6 != (char *)0x0) {
          frame.pcStack_250 = (char *)0x0;
          frame.pcStack_248 = pcVar27;
          goto LAB_40379128;
        }
      }
      else {
        if (((uint)frame.pcStack_264 & 0xfffffffb) == 0xfffffff3) {
          if (frame.pcStack_260 == (char *)0x1) {
            frame.pcStack_254 = (char *)0x0;
            pcVar6 = pcVar9;
            frame.pcStack_244 = pcVar9;
          }
          else {
            frame.pcStack_254 = (char *)0x1;
            if (frame.pcStack_260 != (char *)0x3) {
              frame.pcStack_254 = (char *)0x2;
            }
            pcVar6 = pcVar9;
            frame.pcStack_244 = pcVar9;
          }
LAB_40378369:
          puVar17 = frame.local_35;
          iVar28 = 10;
          while( true ) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
            if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
            iVar28 = iVar28 + -1;
          }
          frame.pcStack_23c = frame.pcStack_25c;
          frame.local_36 = 2;
          frame.pcStack_260 = frame.local_220;
          (&DAT_3fcc2b1c)[(int)pcVar7 * 0xa8] = 0;
          (&DAT_3fcc2b1e)[(int)pcVar7 * 0xa8] = 0;
          frame.local_2a = CONCAT11((char)frame.pcStack_254,2);
          frame.pcStack_238 = frame.pcStack_244;
          frame.pcStack_244 = pcVar23;
          frame.pcStack_240 = pcVar27;
          memcpy(frame.auStack_204,&frame.local_36,0xe);
          frame.uStack_230 = *(undefined4 *)(frame.pcStack_260 + 0x1c);
          cVar25 = '\0';
          frame.pcStack_24c = (char *)0x2;
          frame.uStack_22c = frame.pcStack_200;
          frame.pcStack_25c = (char *)0x2;
          frame.pcStack_258 = (char *)0x2;
          frame.pcStack_250 = (char *)0x0;
          frame.pcStack_248 = (char *)0x0;
          cVar24 = '\0';
          pcVar9 = (char *)(uint)(byte)frame.pcStack_260[0x1d];
          pcVar13 = frame.pcStack_23c;
          pcVar15 = frame.pcStack_260;
          pcVar27 = frame.pcStack_240;
          pcVar23 = frame.pcStack_244;
          pcVar26 = frame.pcStack_238;
          frame.pcStack_260 = (char *)(uint)(byte)frame.pcStack_260[0x1e];
          goto LAB_40379121;
        }
        if ((int)frame.pcStack_264 < 0) {
          cVar24 = (&DAT_3fcc2b45)[iVar28];
          (&DAT_3fcc2b45)[iVar28] = cVar24 + 1U;
          if (3 < (byte)(cVar24 + 1U)) {
            puVar17 = frame.local_35;
            iVar28 = 10;
            while( true ) {
              *puVar17 = 0;
              puVar17 = puVar17 + 1;
              if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              iVar28 = iVar28 + -1;
            }
            frame.pcStack_254 = (char *)0x0;
            pcVar6 = (char *)0x0;
            pcVar27 = frame.pcStack_258;
            frame.pcStack_244 = pcVar9;
            if (frame.pcStack_260 != (char *)0x1) {
              frame.pcStack_254 = (char *)0x2;
              if (frame.pcStack_260 == (char *)0x3) {
                frame.pcStack_244 = (char *)0x0;
                pcVar6 = pcVar9;
LAB_40378423:
                frame.pcStack_254 = (char *)0x1;
              }
            }
            frame.pcStack_238 = frame.pcStack_25c;
            frame.local_36 = 2;
            frame.local_2a = CONCAT11((char)frame.pcStack_254,2);
            (&DAT_3fcc2b1c)[(int)pcVar7 * 0xa8] = 0;
            (&DAT_3fcc2b1e)[(int)pcVar7 * 0xa8] = 0;
            frame.pcStack_23c = frame.pcStack_244;
            frame.pcStack_244 = frame.local_220;
            frame.pcStack_240 = pcVar23;
            frame.pcStack_234 = pcVar27;
            memcpy(frame.auStack_1f6,&frame.local_36,0xe);
            memcpy(&frame.uStack_230,frame.auStack_1f6,0xe);
            cVar24 = '\0';
            frame.pcStack_260 = (char *)0x0;
            frame.pcStack_24c = (char *)0x2;
            frame.pcStack_25c = (char *)0x2;
            cVar25 = '\0';
            frame.pcStack_250 = (char *)0x0;
            frame.pcStack_248 = (char *)0x0;
            frame.pcStack_258 = (char *)0x2;
            pcVar9 = (char *)0x0;
            pcVar13 = frame.pcStack_238;
            pcVar15 = frame.pcStack_244;
            pcVar27 = frame.pcStack_234;
            pcVar23 = frame.pcStack_240;
            pcVar26 = frame.pcStack_23c;
            goto LAB_40379121;
          }
          if (frame.pcStack_260 == (char *)0x1) {
            uVar11 = *(undefined2 *)(&DAT_3fcc2b24 + (int)pcVar7 * 0xa8);
            (&DAT_3fcc2b1e)[(int)pcVar7 * 0xa8] = 1;
            frame.pcStack_260 = (char *)0x3;
LAB_403785f8:
            bVar5 = (&DAT_3fcc2b26)[(int)pcVar7 * 0xa8];
            pcVar9 = (char *)0x0;
          }
          else {
            if (frame.pcStack_260 == (char *)0x3) {
              iVar28 = (int)pcVar7 * 0xa8;
              frame.pcStack_260 = (char *)(uint)(byte)(&DAT_3fcc2b44)[iVar28];
              uVar11 = *(undefined2 *)(&DAT_3fcc2b24 + iVar28);
              (&DAT_3fcc2b1e)[iVar28] = 1;
              goto LAB_403785f8;
            }
            iVar28 = (int)pcVar7 * 0xa8;
            (&DAT_3fcc2b1e)[iVar28] = 1;
            uVar11 = *(undefined2 *)(&DAT_3fcc2b24 + iVar28);
            if (frame.pcStack_260 != (char *)0x4) {
              frame.pcStack_260 = (char *)0x2;
              goto LAB_403785f8;
            }
            pcVar9 = (char *)0x1;
            bVar5 = (&DAT_3fcc2b46)[iVar28] & 0xf;
            frame.pcStack_260 = (char *)0x2;
          }
          puVar17 = &frame.local_1c9;
          iVar28 = 10;
          while( true ) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
            if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
            iVar28 = iVar28 + -1;
          }
          GH_SLICE3(frame.local_1c8,0) = CONCAT12(bVar5,uVar11);
          frame.local_1c9 = SUB41(uVar1,3);
          frame._uStack_1cc.v = CONCAT12((char)frame.pcStack_260,CONCAT11((char)pcVar9,1));
          GH_SLICE1(frame.uStack_230,3) = frame.local_1c9;
          frame.uStack_22c = frame.local_1c8;
          frame.pcStack_254 = (char *)0x0;
          frame.pcStack_25c = (char *)0x1;
          cVar24 = '\0';
          frame.pcStack_24c = (char *)0x0;
          cVar25 = '\0';
          frame.pcStack_250 = (char *)0x0;
          frame.pcStack_248 = (char *)0x0;
          frame.pcStack_258 = (char *)0x1;
          pcVar15 = frame.local_220;
        }
        else {
          (&DAT_3fcc2b45)[iVar28] = 0;
          if (frame.pcStack_260 == (char *)0x4) {
            puVar17 = frame.local_35;
            iVar28 = 10;
            while( true ) {
              *puVar17 = 0;
              puVar17 = puVar17 + 1;
              if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              iVar28 = iVar28 + -1;
            }
            frame.pcStack_254 = frame.pcStack_25c;
            (&DAT_3fcc2b1c)[(int)pcVar7 * 0xa8] = 0;
            (&DAT_3fcc2b1e)[(int)pcVar7 * 0xa8] = 0;
            frame.local_36 = 2;
            frame.local_2a = 0x200;
            frame.pcStack_25c = pcVar23;
            puVar3 = memcpy(&frame.local_44,&frame.local_36,0xe);
            frame.uStack_ec = *puVar3;
            frame.uStack_e8 = puVar3[1];
            frame.uStack_e0 = *(undefined2 *)(puVar3 + 3);
            frame.pcStack_260 = frame.local_220;
            frame.uStack_e2 = (undefined2)((uint)puVar3[2] >> 0x10);
            frame._uStack_e4 = CONCAT22(frame.uStack_e2,(short)frame.pcStack_258);
            memcpy(&frame.uStack_16a,&frame.uStack_ec,0xe);
            frame.pcStack_244 = frame.pcStack_254;
            frame.pcStack_240 = frame.pcStack_25c;
LAB_40379038:
            frame.pcStack_254 = (char *)0x2;
            frame.pcStack_24c = (char *)0x0;
            frame.pcStack_25c = (char *)0x2;
            frame.pcStack_258 = (char *)0x2;
          }
          else if (frame.pcStack_260 < (char *)0x5) {
            if (frame.pcStack_260 == (char *)0x1) {
              iVar28 = (int)pcVar7 * 0xa8;
              if (*(short *)(&DAT_3fcc2b20 + iVar28) == 0) {
                bVar10 = (&DAT_3fcc2b46)[iVar28];
                uVar11 = *(undefined2 *)(&DAT_3fcc2b22 + iVar28);
                (&DAT_3fcc2b1e)[iVar28] = bVar5;
                (&DAT_3fcc2b1c)[iVar28] = 4;
                *(undefined2 *)(&DAT_3fcc2b24 + iVar28) = uVar11;
                puVar17 = &frame.local_159;
                iVar28 = 10;
                while( true ) {
                  *puVar17 = 0;
                  puVar17 = puVar17 + 1;
                  if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                  iVar28 = iVar28 + -1;
                }
                frame.pcStack_248 = frame.pcStack_25c;
                frame.pcStack_260 = frame.local_220;
                frame.uStack_15c = 0x101;
                frame.uStack_15a = 2;
                frame.pcStack_250 = pcVar23;
                frame.uStack_158 = uVar11;
                frame.bStack_156 = bVar10 & 0xf;
                memcpy(frame.auStack_14e,&frame.uStack_15c,0xe);
                memcpy(frame.pcStack_260 + 0xb6,frame.auStack_14e,0xe);
                frame.pcStack_25c = (char *)0x1;
                frame.pcStack_254 = (char *)0x0;
                frame.pcStack_24c = (char *)0x0;
                frame.pcStack_258 = (char *)0x1;
                frame.pcStack_244 = frame.pcStack_248;
                frame.pcStack_240 = frame.pcStack_250;
              }
              else {
                (&DAT_3fcc2b44)[iVar28] = 2;
                frame.pcStack_248 = pcVar23;
                if ((&DAT_3fcc2b1d)[iVar28] == '\0') {
                  if ((&DAT_3fcc2b27)[iVar28] == '\0') {
                    if ((&DAT_3fcc2b48)[iVar28] == '\0') {
                      (&DAT_3fcc2b1c)[iVar28] = 3;
                      (&DAT_3fcc2b1e)[iVar28] = 0;
                      puVar17 = (undefined1 *)((int)&frame.local_124 + 3);
                      iVar28 = 10;
                      while( true ) {
                        *puVar17 = 0;
                        puVar17 = puVar17 + 1;
                        if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                        iVar28 = iVar28 + -1;
                      }
                      bVar10 = 0;
                      uVar8 = 0;
                      frame.pcStack_260 = (char *)0x0;
                      uVar11 = 0;
                      uVar16 = 0;
                      frame.pcStack_250 = frame.pcStack_25c;
                    }
                    else {
                      uVar12 = *(ushort *)(&DAT_3fcc2b22 + iVar28);
                      (&DAT_3fcc2b1c)[iVar28] = 4;
                      (&DAT_3fcc2b1e)[iVar28] = bVar5;
                      *(ushort *)(&DAT_3fcc2b24 + iVar28) = uVar12;
                      bVar10 = (&DAT_3fcc2b46)[iVar28] & 0xf;
                      puVar17 = &frame.local_113;
                      iVar28 = 10;
                      while( true ) {
                        *puVar17 = 0;
                        puVar17 = puVar17 + 1;
                        if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                        iVar28 = iVar28 + -1;
                      }
                      frame.uStack_116 = 0x101;
                      frame.uStack_114 = 2;
                      frame.pcStack_254 = frame.pcStack_25c;
                      frame.pcStack_25c = (char *)(uint)uVar12;
                      frame.pcStack_258 = pcVar23;
                      frame.uStack_112 = uVar12;
                      frame.bStack_110 = bVar10;
                      pvVar2 = memcpy(frame.auStack_108,&frame.uStack_116,0xe);
                      frame.uStack_118 = *(undefined2 *)((int)pvVar2 + 0xc);
                      GH_SLICE1(frame.uStack_11e,1) =
                           (undefined1)((uint)*(undefined4 *)((int)pvVar2 + 4) >> 0x18);
                      frame.uStack_11c = *(undefined4 *)((int)pvVar2 + 8);
                      frame.local_124 = frame.auStack_108[0];
                      uVar11 = SUB42(frame.pcStack_25c,0);
                      uVar16 = 1;
                      uVar8 = 2;
                      frame.pcStack_250 = frame.pcStack_254;
                      frame.pcStack_248 = frame.pcStack_258;
                    }
                  }
                  else {
                    bVar10 = (&DAT_3fcc2b26)[iVar28];
                    uVar12 = *(ushort *)(&DAT_3fcc2b28 + ((int)pcVar7 * 0x54 + (uint)bVar10) * 2);
                    (&DAT_3fcc2b1c)[iVar28] = 3;
                    (&DAT_3fcc2b1e)[iVar28] = bVar5;
                    *(ushort *)(&DAT_3fcc2b24 + iVar28) = uVar12;
                    puVar17 = (undefined1 *)((int)&frame.uStack_ec + 3);
                    iVar28 = 10;
                    while( true ) {
                      *puVar17 = 0;
                      puVar17 = puVar17 + 1;
                      if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                      iVar28 = iVar28 + -1;
                    }
                    frame.uStack_ec = CONCAT13(GH_SLICE1(frame.uStack_ec,3),0x20001);
                    GH_SLICE3(frame.uStack_e8,0) = CONCAT12(bVar10,uVar12);
                    frame.pcStack_254 = frame.pcStack_25c;
                    frame.pcStack_25c = (char *)(uint)uVar12;
                    frame.pcStack_258 = pcVar23;
                    pvVar2 = memcpy(frame.auStack_fa,&frame.uStack_ec,0xe);
                    memcpy(&frame.local_124,pvVar2,0xe);
                    uVar11 = SUB42(frame.pcStack_25c,0);
                    uVar8 = 2;
                    uVar16 = 0;
                    frame.pcStack_250 = frame.pcStack_254;
                    frame.pcStack_248 = frame.pcStack_258;
                  }
                  uVar1 = frame.local_124;
                  pcVar23 = frame.pcStack_260;
                  GH_SLICE1(frame.local_124,3) = SUB41(uVar1,3);
                  GH_SLICE3(frame.local_124,0) = CONCAT12(uVar8,CONCAT11(uVar16,(char)frame.pcStack_260));
                  frame._uStack_120 = CONCAT22(CONCAT11(GH_SLICE1(frame.uStack_11e,1),bVar10),uVar11);
                  frame.pcStack_260 = frame.local_220;
                  memcpy(&frame.uStack_16a,&frame.local_124,0xe);
                  frame.pcStack_24c = (char *)(uint)(byte)frame.uStack_118;
                  frame.pcStack_258 = (char *)((uint)pcVar23 & 0xff);
                  frame.pcStack_254 = (char *)(uint)GH_SLICE1(frame.uStack_118,1);
                  frame.pcStack_25c = pcVar23;
                  frame.pcStack_244 = frame.pcStack_250;
                  frame.pcStack_240 = frame.pcStack_248;
                }
                else {
                  if (((uint)(byte)(&DAT_3fcc2b46)[iVar28] - (uint)(byte)(&DAT_3fcc2b47)[iVar28] &
                      0xff) < 0xc) {
                    uVar11 = *(undefined2 *)(&DAT_3fcc2b22 + iVar28);
                    (&DAT_3fcc2b1e)[iVar28] = bVar5;
                    (&DAT_3fcc2b1c)[iVar28] = 2;
                    *(undefined2 *)(&DAT_3fcc2b24 + iVar28) = uVar11;
                    frame.pcStack_258 = (char *)((byte)(&DAT_3fcc2b46)[iVar28] & 0xf);
                    puVar17 = &frame.local_13d;
                    iVar28 = 10;
                    while( true ) {
                      *puVar17 = 0;
                      puVar17 = puVar17 + 1;
                      if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                      iVar28 = iVar28 + -1;
                    }
                    frame.pcStack_250 = frame.pcStack_25c;
                    frame.pcStack_260 = frame.local_220;
                    frame.uStack_140 = 0x101;
                    frame.uStack_13a = SUB41(frame.pcStack_258,0);
                    frame.uStack_13e = 2;
                    frame.pcStack_254 = pcVar23;
                    frame.uStack_13c = uVar11;
                    memcpy(frame.auStack_132,&frame.uStack_140,0xe);
                    frame.pcStack_25c = (char *)0x1;
                    cVar25 = (char)frame.pcStack_258;
                    cVar24 = '\x02';
                    frame.pcStack_248 = frame.pcStack_254;
                  }
                  else {
                    (&DAT_3fcc2b1c)[iVar28] = 2;
                    (&DAT_3fcc2b1e)[iVar28] = 0;
                    puVar17 = frame.local_12f;
                    iVar28 = 10;
                    while( true ) {
                      *puVar17 = 0;
                      puVar17 = puVar17 + 1;
                      if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                      iVar28 = iVar28 + -1;
                    }
                    frame.pcStack_25c = (char *)0x0;
                    cVar25 = '\0';
                    uVar11 = 0;
                    cVar24 = '\0';
                    frame.pcStack_260 = frame.local_220;
                    frame.pcStack_250 = pcVar13;
                  }
                  frame.pcStack_260[0xf0] = cVar24;
                  frame.pcStack_258 = frame.pcStack_25c;
                  *(ushort *)(frame.pcStack_260 + 0xee) =
                       (ushort)frame.pcStack_25c | (ushort)((uint)frame.pcStack_25c << 8);
                  *(undefined2 *)(frame.pcStack_260 + 0xf2) = uVar11;
                  frame.pcStack_260[0xf4] = cVar25;
                  memcpy(frame.pcStack_260 + 0xb6,frame.auStack_132,0xe);
                  frame.pcStack_24c = (char *)(uint)(byte)frame.pcStack_260[0xfa];
                  frame.pcStack_254 = (char *)(uint)(byte)frame.pcStack_260[0xfb];
                  frame.pcStack_244 = frame.pcStack_250;
                  frame.pcStack_240 = frame.pcStack_248;
                }
              }
            }
            else {
              if (frame.pcStack_260 != (char *)0x3) goto LAB_403790bd;
              iVar4 = (int)pcVar7 * 0xa8;
              iVar14 = *(int *)(&DAT_3fcc2b40 + iVar4);
              uVar19 = ((byte)(&DAT_3fcc2b26)[iVar4] + 1) % 0xc;
              *(char **)(&DAT_3fcc2b40 + iVar4) = frame.pcStack_258 + iVar14;
              *(ushort *)(&DAT_3fcc2b26 + iVar4) =
                   (ushort)uVar19 | (ushort)(byte)((&DAT_3fcc2b27)[iVar4] - 1) << 8;
              iVar28 = (uint)((&DAT_3fcc2b44)[iVar4] != '\x02') * 2;
              uVar16 = (undefined1)iVar28;
              (&DAT_3fcc2b44)[iVar4] = uVar16;
              bVar10 = (byte)uVar19;
              frame.pcStack_260 = pcVar23;
              if ((frame.pcStack_258 + iVar14 < (char *)(uint)*(ushort *)(&DAT_3fcc2b20 + iVar4)) &&
                 (uVar12 = *(ushort *)(&DAT_3fcc2b22 + iVar4), (char *)(uint)uVar12 <= frame.pcStack_258))
              {
                if ((byte)((&DAT_3fcc2b27)[iVar4] - 1) == 0) {
                  uVar16 = 0;
                  if ((&DAT_3fcc2b48)[iVar4] == '\0') {
                    (&DAT_3fcc2b1e)[iVar4] = 0;
                    (&DAT_3fcc2b1c)[iVar4] = bVar5;
                    puVar17 = &frame.local_a3;
                    iVar28 = 10;
                    while( true ) {
                      *puVar17 = 0;
                      puVar17 = puVar17 + 1;
                      if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                      iVar28 = iVar28 + -1;
                    }
                    bVar10 = 0;
                    frame.pcStack_258 = (char *)0x0;
                    frame.pcStack_25c = (char *)0x0;
                    uVar12 = 0;
                  }
                  else {
                    if ((&DAT_3fcc2b1d)[iVar4] == '\0') {
                      (&DAT_3fcc2b1e)[iVar4] = 1;
                      puVar17 = &frame.local_95;
                      (&DAT_3fcc2b1c)[iVar4] = 4;
                      *(ushort *)(&DAT_3fcc2b24 + iVar4) = uVar12;
                      bVar10 = (&DAT_3fcc2b46)[iVar4] & 0xf;
                      iVar28 = 10;
                      while( true ) {
                        *puVar17 = 0;
                        puVar17 = puVar17 + 1;
                        if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                        iVar28 = iVar28 + -1;
                      }
                      frame.pcStack_258 = frame.pcStack_25c;
                      frame.local_98 = 0x101;
                      frame.uStack_96 = 2;
                      frame.pcStack_25c = pcVar27;
                      frame.uStack_94 = uVar12;
                      frame.bStack_92 = bVar10;
                      puVar17 = memcpy(frame.auStack_8a,&frame.local_98,0xe);
                      uVar16 = 1;
                    }
                    else {
                      (&DAT_3fcc2b1c)[iVar4] = 5;
                      (&DAT_3fcc2b1e)[iVar4] = 1;
                      *(undefined2 *)(&DAT_3fcc2b24 + iVar4) = 0;
                      pbVar18 = frame.local_6b;
                      iVar28 = 10;
                      while( true ) {
                        *pbVar18 = 0;
                        pbVar18 = pbVar18 + 1;
                        if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                        iVar28 = iVar28 + -1;
                      }
                      frame.pcStack_258 = frame.pcStack_25c;
                      frame.local_6e = 1;
                      frame.uStack_6c = 2;
                      frame.pcStack_25c = pcVar27;
                      frame.local_6b[3] = bVar10;
                      memcpy(frame.auStack_7c,&frame.local_6e,0xe);
                      puVar17 = memcpy(frame.auStack_8a,frame.auStack_7c,0xe);
                      uVar12 = 0;
                    }
                    *puVar17 = 1;
                    puVar17[1] = uVar16;
                    puVar17[2] = 2;
                    *(ushort *)(puVar17 + 4) = uVar12;
                    puVar17[6] = bVar10;
                    frame.pcStack_250 = frame.pcStack_260;
                    frame.pcStack_260 = frame.pcStack_258;
                    frame.pcStack_254 = frame.pcStack_25c;
                    memcpy(&frame.uStack_a6,puVar17,0xe);
                    frame.pcStack_258 = (char *)0x2;
                    frame.pcStack_25c = (char *)0x1;
                    pcVar13 = frame.pcStack_260;
                    pcVar27 = frame.pcStack_254;
                    pcVar23 = frame.pcStack_250;
                  }
                }
                else {
                  (&DAT_3fcc2b1e)[iVar4] = 1;
                  uVar12 = *(ushort *)(&DAT_3fcc2b28 + ((int)pcVar7 * 0x54 + uVar19) * 2);
                  *(ushort *)(&DAT_3fcc2b24 + iVar4) = uVar12;
                  (&DAT_3fcc2b1c)[iVar4] = bVar5;
                  puVar17 = &frame.local_4f;
                  iVar4 = 10;
                  while( true ) {
                    *puVar17 = 0;
                    puVar17 = puVar17 + 1;
                    if (iVar4 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                    iVar4 = iVar4 + -1;
                  }
                  frame.pcStack_250 = frame.pcStack_25c;
                  frame.local_52 = 1;
                  frame.pcStack_254 = frame.pcStack_258;
                  frame.pcStack_25c = (char *)((int)pcVar7 * 0x15);
                  frame.pcStack_258 = (char *)iVar28;
                  frame.uStack_50 = uVar16;
                  frame.uStack_4e = uVar12;
                  frame.bStack_4c = bVar10;
                  memcpy(frame.auStack_60,&frame.local_52,0xe);
                  memcpy(&frame.uStack_a6,frame.auStack_60,0xe);
                  frame.pcStack_25c = (char *)0x1;
                  uVar16 = 0;
                  pcVar13 = frame.pcStack_250;
                  pcVar27 = frame.pcStack_254;
                  pcVar23 = frame.pcStack_260;
                }
                frame.uStack_a6 = SUB41(frame.pcStack_25c,0);
                frame.uStack_a4 = SUB41(frame.pcStack_258,0);
                frame.pcStack_260 = pcVar13;
                frame.pcStack_250 = pcVar27;
                frame.pcStack_248 = pcVar23;
                frame.uStack_a5 = uVar16;
                frame.uStack_a2 = uVar12;
                frame.bStack_a0 = bVar10;
                memcpy(&frame.uStack_ec,&frame.uStack_a6,0xe);
                uVar21 = SUB42(frame.pcStack_250,0);
                frame.pcStack_250 = frame.pcStack_260;
              }
              else {
                iVar28 = (int)pcVar7 * 0xa8;
                if (((&DAT_3fcc2b1d)[iVar28] == '\0') ||
                   ((char *)(uint)*(ushort *)(&DAT_3fcc2b20 + iVar4) == (char *)0x0)) {
                  iVar28 = (int)pcVar7 * 0xa8;
                  uVar12 = *(ushort *)(&DAT_3fcc2b22 + iVar28);
                  frame.pcStack_260 = (char *)(uint)uVar12;
                  (&DAT_3fcc2b1c)[iVar28] = 4;
                  (&DAT_3fcc2b1e)[iVar28] = 1;
                  *(ushort *)(&DAT_3fcc2b24 + iVar28) = uVar12;
                  bVar10 = (&DAT_3fcc2b46)[iVar28] & 0xf;
                  puVar17 = &frame.local_db;
                  iVar28 = 10;
                  while( true ) {
                    *puVar17 = 0;
                    puVar17 = puVar17 + 1;
                    if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                    iVar28 = iVar28 + -1;
                  }
                  frame.uStack_de = 0x101;
                  frame.uStack_dc = 2;
                  frame.pcStack_254 = frame.pcStack_25c;
                  frame.pcStack_25c = pcVar23;
                  frame.uStack_da = uVar12;
                  frame.bStack_d8 = bVar10;
                  memcpy(&frame.uStack_d0,&frame.uStack_de,0xe);
                  uVar21 = SUB42(frame.pcStack_258,0);
                  uVar11 = SUB42(frame.pcStack_260,0);
                  uVar16 = 1;
                  frame.pcStack_250 = frame.pcStack_254;
                  frame.pcStack_260 = frame.pcStack_25c;
                }
                else {
                  (&DAT_3fcc2b1c)[iVar28] = 5;
                  (&DAT_3fcc2b1e)[iVar28] = 1;
                  *(undefined2 *)(&DAT_3fcc2b24 + iVar28) = 0;
                  pbVar18 = frame.local_b1;
                  iVar28 = 10;
                  while( true ) {
                    *pbVar18 = 0;
                    pbVar18 = pbVar18 + 1;
                    if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                    iVar28 = iVar28 + -1;
                  }
                  frame.uStack_b4 = 1;
                  frame.uStack_b2 = 2;
                  frame.pcStack_258 = frame.pcStack_25c;
                  frame.pcStack_25c = pcVar27;
                  frame.local_b1[3] = bVar10;
                  pvVar2 = memcpy(frame.auStack_c2,&frame.uStack_b4,0xe);
                  memcpy(&frame.uStack_d0,pvVar2,0xe);
                  uVar21 = SUB42(frame.pcStack_25c,0);
                  uVar11 = 0;
                  uVar16 = 0;
                  frame.pcStack_250 = frame.pcStack_258;
                }
                frame._uStack_d0.v = CONCAT12(2,CONCAT11(uVar16,1));
                GH_SLICE3(frame.uStack_cc,0) = CONCAT12(bVar10,uVar11);
                frame.pcStack_258 = (char *)0x2;
                GH_SLICE1(frame.uStack_ec,3) = frame.uStack_cd;
                frame.uStack_e8 = frame.uStack_cc;
                frame.uStack_e2 = frame.uStack_c6;
                frame.pcStack_25c = (char *)0x1;
                frame.pcStack_248 = frame.pcStack_260;
                frame.bStack_99 = frame.bStack_c3;
                frame.bStack_9a = frame.bStack_c4;
              }
              pcVar23 = frame.pcStack_25c;
              frame.pcStack_24c = (char *)(uint)frame.bStack_9a;
              frame.pcStack_254 = (char *)(uint)frame.bStack_99;
              frame.pcStack_260 = frame.local_220;
              frame.uStack_e0 = CONCAT11(frame.bStack_99,frame.bStack_9a);
              frame.uStack_ec = CONCAT22(CONCAT11(GH_SLICE1(frame.uStack_ec,3),(char)frame.pcStack_258),
                                   CONCAT11(uVar16,(char)frame.pcStack_25c));
              frame.uStack_e8 = CONCAT13(2,GH_LOW24(frame.uStack_e8));
              frame._uStack_e4 = CONCAT22(frame.uStack_e2,uVar21);
              memcpy(&frame.uStack_16a,&frame.uStack_ec,0xe);
              frame.pcStack_258 = (char *)((uint)pcVar23 & 0xff);
              frame.pcStack_244 = frame.pcStack_250;
              frame.pcStack_240 = frame.pcStack_248;
            }
          }
          else {
            if (frame.pcStack_260 == (char *)0x5) {
              puVar17 = frame.local_43;
              iVar28 = 10;
              while( true ) {
                *puVar17 = 0;
                puVar17 = puVar17 + 1;
                if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
                iVar28 = iVar28 + -1;
              }
              frame.pcStack_258 = frame.pcStack_25c;
              (&DAT_3fcc2b1c)[(int)pcVar7 * 0xa8] = 0;
              (&DAT_3fcc2b1e)[(int)pcVar7 * 0xa8] = 0;
              frame.local_44 = 2;
              frame.local_38 = 0x200;
              frame.pcStack_25c = pcVar23;
              memcpy(&frame.local_36,&frame.local_44,0xe);
              frame.pcStack_260 = frame.local_220;
              memcpy(&frame.uStack_16a,&frame.local_36,0xe);
              frame.pcStack_244 = frame.pcStack_258;
              frame.pcStack_240 = frame.pcStack_25c;
              goto LAB_40379038;
            }
LAB_403790bd:
            frame.pcStack_260 = frame.local_220;
            puVar17 = frame.local_169;
            iVar28 = 10;
            while( true ) {
              *puVar17 = 0;
              puVar17 = puVar17 + 1;
              if (iVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              iVar28 = iVar28 + -1;
            }
            frame.pcStack_254 = (char *)0x0;
            frame.pcStack_24c = (char *)0x0;
            frame.pcStack_25c = (char *)0x0;
            frame.pcStack_258 = (char *)0x0;
            frame.pcStack_244 = pcVar13;
            frame.pcStack_240 = pcVar23;
          }
          frame.pcStack_260[0xb6] = (char)frame.pcStack_25c;
          frame.pcStack_260[0xc2] = (char)frame.pcStack_24c;
          frame.pcStack_260[0xc3] = (char)frame.pcStack_254;
          memcpy(&frame.uStack_230,frame.pcStack_260 + 0xb6,0xe);
          pcVar9 = (char *)(uint)(byte)frame.pcStack_260[0xb7];
          frame.pcStack_248 = (char *)(uint)*(ushort *)(frame.pcStack_260 + 0xbe);
          cVar24 = frame.pcStack_260[0xbd];
          frame.pcStack_250 = (char *)(uint)(byte)frame.pcStack_260[0xc0];
          cVar25 = frame.pcStack_260[0xc1];
          pcVar13 = frame.pcStack_244;
          pcVar15 = frame.pcStack_260;
          pcVar23 = frame.pcStack_240;
          frame.pcStack_260 = (char *)(uint)(byte)frame.pcStack_260[0xb8];
        }
      }
      pcVar6 = frame.uStack_22c;
      GH_SLICE3(frame.uStack_230,0) =
           CONCAT12((char)frame.pcStack_260,(ushort)frame.pcStack_258 | (ushort)((uint)pcVar9 << 8));
      frame.uStack_22c = (char *)CONCAT13(cVar24,GH_LOW24(frame.uStack_22c));
      frame.uStack_228 = CONCAT13(cVar25,CONCAT12((char)frame.pcStack_250,(short)frame.pcStack_248));
      frame.uStack_224 = CONCAT11((char)frame.pcStack_254,(char)frame.pcStack_24c);
      *(undefined4 *)pcVar15 = frame.uStack_230;
      *(char **)(pcVar15 + 4) = frame.uStack_22c;
      *(undefined4 *)(pcVar15 + 8) = frame.uStack_228;
      *(undefined2 *)(pcVar15 + 0xc) = frame.uStack_224;
      frame.pcStack_258 = (char *)((uint)pcVar6 & 0xffff);
      uVar29 = ((uint)pcVar6 & 0xff0000) >> 0x10;
      if (cVar24 == '\x01') goto LAB_403791ce;
      if (cVar24 == '\x02') {
        (&DAT_3fcc2b5d)[(int)(pcVar23 + (int)pcVar7) * 0x38] =
             (&DAT_3fcc2b5d)[(int)(pcVar23 + (int)pcVar7) * 0x38] + '\x01';
      }
    }
    pcVar6 = frame.acStack_320;
    if ((&DAT_3fcc2b6d)[(int)(pcVar23 + (int)pcVar7) * 0x38] == '\0') {
      if (frame.pcStack_25c == (char *)0x2) goto LAB_40379284;
    }
    else if (frame.pcStack_25c == (char *)0x2) {
LAB_40379284:
      frame.pcStack_250 = (char *)((int)pcVar7 * 0xa8);
      if (((&DAT_3fcc2b1d)[(int)(pcVar23 + (int)pcVar7) * 0x38] == '\0') ||
         (frame.pcStack_25c = (char *)0x0,
         *(short *)(&DAT_3fcc2b20 + (int)(pcVar23 + (int)pcVar7) * 0x38) == 0)) {
        frame.pcStack_25c = frame.pcStack_248;
      }
      frame.pcStack_264 = pcVar13;
      frame.pcStack_248 = pcVar23;
      uVar31 = fw_esp_timer_get_time();
      DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar31 >> 0x20);
      DAT_3fcc2ac0 = (undefined4)uVar31;
      memw();
      memw();
      uVar30 = CONCAT44(DAT_3fcc2acc,DAT_3fcc2ac8);
      if (frame.pcStack_250 == (char *)0x0) {
        memw();
        memw();
        uVar30 = uVar31;
      }
      DAT_3fcc2acc = (undefined4)((ulonglong)uVar30 >> 0x20);
      DAT_3fcc2ac8 = (undefined4)uVar30;
      iVar28 = (int)(frame.pcStack_248 + (int)pcVar7) * 0x38;
      (&DAT_3fcc2b5e)[iVar28] = 1;
      (&DAT_3fcc2b61)[iVar28] = (char)frame.pcStack_25c;
      (&DAT_3fcc2b5f)[iVar28] = (char)frame.pcStack_24c;
      (&DAT_3fcc2b60)[iVar28] = (char)frame.pcStack_254;
      frame.pcStack_25c = (char *)0x2;
      pcVar13 = frame.pcStack_264;
      pcVar23 = frame.pcStack_248;
    }
    else {
      if (frame.pcStack_264 == (char *)0x0) {
        frame.pcStack_264 = pcVar13;
        frame.pcStack_254 = (char *)(&DAT_3fcc2ad0 + (int)(pcVar23 + (int)pcVar7) * 0x1c);
        frame.pcStack_250 = pcVar23;
        uVar30 = fw_esp_timer_get_time();
        *(undefined8 *)(frame.pcStack_254 + 0xa0) = uVar30;
        pcVar13 = frame.pcStack_264;
        pcVar23 = frame.pcStack_250;
      }
      if ((frame.pcStack_25c != (char *)0x1) ||
         ((&DAT_3fcc2b1c)[(int)(pcVar23 + (int)pcVar7) * 0x38] != '\x03')) {
        iVar28 = (int)(pcVar23 + (int)pcVar7) * 0x38;
        (&DAT_3fcc2b62)[iVar28] = 1;
        (&DAT_3fcc2b11)[iVar28] = 1;
        *(undefined4 *)(&DAT_3fcc2b64 + iVar28) = 0xfffffff3;
        *(undefined4 *)(&DAT_3fcc2b68 + iVar28) = 0;
        frame.pcStack_25c = (char *)0x0;
      }
    }
    memw();
    memw();
    if ((DAT_3fcc0a88 == '\0') ||
       (iVar28 = (int)(pcVar23 + (int)pcVar7) * 0x38, ((&DAT_3fcc2b12)[iVar28] & 0x80) == 0)) {
LAB_4037950c:
      if ((&DAT_3fcc2b11)[(int)(pcVar23 + (int)pcVar7) * 0x38] == '\0') {
LAB_4037932c:
        iVar28 = (int)(pcVar23 + (int)pcVar7) * 0x38;
        if ((((((&DAT_3fcc2b62)[iVar28] == '\0') && ((&DAT_3fcc2b5e)[iVar28] == '\0')) &&
             (((&DAT_3fcc2b12)[iVar28] & 0x80) != 0)) &&
            (((&DAT_3fcc2b6d)[iVar28] == '\0' &&
             ((&DAT_3fcc2ad8)[iVar28] == (&DAT_3fcc2b46)[iVar28])))) &&
           ((&DAT_3fcc2ad9)[iVar28] == (&DAT_3fcc2b5d)[iVar28])) {
          fw_vPortExitCritical(&DAT_3fca60f4);
          if ((frame.pcStack_25c != (char *)0x1) ||
             (iVar28 = fw_sub_40377e9c(pcVar7,pcVar9,frame.pcStack_260,frame.pcStack_258,uVar29), iVar28 != 0))
          goto LAB_40379621;
          goto LAB_4037957c;
        }
      }
    }
    else if ((&DAT_3fcc2b11)[iVar28] == '\0') {
      if ((&DAT_3fcc2b6d)[iVar28] == '\0') {
        uVar22 = (uint)(byte)(&DAT_3fcc2ad8)[iVar28];
        uVar19 = (uint)(byte)(&DAT_3fcc2b46)[iVar28];
        if (uVar19 != uVar22) {
          frame.pcStack_254 = (char *)((uint)pcVar7 << 4);
          frame.pcStack_250 = &DAT_3fcc2b5c + iVar28;
          frame.pcStack_264 = pcVar13;
          frame.pcStack_24c = pcVar7;
          frame.pcStack_248 = pcVar23;
          frame.pcStack_244 = pcVar6;
          do {
            uVar20 = (uint)*(byte *)(iVar28 + (uVar22 & 0xf) + 0x3fcc2b4c);
            __n = (uVar20 < 0x40) * uVar20 + (uint)(uVar20 >= 0x40) * 0x40;
            uVar20 = 0;
            if (*frame.pcStack_250 != '\0') {
              uVar20 = (uint)((uVar22 + 1 & 0xff) == uVar19);
            }
            DAT_3fcacbfc = (uint)frame.pcStack_264 | (uint)(byte)(&DAT_3fcc2ad4)[iVar28] << 8 |
                           (uint)(byte)(&DAT_3fcc2ad5)[iVar28] << 0x10 | uVar20 << 0x18;
            memcpy(&DAT_3fcacc00,&DAT_3fcace00 + (int)(frame.pcStack_254 + (uVar22 & 0xf)) * 0x40,__n);
            iVar4 = fw_link_try_direct_frame(0x49,&DAT_3fcacbfc,__n + 4 & 0xff);
            pcVar6 = frame.pcStack_244;
            pcVar7 = frame.pcStack_24c;
            pcVar23 = frame.pcStack_248;
            if (iVar4 == 0) goto LAB_4037950c;
            uVar22 = (uint)(byte)((&DAT_3fcc2ad8)[iVar28] + 1);
            uVar19 = (uint)(byte)(&DAT_3fcc2b46)[iVar28];
            (&DAT_3fcc2ad5)[iVar28] = (&DAT_3fcc2ad5)[iVar28] + '\x01';
            (&DAT_3fcc2ad8)[iVar28] = (&DAT_3fcc2ad8)[iVar28] + 1;
          } while (uVar19 != uVar22);
          pcVar13 = frame.pcStack_264;
        }
        iVar28 = (int)(pcVar23 + (int)pcVar7) * 0x38;
        pcVar27 = &DAT_3fcc2ad6 + iVar28;
        if ((&DAT_3fcc2ad9)[iVar28] != (&DAT_3fcc2b5d)[iVar28]) {
          frame.pcStack_264 = pcVar7;
          frame.pcStack_254 = pcVar23;
          frame.pcStack_250 = pcVar6;
          frame.pcStack_24c = pcVar13;
          do {
            frame.cStack_26 = *pcVar27;
            frame.local_28 = (ushort)pcVar13 & 0xff | (ushort)(byte)(&DAT_3fcc2ad4)[iVar28] << 8;
            iVar4 = fw_link_try_direct_frame(0x4a,&frame.local_28,3);
            pcVar6 = frame.pcStack_250;
            pcVar7 = frame.pcStack_264;
            pcVar23 = frame.pcStack_254;
            if (iVar4 == 0) goto LAB_4037950c;
            cVar24 = (&DAT_3fcc2ad9)[iVar28];
            *pcVar27 = *pcVar27 + '\x01';
            (&DAT_3fcc2ad9)[iVar28] = cVar24 + '\x01';
          } while ((&DAT_3fcc2b5d)[iVar28] != (char)(cVar24 + '\x01'));
          pcVar13 = frame.pcStack_24c;
        }
        iVar28 = (int)(pcVar23 + (int)pcVar7) * 0x38;
        if ((&DAT_3fcc2b5e)[iVar28] != '\0') {
          if ((&DAT_3fcc2b6c)[iVar28] == '\0') {
            DAT_3fcacbfc = (uint)pcVar13 | (uint)(byte)(&DAT_3fcc2ad4)[iVar28] << 8 |
                           (uint)(byte)(&DAT_3fcc2b5f)[iVar28] << 0x10 |
                           (uint)(byte)(&DAT_3fcc2b60)[iVar28] << 0x18;
            uVar19 = (uint)(byte)(&DAT_3fcc2b61)[iVar28];
            frame.pcStack_264 = (char *)((uVar19 < 0x40) * uVar19 + (uint)(uVar19 >= 0x40) * 0x40);
            if (uVar19 != 0) {
              frame.pcStack_254 = pcVar23;
              memcpy(&DAT_3fcacc00,&DAT_3fcace00 + (int)pcVar7 * 0x400,(size_t)frame.pcStack_264);
              pcVar23 = frame.pcStack_254;
            }
            uVar19 = (int)frame.pcStack_264 + 4;
            frame.pcStack_264 = pcVar23;
            iVar28 = fw_link_try_direct_frame(0x4b,&DAT_3fcacbfc,uVar19 & 0xff);
            pcVar23 = frame.pcStack_264;
            if (iVar28 != 0) {
              (&DAT_3fcc2b6c)[(int)(frame.pcStack_264 + (int)pcVar7) * 0x38] = 1;
            }
          }
        }
        goto LAB_4037950c;
      }
      goto LAB_4037932c;
    }
    fw_vPortExitCritical(&DAT_3fca60f4);
    if (frame.pcStack_25c == (char *)0x1) {
      fw_sub_40377e9c(pcVar7,pcVar9,frame.pcStack_260,frame.pcStack_258,uVar29);
    }
  }
  else {
    (&DAT_3fcc2b1e)[iVar28] = 0;
    (&DAT_3fcc2b62)[iVar28] = 1;
    *(char **)(&DAT_3fcc2b68 + iVar28) = frame.pcStack_258;
    *(char **)(&DAT_3fcc2b64 + iVar28) = frame.pcStack_264;
    fw_vPortExitCritical(&DAT_3fca60f4);
    pcVar6 = frame.acStack_320;
  }
LAB_4037957c:
  pcVar6[0xf0] = '\0';
  pcVar6[0xf1] = '\0';
  pcVar6[0xf2] = '\0';
  pcVar6[0xf3] = '\0';
  fw_xTaskGenericNotifyFromISR(DAT_3fcc0aa4,0,1U << 0x20 - (0x20 - ((uint)pcVar7 & 0x1f)),1,0,&frame.uStack_230);
  if (*(int *)(pcVar6 + 0xf0) != 0) {
    fw__frxt_setup_switch();
  }
LAB_40379621:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40379638. 0 conflicting call view(s).
 * SHA-256 46cb91178eda745cb00c9e6762ec9bb4d3e5695ce66fb851d9c2655788649cc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379638 FUN_40379638 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40379638(uint param_1, undefined1 param_2, uint param_3, byte *param_4, uint param_5)
{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  short sVar13;
  int iVar14;
  uint uVar15;

  uVar15 = 0;
  uVar1 = *(undefined1 *)(*(int *)(DAT_3fcc0aac + 0x54) + 4);
  iVar9 = param_1 * 0xa8;
  iVar14 = (&DAT_3fcc2b08)[param_1 * 0x2a];
  uVar10 = (uint)(byte)(&DAT_3fcc2b18)[iVar9] << 8 | param_1;
  if (-1 < iVar14) {
    uVar15 = 0;
    iVar8 = fw_sub_40383778(uVar1,iVar14,&DAT_3fcc2ad0 + param_1 * 0x54,fw_sub_40378134,uVar10);
    if (iVar8 != 0) {
      if ((&DAT_3fcc2b0c)[iVar9] == *(char *)(DAT_3fcc0aac + 2)) {
        bVar7 = *(short *)(&DAT_3fcc2b0e + iVar9) == (&DAT_3fcc2ad2)[param_1 * 0x54];
      }
      else {
        bVar7 = false;
      }
      (&DAT_3fcc2b08)[param_1 * 0x2a] = 0xffffffff;
      goto LAB_403796f1;
    }
  }
  (&DAT_3fcc2b08)[param_1 * 0x2a] = 0xffffffff;
  uVar15 = uVar15 & 0xffffcfff;
  iVar14 = fw_dwc2_host_open_periodic(uVar1,fw_sub_40378134,uVar10);
  if (iVar14 < 0) {
    return 0;
  }
  bVar7 = false;
LAB_403796f1:
  uVar15 = uVar15 & 0xffffcfff;
  fw_set_403770a4();
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&DAT_3fcaea00 + (param_1 & 0xffff) * 8,param_4,8);
  *(undefined2 *)(&DAT_3fcc2ad8 + param_1 * 0xa8) = 0;
  *(uint *)(&DAT_3fcc2ad4 + param_1 * 0xa8) = param_3 | param_5 << 0x18;
  iVar9 = param_1 * 0xa8;
  uVar15 = uVar15 & 0xffffcfff;
  fw_xPortInIsrContext();
  uVar15 = uVar15 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
  (&DAT_3fcc2b14)[param_1 * 0x2a] = iVar14;
  (&DAT_3fcc2b12)[iVar9] = param_2;
  *(undefined2 *)(&DAT_3fcc2b6c + iVar9) = 0;
  (&DAT_3fcc2b5e)[iVar9] = 0;
  (&DAT_3fcc2b62)[iVar9] = 0;
  (&DAT_3fcc2b5c)[iVar9] = 0;
  *(undefined2 *)(&DAT_3fcc2b10 + iVar9) = 1;
  sVar13 = (&DAT_3fcc2ad2)[param_1 * 0x54];
  (&DAT_3fcc2b5d)[iVar9] = 0;
  puVar12 = (undefined4 *)(&DAT_3fcc2b1c + iVar9);
  iVar9 = 0xb;
  while( true ) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
    if (iVar9 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar9 = iVar9 + -1;
  }
  iVar9 = param_1 * 0xa8;
  (&DAT_3fcc2b1d)[iVar9] = *param_4 >> 7;
  if (sVar13 == 0) {
    sVar13 = 8;
  }
  *(undefined2 *)(&DAT_3fcc2b20 + iVar9) = *(undefined2 *)(param_4 + 6);
  *(short *)(&DAT_3fcc2b22 + iVar9) = sVar13;
  if (param_5 != 0) {
    pbVar11 = &DAT_3fcc2afa + (param_1 & 0xffff) * 0xa8;
    do {
      param_5 = param_5 - 1;
      bVar3 = (&DAT_3fcc2b27)[iVar9];
      if (bVar3 < 0xc) {
        bVar4 = (&DAT_3fcc2b26)[iVar9];
        cVar5 = (&DAT_3fcc2b1c)[iVar9];
        *(ushort *)(&DAT_3fcc2b28 + (param_1 * 0x54 + ((uint)bVar3 + (uint)bVar4) % 0xc) * 2) =
             (ushort)*pbVar11;
        (&DAT_3fcc2b27)[iVar9] = bVar3 + 1;
        if ((cVar5 == '\x03') && ((&DAT_3fcc2b1e)[iVar9] == '\0')) {
          uVar6 = *(undefined2 *)(&DAT_3fcc2b28 + (param_1 * 0x54 + (uint)bVar4) * 2);
          (&DAT_3fcc2b1e)[iVar9] = 1;
          *(undefined2 *)(&DAT_3fcc2b24 + iVar9) = uVar6;
        }
      }
      pbVar11 = pbVar11 + 1;
    } while (param_5 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
  }
  iVar9 = param_1 * 0xa8;
  (&DAT_3fcc2b1c)[iVar9] = 1;
  (&DAT_3fcc2b1e)[iVar9] = 1;
  *(undefined2 *)(&DAT_3fcc2b24 + iVar9) = 8;
  uVar2 = (&DAT_3fcc2b26)[iVar9];
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60f4);
  if (bVar7) {
    fw_sub_403831b4(uVar1,iVar14);
  }
  else {
    fw_sub_4037801c(param_1,1,0,3,8,uVar2);
  }
  return 1;
}

/* Native entry 0x40379888. 1 conflicting call view(s).
 * SHA-256 ffef4b658954b05c2f580a5a2d7c32f47e07fff0c0d30788ec8ef1f837cfccc5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379888 FUN_40379888 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379888(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      undefined1 local_68;
      undefined1 uStack_67;
      char cStack_66;
      byte bStack_65;
      undefined4 local_64[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 uVar9;
  char cVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  byte bVar16;
  char cVar17;
  char cVar18;
  undefined4 uVar19;
  size_t __n;
  int iVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;

  memw();
  iVar21 = param_1 * 0xa8;
  cVar1 = (&DAT_3fcc2b10)[iVar21];
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (cVar1 == '\0') goto LAB_40379dd0;
  uVar22 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
  cVar1 = (&DAT_3fcc2b5c)[iVar21];
  cVar17 = (&DAT_3fcc2b5e)[iVar21];
  bVar4 = (&DAT_3fcc2b46)[iVar21];
  cVar2 = (&DAT_3fcc2b62)[iVar21];
  cVar3 = (&DAT_3fcc2b5d)[iVar21];
  uVar22 = uVar22 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fca60f4);
  if ((char)(&DAT_3fcc2b12)[iVar21] < 0) {
    cVar10 = (&DAT_3fcc2b11)[iVar21];
    if (cVar10 == '\0') {
      cVar10 = (&DAT_3fcc2b6d)[iVar21];
      puVar7 = (undefined1 *)0x0;
      cVar18 = cVar10;
    }
    else {
      puVar7 = (undefined1 *)0x0;
      cVar18 = '\x01';
    }
  }
  else {
    cVar10 = '\0';
    puVar7 = &DAT_3fcc1fb0 + ((int)(char)(&DAT_3fcc2b12)[iVar21] & 0xffffU) * 0x588;
    cVar18 = '\0';
  }
  iVar21 = param_1 * 0xa8;
  bVar16 = (&DAT_3fcc2ad8)[iVar21];
  uVar9 = (undefined1)param_1;
  while (uVar8 = (uint)bVar16, bVar4 != uVar8) {
    uVar12 = uVar8 & 0xf;
    uVar13 = (uint)*(byte *)(iVar21 + uVar12 + 0x3fcc2b4c);
    __n = (uVar13 < 0x40) * uVar13 + (uint)(uVar13 >= 0x40) * 0x40;
    if (puVar7 == (undefined1 *)0x0) {
      if (cVar18 == '\0') {
        frame.bStack_65 = 0;
        if ((cVar1 != '\0') && (frame.bStack_65 = 1, (uVar8 + 1 & 0xff) != (uint)bVar4)) {
          frame.bStack_65 = 0;
        }
        iVar20 = 0xf;
        puVar15 = frame.local_64;
        while( true ) {
          *puVar15 = 0;
          puVar15 = puVar15 + 1;
          if (iVar20 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
          iVar20 = iVar20 + -1;
        }
        iVar20 = param_1 * 0xa8;
        frame.cStack_66 = (&DAT_3fcc2ad5)[iVar20];
        frame.uStack_67 = (&DAT_3fcc2ad4)[iVar20];
        (&DAT_3fcc2ad5)[iVar20] = frame.cStack_66 + '\x01';
        uVar22 = uVar22 & 0xffffcfff;
        frame.local_68 = uVar9;
        memcpy(frame.local_64,&DAT_3fcace00 + (uVar12 + param_1 * 0x10) * 0x40,__n);
        uVar22 = uVar22 & 0xffffcfff;
        fw_link_send_wait100(0x49,0,&frame.local_68,__n + 4 & 0xff);
      }
    }
    else if (puVar7[5] == '\0') {
      uVar22 = uVar22 & 0xffffcfff;
      fw_sub_4202cfe4(puVar7,&DAT_3fcace00 + (uVar12 + param_1 * 0x10) * 0x40,__n,
                   (&DAT_3fcc2ad2)[param_1 * 0x54],uVar13 == 0);
    }
    bVar16 = (&DAT_3fcc2ad8)[iVar21] + 1;
    (&DAT_3fcc2ad8)[iVar21] = bVar16;
  }
  iVar21 = param_1 * 0xa8;
  if ((&DAT_3fcc2ad9)[iVar21] != cVar3) {
    if (puVar7 == (undefined1 *)0x0) {
      if (cVar10 == '\0') {
        do {
          frame.cStack_66 = (&DAT_3fcc2ad6)[iVar21];
          frame.uStack_67 = (&DAT_3fcc2ad4)[iVar21];
          (&DAT_3fcc2ad6)[iVar21] = frame.cStack_66 + '\x01';
          uVar22 = uVar22 & 0xffffcfff;
          frame.local_68 = uVar9;
          fw_link_send_wait100(0x4a,0,&frame.local_68,3);
          cVar1 = (&DAT_3fcc2ad9)[iVar21];
          (&DAT_3fcc2ad9)[iVar21] = cVar1 + '\x01';
        } while (cVar3 != (char)(cVar1 + '\x01'));
        goto LAB_40379a0e;
      }
    }
    pcVar14 = &DAT_3fcc2ad9 + param_1 * 0xa8;
    do {
      cVar1 = *pcVar14;
      *pcVar14 = cVar1 + '\x01';
      if (cVar3 == (char)(cVar1 + '\x01')) break;
      *pcVar14 = cVar1 + '\x02';
    } while (cVar3 != (char)(cVar1 + '\x02'));
  }
LAB_40379a0e:
  if (cVar17 == '\0') {
    if (cVar2 == '\0') {
      if (puVar7 != (undefined1 *)0x0) {
        iVar21 = param_1 * 0xa8;
        if ((&DAT_3fcc2b11)[iVar21] == '\0') {
          if (puVar7[5] != '\0') {
            fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
            (&DAT_3fcc2b47)[iVar21] = (&DAT_3fcc2ad8)[iVar21];
            if (((&DAT_3fcc2b1c)[iVar21] == '\x02') && ((&DAT_3fcc2b1e)[iVar21] == '\0')) {
              if ((byte)((&DAT_3fcc2b46)[iVar21] - (&DAT_3fcc2ad8)[iVar21]) < 0xc) {
                uVar6 = *(undefined2 *)(&DAT_3fcc2b22 + iVar21);
                uVar9 = (&DAT_3fcc2b44)[iVar21];
                (&DAT_3fcc2b1e)[iVar21] = 1;
                *(undefined2 *)(&DAT_3fcc2b24 + iVar21) = uVar6;
                uVar19 = 1;
                bVar4 = (&DAT_3fcc2b46)[iVar21] & 0xf;
              }
              else {
                bVar4 = 0;
                uVar9 = 0;
                uVar6 = 0;
                uVar19 = 0;
              }
            }
            else {
              bVar4 = 0;
              uVar9 = 0;
              uVar6 = 0;
              uVar19 = 0;
            }
            fw_vPortExitCritical(&DAT_3fca60f4);
            fw_sub_4037801c(param_1,uVar19,uVar19,uVar9,uVar6,bVar4);
          }
          fw_sub_4202d630(param_1,puVar7);
          fw_sub_4202d1e0(puVar7);
        }
        fw_sub_4202d080(puVar7);
      }
      goto LAB_40379dd0;
    }
    iVar21 = param_1 * 0xa8;
    cVar1 = (&DAT_3fcc2b1c)[iVar21];
    if (cVar1 == '\x01') {
      if (puVar7 == (undefined1 *)0x0) goto LAB_40379b4b;
      cVar17 = puVar7[5];
      uVar5 = 0;
      if (*(int *)(&DAT_3fcc2b64 + iVar21) != -8) {
        uVar5 = 0;
        goto joined_r0x40379c0c;
      }
LAB_40379bd0:
      if (cVar17 != '\0') goto LAB_40379b94;
LAB_40379cbf:
      uVar11 = 0xfd;
    }
    else if ((byte)(cVar1 - 2U) < 2) {
      if (puVar7 == (undefined1 *)0x0) goto LAB_40379b4b;
      cVar17 = puVar7[5];
      if (*(int *)(&DAT_3fcc2b64 + iVar21) == -8) {
        uVar5 = 1;
        goto LAB_40379bd0;
      }
      if (*(int *)(&DAT_3fcc2b64 + iVar21) == 0) {
        uVar5 = 1;
LAB_40379bf8:
        if (cVar1 == '\x02') {
          if (cVar17 != '\0') goto LAB_40379b94;
          uVar22 = *(uint *)(&DAT_3fcc2b68 + param_1 * 0xa8);
          if (uVar22 < 0x41) goto LAB_40379c40;
          uVar22 = 0x40;
          goto LAB_40379c4f;
        }
joined_r0x40379c0c:
        if (cVar17 != '\0') goto LAB_40379b94;
      }
      else {
        if (cVar1 != '\x02') {
          uVar5 = 1;
          goto joined_r0x40379c0c;
        }
        if (cVar17 != '\0') goto LAB_40379b94;
        uVar22 = *(uint *)(&DAT_3fcc2b68 + iVar21) -
                 *(uint *)(&DAT_3fcc2b68 + iVar21) % (uint)(ushort)(&DAT_3fcc2ad2)[param_1 * 0x54];
        uVar5 = 1;
        if (0x40 < uVar22) {
          uVar5 = 1;
          uVar22 = 0x40;
LAB_40379c4f:
          fw_sub_4202cfe4(puVar7,&DAT_3fcace00 +
                              (((byte)(&DAT_3fcc2b46)[param_1 * 0xa8] & 0xf) + param_1 * 0x10) *
                              0x40,uVar22,(&DAT_3fcc2ad2)[param_1 * 0x54],0);
          cVar17 = puVar7[5];
          goto joined_r0x40379c0c;
        }
LAB_40379c40:
        if (uVar22 != 0) goto LAB_40379c4f;
      }
      uVar11 = (ushort)(byte)puVar7[10];
    }
    else {
      if (puVar7 == (undefined1 *)0x0) goto LAB_40379b4b;
      cVar17 = puVar7[5];
      if (*(int *)(&DAT_3fcc2b64 + iVar21) == -8) {
        uVar5 = 2;
        goto LAB_40379bd0;
      }
      uVar5 = 2;
      if (*(int *)(&DAT_3fcc2b64 + iVar21) != 0) goto joined_r0x40379c0c;
      uVar5 = 2;
      if (1 < (byte)(cVar1 - 4U)) goto LAB_40379bf8;
      if (cVar1 == '\x04') {
        if (*(uint *)(&DAT_3fcc2b68 + iVar21) < 0x41) {
          uVar22 = *(uint *)(&DAT_3fcc2b68 + iVar21) & 0xff;
          if (uVar22 == 0) goto joined_r0x40379dc8;
        }
        else {
          uVar22 = 0x40;
        }
        if (cVar17 != '\0') goto LAB_40379b94;
        fw_sub_4202cfe4(puVar7,&DAT_3fcace00 + param_1 * 0x400,uVar22,0x40,0);
        cVar17 = puVar7[5];
      }
joined_r0x40379dc8:
      if (cVar17 != '\0') goto LAB_40379b94;
      uVar5 = 2;
LAB_40379cc9:
      uVar11 = 0;
    }
  }
  else {
    iVar21 = param_1 * 0xa8;
    bVar4 = (&DAT_3fcc2b60)[iVar21];
    uVar5 = (ushort)bVar4;
    if (puVar7 == (undefined1 *)0x0) {
      if ((((&DAT_3fcc2b11)[iVar21] != '\0') || ((&DAT_3fcc2b6d)[iVar21] != '\0')) ||
         ((&DAT_3fcc2b6c)[iVar21] != '\0')) goto LAB_40379b4b;
      frame.uStack_67 = (&DAT_3fcc2ad4)[iVar21];
      frame.cStack_66 = (&DAT_3fcc2b5f)[iVar21];
      uVar8 = (uint)(byte)(&DAT_3fcc2b61)[iVar21];
      iVar21 = 0xf;
      puVar15 = frame.local_64;
      while( true ) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
        if (iVar21 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
        iVar21 = iVar21 + -1;
      }
      frame.bStack_65 = bVar4;
      if (uVar8 < 0x41) {
        frame.local_68 = uVar9;
        if (uVar8 != 0) goto LAB_40379b2e;
      }
      else {
        uVar8 = 0x40;
LAB_40379b2e:
        frame.local_68 = uVar9;
        memcpy(frame.local_64,&DAT_3fcace00 + param_1 * 0x400,uVar8);
      }
      fw_link_send_wait100(0x4b,0,&frame.local_68,uVar8 + 4);
LAB_40379b4b:
      fw_sub_40377d8c(param_1);
      fw_sub_4202d764(param_1);
      goto LAB_40379dd0;
    }
    uVar22 = (uint)(byte)(&DAT_3fcc2b61)[iVar21];
    bVar4 = (&DAT_3fcc2b5f)[iVar21];
    cVar1 = puVar7[5];
    if (uVar22 == 0) {
joined_r0x40379cb3:
      if (cVar1 == '\0') {
        uVar11 = 0xff;
        if ((bVar4 != 3) && (uVar11 = 0xfb, bVar4 < 4)) {
          if (bVar4 == 0) goto LAB_40379cc9;
          if (bVar4 == 1) goto LAB_40379cbf;
        }
        goto LAB_40379ccc;
      }
    }
    else if (cVar1 == '\0') {
      fw_sub_4202cfe4__gh_args4(puVar7,&DAT_3fcace00 + param_1 * 0x400,
                   (uVar22 < 0x40) * uVar22 + (uint)(uVar22 >= 0x40) * 0x40,0x40);
      cVar1 = puVar7[5];
      goto joined_r0x40379cb3;
    }
LAB_40379b94:
    uVar11 = 0xfe;
    uVar5 = 1;
  }
LAB_40379ccc:
  fw_sub_40377d8c(param_1);
  puVar7[3] = 1;
  puVar7[4] = 0;
  *(ushort *)(puVar7 + 8) = uVar11 | uVar5 << 8;
  if (puVar7[5] == '\0') {
    lVar23 = fw_esp_timer_get_time();
    *(longlong *)(puVar7 + 0x28) = lVar23 + 1000000;
  }
  fw_sub_4202d1e0(puVar7);
  fw_sub_4202d764(param_1);
LAB_40379dd0:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40379de8. 6 conflicting call view(s).
 * SHA-256 bf2dec1d7f9d94445f0e44adff129f6d779cae056f00eefbba15a7e1716f36b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379de8 FUN_40379de8 */

/* WARNING: Removing unreachable block (ram,0x4037a096) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_40379de8(char param_1, byte *param_2, uint param_3)
{
  char cVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;

  uVar4 = fw_esp_timer_get_time();
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar4;
  memw();
  memw();
  param_3 = param_3 & 0xffff;
  if (param_1 == 'F') {
    if (((param_3 - 3 & 0xffff) < 0x41) && (uVar3 = (uint)*param_2, uVar3 < 7)) {
      memw();
      memw();
      if ((DAT_3fcc0a88 != '\0') && (DAT_3fcc0aa8 != 0)) {
        iVar2 = fw_uxQueueMessagesWaitingFromISR__gh_args0();
        uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
        if (iVar2 == 0) {
          iVar2 = uVar3 * 0xa8;
          cVar1 = (&DAT_3fcc2b10)[iVar2];
          uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
          if ((((cVar1 != '\0') &&
               (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), (&DAT_3fcc2b11)[iVar2] == '\0')) &&
              (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), ((&DAT_3fcc2b12)[iVar2] & 0x80) != 0))
             && (((uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0),
                  *(char *)((int)&DAT_3fcc2ad0 + iVar2 + 1) == '\0' &&
                  (iVar2 = uVar3 * 0xa8, uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0),
                  (&DAT_3fcc2ad4)[iVar2] == param_2[1])) &&
                 (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), param_2[2] == (&DAT_3fcc2ad7)[iVar2])
                 ))) {
            fw_xPortInIsrContext();
            fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
            if ((byte)(&DAT_3fcc2b27)[iVar2] < 0xc) {
              __n = param_3 - 3 & 0xff;
              memcpy(&DAT_3fcc0ab0 +
                     (uVar3 * 0xc +
                     ((uint)(byte)(&DAT_3fcc2b26)[iVar2] + (uint)(byte)(&DAT_3fcc2b27)[iVar2]) % 0xc
                     ) * 0x40,param_2 + 3,__n);
              uVar5 = fw_sub_4202dbd8__gh_args2_r64(&DAT_3fcc2b1c + uVar3 * 0xa8,__n);
              fw_xPortInIsrContext();
              fw_vPortExitCritical(&DAT_3fca60f4);
              (&DAT_3fcc2ad7)[iVar2] = (&DAT_3fcc2ad7)[iVar2] + '\x01';
              fw_sub_4037801c(uVar3,(int)(uVar5 & 0xffff000000ff),(uint)uVar5 >> 8 & 0xff,
                           (uint)uVar5 >> 0x10 & 0xff,(int)((uVar5 & 0xffff000000ff) >> 0x20),
                           (uint)(uVar5 >> 0x30) & 0xff);
              uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
              goto LAB_4037a0a7;
            }
            fw_xPortInIsrContext();
            fw_vPortExitCritical(&DAT_3fca60f4);
            uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
          }
        }
      }
    }
  }
  else if (param_1 == 'L') {
    if ((2 < param_3) && (uVar3 = (uint)*param_2, uVar3 < 7)) {
      memw();
      memw();
      if ((DAT_3fcc0a88 != '\0') && (DAT_3fcc0aa8 != 0)) {
        iVar2 = fw_uxQueueMessagesWaitingFromISR__gh_args0();
        uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
        if ((((iVar2 == 0) &&
             (iVar2 = uVar3 * 0xa8, uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0),
             (&DAT_3fcc2b10)[iVar2] != '\0')) &&
            (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), (&DAT_3fcc2b11)[iVar2] == '\0')) &&
           ((((uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), ((&DAT_3fcc2b12)[iVar2] & 0x80) != 0 &&
              (iVar2 = uVar3 * 0xa8, uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0),
              *(char *)((int)&DAT_3fcc2ad0 + iVar2 + 1) == '\0')) &&
             (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), (&DAT_3fcc2ad4)[iVar2] == param_2[1])) &&
            (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), param_2[2] == (&DAT_3fcc2ad7)[iVar2])))) {
          fw_sub_40378090(uVar3);
LAB_40379fd0:
          uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
          cVar1 = '\x01';
          goto LAB_4037a0a7;
        }
      }
    }
  }
  else if (((param_1 == 'E') && (9 < param_3)) && (uVar3 = (uint)*param_2, uVar3 < 7)) {
    memw();
    memw();
    if ((DAT_3fcc0a88 != '\0') && (DAT_3fcc0aa8 != 0)) {
      iVar2 = fw_uxQueueMessagesWaitingFromISR__gh_args0();
      uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
      if (((iVar2 == 0) &&
          ((((uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), DAT_3fcc0aac != 0 &&
             (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0),
             *(char *)(&DAT_3fcc2ad0 + uVar3 * 0x54) != '\0')) &&
            (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), (&DAT_3fcc2b10)[uVar3 * 0xa8] == '\0')) &&
           (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0),
           *(char *)((int)&DAT_3fcc2ad0 + uVar3 * 0xa8 + 1) == '\0')))) &&
         ((uVar3 != 0 || (uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0), DAT_3fcc0a98 == '\0')))) {
        fw_host_get_queued_generation();
        iVar2 = fw_host_generation_is_applied__gh_args0();
        uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
        if (iVar2 != 0) {
          fw_get_4037797c();
          iVar2 = fw_sub_40377988__gh_args0();
          uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
          if (iVar2 == 0) {
            iVar2 = fw_sub_40379638(uVar3,0xffffffff,param_2[1],param_2 + 2,0);
            uVar4 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
            if (iVar2 != 0) {
              memw();
              DAT_3fcc0a84 = DAT_3fcc0a84 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
              goto LAB_40379fd0;
            }
          }
        }
      }
    }
  }
  cVar1 = '\0';
LAB_4037a0a7:
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar4;
  return cVar1;
}

/* Native entry 0x4037a0c8. 0 conflicting call view(s).
 * SHA-256 c4e0044f548ee86b69ace1b420e79abf885b1f8d765c8bb6e25ba6016b4dd2d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a0c8 FUN_4037a0c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a0c8(int param_1)
{
  int iVar1;
  int iVar2;

  iVar2 = DAT_3fcc37d8;
  iVar1 = param_1 * 0xc;
  memw();
  *(undefined1 *)((int)&DAT_3fcc374c + iVar1 + 1) = 1;
  memw();
  iVar2 = fw_sub_403834ec(DAT_3fcc37cc,(&DAT_3fcc3744)[param_1 * 3],*(undefined1 *)(iVar2 + 2),
                       (&DAT_3fcc3748)[iVar1],(&DAT_3fcc3749)[iVar1],*(undefined1 *)(iVar2 + 3),
                       *(undefined1 *)(&DAT_3fcc374c + param_1 * 3),&DAT_3fcaea38 + param_1 * 0x40,
                       (&DAT_3fcc3749)[iVar1]);
  if (iVar2 != 0) {
    memw();
    *(undefined1 *)((int)&DAT_3fcc374c + iVar1 + 1) = 0;
  }
  return;
}

/* Native entry 0x4037a120. 1 conflicting call view(s).
 * SHA-256 31d417bc7583d71e64d7f370353abd6b8d14a4b1fc79dd1c0c21c2b1252bebee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a120 FUN_4037a120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_4037a120(
    undefined1 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined2 param_5, uint param_6, int param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint uStack_48;
      int iStack_44;
      uint local_40;
      int iStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  param_6 = param_6 & 0xffff;
  bVar1 = DAT_3fcc37bc != 0;
  if (bVar1) {
    fw_gptimer_get_raw_count(DAT_3fcc37bc,&frame.uStack_48);
    frame.local_40 = (((uint)(param_6 < 0x15) * 0x15 + (param_6 >= 0x15) * param_6) - 0x14 & 0xffff) +
               frame.uStack_48;
    DAT_3fcc37a8 = param_6 * DAT_3fcc37a4 + param_7;
    memw();
    frame.uStack_38 = 0;
    frame.iStack_3c = frame.iStack_44 + (uint)(frame.local_40 < frame.uStack_48);
    memw();
    frame.uStack_34 = 0;
    frame.uStack_30 = 0;
    frame.uStack_2c = 0;
    DAT_3fcc37ac = param_2;
    _DAT_3fcc37b0 = param_3;
    DAT_3fcc37b4 = param_4;
    DAT_3fcc37b8 = param_5;
    DAT_3fcc37ba = param_1;
    fw_gptimer_set_alarm_action__gh_args1(DAT_3fcc37bc);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x4037a1e0. 0 conflicting call view(s).
 * SHA-256 689f0c4f54a28a87ea45a89b24fb90161bcd97822c025d576ad2d3fd6a881fcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a1e0 FUN_4037a1e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a1e0(undefined4 *param_1, int param_2)
{
  int iVar1;

  iVar1 = fw_sub_403834a4(DAT_3fcc37cc,*param_1);
  memw();
  *(char *)(param_1 + 2) = (iVar1 == 2) * '\x02';
  if (param_2 == -8) {
    memw();
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  memw();
  *(undefined1 *)((int)param_1 + 9) = 0;
  memw();
  if (((DAT_3fcc3741 != '\0') && (*(char *)((int)param_1 + 6) == '\x01')) &&
     (memw(), *(char *)((int)param_1 + 10) == '\0')) {
    fw_sub_4037a0c8(((int)(param_1 + -0xff30dd1) >> 2) * -0x55555555 & 0xff);
  }
  return;
}

/* Native entry 0x4037a250. 0 conflicting call view(s).
 * SHA-256 12632fc0db2da55a8f08c059efde13f2bb5d759103329c4423cd4ea7edebe959 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a250 FUN_4037a250 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a250(uint param_1, int param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  undefined *puVar2;

  puVar2 = &DAT_3fcafb20;
  if (param_2 != 3) {
    puVar2 = &DAT_3fcaf720 + (param_4 & 0xf) * 0x40;
  }
  iVar1 = fw_sub_40383024(DAT_3fcc37cc,DAT_3fcc37d4,*(undefined1 *)(DAT_3fcc37d8 + 2),param_1 << 7,
                       DAT_3fcc37ce,*(undefined1 *)(DAT_3fcc37d8 + 3),param_2,puVar2,param_3);
  if (iVar1 != 0) {
    memw();
    DAT_3fcc3788 = 1;
    memw();
    DAT_3fcc37dc = 1;
  }
  return;
}

/* Native entry 0x4037a2a4. 0 conflicting call view(s).
 * SHA-256 aed11a9d45021c165c8358cd964883fae676b4a2f1e187b6ab1118229d0415f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a2a4 FUN_4037a2a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037a2a4(void)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  memw();
  if (DAT_3fcc37ba != '\0') {
    do {
      iVar2 = rsr_ccount();
    } while (iVar2 - DAT_3fcc37a8 < 0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6130,0xffffffff);
  cVar1 = DAT_3fcc37ba;
  memw();
  if (DAT_3fcc37ba != '\0') {
    memw();
    DAT_3fcc37ba = '\0';
    uVar3 = rsr_ccount();
    if (cVar1 == '\x01') {
      memw();
      DAT_3fcc37c4 = uVar3;
    }
    else {
      memw();
      DAT_3fcc37c0 = uVar3;
    }
    fw_sub_4037a250(GH_SLICE1(DAT_3fcc37ac,1),GH_SLICE1(DAT_3fcc37ac,2),DAT_3fcc37b0,DAT_3fcc37b2);
  }
  fw_vPortExitCritical(&DAT_3fca6130);
  return 0;
}

/* Native entry 0x4037a31c. 0 conflicting call view(s).
 * SHA-256 35a1a5fd31843193f1e2aca3eeb78b2a34f48efa7e33f6d36b59b20312700038 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a31c FUN_4037a31c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a31c(void)
{
  int iVar1;

  iVar1 = fw_sub_40383660(DAT_3fcc37cc,DAT_3fcc37d0,*(undefined1 *)(DAT_3fcc37d8 + 2),0,DAT_3fcc37ce,
                       *(undefined1 *)(DAT_3fcc37d8 + 3),3,&DAT_3fcafb20,8);
  memw();
  DAT_3fcc3774 = iVar1 == 0;
  return;
}

/* Native entry 0x4037a364. 0 conflicting call view(s).
 * SHA-256 58ac918620a00c1c2e46008ebcdc58f8f6e44043edf64eeb149bd3da063ce8d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a364 FUN_4037a364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a364(undefined4 param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x260. */
  union {
    struct __attribute__((packed)) {
      uint uStack_260;
      uint uStack_25c;
      byte pad_1_bStack_254[4];
      byte bStack_254;
      byte pad_1_uStack_250[3];
      undefined2 uStack_250;
      byte pad_1_uStack_24c[2];
      uint uStack_24c;
      uint uStack_248;
      byte pad_1_uStack_240[4];
      uint uStack_240;
      byte pad_1_uStack_226[22];
      ushort uStack_226;
      undefined2 uStack_224;
      undefined2 uStack_222;
      undefined2 uStack_220;
      undefined2 uStack_21e;
      undefined2 uStack_21c;
      undefined2 uStack_21a;
      undefined1 auStack_218[4];
      undefined2 uStack_214;
      undefined1 uStack_212;
      byte pad_1_uStack_20a[7];
      undefined1 uStack_20a;
      byte bStack_209;
      byte bStack_208;
      byte pad_1_uStack_1fc[11];
      undefined1 uStack_1fc;
      byte bStack_1fb;
      byte bStack_1fa;
      byte pad_1_auStack_1ee[11];
      undefined1 auStack_1ee[14];
      ushort uStack_1e0;
      undefined1 uStack_1de;
      undefined1 local_1dd;
      ushort uStack_1dc;
      byte bStack_1da;
      byte pad_1_uStack_1d2[7];
      undefined2 uStack_1d2;
      byte bStack_1d0;
      undefined1 local_1cf;
      ushort uStack_1ce;
      byte bStack_1cc;
      byte pad_1_uStack_1c4[7];
      undefined1 uStack_1c4;
      undefined1 uStack_1c3;
      undefined1 uStack_1c2;
      undefined1 local_1c1;
      ushort uStack_1c0;
      byte bStack_1be;
      byte pad_1_uStack_1b6[7];
      undefined1 uStack_1b6;
      undefined1 uStack_1b5;
      undefined1 uStack_1b4;
      byte pad_1_uStack_1b2[1];
      ushort uStack_1b2;
      byte bStack_1b0;
      byte pad_1_uStack_1aa[5];
      undefined1 uStack_1aa;
      undefined1 uStack_1a9;
      undefined2 uStack_1a8;
      undefined1 uStack_1a6;
      undefined1 local_1a5;
      ushort uStack_1a4;
      byte bStack_1a2;
      byte pad_1_uStack_19a[7];
      undefined2 uStack_19a;
      undefined1 uStack_198;
      byte local_197[11];
      undefined1 auStack_18c[14];
      ushort uStack_17e;
      undefined1 uStack_17c;
      undefined1 local_17b;
      ushort uStack_17a;
      byte bStack_178;
      byte pad_1_uStack_170[7];
      undefined2 uStack_170;
      byte bStack_16e;
      undefined1 local_16d;
      ushort uStack_16c;
      byte bStack_16a;
      byte pad_1_uStack_162[7];
      undefined1 uStack_162;
      undefined1 local_161[6];
      undefined1 uStack_15b;
      ushort uStack_15a;
      undefined1 uStack_158;
      undefined1 uStack_157;
      undefined1 uStack_156;
      undefined1 uStack_155;
      undefined1 auStack_154[14];
      undefined2 uStack_146;
      undefined1 uStack_144;
      undefined1 local_143;
      ushort uStack_142;
      byte bStack_140;
      byte pad_1_uStack_138[7];
      ushort uStack_138;
      undefined1 uStack_136;
      undefined1 local_135;
      ushort uStack_134;
      byte bStack_132;
      byte pad_1_uStack_12a[7];
      undefined2 uStack_12a;
      undefined1 uStack_128;
      undefined1 local_127;
      ushort uStack_126;
      byte bStack_124;
      byte pad_1_uStack_11c[7];
      undefined4 uStack_11c;
      ushort uStack_118;
      byte bStack_116;
      undefined1 uStack_115;
      undefined4 uStack_114;
      undefined2 uStack_110;
      undefined1 auStack_10e[14];
      undefined2 uStack_100;
      undefined1 uStack_fe;
      undefined1 local_fd;
      ushort uStack_fc;
      byte bStack_fa;
      byte pad_2_uStack_f2[7];
      undefined2 uStack_f2;
      undefined1 uStack_f0;
      undefined1 local_ef;
      ushort uStack_ee;
      byte bStack_ec;
      byte pad_2_auStack_e4[7];
      undefined4 auStack_e4[3];
      byte pad_2_uStack_d6[2];
      undefined1 uStack_d6;
      undefined1 uStack_d5;
      undefined1 uStack_d4;
      byte pad_2_uStack_d2[1];
      ushort uStack_d2;
      byte bStack_d0;
      byte pad_2_bStack_ca[5];
      byte bStack_ca;
      byte bStack_c9;
      undefined2 uStack_c8;
      undefined1 uStack_c6;
      undefined1 local_c5;
      ushort uStack_c4;
      byte bStack_c2;
      byte pad_2_uStack_ba[7];
      undefined2 uStack_ba;
      undefined1 uStack_b8;
      byte local_b7[11];
      undefined1 auStack_ac[14];
      undefined1 local_9e[3];
      undefined1 local_9b[11];
      undefined1 auStack_90[14];
      undefined2 local_82;
      undefined1 uStack_80;
      undefined1 local_7f;
      ushort uStack_7e;
      undefined1 uStack_7c;
      byte pad_2_local_74[7];
      undefined2 local_74;
      undefined1 uStack_72;
      byte local_71[11];
      undefined1 auStack_66[14];
      undefined2 local_58;
      byte bStack_56;
      undefined1 local_55;
      ushort uStack_54;
      byte bStack_52;
      byte pad_2_auStack_4a[7];
      undefined1 auStack_4a[14];
      undefined1 local_3c;
      undefined1 local_3b[11];
      undefined2 local_30;
      undefined1 local_2e;
      undefined1 local_2d[7];
      undefined2 uStack_26;
      byte pad_2_uStack_22[2];
      undefined2 uStack_22;
    };
    struct __attribute__((packed)) {
      byte pad_2__uStack_118[328];
      gh_u24 _uStack_118;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  void *pvVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  ushort *__src;
  ushort uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  uint uVar21;
  undefined1 uVar22;
  ushort uVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;

  uVar23 = GH_SLICE2(DAT_3fcc37e4,2);
  bVar3 = DAT_3fcc37e0;
  bVar12 = DAT_3fcc378a;
  uVar26 = CONCAT44(DAT_3fcc379c,DAT_3fcc3798);
  iVar8 = rsr_ccount();
  memw();
  if (DAT_3fcc378a != 0) {
    memw();
    if ((param_2 == 0) && (memw(), DAT_3fcc3788 == '\0')) {
      if (DAT_3fcc378a == 3) {
        do {
          iVar9 = rsr_ccount();
          memw();
        } while (iVar9 - iVar8 < DAT_3fcc377c);
        DAT_3fcc3778 = rsr_ccount();
        memw();
        uVar25 = 0;
        fw_sub_403831b4(DAT_3fcc37cc,DAT_3fcc37d0);
        uVar2 = DAT_3fcc37d4;
        memw();
        DAT_3fcc378a = 0;
        memw();
        DAT_3fcc37d4 = DAT_3fcc37d0;
        memw();
        DAT_3fcc37d0 = uVar2;
        memw();
        DAT_3fcc378b = 1;
        uVar25 = uVar25 & 0xffffcfff;
        DAT_3fcc378c = iVar8;
        DAT_3fcc37a0 = iVar8;
        memcpy(&DAT_3fcafb20,&DAT_3fcaeb38,8);
        GH_SLICE2(DAT_3fcc37e4,2) = DAT_3fcc37ce;
        puVar14 = &DAT_3fcc37e3;
        iVar8 = 0x2c;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar8 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
          iVar8 = iVar8 + -1;
        }
        DAT_3fcc37e1 = DAT_3fcaeb38 >> 7;
        if (GH_SLICE2(DAT_3fcc37e4,2) == 0) {
          GH_SLICE2(DAT_3fcc37e4,2) = 8;
        }
        GH_SLICE2(DAT_3fcc37e4,0) = DAT_3fcaeb3e;
        DAT_3fcc37e0 = 1;
        DAT_3fcc37e2 = 1;
        DAT_3fcc37e8 = 8;
        fw_sub_4037a31c();
        uVar26 = CONCAT44(DAT_3fcc379c,DAT_3fcc3798);
      }
      else {
        fw_sub_403831b4(DAT_3fcc37cc,DAT_3fcc37d0);
        uVar2 = DAT_3fcc37d4;
        DAT_3fcc37d4 = DAT_3fcc37d0;
        DAT_3fcc37d0 = uVar2;
        uVar5 = *(undefined1 *)(DAT_3fcc37d8 + 2);
        uVar22 = *(undefined1 *)(DAT_3fcc37d8 + 3);
        if (bVar12 == 1) {
          memw();
          DAT_3fcc378a = 2;
          iVar8 = fw_sub_40383660(DAT_3fcc37cc,uVar2,uVar5,0,DAT_3fcc37ce,uVar22,2,&DAT_3fcaf760,0);
          uVar26 = CONCAT44(DAT_3fcc379c,DAT_3fcc3798);
        }
        else {
          memw();
          DAT_3fcc378a = 3;
          iVar8 = fw_sub_40383660(DAT_3fcc37cc,uVar2,uVar5,0,DAT_3fcc37ce,uVar22,3,&DAT_3fcaeb38,8);
          uVar26 = CONCAT44(DAT_3fcc379c,DAT_3fcc3798);
        }
        if (iVar8 != 0) {
          uVar26 = CONCAT44(DAT_3fcc379c,DAT_3fcc3798);
          memw();
          DAT_3fcc3788 = '\x01';
        }
      }
    }
    else {
      memw();
      DAT_3fcc378a = 0;
      memw();
      memw();
      DAT_3fcc3789 = 1;
      memw();
      DAT_3fcc37dc = 1;
      DAT_3fcc37a0 = iVar8;
    }
    goto LAB_4037b642;
  }
  memw();
  uVar25 = USB_HFNUM_REG;
  uVar15 = (uint)DAT_3fcc380a;
  frame.bStack_254 = DAT_3fcc380a;
  DAT_3fcc37e2 = DAT_3fcc378a;
  bVar7 = (byte)param_2;
  bVar12 = DAT_3fcc37ea;
  uVar19 = (undefined2)param_3;
  uVar11 = 0;
  uVar5 = false;
  uVar21 = param_3;
  uVar22 = uVar5;
  uVar13 = uVar5;
  frame.uStack_25c = uVar11;
  frame.uStack_24c = uVar11;
  frame.uStack_248 = uVar11;
  if (DAT_3fcc37e0 == 2) {
    uVar24 = (uint)GH_SLICE2(DAT_3fcc37e4,2);
    if (param_2 == 0) {
      uVar10 = (uint)(param_3 < DAT_3fcc37e8) + param_3 / uVar24;
      uVar22 = param_3 < DAT_3fcc37e8 && param_3 % uVar24 == 0;
    }
    else {
      uVar21 = param_3 - param_3 % uVar24;
      uVar10 = uVar21 / uVar24;
    }
    DAT_3fcc3804 = uVar21 + DAT_3fcc3804;
    iVar9 = uVar15 + uVar10;
    frame.bStack_254 = (byte)iVar9;
    if ((uVar10 & 1) != 0) {
      DAT_3fcc3808 = (DAT_3fcc3808 != 2) * '\x02';
    }
    uVar20 = (undefined2)uVar21;
    DAT_3fcc380a = frame.bStack_254;
    frame.uStack_260 = uVar11;
    if (param_2 != 0) {
      if (uVar21 == 0) {
        if (param_2 != 0xfffffff8) {
          frame.uStack_240 = 0;
          goto LAB_4037b5f4;
        }
        frame.uStack_240 = 0;
      }
      else {
        frame.uStack_240 = 1;
        if (param_2 != 0xfffffff8) {
LAB_4037b5f4:
          if ((param_2 & 0xfffffffb) == 0xfffffff3) goto LAB_4037a661;
          if (-1 < (int)param_2) {
            DAT_3fcc3809 = 0;
            goto LAB_4037a9b0;
          }
          bVar12 = DAT_3fcc3809 + 1;
          puVar14 = frame.local_2d;
          iVar17 = 0xb;
          if (3 < bVar12) {
            do {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
            goto LAB_4037a6f9;
          }
          DAT_3fcc3809 = bVar12;
          if ((iVar9 - (uint)DAT_3fcc380b & 0xff) < 0xc) {
            frame.uStack_24c = (uint)DAT_3fcc3808;
            DAT_3fcc37e0 = 2;
            DAT_3fcc37e2 = 1;
            GH_SLICE1(frame.uStack_25c,0) = frame.bStack_254 & 0xf;
            DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
            puVar14 = &frame.local_1cf;
            iVar9 = 10;
            while( true ) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
            }
            frame.uStack_1d2 = 0x101;
            frame.uStack_1ce = GH_SLICE2(DAT_3fcc37e4,2);
            frame.bStack_1d0 = DAT_3fcc3808;
            frame.bStack_1cc = (byte)frame.uStack_25c;
            memcpy(&frame.uStack_1e0,&frame.uStack_1d2,0xe);
            frame.uStack_260 = 1;
          }
          else {
            DAT_3fcc37e0 = 2;
            puVar14 = &frame.local_1dd;
            iVar9 = 10;
            while( true ) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
            }
            uVar23 = 0;
            GH_SLICE1(frame.uStack_25c,0) = 0;
          }
          frame.uStack_1e0 = (ushort)frame.uStack_260 | (ushort)(frame.uStack_260 << 8);
          frame.uStack_1de = (undefined1)frame.uStack_24c;
          __src = &frame.uStack_1e0;
          frame.bStack_1da = (byte)frame.uStack_25c;
          frame.uStack_1dc = uVar23;
          goto LAB_4037aa72;
        }
      }
LAB_4037b5ed:
      frame.uStack_25c = 1;
      goto LAB_4037a5d5;
    }
    DAT_3fcc3809 = bVar7;
    if ((DAT_3fcc37e8 <= uVar21) && (frame.uStack_240 = 1, DAT_3fcc3804 < (ushort)DAT_3fcc37e4)) {
LAB_4037a9b0:
      if ((iVar9 - (uint)DAT_3fcc380b & 0xff) < 0xc) {
        frame.uStack_24c = (uint)DAT_3fcc3808;
        DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
        DAT_3fcc37e0 = 2;
        DAT_3fcc37e2 = 1;
        GH_SLICE1(frame.uStack_25c,0) = frame.bStack_254 & 0xf;
        puVar14 = &frame.local_16d;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        frame.uStack_170 = 0x101;
        frame.bStack_16e = DAT_3fcc3808;
        frame.uStack_16c = GH_SLICE2(DAT_3fcc37e4,2);
        frame.bStack_16a = (byte)frame.uStack_25c;
        memcpy(&frame.uStack_17e,&frame.uStack_170,0xe);
        frame.uStack_260 = 1;
      }
      else {
        DAT_3fcc37e0 = 2;
        puVar14 = &frame.local_17b;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        uVar23 = 0;
        GH_SLICE1(frame.uStack_25c,0) = 0;
      }
      frame.uStack_17e = (ushort)frame.uStack_260 | (ushort)(frame.uStack_260 << 8);
      frame.uStack_17c = (undefined1)frame.uStack_24c;
      __src = &frame.uStack_17e;
      frame.bStack_178 = (byte)frame.uStack_25c;
      frame.uStack_17a = uVar23;
LAB_4037aa72:
      memcpy(&frame.uStack_226,__src,0xe);
      frame.uStack_248 = frame.uStack_260;
      goto LAB_4037b267;
    }
    if ((DAT_3fcc37e1 == 0) || ((ushort)DAT_3fcc37e4 == 0)) {
      DAT_3fcc37e0 = 4;
      DAT_3fcc37e2 = 1;
      bVar12 = frame.bStack_254 & 0xf;
      DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
      puVar14 = &frame.local_1a5;
      iVar9 = 10;
      while( true ) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
      }
      frame.uStack_1a8 = 0x101;
      frame.uStack_1a6 = 2;
      frame.uStack_1a4 = GH_SLICE2(DAT_3fcc37e4,2);
      frame.bStack_1a2 = bVar12;
      memcpy(&frame.uStack_1b6,&frame.uStack_1a8,0xe);
      frame.uStack_248 = 1;
    }
    else {
      DAT_3fcc37e0 = 5;
      DAT_3fcc37e2 = 1;
      DAT_3fcc37e8 = 0;
      pbVar16 = frame.local_197;
      iVar9 = 10;
      while( true ) {
        *pbVar16 = 0;
        pbVar16 = pbVar16 + 1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
      }
      frame.uStack_19a = 1;
      frame.local_197[3] = DAT_3fcc37ea;
      frame.uStack_198 = 2;
      pvVar4 = memcpy(frame.auStack_18c,&frame.uStack_19a,0xe);
      memcpy(&frame.uStack_1b6,pvVar4,0xe);
      uVar23 = 0;
      frame.uStack_248 = 0;
    }
    frame.uStack_1b6 = 1;
    frame.uStack_1b5 = (undefined1)frame.uStack_248;
    frame.uStack_1b4 = 2;
    frame.uStack_1b2 = uVar23;
    frame.bStack_1b0 = bVar12;
    memcpy(&frame.uStack_226,&frame.uStack_1b6,0xe);
    GH_SLICE1(frame.uStack_25c,0) = frame.uStack_1a9;
    frame.uStack_158 = true;
    frame.uStack_260 = 1;
    frame.uStack_226 = 1;
    frame.uStack_24c = 2;
    uVar13 = frame.uStack_1aa;
LAB_4037b269:
    uVar5 = 1;
  }
  else {
    frame.uStack_240 = uVar11;
    if (param_2 == 0xfffffff8) {
      if (DAT_3fcc37e0 != 1) {
        if (DAT_3fcc37e0 == 3) goto LAB_4037b5ed;
        frame.uStack_25c = 2;
      }
LAB_4037a5d5:
      puVar14 = frame.local_2d;
      iVar9 = 10;
      while( true ) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
      }
      DAT_3fcc37e0 = 0;
      frame.local_2e = 2;
      frame.uStack_22 = CONCAT11((char)frame.uStack_25c,1);
      DAT_3fcc380a = frame.bStack_254;
      pvVar4 = memcpy(&frame.uStack_20a,&frame.local_2e,0xe);
      memcpy(&frame.uStack_226,pvVar4,0xe);
      frame.uStack_248 = (uint)frame.bStack_209;
      frame.uStack_24c = (uint)frame.bStack_208;
      uVar20 = (undefined2)uVar21;
      frame.uStack_260 = 2;
      uVar13 = 1;
LAB_4037b267:
      frame.uStack_226 = (ushort)frame.uStack_260;
      uVar11 = frame.uStack_25c;
      frame.uStack_158 = uVar5;
      if (frame.uStack_240 != 0) goto LAB_4037b269;
LAB_4037b272:
      frame.uStack_25c = uVar11;
      uVar20 = 0;
      frame.uStack_158 = uVar5;
      uVar22 = uVar5;
    }
    else {
      if ((param_2 & 0xfffffffb) == 0xfffffff3) {
        if (DAT_3fcc37e0 != 1) {
          if (DAT_3fcc37e0 == 3) {
LAB_4037a661:
            uVar11 = frame.uStack_240;
            frame.uStack_25c = 1;
          }
          else {
            frame.uStack_25c = 2;
          }
        }
        puVar14 = frame.local_2d;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        DAT_3fcc37e0 = 0;
        frame.local_2e = 2;
        frame.uStack_22 = CONCAT11((char)frame.uStack_25c,2);
        DAT_3fcc380a = frame.bStack_254;
        pvVar4 = memcpy(&frame.uStack_1fc,&frame.local_2e,0xe);
        memcpy(&frame.uStack_226,pvVar4,0xe);
        uVar20 = (undefined2)uVar21;
        frame.uStack_260 = 2;
        frame.uStack_240 = uVar11;
        frame.uStack_24c = (uint)frame.bStack_1fa;
        frame.uStack_248 = (uint)frame.bStack_1fb;
        uVar13 = 2;
        goto LAB_4037b267;
      }
      if ((int)param_2 < 0) {
        if (3 < (byte)(DAT_3fcc3809 + 1)) {
          puVar14 = frame.local_2d;
          iVar9 = 10;
          while( true ) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
          }
          if (DAT_3fcc37e0 == 1) {
            uVar22 = false;
            frame.uStack_240 = 0;
          }
          else if (DAT_3fcc37e0 == 3) {
            frame.uStack_240 = 0;
            uVar22 = false;
LAB_4037a6f9:
            frame.uStack_25c = 1;
          }
          else {
            uVar22 = false;
            frame.uStack_240 = 0;
            frame.uStack_25c = 2;
          }
          DAT_3fcc3809 = DAT_3fcc3809 + 1;
          DAT_3fcc37e0 = 0;
          frame.local_2e = 2;
          frame.uStack_22 = CONCAT11((char)frame.uStack_25c,2);
          DAT_3fcc380a = frame.bStack_254;
          pvVar4 = memcpy(frame.auStack_1ee,&frame.local_2e,0xe);
          memcpy(&frame.uStack_226,pvVar4,0xe);
          uVar20 = (undefined2)uVar21;
          frame.uStack_260 = 2;
          uVar13 = 2;
          goto LAB_4037b267;
        }
        if (DAT_3fcc37e0 == 1) {
          DAT_3fcc37e2 = DAT_3fcc37e0;
          frame.uStack_24c = 3;
LAB_4037a860:
          frame.uStack_248 = 0;
          bVar12 = DAT_3fcc37ea;
        }
        else {
          if (DAT_3fcc37e0 == 3) {
            frame.uStack_24c = (uint)DAT_3fcc3808;
            DAT_3fcc37e2 = 1;
            goto LAB_4037a860;
          }
          DAT_3fcc37e2 = 1;
          frame.uStack_248 = 1;
          frame.uStack_24c = 2;
          bVar12 = DAT_3fcc380a & 0xf;
          if (DAT_3fcc37e0 != 4) goto LAB_4037a860;
        }
        puVar14 = &frame.local_1c1;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        frame.uStack_1c4 = 1;
        frame.uStack_1c0 = DAT_3fcc37e8;
        frame.uStack_1c3 = (undefined1)frame.uStack_248;
        frame.uStack_1c2 = (undefined1)frame.uStack_24c;
        DAT_3fcc3809 = DAT_3fcc3809 + 1;
        frame.bStack_1be = bVar12;
        memcpy(&frame.uStack_226,&frame.uStack_1c4,0xe);
        frame.uStack_226 = 1;
        frame.uStack_260 = 1;
        goto LAB_4037b272;
      }
      DAT_3fcc3809 = DAT_3fcc378a;
      if (DAT_3fcc37e0 == 4) {
        puVar14 = frame.local_2d;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        DAT_3fcc37e0 = 0;
        frame.local_2e = 2;
        frame.uStack_22 = 0x200;
        memcpy(&frame.local_3c,&frame.local_2e,0xe);
        memcpy(&frame.local_2e,&frame.local_3c,0xe);
        frame.uStack_26 = uVar19;
        memcpy(&frame.uStack_162,&frame.local_2e,0xe);
        frame.uStack_25c = 2;
        frame.uStack_260 = 2;
        frame.uStack_158 = uVar5;
      }
      else if (DAT_3fcc37e0 < 5) {
        if (DAT_3fcc37e0 == 1) {
          frame.uStack_260 = 1;
          if ((ushort)DAT_3fcc37e4 == 0) {
            DAT_3fcc37e0 = 4;
            DAT_3fcc37e2 = bVar3;
            DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
            puVar14 = &frame.local_143;
            iVar9 = 10;
            while( true ) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
            }
            frame.bStack_140 = DAT_3fcc380a & 0xf;
            frame.uStack_146 = 0x101;
            frame.uStack_144 = 2;
            frame.uStack_142 = GH_SLICE2(DAT_3fcc37e4,2);
            pvVar4 = memcpy(frame.auStack_154,&frame.uStack_146,0xe);
            memcpy(&frame.uStack_162,pvVar4,0xe);
            frame.uStack_24c = 2;
            uVar21 = 0;
            frame.uStack_248 = frame.uStack_260;
            frame.uStack_158 = uVar5;
          }
          else {
            DAT_3fcc3808 = 2;
            if (DAT_3fcc37e1 == 0) {
              if (DAT_3fcc37eb == 0) {
                if (DAT_3fcc380c == '\0') {
                  DAT_3fcc37e0 = 3;
                  puVar14 = (undefined1 *)((int)&frame.uStack_11c + 3);
                  iVar9 = 10;
                  while( true ) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + 1;
                    if (iVar9 == 0) break;
                    iVar9 = iVar9 + -1;
                  }
                  uVar23 = 0;
                  bVar12 = 0;
                  frame.uStack_24c = 0;
                  frame.uStack_248 = 0;
                  frame.uStack_260 = 0;
                }
                else {
                  DAT_3fcc37e0 = 4;
                  DAT_3fcc37e2 = 1;
                  bVar12 = DAT_3fcc380a & 0xf;
                  DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
                  puVar14 = &frame.local_fd;
                  iVar9 = 10;
                  while( true ) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + 1;
                    if (iVar9 == 0) break;
                    iVar9 = iVar9 + -1;
                  }
                  frame.uStack_100 = 0x101;
                  frame.uStack_fc = GH_SLICE2(DAT_3fcc37e4,2);
                  frame.uStack_fe = 2;
                  frame.bStack_fa = bVar12;
                  pvVar4 = memcpy(frame.auStack_10e,&frame.uStack_100,0xe);
                  memcpy(&frame.uStack_11c,pvVar4,0xe);
                  frame.uStack_248 = 1;
                  frame.uStack_260 = 1;
                  frame.uStack_24c = 2;
                }
              }
              else {
                uVar23 = *(ushort *)(&DAT_3fcc37ec + (uint)DAT_3fcc37ea * 2);
                DAT_3fcc37e0 = 3;
                DAT_3fcc37e2 = 1;
                puVar14 = &frame.local_ef;
                iVar9 = 10;
                while( true ) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                  if (iVar9 == 0) break;
                  iVar9 = iVar9 + -1;
                }
                frame.uStack_f2 = 1;
                frame.bStack_ec = DAT_3fcc37ea;
                frame.uStack_f0 = 2;
                DAT_3fcc37e8 = uVar23;
                frame.uStack_ee = uVar23;
                pvVar4 = memcpy(frame.auStack_e4,&frame.uStack_f2,0xe);
                frame.uStack_115 = (undefined1)((uint)*(undefined4 *)((int)pvVar4 + 4) >> 0x18);
                frame.uStack_114 = *(undefined4 *)((int)pvVar4 + 8);
                frame.uStack_110 = *(undefined2 *)((int)pvVar4 + 0xc);
                frame.uStack_24c = 2;
                frame.uStack_11c = frame.auStack_e4[0];
              }
              GH_SLICE3(frame.uStack_11c,0) =
                   CONCAT12((char)frame.uStack_24c,CONCAT11((char)frame.uStack_248,(char)frame.uStack_260));
              frame._uStack_118.v = CONCAT12(bVar12,uVar23);
              memcpy(&frame.uStack_162,&frame.uStack_11c,0xe);
              uVar21 = (uint)frame.uStack_15a;
              uVar5 = frame.uStack_15b;
              uVar22 = frame.uStack_157;
            }
            else {
              if ((uVar15 - DAT_3fcc380b & 0xff) < 0xc) {
                DAT_3fcc37e0 = 2;
                DAT_3fcc37e2 = 1;
                frame.bStack_132 = DAT_3fcc380a & 0xf;
                DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
                puVar14 = &frame.local_127;
                iVar9 = 10;
                while( true ) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                  if (iVar9 == 0) break;
                  iVar9 = iVar9 + -1;
                }
                frame.uStack_12a = 0x101;
                frame.uStack_128 = 2;
                frame.uStack_126 = GH_SLICE2(DAT_3fcc37e4,2);
                frame.bStack_124 = frame.bStack_132;
                memcpy(&frame.uStack_138,&frame.uStack_12a,0xe);
                frame.uStack_24c = 2;
              }
              else {
                DAT_3fcc37e0 = 2;
                puVar14 = &frame.local_135;
                iVar9 = 10;
                while( true ) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                  if (iVar9 == 0) break;
                  iVar9 = iVar9 + -1;
                }
                frame.bStack_132 = 0;
                frame.uStack_24c = 0;
                frame.uStack_260 = 0;
                uVar23 = 0;
              }
              frame.uStack_138 = (ushort)frame.uStack_260 | (ushort)(frame.uStack_260 << 8);
              frame.uStack_136 = (undefined1)frame.uStack_24c;
              frame.uStack_134 = uVar23;
              memcpy(&frame.uStack_162,&frame.uStack_138,0xe);
              frame.uStack_248 = frame.uStack_260;
              uVar21 = (uint)frame.uStack_15a;
              uVar5 = frame.uStack_15b;
              uVar22 = frame.uStack_157;
            }
          }
        }
        else {
          if (DAT_3fcc37e0 != 3) goto LAB_4037b201;
          uVar11 = (DAT_3fcc37ea + 1) % 0xc;
          uVar18 = DAT_3fcc37eb - 1;
          frame.uStack_24c = (uint)(DAT_3fcc3808 != 2) * 2;
          _DAT_3fcc37ea = (ushort)uVar11 | uVar18 * 0x100;
          DAT_3fcc3804 = param_3 + DAT_3fcc3804;
          DAT_3fcc3808 = (byte)frame.uStack_24c;
          bVar12 = (byte)uVar11;
          if (DAT_3fcc3804 < (ushort)DAT_3fcc37e4) {
            if (param_3 < GH_SLICE2(DAT_3fcc37e4,2)) {
              if (DAT_3fcc37e1 == 0) goto LAB_4037ae3d;
              goto LAB_4037ade5;
            }
            if ((uVar18 & 0xff) == 0) {
              if (DAT_3fcc380c == '\0') {
                DAT_3fcc37e0 = 3;
                GH_SLICE1(frame.uStack_260,0) = (undefined1)uVar18;
                puVar14 = frame.local_9b;
                iVar9 = 10;
                while( true ) {
                  *puVar14 = (undefined1)frame.uStack_260;
                  puVar14 = puVar14 + 1;
                  if (iVar9 == 0) break;
                  iVar9 = iVar9 + -1;
                }
                frame.uStack_25c = 0;
                frame.uStack_24c = 0;
                frame.uStack_248 = 0;
                uVar11 = 0;
                bVar12 = 0;
                uVar23 = 0;
                puVar14 = frame.local_9e;
                frame.uStack_260 = 0;
              }
              else {
                if (DAT_3fcc37e1 == 0) {
                  DAT_3fcc37e0 = 4;
                  DAT_3fcc37e2 = 1;
                  DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
                  uVar11 = uVar15 & 0xf;
                  puVar14 = &frame.local_7f;
                  iVar9 = 10;
                  while( true ) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + 1;
                    if (iVar9 == 0) break;
                    iVar9 = iVar9 + -1;
                  }
                  frame.local_82 = 0x101;
                  frame.uStack_80 = 2;
                  frame.uStack_7c = (undefined1)uVar11;
                  frame.uStack_7e = GH_SLICE2(DAT_3fcc37e4,2);
                  puVar14 = memcpy(frame.auStack_90,&frame.local_82,0xe);
                  frame.uStack_260 = 1;
                }
                else {
                  DAT_3fcc37e0 = 5;
                  DAT_3fcc37e2 = 1;
                  DAT_3fcc37e8 = 0;
                  pbVar16 = frame.local_71;
                  iVar9 = 10;
                  while( true ) {
                    *pbVar16 = 0;
                    pbVar16 = pbVar16 + 1;
                    if (iVar9 == 0) break;
                    iVar9 = iVar9 + -1;
                  }
                  frame.local_74 = 1;
                  frame.uStack_72 = 2;
                  frame.local_71[3] = bVar12;
                  memcpy(frame.auStack_66,&frame.local_74,0xe);
                  puVar14 = memcpy(frame.auStack_90,frame.auStack_66,0xe);
                  uVar23 = 0;
                  frame.uStack_260 = 0;
                }
                *puVar14 = 1;
                puVar14[2] = 2;
                bVar12 = (byte)uVar11;
                puVar14[6] = bVar12;
                puVar14[1] = (char)frame.uStack_260;
                *(ushort *)(puVar14 + 4) = uVar23;
                puVar14 = memcpy(frame.local_9e,puVar14,0xe);
                frame.uStack_25c = (uint)(byte)puVar14[0xd];
                uVar11 = (uint)(byte)puVar14[0xc];
                frame.uStack_24c = 2;
                frame.uStack_248 = frame.uStack_260;
                frame.uStack_260 = 1;
              }
            }
            else {
              uVar23 = *(ushort *)(&DAT_3fcc37ec + uVar11 * 2);
              DAT_3fcc37e0 = 3;
              DAT_3fcc37e2 = 1;
              puVar14 = &frame.local_55;
              iVar9 = 10;
              while( true ) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
                if (iVar9 == 0) break;
                iVar9 = iVar9 + -1;
              }
              frame.local_58 = 1;
              DAT_3fcc37e8 = uVar23;
              frame.bStack_56 = DAT_3fcc3808;
              frame.uStack_54 = uVar23;
              frame.bStack_52 = bVar12;
              memcpy(frame.auStack_4a,&frame.local_58,0xe);
              puVar14 = memcpy(frame.local_9e,frame.auStack_4a,0xe);
              frame.uStack_25c = 0;
              frame.uStack_248 = 0;
              uVar11 = 0;
              frame.uStack_260 = 1;
            }
            *puVar14 = (char)frame.uStack_260;
            puVar14[1] = (char)frame.uStack_248;
            *(ushort *)(puVar14 + 4) = uVar23;
            puVar14[2] = (char)frame.uStack_24c;
            puVar14[6] = bVar12;
            puVar14 = memcpy(&frame.local_2e,puVar14,0xe);
          }
          else {
            if ((DAT_3fcc37e1 == 0) || ((ushort)DAT_3fcc37e4 == 0)) {
LAB_4037ae3d:
              DAT_3fcc37e0 = 4;
              DAT_3fcc37e2 = 1;
              DAT_3fcc37e8 = GH_SLICE2(DAT_3fcc37e4,2);
              bVar12 = DAT_3fcc380a & 0xf;
              puVar14 = &frame.local_c5;
              iVar9 = 10;
              while( true ) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
                if (iVar9 == 0) break;
                iVar9 = iVar9 + -1;
              }
              frame.uStack_c8 = 0x101;
              frame.uStack_c6 = 2;
              frame.uStack_c4 = GH_SLICE2(DAT_3fcc37e4,2);
              frame.bStack_c2 = bVar12;
              memcpy(&frame.uStack_d6,&frame.uStack_c8,0xe);
              frame.uStack_248 = 1;
            }
            else {
LAB_4037ade5:
              DAT_3fcc37e0 = 5;
              DAT_3fcc37e2 = 1;
              DAT_3fcc37e8 = 0;
              pbVar16 = frame.local_b7;
              iVar9 = 10;
              while( true ) {
                *pbVar16 = 0;
                pbVar16 = pbVar16 + 1;
                if (iVar9 == 0) break;
                iVar9 = iVar9 + -1;
              }
              frame.uStack_ba = 1;
              frame.uStack_b8 = 2;
              frame.local_b7[3] = bVar12;
              pvVar4 = memcpy(frame.auStack_ac,&frame.uStack_ba,0xe);
              memcpy(&frame.uStack_d6,pvVar4,0xe);
              uVar23 = 0;
            }
            frame.uStack_d6 = 1;
            frame.uStack_d5 = (undefined1)frame.uStack_248;
            frame.uStack_d4 = 2;
            frame.uStack_d2 = uVar23;
            frame.bStack_d0 = bVar12;
            puVar14 = memcpy(&frame.local_2e,&frame.uStack_d6,0xe);
            frame.uStack_25c = (uint)frame.bStack_c9;
            uVar11 = (uint)frame.bStack_ca;
            frame.uStack_24c = 2;
            frame.uStack_260 = 1;
          }
          puVar14[1] = (char)frame.uStack_248;
          puVar14[0xc] = (char)uVar11;
          puVar14[2] = (char)frame.uStack_24c;
          puVar14[7] = 2;
          *(undefined2 *)(puVar14 + 8) = uVar19;
          puVar14[0xd] = (char)frame.uStack_25c;
          *puVar14 = (char)frame.uStack_260;
          memcpy(&frame.uStack_162,puVar14,0xe);
          uVar5 = 2;
          uVar22 = frame.uStack_157;
        }
      }
      else if (DAT_3fcc37e0 == 5) {
        puVar14 = frame.local_3b;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        DAT_3fcc37e0 = 0;
        frame.local_3c = 2;
        frame.local_30 = 0x200;
        memcpy(&frame.local_2e,&frame.local_3c,0xe);
        memcpy(&frame.uStack_162,&frame.local_2e,0xe);
        frame.uStack_25c = 2;
        uVar21 = 0;
        frame.uStack_260 = 2;
        frame.uStack_158 = uVar5;
      }
      else {
LAB_4037b201:
        puVar14 = frame.local_161;
        iVar9 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
        }
        uVar21 = 0;
        frame.uStack_260 = 0;
        frame.uStack_158 = uVar5;
      }
      frame.uStack_162 = (undefined1)frame.uStack_260;
      uVar13 = (undefined1)uVar11;
      frame.uStack_156 = uVar13;
      frame.uStack_155 = (byte)frame.uStack_25c;
      memcpy(&frame.uStack_226,&frame.uStack_162,0xe);
      uVar20 = (undefined2)uVar21;
      frame.uStack_226 = (ushort)frame.uStack_260;
    }
  }
  frame.uStack_226 = frame.uStack_226 | (ushort)(frame.uStack_248 << 8);
  frame.uStack_224 = CONCAT11(GH_SLICE1(frame.uStack_224,1),(char)frame.uStack_24c);
  frame.uStack_220 = CONCAT11(uVar5,(undefined1)frame.uStack_220);
  frame.uStack_21a = CONCAT11((byte)frame.uStack_25c,uVar13);
  frame.uStack_21c = CONCAT11(uVar22,frame.uStack_158);
  frame.uStack_21e = uVar20;
  pvVar4 = memcpy(frame.auStack_218,&frame.uStack_226,0xe);
  memcpy(&frame.uStack_226,pvVar4,0xe);
  DAT_3fcc380b = frame.bStack_254;
  bVar1 = param_2 == 0;
  frame.uStack_250 = (undefined2)(uVar25 >> 0x10);
  if ((bVar3 != 1) || (!bVar1)) {
    cVar6 = bVar1 && bVar3 == 2;
    if (bVar1 && bVar3 == 2) {
      cVar6 = -((0x40 < param_3) + -1);
      if (frame.uStack_260 != 1) goto LAB_4037b4bc;
      if (DAT_3fcc37e0 == 5) {
        memw();
        if ((DAT_3fcc37c8 < 0x18) || (memw(), DAT_3fcc37bb == '\0')) {
          memw();
          if (DAT_3fcc37c8 != 0) {
            memw();
            do {
              iVar9 = rsr_ccount();
            } while ((int)(iVar9 - ((uint)DAT_3fcc37c8 * DAT_3fcc37a4 + iVar8)) < 0);
          }
          DAT_3fcc37c0 = rsr_ccount();
          memw();
        }
        else {
          frame.uStack_226 = CONCAT11(GH_SLICE1(frame.uStack_226,1),1);
          memw();
          iVar9 = fw_sub_4037a120(2,CONCAT22(frame.uStack_224,frame.uStack_226),CONCAT22(frame.uStack_220,frame.uStack_222),
                               CONCAT22(frame.uStack_21c,frame.uStack_21e),frame.uStack_21a,DAT_3fcc37c8,iVar8);
          if (iVar9 != 0) goto LAB_4037b4d8;
        }
      }
LAB_4037b4ad:
      memw();
      DAT_3fcc3774 = '\0';
LAB_4037b4ca:
      fw_sub_4037a250(frame.uStack_248,frame.uStack_24c,frame.uStack_214,frame.uStack_212);
    }
    else {
      if (frame.uStack_260 == 1) {
        if ((param_2 != 0xfffffff4) || (bVar3 != 1)) goto LAB_4037b46e;
        memw();
        if (DAT_3fcc3774 != '\0') {
          fw_sub_403831b4(DAT_3fcc37cc,DAT_3fcc37d0);
          uVar2 = DAT_3fcc37d4;
          DAT_3fcc37d4 = DAT_3fcc37d0;
          DAT_3fcc37d0 = uVar2;
          fw_sub_4037a31c();
          goto LAB_4037b5d9;
        }
        memw();
        cVar6 = '\0';
        goto LAB_4037b4ca;
      }
LAB_4037b4bc:
      memw();
      DAT_3fcc3774 = '\0';
    }
LAB_4037b4d8:
    memw();
    uVar25 = (uint)DAT_3fcc37dd;
    if (0x27 < uVar25) {
LAB_4037b4f1:
      DAT_3fcaf708 = DAT_3fcaf714;
      DAT_3fcaf70c = DAT_3fcaf718;
      DAT_3fcaf710 = DAT_3fcaf71c;
      memcpy(&DAT_3fcaf4c0,&DAT_3fcaf500,0x40);
      uVar25 = 0x27;
    }
    iVar9 = uVar25 * 0xc;
    *(undefined4 *)(&DAT_3fcaf544 + iVar9) = 0;
    (&DAT_3fcaf548)[iVar9] = bVar7;
    (&DAT_3fcaf540)[uVar25 * 3] = iVar8;
    (&DAT_3fcaf549)[iVar9] = bVar3;
    *(undefined2 *)(&DAT_3fcaf544 + iVar9) = uVar19;
    (&DAT_3fcaf54a)[uVar25 * 6] = frame.uStack_250;
    if (cVar6 != '\0') {
      memcpy(&DAT_3fcaeb40 + uVar25 * 0x40,&DAT_3fcaf720 + (uVar15 & 0xf) * 0x40,param_3);
    }
  }
  else {
    if (frame.uStack_260 != 1) {
      cVar6 = '\0';
      goto LAB_4037b4bc;
    }
    memw();
    if ((DAT_3fcc37ca < 0x18) || (memw(), DAT_3fcc37bb == '\0')) {
      memw();
      if (DAT_3fcc37ca != 0) {
        memw();
        do {
          iVar9 = rsr_ccount();
        } while ((int)(iVar9 - ((uint)DAT_3fcc37ca * DAT_3fcc37a4 + iVar8)) < 0);
      }
      DAT_3fcc37c4 = rsr_ccount();
      memw();
LAB_4037b46e:
      cVar6 = '\0';
      goto LAB_4037b4ad;
    }
    frame.uStack_226 = CONCAT11(GH_SLICE1(frame.uStack_226,1),1);
    memw();
    iVar9 = fw_sub_4037a120(1,CONCAT22(frame.uStack_224,frame.uStack_226),CONCAT22(frame.uStack_220,frame.uStack_222),
                         CONCAT22(frame.uStack_21c,frame.uStack_21e),frame.uStack_21a,DAT_3fcc37ca,iVar8);
    if (iVar9 == 0) goto LAB_4037b46e;
LAB_4037b5d9:
    memw();
    uVar25 = (uint)DAT_3fcc37dd;
    if (0x27 < uVar25) {
      cVar6 = '\0';
      goto LAB_4037b4f1;
    }
    iVar9 = uVar25 * 0xc;
    *(undefined4 *)(&DAT_3fcaf544 + iVar9) = 0;
    (&DAT_3fcaf548)[iVar9] = bVar7;
    (&DAT_3fcaf540)[uVar25 * 3] = iVar8;
    (&DAT_3fcaf549)[iVar9] = bVar3;
    *(undefined2 *)(&DAT_3fcaf544 + iVar9) = uVar19;
    (&DAT_3fcaf54a)[uVar25 * 6] = frame.uStack_250;
  }
  uVar26 = CONCAT44(DAT_3fcc379c,DAT_3fcc3798);
  memw();
  if (DAT_3fcc37dd < 0x28) {
    memw();
    DAT_3fcc37dd = DAT_3fcc37dd + 1;
    memw();
  }
  if (frame.uStack_260 == 2) {
    memw();
    DAT_3fcc37a0 = iVar8;
    uVar26 = fw_esp_timer_get_time();
    memw();
    memw();
    memw();
    DAT_3fcc3790 = 1;
    memw();
    DAT_3fcc37dc = 1;
  }
LAB_4037b642:
  DAT_3fcc379c = (undefined4)((ulonglong)uVar26 >> 0x20);
  DAT_3fcc3798 = (undefined4)uVar26;
  return;
}

/* Native entry 0x4037b644. 0 conflicting call view(s).
 * SHA-256 6c88aeee0fdacc7c64a3b079776773ab75637a6eae4eb0ee834594f930f0398f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b644 FUN_4037b644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037b644(void)
{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;

  memw();
  if (DAT_3fcc3741 != '\0') {
    memw();
    uVar1 = USB_HFNUM_REG;
    if (DAT_3fcc3742 != 0) {
      uVar3 = 0;
      puVar2 = &DAT_3fcc3744;
      do {
        memw();
        if (((*(char *)((int)&DAT_3fcc374c + uVar3 * 0xc + 1) == '\0') &&
            (memw(), *(char *)((int)&DAT_3fcc374c + uVar3 * 0xc + 2) == '\0')) &&
           ((*(byte *)((int)puVar2 + 6) - 1 & uVar1 + 1 & 0xffff) == 0)) {
          fw_sub_4037a0c8(uVar3);
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 3;
      } while ((uVar3 & 0xff) < (uint)DAT_3fcc3742);
    }
  }
  return;
}

/* Native entry 0x4037b6b0. 0 conflicting call view(s).
 * SHA-256 dc31a9c3ec309f042816eacfdc337d626e64c1bcabd5a3a2843a53a921d88585 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b6b0 FUN_4037b6b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037b6b0(undefined4 param_1, short param_2, short param_3)
{
  int iVar1;

  DAT_3fcc3a20 = DAT_3fcc3a20 + 1;
  if (DAT_3fcc43fc + 1 < 0x100) {
    iVar1 = fw_sub_4037c0f0(&DAT_3fcc7ad0,(int)param_2,(int)param_3);
    if (iVar1 == 0) {
      if ((param_2 != 0 || param_3 != 0) && (0xc3 < DAT_3fcc43fc)) {
        DAT_3fcc43fe = '\x01';
      }
      DAT_3fcc43fc = DAT_3fcc43fc + 1;
    }
  }
  else {
    if (((param_2 != 0 || param_3 != 0) || (DAT_3fcc43fe != '\0')) &&
       (0xff < (DAT_3fcc43fc + 1 & 0xffff))) {
      memw();
      if (DAT_3fcc42ca == '\0') {
        iVar1 = fw_sub_4037c0f0(&DAT_3fcc7ad0,(int)param_2,(int)param_3);
        if (iVar1 == 0) {
          DAT_3fcc4400 = 0;
          memcpy(&DAT_3fcc5650,&DAT_3fcc7ad0,0x1240);
          memw();
          DAT_3fcc5648 = 1;
        }
      }
      else {
        memcpy(&DAT_3fcc4408,&DAT_3fcc7ad0,0x1240);
        memw();
        DAT_3fcc4400 = 1;
        DAT_3fcc4402 = param_3;
        DAT_3fcc4404 = param_2;
      }
    }
    fw_sub_42019b3c(&DAT_3fcc7ad0,&DAT_3fcc8d10);
    DAT_3fcc43fc = 0;
    DAT_3fcc43fe = '\0';
  }
  return;
}

/* Native entry 0x4037b7a0. 0 conflicting call view(s).
 * SHA-256 5b5e8e4e654c4888942d690776e1f8efa08f7c254dc592af677332f8022532de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b7a0 FUN_4037b7a0 */

/* WARNING: Removing unreachable block (ram,0x4037b84f) */
/* WARNING: Removing unreachable block (ram,0x4037b85e) */
/* WARNING: Removing unreachable block (ram,0x4037b864) */
/* WARNING: Removing unreachable block (ram,0x4037b872) */
/* WARNING: Removing unreachable block (ram,0x4037b878) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037b7a0(void)
{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  DAT_3fcc3a20 = 0;
  iVar4 = 4;
  do {
    sVar3 = DAT_3fcc43ee;
    if (DAT_3fcc43ee == 0) {
      if (iVar4 == 0) {
        return;
      }
      memw();
      memw();
      if (DAT_3fcc3a6c == DAT_3fcc3a70) {
        return;
      }
      memw();
      memw();
      iVar6 = DAT_3fcc3a6c * 8;
      sVar1 = *(short *)(&DAT_3fcc3a78 + iVar6);
      sVar2 = *(short *)(&DAT_3fcc3a7a + iVar6);
      DAT_3fcc3a6c = DAT_3fcc3a6c + 1 & 0xff;
      memw();
      iVar6 = *(int *)(&DAT_3fcc3a74 + iVar6);
      iVar10 = (int)sVar1;
      iVar11 = (int)sVar2;
      if (DAT_3fcc43ec == '\0') {
        DAT_3fcc43e0 = iVar6 + 1000;
        DAT_3fcc43ec = '\x01';
        DAT_3fcc43e4 = iVar10;
        DAT_3fcc43e8 = iVar11;
        DAT_3fcc43ee = sVar3;
      }
      else if (iVar6 - DAT_3fcc43e0 < 0) {
        DAT_3fcc43e4 = iVar10 + DAT_3fcc43e4;
        DAT_3fcc43e8 = iVar11 + DAT_3fcc43e8;
        DAT_3fcc43ee = sVar3;
      }
      else {
        iVar5 = (uint)(DAT_3fcc43e8 < -0x8000) * -0x8000 +
                (uint)(DAT_3fcc43e8 >= -0x8000) * DAT_3fcc43e8;
        iVar9 = (uint)(DAT_3fcc43e4 < -0x8000) * -0x8000 +
                (uint)(DAT_3fcc43e4 >= -0x8000) * DAT_3fcc43e4;
        uVar12 = uVar12 & 0xffffcfff;
        (*DAT_3fcc43d8__ptr)(DAT_3fcc43dc,
                        (uint)(iVar9 < 0x7fff) * iVar9 + (uint)(iVar9 >= 0x7fff) * 0x7fff,
                        (uint)(iVar5 < 0x7fff) * iVar5 + (uint)(iVar5 >= 0x7fff) * 0x7fff);
        uVar8 = iVar6 - DAT_3fcc43e0;
        DAT_3fcc43f2 = sVar1;
        DAT_3fcc43f4 = sVar2;
        DAT_3fcc43f8 = iVar6;
        if ((int)uVar8 < 1000) {
          DAT_3fcc43e0 = DAT_3fcc43e0 + 1000;
          DAT_3fcc43f0 = sVar3;
          DAT_3fcc43e4 = iVar10;
          DAT_3fcc43e8 = iVar11;
          DAT_3fcc43ee = sVar3;
        }
        else {
          iVar10 = 0x3f;
          iVar6 = 0;
          while( true ) {
            uVar8 = uVar8 - 1000;
            iVar11 = iVar6 + 1;
            if (uVar8 < 1000) break;
            if (iVar10 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) {
              iVar11 = 0x40;
              bVar7 = true;
              goto LAB_4037b925;
            }
            iVar10 = iVar10 + -1;
            iVar6 = iVar11;
          }
          bVar7 = iVar6 == 0x3f;
LAB_4037b925:
          DAT_3fcc43f0 = CONCAT11(bVar7,1);
          DAT_3fcc43ee = (short)iVar11;
        }
      }
      iVar4 = iVar4 + -1;
      iVar6 = DAT_3fcc43e0;
    }
    else {
      uVar12 = uVar12 & 0xffffcfff;
      (*DAT_3fcc43d8__ptr)(DAT_3fcc43dc,0);
      DAT_3fcc43ee = DAT_3fcc43ee + -1;
      iVar6 = DAT_3fcc43e0 + 1000;
      if ((DAT_3fcc43ee == 0) && ((char)DAT_3fcc43f0 != '\0')) {
        if (GH_SLICE1(DAT_3fcc43f0,1) == '\0') {
          iVar6 = DAT_3fcc43e0 + 2000;
        }
        else {
          iVar6 = DAT_3fcc43f8 + 1000;
        }
        DAT_3fcc43e8 = (int)DAT_3fcc43f4;
        DAT_3fcc43e4 = (int)DAT_3fcc43f2;
        DAT_3fcc43f0 = 0;
      }
    }
    DAT_3fcc43e0 = iVar6;
    if (DAT_3fcc3a20 != 0) {
      return;
    }
  } while( true );
}

/* Native entry 0x4037b944. 0 conflicting call view(s).
 * SHA-256 2559c7a1694c1d8c16de9309d204709cfb389bf64bcbfd38cc9e7113694d9e59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b944 FUN_4037b944 */

/* WARNING: Removing unreachable block (ram,0x4037ba07) */
/* WARNING: Removing unreachable block (ram,0x4037ba16) */
/* WARNING: Removing unreachable block (ram,0x4037ba1c) */
/* WARNING: Removing unreachable block (ram,0x4037ba2a) */
/* WARNING: Removing unreachable block (ram,0x4037ba30) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037b944(void)
{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  DAT_3fcc3a20 = 0;
  iVar5 = 0x100;
  do {
    sVar3 = DAT_3fcc43ee;
    if (DAT_3fcc43ee == 0) {
      if (iVar5 == 0) {
        return;
      }
      memw();
      memw();
      if (DAT_3fcc3a6c == DAT_3fcc3a70) {
        return;
      }
      memw();
      memw();
      iVar7 = DAT_3fcc3a6c * 8;
      sVar1 = *(short *)(&DAT_3fcc3a78 + iVar7);
      sVar2 = *(short *)(&DAT_3fcc3a7a + iVar7);
      DAT_3fcc3a6c = DAT_3fcc3a6c + 1 & 0xff;
      memw();
      iVar7 = *(int *)(&DAT_3fcc3a74 + iVar7);
      iVar6 = (int)sVar1;
      iVar4 = (int)sVar2;
      if (DAT_3fcc43ec == '\0') {
        DAT_3fcc43e0 = iVar7 + 1000;
        DAT_3fcc43ec = '\x01';
        DAT_3fcc43e4 = iVar6;
        DAT_3fcc43e8 = iVar4;
        DAT_3fcc43ee = sVar3;
      }
      else if (iVar7 - DAT_3fcc43e0 < 0) {
        DAT_3fcc43e4 = iVar6 + DAT_3fcc43e4;
        DAT_3fcc43e8 = iVar4 + DAT_3fcc43e8;
        DAT_3fcc43ee = sVar3;
      }
      else {
        iVar11 = (uint)(DAT_3fcc43e8 < -0x8000) * -0x8000 +
                 (uint)(DAT_3fcc43e8 >= -0x8000) * DAT_3fcc43e8;
        iVar10 = (uint)(DAT_3fcc43e4 < -0x8000) * -0x8000 +
                 (uint)(DAT_3fcc43e4 >= -0x8000) * DAT_3fcc43e4;
        uVar12 = uVar12 & 0xffffcfff;
        (*DAT_3fcc43d8__ptr)(DAT_3fcc43dc,
                        (uint)(iVar10 < 0x7fff) * iVar10 + (uint)(iVar10 >= 0x7fff) * 0x7fff,
                        (uint)(iVar11 < 0x7fff) * iVar11 + (uint)(iVar11 >= 0x7fff) * 0x7fff);
        uVar9 = iVar7 - DAT_3fcc43e0;
        DAT_3fcc43f2 = sVar1;
        DAT_3fcc43f4 = sVar2;
        DAT_3fcc43f8 = iVar7;
        if ((int)uVar9 < 1000) {
          DAT_3fcc43e0 = DAT_3fcc43e0 + 1000;
          DAT_3fcc43f0 = sVar3;
          DAT_3fcc43e4 = iVar6;
          DAT_3fcc43e8 = iVar4;
          DAT_3fcc43ee = sVar3;
        }
        else {
          iVar4 = 0x3f;
          iVar7 = 0;
          while( true ) {
            uVar9 = uVar9 - 1000;
            iVar6 = iVar7 + 1;
            if (uVar9 < 1000) break;
            if (iVar4 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) {
              iVar6 = 0x40;
              bVar8 = true;
              goto LAB_4037bad9;
            }
            iVar4 = iVar4 + -1;
            iVar7 = iVar6;
          }
          bVar8 = iVar7 == 0x3f;
LAB_4037bad9:
          DAT_3fcc43f0 = CONCAT11(bVar8,1);
          DAT_3fcc43ee = (short)iVar6;
        }
      }
      iVar5 = iVar5 + -1;
      iVar7 = DAT_3fcc43e0;
    }
    else {
      iVar6 = DAT_3fcc3a20 - 0x100;
      iVar4 = 0;
      do {
        uVar12 = uVar12 & 0xffffcfff;
        (*DAT_3fcc43d8__ptr)(DAT_3fcc43dc,0);
        DAT_3fcc43ee = DAT_3fcc43ee + -1;
        iVar7 = DAT_3fcc43e0 + 1000;
        iVar4 = iVar4 + 1;
        if (DAT_3fcc43ee == 0) {
          if ((char)DAT_3fcc43f0 != '\0') {
            if (GH_SLICE1(DAT_3fcc43f0,1) == '\0') {
              iVar7 = DAT_3fcc43e0 + 2000;
            }
            else {
              iVar7 = DAT_3fcc43f8 + 1000;
            }
            DAT_3fcc43e8 = (int)DAT_3fcc43f4;
            DAT_3fcc43e4 = (int)DAT_3fcc43f2;
            DAT_3fcc43f0 = 0;
          }
          break;
        }
        DAT_3fcc43e0 = iVar7;
      } while (-iVar6 != iVar4);
    }
    DAT_3fcc43e0 = iVar7;
    if (0xff < DAT_3fcc3a20) {
      return;
    }
  } while( true );
}

/* Native entry 0x4037bb00. 0 conflicting call view(s).
 * SHA-256 3bd04f89b598ffe121f0ccb81b8f22b511f2fb256a01af2c1b3e8565fb1154b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037bb00 FUN_4037bb00 */

void fw_sub_4037bb00(
    float *param_1, int param_2, int param_3, int param_4, float *param_5,
    undefined2 *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      float pcStack_48;
      byte pad_1_fStack_40[4];
      float fStack_40;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  uint uVar9;
  undefined2 uVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  uint uVar25;

  fVar13 = *param_5;
  fVar17 = param_5[1];
  fVar14 = fVar13 * fVar13;
  uVar25 = 0;
  fVar8 = (float)fw_sqrtf(fVar17 * fVar17 + fVar14);
  bVar7 = param_3 != 0 || param_4 != 0;
  if (param_2 == 0) {
    frame.fStack_40 = 0.0;
LAB_4037bbd8:
    if (fVar8 <= 1e-09) {
      fVar13 = param_1[9];
      fVar17 = param_1[10];
      fVar14 = fVar13 * fVar13;
      frame.pcStack_48 = 0.0f;
      goto LAB_4037bbfd;
    }
    frame.pcStack_48 = 0.0f;
  }
  else {
    fVar18 = param_1[0xd];
    frame.fStack_40 = fVar8 - fVar18;
    if (fVar18 <= 1e-09) goto LAB_4037bbd8;
    if (fVar8 <= 1e-09) {
      fVar13 = param_1[9];
      fVar14 = fVar13 * fVar13;
      fVar17 = param_1[10];
      frame.pcStack_48 = 0.0f;
      goto LAB_4037bbfd;
    }
    uVar25 = uVar25 & 0xffffcfff;
    fVar17 = (float)__divsf3(fVar13 * param_1[0xb] + fVar17 * param_1[0xc],fVar18 * fVar8);
    frame.pcStack_48 = GH_FLOAT_BITS(0x40000000u);
    if (-1.0 <= fVar17) {
      if (1.0 < fVar17) {
        fVar17 = 1.0;
      }
      frame.pcStack_48 = (1.0 - fVar17);
    }
  }
  param_1[9] = fVar13;
  fVar17 = param_5[1];
  param_1[10] = fVar17;
LAB_4037bbfd:
  uVar25 = uVar25 & 0xffffcfff;
  fVar14 = (float)fw_sqrtf(fVar17 * fVar17 + fVar14);
  if (1e-09 < fVar14) {
    uVar25 = uVar25 & 0xffffcfff;
    fVar13 = (float)__divsf3(fVar13,fVar14);
    uVar25 = uVar25 & 0xffffcfff;
    fVar17 = (float)__divsf3(fVar17,fVar14);
  }
  fVar15 = *param_5;
  fVar14 = *param_1;
  fVar21 = param_1[2];
  fVar18 = param_1[1];
  fVar20 = param_1[4];
  fVar19 = param_1[3];
  *param_1 = fVar14 + fVar15;
  fVar22 = param_5[1];
  fVar16 = param_1[5];
  fVar23 = 0.0 - fVar17;
  param_1[1] = fVar18 + fVar22;
  if (param_2 != 0) {
    fVar21 = fVar21 + fVar20;
    fVar19 = fVar19 + fVar16;
    param_1[2] = fVar21;
    param_1[3] = fVar19;
  }
  fVar21 = (fVar14 + fVar15) - fVar21;
  fVar19 = (fVar18 + fVar22) - fVar19;
  fVar22 = param_1[6];
  fVar14 = param_1[7];
  fVar15 = fVar23 * fVar21 + fVar19 * fVar13;
  bVar2 = *(byte *)(param_1 + 0x1e);
  uVar9 = (uint)bVar2;
  fVar18 = fVar21 * fVar13 + fVar19 * fVar17;
  if (uVar9 == 0) {
    fVar19 = 1.0;
  }
  else {
    uVar12 = 0;
    pfVar11 = param_1;
    uVar24 = uVar9;
    do {
      uVar24 = uVar24 - 1;
      pcVar1 = (char *)((int)pfVar11 + 0x3b);
      pfVar11 = (float *)((int)pfVar11 + 1);
      uVar12 = uVar12 + (*pcVar1 == '\0');
    } while (uVar24 != 0 && !(bool)((byte)(uVar25 >> 4) & 1));
    fVar19 = (float)__divsf3((float)uVar12 / 1.0,(float)uVar9 / 1.0);
  }
  fVar21 = fVar8 * 0.25 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  *param_6 = uVar10;
  fVar21 = -3.0;
  if ((-3.0 <= frame.fStack_40) && (fVar21 = 3.0, frame.fStack_40 <= 3.0)) {
    fVar21 = frame.fStack_40;
  }
  fVar21 = fVar21 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  fVar21 = (float)frame.pcStack_48 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  param_6[1] = uVar10;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  fVar21 = fVar13 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  param_6[2] = uVar10;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  fVar21 = fVar17 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  param_6[3] = uVar10;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  param_6[4] = uVar10;
  fVar21 = -4.0;
  if ((-4.0 <= fVar18) && (fVar21 = 4.0, fVar18 <= 4.0)) {
    fVar21 = fVar18;
  }
  fVar21 = fVar21 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar18 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  param_6[5] = uVar10;
  fVar18 = -4.0;
  if ((-4.0 <= fVar15) && (fVar18 = 4.0, fVar15 <= 4.0)) {
    fVar18 = fVar15;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  fVar15 = (fVar13 * fVar20 + fVar17 * fVar16) * 0.25;
  param_6[6] = uVar10;
  fVar18 = -4.0;
  if ((-4.0 <= fVar15) && (fVar18 = 4.0, fVar15 <= 4.0)) {
    fVar18 = fVar15;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  fVar15 = (fVar23 * fVar20 + fVar13 * fVar16) * 0.25;
  param_6[7] = uVar10;
  fVar18 = -4.0;
  if ((-4.0 <= fVar15) && (fVar18 = 4.0, fVar15 <= 4.0)) {
    fVar18 = fVar15;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  bVar3 = *(byte *)((int)param_1 + 0x3a);
  uVar5 = *(ushort *)(param_1 + 0xe);
  param_6[8] = uVar10;
  param_6[9] = (ushort)bVar3 << 8;
  fVar18 = 1.0;
  if (uVar5 < 0x41) {
    fVar18 = (float)uVar5 / 64.0;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  fVar19 = fVar19 * 256.0;
  if (2.1474836e+09 <= fVar19) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar19 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar18 = fVar19 - FLOOR(fVar19);
    uVar25 = (uint)FLOOR(fVar19);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  param_6[10] = uVar10;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  param_6[0xb] = uVar10;
  fVar18 = (float)fw_log1pf(fVar8);
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar19 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar19) && ((0.5 < fVar19 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  param_6[0xc] = uVar10;
  fVar18 = (fVar22 * fVar13 + fVar14 * fVar17) * 0.25;
  fVar17 = -4.0;
  if ((-4.0 <= fVar18) && (fVar17 = 4.0, fVar18 <= 4.0)) {
    fVar17 = fVar18;
  }
  fVar17 = fVar17 * 256.0;
  if (2.1474836e+09 <= fVar17) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar17 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar18 = fVar17 - FLOOR(fVar17);
    uVar25 = (uint)FLOOR(fVar17);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar17 = (float)(int)uVar25 / 1.0;
  if (fVar17 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar17 <= 32767.0) {
      fVar17 = fVar17 * 1.0;
      if (2.1474836e+09 <= fVar17) {
        uVar10 = 0xffff;
      }
      else if (fVar17 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar17;
      }
    }
  }
  param_6[0xd] = uVar10;
  fVar14 = (fVar22 * fVar23 + fVar14 * fVar13) * 0.25;
  fVar13 = -4.0;
  if ((-4.0 <= fVar14) && (fVar13 = 4.0, fVar14 <= 4.0)) {
    fVar13 = fVar14;
  }
  fVar13 = fVar13 * 256.0;
  if (2.1474836e+09 <= fVar13) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar13 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar14 = fVar13 - FLOOR(fVar13);
    uVar25 = (uint)FLOOR(fVar13);
    if ((0.5 <= fVar14) && ((0.5 < fVar14 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar13 = (float)(int)uVar25 / 1.0;
  if (fVar13 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar13 <= 32767.0) {
      fVar13 = fVar13 * 1.0;
      if (2.1474836e+09 <= fVar13) {
        uVar10 = 0xffff;
      }
      else if (fVar13 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar13;
      }
    }
  }
  bVar4 = *(byte *)((int)param_1 + 0x77);
  uVar5 = *(ushort *)(param_1 + 0xe);
  uVar25 = bVar4 + 1;
  param_6[0xe] = uVar10;
  *(ushort *)(param_1 + 0xe) = (-(ushort)(uVar5 != 0 && (bool)bVar3 == bVar7) & uVar5) + 1;
  *(bool *)((int)param_1 + 0x3a) = bVar7;
  *(bool *)((int)param_1 + bVar4 + 0x3b) = bVar7;
  *(char *)((int)param_1 + 0x77) = (char)uVar25 + (char)(uVar25 / 0x3c) * -0x3c;
  if (uVar9 != 0x3c) {
    *(byte *)(param_1 + 0x1e) = bVar2 + 1;
  }
  param_1[4] = (float)param_3 / 1.0;
  param_1[5] = (float)param_4 / 1.0;
  if (param_3 != 0 || param_4 != 0) {
    param_1[6] = (float)param_3 / 1.0;
    param_1[7] = (float)param_4 / 1.0;
    if (param_3 != 0) {
      *(short *)(param_1 + 8) = (short)param_3;
    }
    if (param_4 != 0) {
      *(short *)((int)param_1 + 0x22) = (short)param_4;
    }
  }
  param_1[0xb] = *param_5;
  fVar13 = param_5[1];
  param_1[0xd] = fVar8;
  param_1[0xc] = fVar13;
  return;
}

/* Native entry 0x4037c0f0. 0 conflicting call view(s).
 * SHA-256 8d824b5695997580450bf7a286445c1a1c62693dd60889f2171e8a3266a950c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c0f0 FUN_4037c0f0 */

int fw_sub_4037c0f0(int *param_1, short param_2, short param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_74[4];
      undefined2 uStack_74;
      byte pad_1_fStack_70[2];
      float fStack_70;
      undefined2 uStack_6c;
      byte pad_1_uStack_68[2];
      undefined2 uStack_68;
      byte pad_1_uStack_64[2];
      undefined2 uStack_64;
      byte pad_1_auStack_4c[22];
      undefined1 auStack_4c[10];
      undefined1 auStack_42[30];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *__s;
  undefined2 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;

  uVar2 = (uint)param_2;
  memw();
  uVar3 = (uint)param_3;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar12 = -1;
    goto LAB_4037c709;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x282);
  if (0xff < uVar4) {
    iVar12 = -5;
    goto LAB_4037c709;
  }
  piVar6 = param_1 + 2;
  iVar12 = fw_leaf_40381cd0_push_pair(piVar6,uVar2,uVar3);
  if (iVar12 != 0) goto LAB_4037c709;
  uVar7 = uVar2;
  if ((int)uVar2 < 1) {
    uVar7 = -uVar2;
  }
  uVar9 = uVar3;
  if ((int)uVar3 < 1) {
    uVar9 = -uVar3;
  }
  uVar7 = uVar7 & 0xffff;
  uVar9 = uVar9 & 0xffff;
  uVar1 = *(ushort *)(param_1 + 0x282);
  uVar8 = (uVar7 < uVar9) * uVar9 + (uVar7 >= uVar9) * uVar7;
  uVar5 = (undefined2)uVar8;
  if ((uVar7 == 0 && uVar9 == 0) || (uVar7 = param_1[0x2d0], 0xff < uVar7)) {
    frame.fStack_70 = (float)uVar8 / 1.0;
    fVar14 = (float)uVar8 / 1.0;
  }
  else {
    if (uVar7 != 0) {
      puVar10 = (ushort *)((int)param_1 + uVar7 * 2 + 0xb5a);
      uVar9 = uVar7;
      uVar13 = uVar7;
      do {
        if (*puVar10 <= uVar8) goto LAB_4037c192;
        puVar10[1] = *puVar10;
        uVar13 = uVar13 - 1;
        puVar10 = puVar10 + -1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar13 = 0;
LAB_4037c192:
    fVar14 = (float)uVar8 / 1.0;
    frame.fStack_70 = (float)uVar8 / 1.0;
    fVar15 = (float)param_1[0x2d1];
    fVar16 = (float)param_1[0x357];
    *(undefined2 *)((int)param_1 + uVar13 * 2 + 0xb5c) = uVar5;
    param_1[0x2d0] = uVar7 + 1;
    param_1[0x2d1] = (int)(fVar15 + fVar14);
    param_1[0x357] = (int)(frame.fStack_70 * fVar14 + fVar16);
    if (*(ushort *)(param_1 + 0x2d2) < uVar8) {
      *(undefined2 *)(param_1 + 0x2d2) = uVar5;
    }
  }
  uVar7 = (uint)(0 < (int)uVar2) + ((int)uVar2 >> 0x1f);
  uVar9 = uVar7 & 0xff;
  if (uVar9 != 0) {
    if ((*(byte *)(param_1 + 0x2d5) != 0) &&
       (param_1[0x2d4] = param_1[0x2d4] + 1, *(byte *)(param_1 + 0x2d5) != uVar9)) {
      param_1[0x2d3] = param_1[0x2d3] + 1;
    }
    *(char *)(param_1 + 0x2d5) = (char)uVar7;
  }
  uVar7 = (uint)(0 < (int)uVar3) + ((int)uVar3 >> 0x1f);
  uVar9 = uVar7 & 0xff;
  if (uVar9 != 0) {
    if ((*(byte *)((int)param_1 + 0xb55) != 0) &&
       (param_1[0x2d4] = param_1[0x2d4] + 1, *(byte *)((int)param_1 + 0xb55) != uVar9)) {
      param_1[0x2d3] = param_1[0x2d3] + 1;
    }
    *(char *)((int)param_1 + 0xb55) = (char)uVar7;
  }
  if (uVar1 != 0) {
    fVar15 = frame.fStack_70 - (float)*(ushort *)((int)param_1 + 0xb4a) / 1.0;
    param_1[0x2d6] = (int)((float)param_1[0x2d6] + fVar15 * fVar15);
  }
  fVar20 = (float)param_1[0x374];
  fVar23 = (float)param_1[0x37b];
  fVar16 = (float)param_1[0x375];
  fVar19 = (float)param_1[0x37c];
  fVar15 = (float)param_1[0x376];
  fVar17 = (float)param_1[0x37d];
  fVar22 = (float)param_1[0x377];
  *(undefined2 *)((int)param_1 + 0xb4a) = uVar5;
  param_1[0x358] = (int)(fVar14 * fVar20 + (float)param_1[0x358]);
  param_1[0x35f] = (int)(fVar14 * fVar23 + (float)param_1[0x35f]);
  param_1[0x374] = (int)((float)param_1[0x366] * fVar20 - (float)param_1[0x36d] * fVar23);
  param_1[0x359] = (int)(fVar16 * fVar14 + (float)param_1[0x359]);
  fVar18 = (float)param_1[0x37e];
  fVar21 = (float)param_1[0x378];
  param_1[0x376] = (int)((float)param_1[0x368] * fVar15 - fVar17 * (float)param_1[0x36f]);
  param_1[0x37b] = (int)((float)param_1[0x366] * fVar23 + (float)param_1[0x36d] * fVar20);
  param_1[0x361] = (int)(fVar17 * fVar14 + (float)param_1[0x361]);
  fVar20 = (float)param_1[0x37f];
  param_1[0x375] = (int)((float)param_1[0x367] * fVar16 - (float)param_1[0x36e] * fVar19);
  param_1[0x35a] = (int)(fVar15 * fVar14 + (float)param_1[0x35a]);
  fVar23 = (float)param_1[0x379];
  param_1[0x360] = (int)(fVar19 * fVar14 + (float)param_1[0x360]);
  param_1[0x37c] = (int)((float)param_1[0x367] * fVar19 + (float)param_1[0x36e] * fVar16);
  fVar16 = (float)param_1[0x380];
  param_1[0x37d] = (int)(fVar15 * (float)param_1[0x36f] + (float)param_1[0x368] * fVar17);
  fVar15 = (float)param_1[0x37a];
  param_1[0x35b] = (int)((float)param_1[0x35b] + fVar14 * fVar22);
  param_1[0x362] = (int)((float)param_1[0x362] + fVar14 * fVar18);
  param_1[0x377] = (int)(fVar22 * (float)param_1[0x369] - fVar18 * (float)param_1[0x370]);
  param_1[0x37e] = (int)(fVar22 * (float)param_1[0x370] + fVar18 * (float)param_1[0x369]);
  param_1[0x35c] = (int)((float)param_1[0x35c] + fVar14 * fVar21);
  param_1[0x363] = (int)((float)param_1[0x363] + fVar14 * fVar20);
  param_1[0x378] = (int)(fVar21 * (float)param_1[0x36a] - fVar20 * (float)param_1[0x371]);
  param_1[0x37f] = (int)(fVar21 * (float)param_1[0x371] + fVar20 * (float)param_1[0x36a]);
  param_1[0x35d] = (int)((float)param_1[0x35d] + fVar14 * fVar23);
  param_1[0x364] = (int)((float)param_1[0x364] + fVar14 * fVar16);
  param_1[0x379] = (int)(fVar23 * (float)param_1[0x36b] - fVar16 * (float)param_1[0x372]);
  param_1[0x380] = (int)(fVar23 * (float)param_1[0x372] + fVar16 * (float)param_1[0x36b]);
  fVar16 = (float)param_1[0x381];
  param_1[0x35e] = (int)((float)param_1[0x35e] + fVar15 * fVar14);
  uVar7 = param_1[0x2d0];
  if ((uVar1 & 1) != 0) {
    frame.fStack_70 = 0.0 - frame.fStack_70;
  }
  fVar20 = (float)uVar7 / 1.0;
  param_1[0x365] = (int)((float)param_1[0x365] + fVar16 * fVar14);
  param_1[0x37a] = (int)(fVar15 * (float)param_1[0x36c] - fVar16 * (float)param_1[0x373]);
  param_1[0x381] = (int)(fVar15 * (float)param_1[0x373] + fVar16 * (float)param_1[0x36c]);
  param_1[0x382] = (int)((float)param_1[0x382] + frame.fStack_70);
  fVar14 = (float)__divsf3(fVar20,(float)(uVar1 + 1) / 1.0);
  fVar14 = fVar14 * 256.0;
  if (2.1474836e+09 <= fVar14) {
    uVar9 = 0x7fffffff;
  }
  else if (fVar14 <= -2.1474836e+09) {
    uVar9 = 0x80000000;
  }
  else {
    fVar15 = fVar14 - FLOOR(fVar14);
    uVar9 = (uint)FLOOR(fVar14);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar9 & 1) != 0)))) {
      uVar9 = uVar9 + 1;
    }
  }
  fVar14 = (float)(int)uVar9 / 1.0;
  if (fVar14 < -32768.0) {
    frame.uStack_74 = 0x8000;
  }
  else {
    frame.uStack_74 = 0x7fff;
    if (fVar14 <= 32767.0) {
      fVar14 = fVar14 * 1.0;
      if (2.1474836e+09 <= fVar14) {
        frame.uStack_74 = 0xffff;
      }
      else if (fVar14 <= -2.1474836e+09) {
        frame.uStack_74 = 0;
      }
      else {
        frame.uStack_74 = (undefined2)(int)fVar14;
      }
    }
  }
  uVar11 = 0;
  if (uVar7 != 0) {
    uVar11 = __divsf3(param_1[0x2d1],fVar20);
  }
  fVar14 = (float)fw_log1pf(uVar11);
  fVar14 = fVar14 * 256.0;
  if (2.1474836e+09 <= fVar14) {
    uVar7 = 0x7fffffff;
  }
  else if (fVar14 <= -2.1474836e+09) {
    uVar7 = 0x80000000;
  }
  else {
    fVar15 = fVar14 - FLOOR(fVar14);
    uVar7 = (uint)FLOOR(fVar14);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar7 & 1) != 0)))) {
      uVar7 = uVar7 + 1;
    }
  }
  fVar14 = (float)(int)uVar7 / 1.0;
  if (fVar14 < -32768.0) {
    GH_SLICE2(frame.fStack_70,0) = 0x8000;
  }
  else {
    GH_SLICE2(frame.fStack_70,0) = 0x7fff;
    if (fVar14 <= 32767.0) {
      fVar14 = fVar14 * 1.0;
      if (2.1474836e+09 <= fVar14) {
        GH_SLICE2(frame.fStack_70,0) = 0xffff;
      }
      else if (fVar14 <= -2.1474836e+09) {
        GH_SLICE2(frame.fStack_70,0) = 0;
      }
      else {
        GH_SLICE2(frame.fStack_70,0) = (undefined2)(int)fVar14;
      }
    }
  }
  fVar14 = (float)fw_log1pf((float)*(ushort *)(param_1 + 0x2d2) / 1.0);
  fVar14 = fVar14 * 256.0;
  if (2.1474836e+09 <= fVar14) {
    uVar7 = 0x7fffffff;
  }
  else if (fVar14 <= -2.1474836e+09) {
    uVar7 = 0x80000000;
  }
  else {
    fVar15 = fVar14 - FLOOR(fVar14);
    uVar7 = (uint)FLOOR(fVar14);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar7 & 1) != 0)))) {
      uVar7 = uVar7 + 1;
    }
  }
  fVar14 = (float)(int)uVar7 / 1.0;
  if (fVar14 < -32768.0) {
    frame.uStack_6c = 0x8000;
  }
  else {
    frame.uStack_6c = 0x7fff;
    if (fVar14 <= 32767.0) {
      fVar14 = fVar14 * 1.0;
      if (2.1474836e+09 <= fVar14) {
        frame.uStack_6c = 0xffff;
      }
      else if (fVar14 <= -2.1474836e+09) {
        frame.uStack_6c = 0;
      }
      else {
        frame.uStack_6c = (undefined2)(int)fVar14;
      }
    }
  }
  fVar14 = 0.0;
  if (param_1[0x2d4] != 0) {
    fVar14 = (float)__divsf3((float)(uint)param_1[0x2d3] / 1.0,(float)(uint)param_1[0x2d4] / 1.0);
  }
  fVar14 = fVar14 * 256.0;
  if (2.1474836e+09 <= fVar14) {
    uVar7 = 0x7fffffff;
  }
  else if (fVar14 <= -2.1474836e+09) {
    uVar7 = 0x80000000;
  }
  else {
    fVar15 = fVar14 - FLOOR(fVar14);
    uVar7 = (uint)FLOOR(fVar14);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar7 & 1) != 0)))) {
      uVar7 = uVar7 + 1;
    }
  }
  fVar14 = (float)(int)uVar7 / 1.0;
  if (fVar14 < -32768.0) {
    frame.uStack_68 = 0x8000;
  }
  else {
    frame.uStack_68 = 0x7fff;
    if (fVar14 <= 32767.0) {
      fVar14 = fVar14 * 1.0;
      if (2.1474836e+09 <= fVar14) {
        frame.uStack_68 = 0xffff;
      }
      else if (fVar14 <= -2.1474836e+09) {
        frame.uStack_68 = 0;
      }
      else {
        frame.uStack_68 = (undefined2)(int)fVar14;
      }
    }
  }
  fVar14 = (float)fw_log1pf(param_1[0x2d6]);
  fVar14 = fVar14 * 0.69508773 * 256.0;
  if (2.1474836e+09 <= fVar14) {
    uVar7 = 0x7fffffff;
  }
  else if (fVar14 <= -2.1474836e+09) {
    uVar7 = 0x80000000;
  }
  else {
    fVar15 = fVar14 - FLOOR(fVar14);
    uVar7 = (uint)FLOOR(fVar14);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar7 & 1) != 0)))) {
      uVar7 = uVar7 + 1;
    }
  }
  fVar14 = (float)(int)uVar7 / 1.0;
  if (fVar14 < -32768.0) {
    frame.uStack_64 = 0x8000;
  }
  else {
    frame.uStack_64 = 0x7fff;
    if (fVar14 <= 32767.0) {
      fVar14 = fVar14 * 1.0;
      if (2.1474836e+09 <= fVar14) {
        frame.uStack_64 = 0xffff;
      }
      else if (fVar14 <= -2.1474836e+09) {
        frame.uStack_64 = 0;
      }
      else {
        frame.uStack_64 = (undefined2)(int)fVar14;
      }
    }
  }
  iVar12 = fw_sub_4037f544(param_1 + 0x202,(float)(int)uVar2 / 1.0,(float)(int)uVar3 / 1.0,frame.auStack_4c);
  __s = param_1 + 899;
  memset(__s,0,0x1e);
  if ((iVar12 != 0) && (3 < uVar4)) {
    uVar7 = uVar4 - 4 & 0xffff;
    fw_sub_4037bb00(param_1 + 0x283,uVar7,(int)*(short *)((int)param_1 + uVar7 * 4 + 0x10a),
                 (int)(short)param_1[uVar7 + 0x43],frame.auStack_4c,__s);
  }
  if (uVar4 < 0x80) {
LAB_4037c6e2:
    *(undefined2 *)((int)param_1 + 0xe2a) = frame.uStack_74;
    *(undefined2 *)(param_1 + 0x38b) = GH_SLICE2(frame.fStack_70,0);
    *(undefined2 *)((int)param_1 + 0xe2e) = frame.uStack_6c;
    *(undefined2 *)(param_1 + 0x38c) = frame.uStack_68;
    *(undefined2 *)((int)param_1 + 0xe32) = frame.uStack_64;
    iVar12 = fw_sub_4037d850(piVar6,__s);
  }
  else {
    iVar12 = fw_sub_4037f544(param_1 + 0x242,(float)(int)uVar2 / 1.0,(float)(int)uVar3 / 1.0,frame.auStack_4c
                         );
    if ((iVar12 != 0) && (0x83 < uVar4)) {
      uVar2 = uVar4 - 4 & 0xffff;
      fw_sub_4037bb00(param_1 + 0x2a2,uVar4 - 0x84 & 0xffff,
                   (int)*(short *)((int)param_1 + uVar2 * 4 + 0x10a),
                   (int)(short)param_1[uVar2 + 0x43],frame.auStack_4c,frame.auStack_42);
    }
    if (uVar4 < 0xc4) goto LAB_4037c6e2;
    *(bool *)((int)param_1 + uVar4 + 0xa40) = param_2 != 0 || param_3 != 0;
    *(undefined2 *)((int)param_1 + 0xe2a) = frame.uStack_74;
    *(undefined2 *)(param_1 + 0x38b) = GH_SLICE2(frame.fStack_70,0);
    *(undefined2 *)((int)param_1 + 0xe2e) = frame.uStack_6c;
    *(undefined2 *)(param_1 + 0x38c) = frame.uStack_68;
    *(undefined2 *)((int)param_1 + 0xe32) = frame.uStack_64;
    iVar12 = fw_sub_4037d850(piVar6,__s);
    if (iVar12 != 0) goto LAB_4037c709;
    if (uVar4 == 0xff) {
      iVar12 = fw_sub_42018fd0(param_1);
    }
  }
  if (iVar12 == 0) {
    *(short *)(param_1 + 0x282) = (short)param_1[0x282] + 1;
  }
LAB_4037c709:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar12;
}

