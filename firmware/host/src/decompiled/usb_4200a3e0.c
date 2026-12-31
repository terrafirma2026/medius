/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200a3e0. 1 conflicting call view(s).
 * SHA-256 be7826da4b0cdaf9d957e651532b41278f4bac3dd99d34ae5abc4799e20bf7ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a3e0 FUN_4200a3e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbh_hid_set_idle(int *param_1, undefined1 param_2, undefined1 param_3)
{
  undefined4 uVar1;
  undefined1 *puVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    puVar2 = *(undefined1 **)(*param_1 + 0x48);
    *puVar2 = 0x21;
    puVar2[1] = 10;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = *(undefined1 *)((int)param_1 + 0x97);
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    uVar1 = fw_usbh_control_transfer__gh_args0();
  }
  return uVar1;
}

/* Native entry 0x4200a428. 1 conflicting call view(s).
 * SHA-256 5cc7dd11769537d85eef66bfc426e4dc6c82f25feaeb8c44820eddeb1c1dacd6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a428 FUN_4200a428 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_host_hid_class_connect(int param_1, byte param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *__s;
  uint __c;
  uint uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;

  uVar7 = (uint)param_2;
  if ((*(ushort *)(param_1 + 0x2c) <= uVar7) ||
     (iVar12 = uVar7 * 0x20, *(char *)(*(int *)(param_1 + 0x28) + iVar12 + 0x1c) == '\0')) {
    return 0xfffffffe;
  }
  uVar3 = 0;
  iVar14 = 5;
  while( true ) {
    uVar4 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
    __c = uVar4 & DAT_3fcb39ec;
    if ((uVar4 & DAT_3fcb39ec) == 0) break;
    uVar3 = uVar3 + 1;
    if (iVar14 == 0) {
      return 0xffffffff;
    }
    iVar14 = iVar14 + -1;
  }
  __s = &DAT_3fcb39f0 + (uVar3 & 0xffff) * 0x28;
  DAT_3fcb39ec = uVar4 | DAT_3fcb39ec;
  uVar15 = 0;
  memset(__s,__c,0xa0);
  (&DAT_3fcb3a88)[uVar3 * 0xa0] = (char)uVar3;
  (&DAT_3fcb3a87)[uVar3 * 0xa0] = param_2;
  iVar14 = *(int *)(param_1 + 0x28);
  uVar4 = (uint)*(ushort *)(param_1 + 0x1e);
  (&DAT_3fcb39f0)[uVar3 * 0x28] = param_1;
  *(undefined4 **)(iVar14 + iVar12 + 0x14) = __s;
  if (1 < uVar4) {
    iVar14 = *(int *)(param_1 + 0x40);
    uVar10 = 2;
    uVar2 = __c;
    uVar9 = __c;
    do {
      pbVar5 = (byte *)(iVar14 + uVar9);
      uVar8 = (uint)*pbVar5;
      if ((uVar8 < 2) || (uVar13 = uVar8 + uVar9, (int)uVar4 < (int)uVar13)) break;
      bVar1 = pbVar5[1];
      if (bVar1 < 0xc) {
        if ((1U << (bVar1 & 0x1f) & 0x814) != 0) {
          if (uVar2 != 0) break;
          if (((bVar1 == 4 && 8 < uVar8) && (*(byte *)(iVar14 + uVar10) == uVar7)) &&
             (pbVar5[3] == 0)) {
            (&DAT_3fcb3a86)[(uVar3 & 0xffff) * 0xa0] = pbVar5[7];
            uVar13 = *pbVar5 + uVar9;
            uVar2 = (uint)(bVar1 == 4 && 8 < uVar8);
          }
        }
      }
      else if ((bVar1 == 0x21) && (uVar2 != 0)) {
        if ((5 < uVar8) && ((pbVar5[1] == 0x21 && (pbVar5[5] != 0)))) {
          goto LAB_4200a55e;
        }
        break;
      }
      uVar9 = uVar13 & 0xffff;
      uVar10 = uVar9 + 2;
    } while (uVar10 <= uVar4);
  }
  goto LAB_4200a4c9;
  while( true ) {
    if (pbVar5[__c + 6] == 0x22) {
      uVar6 = *(undefined2 *)(pbVar5 + __c + 7);
      goto LAB_4200a590;
    }
    __c = uVar7;
    if ((uint)pbVar5[5] * 3 == uVar7) break;
LAB_4200a55e:
    uVar7 = __c + 3;
    if (uVar8 < __c + 9) break;
  }
LAB_4200a4c9:
  uVar6 = 0;
LAB_4200a590:
  iVar11 = uVar3 * 0xa0;
  iVar12 = *(int *)(param_1 + 0x28) + iVar12;
  iVar14 = *(int *)(iVar12 + 0x18);
  *(undefined2 *)(&DAT_3fcb3a84 + iVar11) = uVar6;
  uVar7 = (uint)*(byte *)(iVar14 + 4);
  if (uVar7 != 0) {
    iVar14 = *(int *)(iVar14 + 0xc);
    do {
      uVar7 = uVar7 - 1;
      if ((*(byte *)(iVar14 + 2) & 0x80) == 0) {
        *(int *)(&DAT_3fcb39f8 + iVar11) = iVar14;
      }
      else {
        *(int *)(&DAT_3fcb39f4 + iVar11) = iVar14;
      }
      iVar14 = iVar14 + 7;
    } while (uVar7 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
  }
  fw_snprintf__gh_args4(iVar12,0x10,"/dev/input%d",(&DAT_3fcb3a88)[uVar3 * 0xa0]);
  fw_hid_attach_interface(__s);
  return 0;
}

/* Native entry 0x4200a5f0. 1 conflicting call view(s).
 * SHA-256 7a96518957555c1aacbdeaed7945b40ea045e14418c90e98a53c1756453544bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a5f0 FUN_4200a5f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_host_hid_class_disconnect(int param_1, uint param_2)
{
  int iVar1;
  void *__s;

  if ((param_2 & 0xff) < (uint)*(ushort *)(param_1 + 0x2c)) {
    iVar1 = (param_2 & 0xff) * 0x20;
    __s = *(void **)(*(int *)(param_1 + 0x28) + iVar1 + 0x14);
    if (__s != (void *)0x0) {
      if (*(int *)((int)__s + 4) != 0) {
        fw_usbh_kill_urb((int)__s + 0xc);
      }
      if (*(int *)((int)__s + 8) != 0) {
        fw_usbh_kill_urb((int)__s + 0x50);
      }
      if (*(char *)(*(int *)(param_1 + 0x28) + iVar1) != '\0') {
        fw_usb_osal_thread_schedule_other();
        fw_hid_on_class_removed__gh_args1(__s);
      }
      if (*(byte *)((int)__s + 0x98) < 0x20) {
        DAT_3fcb39ec = (uint)(0xfffffffefffffffe >> 0x20 - (*(byte *)((int)__s + 0x98) & 0x1f)) &
                       DAT_3fcb39ec;
      }
      memset(__s,0,0xa0);
    }
  }
  return 0;
}

/* Native entry 0x4200a668. 0 conflicting call view(s).
 * SHA-256 f95ba897ddbdbf81a7647c0f3b9c88d0ef840adcf8bd682efd66342dfb21348a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a668 FUN_4200a668 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_usbh_find_port_in_hub(int param_1, uint param_2, uint param_3)
{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  ushort uVar5;
  byte bVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;

  if (*(byte *)(param_1 + 2) == param_2) {
    if (param_3 != 0) {
      uVar8 = (uint)*(byte *)(param_1 + 5);
      if ((uVar8 < 4) * uVar8 + (uint)(uVar8 >= 4) * 4 < param_3) {
        return 0;
      }
      if (*(char *)((param_3 - 1) * 0xa8 + param_1 + 0x20) == '\0') {
        return 0;
      }
      return (param_3 - 1 & 0xffff) * 0xa8 + param_1 + 0x20;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
    bVar6 = 0;
    pcVar3 = (char *)(param_1 + 0x20);
    if (bVar1 != 0) {
      do {
        if ((*pcVar3 != '\0') && (uVar2 = *(ushort *)(pcVar3 + 0x2c), uVar2 != 0)) {
          uVar5 = 0;
          piVar7 = (int *)(*(int *)(pcVar3 + 0x28) + 0x10);
          do {
            if (((((undefined4 *)*piVar7 != (undefined4 *)0x0) &&
                 (pcVar9 = *(char **)*piVar7, pcVar9 != (char *)0x0)) &&
                (iVar4 = strcmp(pcVar9,"hub"), iVar4 == 0)) &&
               ((pcVar9 = (char *)piVar7[1], pcVar9 != (char *)0x0 && (*pcVar9 != '\0')))) {
              iVar4 = fw_usbh_find_port_in_hub(pcVar9,param_2,param_3);
              if (iVar4 == 0) {
                memw();
                breakpoint(0x1000,0x4200a725,1,0xf);
                return 0;
              }
              return iVar4;
            }
            uVar5 = uVar5 + 1;
            piVar7 = piVar7 + 8;
          } while (uVar5 < uVar2);
        }
        bVar6 = bVar6 + 1;
        pcVar3 = pcVar3 + 0xa8;
      } while ((bVar6 != 4) && (bVar6 < bVar1));
    }
  }
  return 0;
}

/* Native entry 0x4200a72c. 0 conflicting call view(s).
 * SHA-256 21279b35ac637cc764e63055cd01db75c53a6ab98135f39e8d50cdc9a5534ccb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a72c FUN_4200a72c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_usbh_valid_ep0_packet_size(uint param_1, uint param_2)
{
  if (param_1 != 3) {
    if (3 < param_1) {
      return -((1 < (param_1 - 5 & 0xff)) - 1) & (uint)(param_2 == 9);
    }
    if (param_1 == 1) {
      return (uint)(param_2 == 8);
    }
    if (param_1 != 2) {
      return 0;
    }
    if (param_2 < 0x21) {
      if (param_2 < 8) {
        return 0;
      }
      return 0x1000101U >> (param_2 - 8 & 0x1f) & 1;
    }
  }
  return (uint)(param_2 == 0x40);
}

/* Native entry 0x4200a794. 1 conflicting call view(s).
 * SHA-256 709d6b4843a57c991b006ec5bd702cdebd9ecfc3791ccd091cf4237b73c62a2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a794 FUN_4200a794 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_retire_descriptor_storage(undefined4 param_1, undefined4 param_2)
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;

  uVar3 = fw_usbh_critical_enter();
  iVar2 = DAT_3fcb41b0;
  bVar1 = DAT_3fcb41ac;
  uVar5 = (uint)DAT_3fcb41ac;
  if (uVar5 == 8) {
    pvVar4 = memmove(&DAT_3fcb41b0,&DAT_3fcb41b8,0x38);
    *(undefined4 *)((int)pvVar4 + 0x38) = param_2;
    *(undefined4 *)((int)pvVar4 + 0x3c) = param_1;
    DAT_3fcb41ac = bVar1;
    fw_usbh_critical_exit__gh_args1(uVar3);
    if (iVar2 != 0) {
      fw_usb_osal_free(iVar2);
    }
  }
  else {
    DAT_3fcb41ac = DAT_3fcb41ac + 1;
    (&DAT_3fcb41b0)[uVar5 * 2] = param_2;
    (&DAT_3fcb41b4)[uVar5 * 2] = param_1;
    fw_usbh_critical_exit();
  }
  return;
}

/* Native entry 0x4200a7f8. 2 conflicting call view(s).
 * SHA-256 8cfc9dddd9e035592f48f430cb40d6de2d4810964932da9cdc92fef66450c433 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a7f8 FUN_4200a7f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_parse_configuration(int param_1, char *param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x290. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_28c[4];
      uint uStack_28c;
      byte pad_1_uStack_284[4];
      uint uStack_284;
      void *pvStack_280;
      uint uStack_27c;
      int iStack_278;
      byte pad_1_uStack_270[4];
      uint uStack_270;
      void *pvStack_26c;
      byte pad_1_local_244[36];
      undefined4 local_244[8];
      ushort local_224[256];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 *puVar5;
  byte *__src;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
  uint uVar21;
  void *pvVar22;
  undefined4 *puVar23;
  byte bVar24;
  void *pvVar25;
  int iVar26;
  int iVar27;
  uint uVar28;

  uVar28 = 0;
  cVar1 = *param_2;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if ((cVar1 == '\t') && (param_2[1] == '\x02')) {
    uVar15 = 0;
    if (9 < param_3) {
      *(undefined2 *)(param_1 + 0x1c) = 0x209;
      bVar4 = *(ushort *)(param_2 + 2) < param_3;
      *(ushort *)(param_1 + 0x1e) =
           (ushort)bVar4 * *(ushort *)(param_2 + 2) + (ushort)!bVar4 * (short)param_3;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 4);
      *(char *)(param_1 + 0x24) = param_2[8];
      puVar17 = frame.local_224;
      iVar27 = 0x7f;
      while( true ) {
        puVar17[0] = 0;
        puVar17[1] = 0;
        puVar17 = puVar17 + 2;
        if (iVar27 == 0) break;
        iVar27 = iVar27 + -1;
      }
      if (param_3 == 10) {
        uVar11 = 0;
        uVar8 = 0xff;
        frame.uStack_27c = 0;
        frame.uStack_284 = 0xff;
        frame.pvStack_280 = (void *)0x0;
        frame.uStack_28c = 0;
        frame.iStack_278 = 0;
        goto LAB_4200a8ae;
      }
      bVar4 = false;
      uVar8 = 0xff;
      frame.pvStack_280 = (void *)0x0;
      frame.uStack_27c = 0;
      frame.uStack_28c = 0;
      frame.uStack_284 = 0xff;
      frame.pvStack_26c = (void *)0x0;
      frame.iStack_278 = 0;
      do {
        bVar24 = 1;
        frame.uStack_270 = 0;
        __src = (byte *)(param_2 + 9);
        uVar11 = 9;
        do {
          uVar13 = (uint)*__src;
          if ((uVar13 < 2) || (uVar18 = uVar13 + uVar11, param_3 < uVar18)) break;
          if (__src[1] == 4) {
            if (uVar13 < 9) {
              bVar24 = 1;
            }
            else {
              uVar12 = (uint)__src[2];
              uVar8 = (uint)__src[4];
              if (bVar4) {
                if ((uVar12 < frame.uStack_28c) && (uVar8 + frame.uStack_270 <= frame.uStack_27c)) {
                  iVar27 = *(int *)(param_1 + 0x28) + uVar12 * 0x20;
                  uVar21 = (uint)*(byte *)(iVar27 + 0x1c);
                  if (uVar21 == 0) {
LAB_4200aa98:
                    if (frame.local_224[uVar12] <= uVar21) {
                      frame.pvStack_280 = (void *)0x0;
                      bVar24 = 1;
                      frame.uStack_284 = 0;
                      goto LAB_4200ab51;
                    }
                    *(byte *)(iVar27 + 0x1c) = *(byte *)(iVar27 + 0x1c) + 1;
                    frame.pvStack_280 = (void *)(*(int *)(iVar27 + 0x18) + uVar21 * 0x10);
                  }
                  else {
                    uVar20 = uVar21 * 0x10 - 0x10 >> 4;
                    pvVar6 = *(void **)(iVar27 + 0x18);
                    frame.pvStack_280 = (void *)0x0;
                    while( true ) {
                      if (*(byte *)((int)pvVar6 + 3) == __src[3]) {
                        frame.pvStack_280 = pvVar6;
                      }
                      pvVar6 = (void *)((int)pvVar6 + 0x10);
                      if (uVar20 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                      uVar20 = uVar20 - 1;
                    }
                    if (frame.pvStack_280 == (void *)0x0) goto LAB_4200aa98;
                  }
                  uVar28 = uVar28 & 0xffffcfff;
                  memcpy(frame.pvStack_280,__src,9);
                  bVar24 = 0;
                  pvVar6 = frame.pvStack_26c;
                  if (uVar8 == 0) {
                    pvVar6 = (void *)0x0;
                  }
                  frame.pvStack_26c = (void *)((int)frame.pvStack_26c + uVar8 * 7);
                  *(void **)((int)frame.pvStack_280 + 0xc) = pvVar6;
                  uVar13 = (uint)*__src;
                  uVar18 = uVar11 + uVar13;
                  frame.uStack_284 = 0;
                  frame.uStack_270 = uVar8 + frame.uStack_270;
                }
                else {
                  bVar24 = 1;
                  frame.uStack_284 = 0;
                }
              }
              else {
                if (frame.uStack_28c <= uVar12) {
                  frame.uStack_28c = uVar12 + 1;
                }
                bVar24 = 0;
                frame.local_224[uVar12] = frame.local_224[uVar12] + 1;
                frame.uStack_27c = frame.uStack_27c + uVar8;
                frame.uStack_284 = 0;
              }
            }
          }
          else if ((__src[1] != 5) || ((bool)(bVar24 | bVar4 ^ 1U))) {
          }
          else if (frame.uStack_284 < uVar8 && 6 < uVar13) {
            uVar28 = uVar28 & 0xffffcfff;
            memcpy((void *)(*(int *)((int)frame.pvStack_280 + 0xc) + frame.uStack_284 * 7),__src,7);
            uVar13 = (uint)*__src;
            frame.uStack_284 = frame.uStack_284 + 1 & 0xff;
            uVar18 = uVar11 + uVar13;
            bVar24 = 0;
          }
          else {
            bVar24 = 0;
          }
LAB_4200ab51:
          __src = __src + uVar13;
          uVar11 = uVar18;
        } while (uVar18 + 2 <= param_3);
        if (bVar4) goto LAB_4200ab79;
        uVar11 = 0;
        if (frame.uStack_28c != 0) {
          puVar17 = frame.local_224;
          uVar11 = frame.uStack_28c * 2 - 2 >> 1;
          while( true ) {
            uVar3 = *puVar17;
            puVar17 = puVar17 + 1;
            frame.iStack_278 = frame.iStack_278 + (uint)uVar3;
            if (uVar11 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
            uVar11 = uVar11 - 1;
          }
          uVar11 = frame.uStack_28c;
        }
LAB_4200a8ae:
        uVar13 = (uVar11 * 2 + frame.iStack_278) * 0x10 + frame.uStack_27c * 7;
        uVar28 = uVar28 & 0xffffcfff;
        uVar15 = fw_usbh_critical_enter();
        if (DAT_3fcb41ac == 0) {
          uVar28 = uVar28 & 0xffffcfff;
          fw_usbh_critical_exit();
        }
        else {
          uVar21 = 0;
          uVar12 = (uint)DAT_3fcb41ac * 8 - 8 >> 3;
          puVar16 = &DAT_3fcb41b0;
          uVar18 = 0;
          while( true ) {
            iVar27 = puVar16[1];
            if (param_1 == iVar27) {
              frame.local_244[uVar18] = *puVar16;
              uVar18 = uVar18 + 1 & 0xff;
            }
            else {
              (&DAT_3fcb41b0)[uVar21 * 2] = *puVar16;
              (&DAT_3fcb41b4)[uVar21 * 2] = iVar27;
              uVar21 = uVar21 + 1 & 0xff;
            }
            puVar16 = puVar16 + 2;
            if (uVar12 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
            uVar12 = uVar12 - 1;
          }
          DAT_3fcb41ac = (byte)uVar21;
          uVar28 = uVar28 & 0xffffcfff;
          fw_usbh_critical_exit__gh_args1(uVar15);
          puVar16 = frame.local_244;
          puVar5 = puVar16 + uVar18;
          if (uVar18 != 0) {
            do {
              uVar15 = *puVar16;
              puVar16 = puVar16 + 1;
              uVar28 = uVar28 & 0xffffcfff;
              fw_usb_osal_free(uVar15);
            } while (puVar16 != puVar5);
          }
        }
        *(undefined2 *)(param_1 + 0x2c) = 0;
        iVar27 = *(int *)(param_1 + 0x30);
        memw();
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        if (iVar27 != 0) {
          uVar28 = uVar28 & 0xffffcfff;
          fw_usbh_retire_descriptor_storage__gh_args1(param_1);
        }
        pvVar6 = (void *)0x0;
        if (uVar13 != 0) {
          uVar28 = uVar28 & 0xffffcfff;
          pvVar6 = (void *)fw_usb_osal_malloc(uVar13);
          if (pvVar6 == (void *)0x0) {
            fw_host_report_enumeration_limit(param_1,4,(uVar13 < 0xffff) * uVar13 + (uint)(uVar13 >= 0xffff) * 0xffff);
            uVar15 = 0xffffffff;
            break;
          }
          uVar28 = uVar28 & 0xffffcfff;
          memset(pvVar6,0,uVar13);
        }
        frame.pvStack_26c = (void *)((int)pvVar6 + uVar11 * 0x20);
        if (frame.uStack_28c != 0) {
          uVar11 = (uint)((int)frame.pvStack_26c + (-0x20 - (int)pvVar6)) >> 5;
          puVar17 = frame.local_224;
          pvVar19 = frame.pvStack_26c;
          pvVar22 = pvVar6;
          while( true ) {
            uVar3 = *puVar17;
            pvVar25 = (void *)0x0;
            if (uVar3 != 0) {
              pvVar25 = pvVar19;
            }
            *(void **)((int)pvVar22 + 0x18) = pvVar25;
            puVar17 = puVar17 + 1;
            pvVar19 = (void *)((int)pvVar19 + (uint)uVar3 * 0x10);
            pvVar22 = (void *)((int)pvVar22 + 0x20);
            if (uVar11 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
            uVar11 = uVar11 - 1;
          }
        }
        *(void **)(param_1 + 0x30) = pvVar6;
        *(void **)(param_1 + 0x28) = pvVar6;
        if (param_3 == 10) goto LAB_4200ab79;
        bVar4 = true;
        frame.pvStack_26c = (void *)((int)frame.pvStack_26c + frame.iStack_278 * 0x10);
      } while( true );
    }
  }
  else {
    uVar15 = 0xfffffffe;
  }
LAB_4200ac21:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar15;
LAB_4200ab79:
  if (frame.uStack_28c != 0) {
    iVar26 = *(int *)(param_1 + 0x28);
    iVar27 = frame.uStack_28c * 0x20 + iVar26;
    do {
      if (1 < *(byte *)(iVar26 + 0x1c)) {
        puVar5 = *(undefined4 **)(iVar26 + 0x18);
        bVar24 = 1;
        puVar16 = puVar5;
        do {
          puVar23 = puVar16 + 4;
          uVar9 = puVar16[6];
          uVar15 = *puVar23;
          uVar7 = puVar16[5];
          uVar10 = puVar16[7];
          bVar2 = *(byte *)((int)puVar16 + 0x13);
          puVar14 = puVar16 + (uint)(byte)(bVar24 - 1) * -4 + -4;
          do {
            if (*(byte *)((int)puVar16 + 3) <= bVar2) {
              puVar16 = puVar16 + 4;
              goto LAB_4200abfc;
            }
            puVar16[4] = *puVar16;
            puVar16[5] = puVar16[1];
            puVar16[6] = puVar16[2];
            puVar16[7] = puVar16[3];
            puVar16 = puVar16 + -4;
          } while (puVar14 != puVar16);
          puVar16 = puVar5;
LAB_4200abfc:
          *puVar16 = uVar15;
          puVar16[1] = uVar7;
          puVar16[2] = uVar9;
          puVar16[3] = uVar10;
          bVar24 = bVar24 + 1;
          puVar16 = puVar23;
        } while (bVar24 < *(byte *)(iVar26 + 0x1c));
      }
      iVar26 = iVar26 + 0x20;
    } while (iVar27 != iVar26);
  }
  memw();
  *(short *)(param_1 + 0x2c) = (short)frame.uStack_28c;
  uVar15 = 0;
  goto LAB_4200ac21;
}

/* Native entry 0x4200ac3c. 0 conflicting call view(s).
 * SHA-256 131e2cb87bd0169e2dfe86a6ec8de2fdd5bbfdb055d3a332935c7900e624dce3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ac3c FUN_4200ac3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_bind_interfaces(int param_1)
{
  byte bVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;

  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),*(undefined1 *)(param_1 + 1),0xff,5);
  uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
  if (uVar8 != 0) {
    uVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x28) + uVar4 * 0x20;
      if (*(char *)(iVar5 + 0x1c) != '\0') {
        if (DAT_3fcb4544 < DAT_3fcb4540) {
          iVar9 = *(int *)(iVar5 + 0x18);
          pbVar7 = DAT_3fcb4544;
          do {
            bVar1 = *pbVar7;
            if ((((((bVar1 & 4) == 0) || (pbVar7[1] == *(byte *)(iVar9 + 5))) &&
                 (((bVar1 & 8) == 0 || (pbVar7[2] == *(byte *)(iVar9 + 6))))) &&
                (((bVar1 & 0x10) == 0 || (pbVar7[3] == *(byte *)(iVar9 + 7))))) &&
               (((bVar1 & 0x20) == 0 || (pbVar7[4] == *(byte *)(iVar9 + 2))))) {
              if (((bVar1 & 3) == 0) || (puVar6 = *(ushort **)(pbVar7 + 8), puVar6 == (ushort *)0x0)
                 ) {
LAB_4200ad10:
                iVar9 = *(int *)(pbVar7 + 0xc);
                if (iVar9 != 0) {
                  *(int *)(iVar5 + 0x10) = iVar9;
                  iVar5 = (**(code **)(iVar9 + 4))(param_1,uVar4 & 0xff);
                  if (-1 < iVar5) {
                    (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
                              (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
                               *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),
                               *(undefined1 *)(param_1 + 1),uVar4 & 0xff,10);
                  }
                  uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
                  goto LAB_4200ad74;
                }
                break;
              }
              uVar3 = *puVar6;
              while (uVar3 != 0) {
                if ((((*(uint *)(param_1 + 0x10) & 0xff) << 8 | (uint)*(byte *)(param_1 + 0xf)) ==
                     (uint)uVar3) && ((uint)puVar6[1] == (*(uint *)(param_1 + 0x10) >> 8 & 0xffff)))
                goto LAB_4200ad10;
                puVar2 = puVar6 + 2;
                puVar6 = puVar6 + 2;
                uVar3 = *puVar2;
              }
            }
            pbVar7 = pbVar7 + 0x10;
          } while (pbVar7 < DAT_3fcb4540);
        }
        (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
                  (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
                   *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),*(undefined1 *)(param_1 + 1),
                   uVar4 & 0xff,9);
        uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
      }
LAB_4200ad74:
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xffff) < uVar8);
  }
  fw_host_enumeration_timer_restart(param_1);
  return;
}

/* Native entry 0x4200ad84. 1 conflicting call view(s).
 * SHA-256 ac057af859e11bd8aa27594db505a6b9878d7ca5a6afe213b915dcd7227db9b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ad84 FUN_4200ad84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbh_request_configuration(
    char *param_1, undefined4 param_2, undefined2 param_3, undefined1 param_4,
    undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;

  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*(int *)(param_1 + 0x54) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x54) + 0x340) == 0)) {
    uVar2 = 0xfffffffc;
  }
  else {
    if ((DAT_3fcb41a8 == 0) && (DAT_3fcb41a8 = fw_usb_osal_sem_create__gh_args0(), DAT_3fcb41a8 == 0)) {
      return 0xffffffff;
    }
    fw_usb_osal_sem_take(DAT_3fcb41a8,0);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x340);
    memw();
    DAT_3fcb41a4 = 0xfffffff2;
    DAT_3fcb4198 = param_1;
    DAT_3fcb419c = param_2;
    DAT_3fcb41a0 = param_3;
    DAT_3fcb41a2 = param_4;
    iVar1 = fw_usbh_queue_send_value(uVar2,1);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffa;
    }
    else {
      iVar1 = fw_usb_osal_sem_take(DAT_3fcb41a8,param_5);
      if (iVar1 < 0) {
        uVar2 = 0xfffffff2;
      }
      else {
        memw();
        uVar2 = DAT_3fcb41a4;
      }
    }
  }
  return uVar2;
}

/* Native entry 0x4200adfc. 1 conflicting call view(s).
 * SHA-256 dd688f939a7fad6ea06f63d965b9357d3262064af997fe0d3cd0573428225264 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200adfc FUN_4200adfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_hubport_release(char *param_1)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;

  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return;
  }
  *param_1 = '\0';
  fw_usbh_kill_urb(param_1 + 0x60);
  bVar2 = param_1[2];
  if ((bVar2 - 1 & 0xff) < 0x7e) {
    iVar3 = (uint)(bVar2 >> 5) * 4 + *(int *)(param_1 + 0x54);
    uVar5 = *(uint *)(iVar3 + 0x32c);
    if ((uVar5 & 1U << (bVar2 & 0x1f)) != 0) {
      *(uint *)(iVar3 + 0x32c) = (uint)(0xfffffffefffffffe >> 0x20 - (bVar2 & 0x1f)) & uVar5;
    }
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x2c);
  uVar5 = 0;
  cVar7 = '\0';
  if (uVar6 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x28) + uVar5 * 0x20;
      if (*(char *)(iVar3 + 0x1c) != '\0') {
        iVar3 = *(int *)(iVar3 + 0x10);
        if ((iVar3 != 0) && (pcVar4 = *(code **)(iVar3 + 8), pcVar4 != (code *)0x0)) {
          (*pcVar4)(param_1,uVar5 & 0xff);
        }
        (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
                  (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
                   *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),param_1[1],uVar5 & 0xff,0xb);
        uVar6 = (uint)*(ushort *)(param_1 + 0x2c);
        cVar7 = cVar1;
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xffff) < uVar6);
    if (cVar7 != '\0') goto LAB_4200aeb6;
  }
  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),param_1[1],0xff,0xb);
LAB_4200aeb6:
  param_1[0x20] = '\0';
  fw_usb_osal_mutex_take(*(undefined4 *)(param_1 + 0xa4));
  fw_usb_osal_mutex_delete(*(undefined4 *)(param_1 + 0xa4));
  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),param_1[1],0xff,4);
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  iVar3 = *(int *)(param_1 + 0x30);
  memw();
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x30] = '\0';
  param_1[0x31] = '\0';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  if (iVar3 != 0) {
    fw_usbh_retire_descriptor_storage__gh_args1(param_1);
  }
  return;
}

/* Native entry 0x4200aefc. 0 conflicting call view(s).
 * SHA-256 cddf5a0bb2ee5d7419ac29e665911c901e0ebbc836c0d53ae4f2059a5a0d878f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aefc FUN_4200aefc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_initialize(char param_1, undefined4 param_2, code *param_3)
{
  undefined4 *puVar1;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memset(&DAT_3fcb41f0,0,0x34c);
  DAT_3fcb4518 = 0x7f;
  DAT_3fcb41f0 = &DAT_3fcb453c;
  do {
    puVar1 = DAT_3fcb41f0;
    DAT_3fcb41f0 = (undefined4 *)*puVar1;
  } while (DAT_3fcb41f0 != (undefined4 *)0x0);
  DAT_3fcb41f4 = param_1;
  DAT_3fcb41f8 = param_2;
  DAT_3fcb41fc = param_1;
  *puVar1 = &DAT_3fcb41f0;
  if (param_3 == (code *)0x0) {
    param_3 = fw_usbh_default_event_handler;
  }
  DAT_3fcb4544 = &DAT_3c0532c0;
  DAT_3fcb4540 = &DAT_3c053400;
  DAT_3fcb4538 = param_3;
  fw_usbh_hub_initialize(&DAT_3fcb41f0);
  return;
}

/* Native entry 0x4200af5c. 0 conflicting call view(s).
 * SHA-256 b5164d14136fb366a82f6529ba126545d48ea2f51eac12e7b27419c74ca738a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200af5c FUN_4200af5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbh_deinitialize(char param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  fw_usbh_hub_shutdown(&DAT_3fcb41f0);
  puVar2 = &DAT_3fcb453c;
  do {
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
  } while (puVar2 != &DAT_3fcb41f0);
  *puVar1 = DAT_3fcb41f0;
  return 0;
}

/* Native entry 0x4200af88. 0 conflicting call view(s).
 * SHA-256 2fd9c484f21534903743e9dd645b0b88812669f969f388d124c6c946aff985b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200af88 FUN_4200af88 */

int fw_usbh_control_transfer(char *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  char local_21;

  memw();
  local_21 = '\x03';
  if ((param_1 == (char *)0x0) || (param_2 == 0 || param_1 == (char *)0x0)) {
    iVar1 = -2;
  }
  else if (*param_1 == '\0') {
    iVar1 = -3;
  }
  else {
    fw_usb_osal_mutex_take(*(undefined4 *)(param_1 + 0xa4));
    do {
      *(uint *)(param_1 + 0x80) = (uint)*(ushort *)(param_2 + 6);
      *(char **)(param_1 + 0x68) = param_1;
      *(char **)(param_1 + 0x6c) = param_1 + 0x58;
      *(int *)(param_1 + 0x78) = param_2;
      *(undefined4 *)(param_1 + 0x7c) = param_3;
      param_1[0x8c] = -0xc;
      param_1[0x8d] = '\x01';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
      param_1[0x9c] = '\0';
      param_1[0x9d] = '\0';
      param_1[0x9e] = '\0';
      param_1[0x9f] = '\0';
      param_1[0xa0] = '\0';
      param_1[0xa1] = '\0';
      param_1[0xa2] = '\0';
      param_1[0xa3] = '\0';
      iVar1 = fw_usbh_submit_urb(param_1 + 0x60);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x88);
      }
      if ((-1 < iVar1) || (iVar1 == -0xe)) break;
      memw();
      local_21 = local_21 + -1;
      memw();
      memw();
    } while (local_21 != '\0');
    fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
  }
  return iVar1;
}

/* Native entry 0x4200b034. 1 conflicting call view(s).
 * SHA-256 3090c7c5a4fd5edcb7ee17075a85f161009a1e92d0887f3a3672209a66a1c720 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b034 FUN_4200b034 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_process_configuration_request(void)
{
  char cVar1;
  char *pcVar2;
  void *__src;
  ushort uVar3;
  void *__dest;
  uint uVar4;
  int iVar5;
  uint __n;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  char cVar10;
  code *pcVar11;

  uVar3 = DAT_3fcb41a0;
  __src = DAT_3fcb419c;
  pcVar2 = DAT_3fcb4198;
  cVar1 = *DAT_3fcb4198__ptr;
  if (cVar1 == '\0') {
    iVar5 = -4;
    goto LAB_4200b15d;
  }
  __n = (uint)DAT_3fcb41a0;
  if (0x7f6 < (__n - 10 & 0xffff)) {
    iVar5 = -2;
    goto LAB_4200b15d;
  }
  if (DAT_3fcb41a2 != '\0') {
    puVar8 = *(undefined1 **)(DAT_3fcb4198 + 0x48);
    *puVar8 = 0;
    puVar8[1] = 9;
    puVar8[2] = *(undefined1 *)((int)__src + 5);
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    iVar5 = fw_usbh_control_transfer__gh_args1(pcVar2);
    if (iVar5 < 0) goto LAB_4200b15d;
  }
  uVar7 = (uint)*(ushort *)(pcVar2 + 0x2c);
  uVar4 = 0;
  cVar10 = '\0';
  if (uVar7 == 0) {
LAB_4200b06c:
    (**(code **)(*(int *)(pcVar2 + 0x54) + 0x348))
              (*(undefined1 *)(*(int *)(pcVar2 + 0x54) + 4),
               *(undefined1 *)(*(int *)(pcVar2 + 0x4c) + 2),pcVar2[1],0xff,0xb);
  }
  else {
    do {
      iVar5 = *(int *)(pcVar2 + 0x28) + uVar4 * 0x20;
      if (*(char *)(iVar5 + 0x1c) != '\0') {
        if ((*(int *)(iVar5 + 0x10) != 0) &&
           (pcVar11 = *(code **)(*(int *)(iVar5 + 0x10) + 8), pcVar11 != (code *)0x0)) {
          (*pcVar11)(pcVar2,uVar4 & 0xff);
          iVar5 = *(int *)(pcVar2 + 0x28) + uVar4 * 0x20;
        }
        iVar6 = *(int *)(pcVar2 + 0x54);
        iVar9 = *(int *)(pcVar2 + 0x4c);
        *(undefined4 *)(iVar5 + 0x10) = 0;
        (**(code **)(iVar6 + 0x348))
                  (*(undefined1 *)(iVar6 + 4),*(undefined1 *)(iVar9 + 2),pcVar2[1],uVar4 & 0xff,0xb)
        ;
        uVar7 = (uint)*(ushort *)(pcVar2 + 0x2c);
        cVar10 = cVar1;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xffff) < uVar7);
    if (cVar10 == '\0') goto LAB_4200b06c;
  }
  iVar5 = fw_parse_configuration(pcVar2,__src,__n);
  if (iVar5 == 0) {
    __dest = (void *)fw_usb_osal_malloc(__n + 1);
    *(void **)(pcVar2 + 0x40) = __dest;
    if (__dest == (void *)0x0) {
      iVar5 = -1;
    }
    else {
      memcpy(__dest,__src,__n);
      *(undefined1 *)(*(int *)(pcVar2 + 0x40) + __n) = 0;
      *(ushort *)(pcVar2 + 0x44) = uVar3;
      fw_usbh_bind_interfaces(pcVar2);
      fw_usb_osal_free(*(undefined4 *)(pcVar2 + 0x40));
      pcVar2[0x40] = '\0';
      pcVar2[0x41] = '\0';
      pcVar2[0x42] = '\0';
      pcVar2[0x43] = '\0';
    }
  }
LAB_4200b15d:
  memw();
  DAT_3fcb41a4 = iVar5;
  fw_usb_osal_sem_give(DAT_3fcb41a8);
  return;
}

/* Native entry 0x4200b16c. 1 conflicting call view(s).
 * SHA-256 67cdd1e1ae8a7b101d41f21244441099a7dae0bc4c5711372a8fe3c2eb88b819 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b16c FUN_4200b16c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbh_find_hubport(uint param_1, undefined1 param_2, undefined1 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = fw_usbh_critical_enter();
  uVar2 = fw_usbh_find_port_in_hub(&DAT_3fcb4200 + (param_1 & 0xff) * 0x34c,param_2,param_3);
  fw_usbh_critical_exit__gh_args1(uVar1);
  return uVar2;
}

/* Native entry 0x4200b1a0. 5 conflicting call view(s).
 * SHA-256 236f723dd87b83d3dc5f1841a49757efb25141d04deb9e971147f589c43ee792 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b1a0 FUN_4200b1a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_usbh_enumerate(int param_1)
{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  char cVar5;
  void *__dest;
  short *psVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined2 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;

  if ((*(char *)(*(int *)(param_1 + 0x4c) + 2) != '\x01') ||
     (uVar11 = *(byte *)(param_1 + 1) - 1, 3 < (uVar11 & 0xff))) {
    return -2;
  }
  iVar17 = ((uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 4 + uVar11 & 0xffff) * 8;
  puVar9 = (undefined4 *)(&DAT_3fca878c + iVar17);
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined4 **)(param_1 + 0x48) = puVar9;
  *(undefined1 *)(param_1 + 0x59) = 5;
  uVar15 = 8;
  if ((*(char *)(param_1 + 3) != '\x01') && (uVar15 = 0x40, (byte)(*(char *)(param_1 + 3) - 5U) < 2)
     ) {
    uVar15 = 0x200;
  }
  *(char *)(param_1 + 0x5c) = (char)uVar15;
  psVar6 = &DAT_3c0469f0;
  *(char *)(param_1 + 0x5d) = (char)((ushort)uVar15 >> 8);
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined1 *)(param_1 + 0x58) = 7;
  *(undefined1 *)(param_1 + 2) = 0;
  do {
    if (*psVar6 != 0) {
      fw_usb_osal_msleep__gh_args0();
    }
    *puVar9 = 0x1000680;
    iVar12 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(&DAT_3fca8790 + iVar17) = 0x80000;
    iVar12 = fw_usbh_control_transfer(param_1,puVar9,&DAT_3fca87ac + (uint)*(byte *)(iVar12 + 4) * 0x800);
    psVar6 = psVar6 + 1;
    if (iVar12 + 4U < 2) {
      if (-1 < iVar12) {
LAB_4200b266:
        if (iVar12 < 0x10) {
          iVar12 = -0xc;
        }
        else {
          iVar12 = *(int *)(param_1 + 0x54);
          iVar13 = (uint)*(byte *)(iVar12 + 4) * 0x800;
          if (((&DAT_3fca87ac)[iVar13] == '\x12') && ((&DAT_3fca87ad)[iVar13] == '\x01')) {
            uVar11 = (uint)(byte)(&DAT_3fca87b3)[iVar13];
            if ((*(ushort *)(&DAT_3fca87ae + iVar13) < 0x300) || (*(byte *)(param_1 + 3) < 5)) {
              uVar7 = (ushort)(byte)(&DAT_3fca87b3)[iVar13];
            }
            else {
              uVar7 = 0;
              if (uVar11 < 0x10) {
                uVar7 = 1U << 0x20 - (0x20 - (uVar11 & 0x1f));
              }
            }
            iVar13 = fw_usbh_valid_ep0_packet_size(*(byte *)(param_1 + 3),uVar11);
            if (iVar13 != 0) {
              *(char *)(param_1 + 0x5d) = (char)(uVar7 >> 8);
              *(char *)(param_1 + 0x5c) = (char)uVar7;
              uVar16 = (uint)*(byte *)(iVar12 + 0x328);
              uVar14 = uVar16;
              goto LAB_4200b2e0;
            }
            fw_host_report_enumeration_limit(param_1,5,uVar11);
          }
          iVar12 = -2;
        }
      }
      break;
    }
    if (-1 < iVar12) goto LAB_4200b266;
  } while (psVar6 != (short *)&DAT_3c0469f6);
  goto LAB_4200b661;
LAB_4200b2e0:
  do {
    uVar19 = uVar14 + 1;
    if ((uVar19 & 0x80) == 0) {
      uVar8 = uVar14 + 2;
      if ((uVar16 == (uVar19 & 0xff)) ||
         ((uVar14 = uVar19 & 0xff, (uVar19 & 0xf) == 0 && (uVar14 = uVar8 & 0xff, uVar16 == uVar14))
         )) goto LAB_4200b65e;
      uVar8 = uVar14 >> 5;
      uVar19 = uVar14 & 0x1f;
    }
    else {
      if (uVar16 == 2) {
LAB_4200b65e:
        iVar12 = -1;
        goto LAB_4200b661;
      }
      uVar19 = 2;
      uVar8 = 0;
      uVar14 = 2;
    }
    iVar13 = uVar8 * 4 + iVar12;
    uVar18 = *(uint *)(iVar13 + 0x32c);
    uVar10 = uVar18 >> uVar19;
  } while ((uVar10 & 1) != 0);
  uVar16 = 1U << 0x20 - (0x20 - uVar19);
  *(uint *)(iVar13 + 0x32c) = uVar18 | uVar16;
  *(char *)(iVar12 + 0x328) = (char)uVar14;
  *(undefined2 *)puVar9 = 0x500;
  *(short *)(&DAT_3fca878e + iVar17) = (short)uVar14;
  *(uint *)(&DAT_3fca8790 + iVar17) = uVar10 & 1;
  iVar12 = fw_usbh_control_transfer__gh_args2(param_1,puVar9);
  if (-1 < iVar12) {
    fw_usb_osal_msleep(10);
    *(char *)(param_1 + 2) = (char)uVar14;
    *puVar9 = 0x1000680;
    iVar12 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(&DAT_3fca8790 + iVar17) = 0x120000;
    iVar12 = fw_usbh_control_transfer(param_1,puVar9,&DAT_3fca87ac + (uint)*(byte *)(iVar12 + 4) * 0x800);
    if (-1 < iVar12) {
      if (iVar12 == 0x1a) {
        iVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800;
        if (((&DAT_3fca87ac)[iVar12] == '\x12') && ((&DAT_3fca87ad)[iVar12] == '\x01')) {
          *(undefined1 *)(param_1 + 7) = 0x12;
          *(undefined1 *)(param_1 + 8) = 1;
          uVar15 = *(undefined2 *)(&DAT_3fca87ae + iVar12);
          *(char *)(param_1 + 10) = (char)((ushort)uVar15 >> 8);
          *(char *)(param_1 + 9) = (char)uVar15;
          *(undefined *)(param_1 + 0xb) = (&DAT_3fca87b0)[iVar12];
          *(undefined *)(param_1 + 0xc) = (&DAT_3fca87b1)[iVar12];
          *(undefined *)(param_1 + 0xd) = (&DAT_3fca87b2)[iVar12];
          bVar1 = (&DAT_3fca87b3)[iVar12];
          *(byte *)(param_1 + 0xe) = bVar1;
          uVar15 = *(undefined2 *)(&DAT_3fca87b8 + iVar12);
          uVar2 = *(undefined2 *)(&DAT_3fca87b4 + iVar12);
          uVar3 = *(undefined2 *)(&DAT_3fca87b6 + iVar12);
          *(char *)(param_1 + 0xf) = (char)uVar2;
          *(char *)(param_1 + 0x10) = (char)((ushort)uVar2 >> 8);
          *(char *)(param_1 + 0x11) = (char)uVar3;
          *(char *)(param_1 + 0x12) = (char)((ushort)uVar3 >> 8);
          *(char *)(param_1 + 0x13) = (char)uVar15;
          *(char *)(param_1 + 0x14) = (char)((ushort)uVar15 >> 8);
          *(undefined *)(param_1 + 0x15) = (&DAT_3fca87ba)[iVar12];
          *(undefined *)(param_1 + 0x16) = (&DAT_3fca87bb)[iVar12];
          *(undefined *)(param_1 + 0x17) = (&DAT_3fca87bc)[iVar12];
          *(undefined *)(param_1 + 0x18) = (&DAT_3fca87bd)[iVar12];
        }
        else {
          bVar1 = *(byte *)(param_1 + 0xe);
        }
        uVar10 = (uint)bVar1;
        cVar5 = fw_usbh_valid_ep0_packet_size(*(undefined1 *)(param_1 + 3),uVar10);
        if ((cVar5 == '\x01') && (uVar11 == uVar10)) {
          uVar7 = fw_select_enumeration_configuration(param_1);
          *(undefined2 *)puVar9 = 0x680;
          iVar12 = *(int *)(param_1 + 0x54);
          *(ushort *)(&DAT_3fca878e + iVar17) = uVar7 | 0x200;
          *(undefined4 *)(&DAT_3fca8790 + iVar17) = 0xff0000;
          iVar13 = fw_usbh_control_transfer(param_1,puVar9,&DAT_3fca87ac + (uint)*(byte *)(iVar12 + 4) * 0x800);
          iVar12 = iVar13;
          if (-1 < iVar13) {
            if (iVar13 < 0x11) goto LAB_4200b390;
            iVar12 = fw_parse_configuration(param_1,&DAT_3fca87ac +
                                          (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800,9);
            if (iVar12 == 0) {
              iVar12 = *(int *)(param_1 + 0x54);
              uVar4 = *(ushort *)(&DAT_3fca87ae + (uint)*(byte *)(iVar12 + 4) * 0x800);
              uVar11 = (uint)uVar4;
              if ((uVar11 < 0x801) &&
                 (uVar10 = *(ushort *)(param_1 + 0x5c) & 0x7ff,
                 (*(ushort *)(param_1 + 0x5c) & 0x7ff) != 0)) {
                uVar18 = 0;
                if (uVar11 != 0) {
                  if (0x800 < (((uVar10 - 1) + uVar11) / uVar10 & 0xffff) * uVar10)
                  goto LAB_4200b500;
                  uVar18 = uVar11;
                  if (iVar13 + -8 < (int)uVar11) {
                    *(undefined2 *)puVar9 = 0x680;
                    *(ushort *)(&DAT_3fca878e + iVar17) = uVar7 | 0x200;
                    *(undefined2 *)(&DAT_3fca8790 + iVar17) = 0;
                    *(ushort *)(&DAT_3fca8792 + iVar17) = uVar4;
                    iVar12 = fw_usbh_control_transfer__gh_args2(param_1,puVar9);
                    if (iVar12 < 0) goto LAB_4200b62c;
                    if (uVar11 + 8 != iVar12) {
                      fw_host_report_enumeration_limit(param_1,1,iVar12 - 8U & 0xffff);
                      goto LAB_4200b59e;
                    }
                    iVar12 = *(int *)(param_1 + 0x54);
                  }
                }
                iVar12 = fw_parse_configuration(param_1,&DAT_3fca87ac + (uint)*(byte *)(iVar12 + 4) * 0x800,
                                      uVar18);
                if (iVar12 == 0) {
                  if (*(ushort *)
                       (&DAT_3fca87ae + (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800) !=
                      uVar11) {
                    fw_host_report_enumeration_limit__gh_args2(param_1,1);
                    goto LAB_4200b59e;
                  }
                  __dest = (void *)fw_usb_osal_malloc(uVar18 + 1);
                  *(void **)(param_1 + 0x40) = __dest;
                  if (__dest == (void *)0x0) goto LAB_4200b5b9;
                  iVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800;
                  bVar1 = (&DAT_3fca87b1)[iVar12];
                  memcpy(__dest,&DAT_3fca87ac + iVar12,uVar11);
                  *(undefined1 *)(*(int *)(param_1 + 0x40) + uVar11) = 0;
                  *(ushort *)(param_1 + 0x44) = uVar4;
                  *(undefined2 *)puVar9 = 0x900;
                  *(ushort *)(&DAT_3fca878e + iVar17) = (ushort)bVar1;
                  *(undefined4 *)(&DAT_3fca8790 + iVar17) = 0;
                  iVar17 = fw_host_prepare_enumeration(param_1);
                  if ((iVar17 == 0) || (iVar12 = fw_usbh_control_transfer(param_1,puVar9,0), -1 < iVar12)) {
                    fw_usbh_bind_interfaces(param_1);
                    iVar12 = 0;
                    goto LAB_4200b661;
                  }
                }
              }
              else {
LAB_4200b500:
                fw_host_report_enumeration_limit(param_1,1,uVar11);
LAB_4200b5b9:
                iVar12 = -1;
              }
            }
          }
        }
        else {
          fw_host_report_enumeration_limit(param_1,5,uVar10);
LAB_4200b59e:
          iVar12 = -2;
        }
      }
      else {
LAB_4200b390:
        iVar12 = -0xc;
      }
    }
  }
LAB_4200b62c:
  if (uVar14 != 0x7f) {
    iVar17 = *(int *)(param_1 + 0x54) + uVar8 * 4;
    uVar11 = *(uint *)(iVar17 + 0x32c);
    if ((uVar11 & 1U << (sbyte)uVar19) != 0) {
      *(uint *)(iVar17 + 0x32c) = uVar16 & uVar11 ^ uVar11;
    }
  }
  if (*(byte *)(param_1 + 2) == uVar14) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
LAB_4200b661:
  if (*(int *)(param_1 + 0x40) != 0) {
    fw_usb_osal_free__gh_args0();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return iVar12;
}

/* Native entry 0x4200b680. 0 conflicting call view(s).
 * SHA-256 1d0d501e10399710bdfc6efc51197a42a92df338647839a870c62c84733118e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b680 FUN_4200b680 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_usbh_hub_get_port_status(int param_1, undefined2 param_2, void *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined2 uStack_2a;
      undefined2 uStack_28;
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;

  memw();
  cVar1 = *(char *)(param_1 + 1);
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (cVar1 == '\0') {
    iVar4 = *(int *)(param_1 + 0x2c0);
    puVar5 = *(undefined1 **)(iVar4 + 0x48);
    *puVar5 = 0xa3;
    puVar5[4] = (char)param_2;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[5] = 0;
    puVar5[6] = 4;
    puVar5[7] = 0;
    uVar3 = *(ushort *)(iVar4 + 0x5c) & 0x7ff;
    iVar2 = -7;
    if ((((*(ushort *)(iVar4 + 0x5c) & 0x7ff) != 0) && (((uVar3 + 3) / uVar3) * uVar3 < 0x101)) &&
       (iVar2 = fw_usbh_control_transfer(iVar4,puVar5,
                             &DAT_3fca8fac + (uint)*(byte *)(*(int *)(param_1 + 0x2c4) + 4) * 0x100)
       , -1 < iVar2)) {
      memcpy(param_3,&DAT_3fca8fac + (uint)*(byte *)(*(int *)(param_1 + 0x2c4) + 4) * 0x100,4);
    }
  }
  else {
    frame.uStack_2c = 0xa3;
    frame.uStack_2a = 0;
    frame.uStack_26 = 4;
    frame.uStack_28 = param_2;
    iVar2 = fw_usbh_roothub_control(*(undefined4 *)(param_1 + 0x2c4),&frame.uStack_2c,param_3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200b748. 1 conflicting call view(s).
 * SHA-256 cd712e1369c54fa86e26bb9f018592325b10740e536d2c235552c49ff6b90efb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b748 FUN_4200b748 */

int fw_usbh_hub_set_port_feature(int param_1, byte param_2, byte param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      undefined2 local_2c;
      ushort uStack_2a;
      ushort uStack_28;
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  undefined1 *puVar3;

  memw();
  cVar1 = *(char *)(param_1 + 1);
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (cVar1 == '\0') {
    puVar3 = *(undefined1 **)(*(int *)(param_1 + 0x2c0) + 0x48);
    *puVar3 = 0x23;
    puVar3[1] = 3;
    puVar3[2] = param_3;
    puVar3[3] = 0;
    puVar3[4] = param_2;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    iVar2 = fw_usbh_control_transfer__gh_args0();
  }
  else {
    frame.uStack_2a = (ushort)param_3;
    frame.local_2c = 0x323;
    frame.uStack_28 = (ushort)param_2;
    frame.uStack_26 = 0;
    iVar2 = fw_usbh_roothub_control(*(undefined4 *)(param_1 + 0x2c4),&frame.local_2c,0);
  }
  if ((-1 < iVar2) && (param_3 == 4)) {
    (**(code **)(*(int *)(param_1 + 0x2c4) + 0x348))
              (*(undefined1 *)(*(int *)(param_1 + 0x2c4) + 4),*(undefined1 *)(param_1 + 2),param_2,
               0xff,2);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200b7f4. 1 conflicting call view(s).
 * SHA-256 adff1e70539dadc01f7f7af0a3d1ca78023e972ab944fb6465677a336dd1686d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b7f4 FUN_4200b7f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbh_hub_clear_port_feature(int param_1, byte param_2, byte param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      ushort uStack_2a;
      ushort uStack_28;
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  memw();
  cVar1 = *(char *)(param_1 + 1);
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (cVar1 == '\0') {
    puVar3 = *(undefined1 **)(*(int *)(param_1 + 0x2c0) + 0x48);
    *puVar3 = 0x23;
    puVar3[1] = 1;
    puVar3[2] = param_3;
    puVar3[3] = 0;
    puVar3[4] = param_2;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    uVar2 = fw_usbh_control_transfer__gh_args0();
  }
  else {
    frame.uStack_2c = 0x123;
    frame.uStack_26 = 0;
    frame.uStack_2a = (ushort)param_3;
    frame.uStack_28 = (ushort)param_2;
    uVar2 = fw_usbh_roothub_control(*(undefined4 *)(param_1 + 0x2c4),&frame.uStack_2c,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4200b874. 2 conflicting call view(s).
 * SHA-256 f777ce27158ce4fff3d8034da959125220e7ebcbcfabfb47962f1c1706224d4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b874 FUN_4200b874 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_hub_thread(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2e[2];
      ushort uStack_2e;
      char *pcStack_2c;
      ushort local_28;
      ushort uStack_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  ushort uVar11;
  char cVar12;
  ushort uVar13;
  char cVar14;
  code *pcVar15;
  char cVar16;
  char *__s;
  uint uVar17;
  uint uVar18;

  uVar1 = *(undefined1 *)(param_1 + 4);
  memw();
  pcVar15 = *(code **)(param_1 + 0x348);
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  (*pcVar15)(uVar1,0,0,0xff,0xc);
  fw_usb_hc_init(param_1);
  while( true ) {
    do {
      while( true ) {
        do {
          iVar6 = fw_usb_osal_mq_recv(*(undefined4 *)(param_1 + 0x340),&frame.pcStack_2c,0xffffffff);
          pcVar3 = frame.pcStack_2c;
        } while (iVar6 < 0);
        if (frame.pcStack_2c == (char *)0x0) {
          frame.pcStack_2c = (char *)(param_1 + 0x10);
          iVar6 = 0x20;
          bVar4 = 0;
          if (*(char *)(param_1 + 0x15) != '\0') {
            do {
              fw_usbh_hubport_release(frame.pcStack_2c + iVar6);
              bVar4 = bVar4 + 1;
              iVar6 = iVar6 + 0xa8;
            } while (bVar4 < (byte)frame.pcStack_2c[5]);
          }
          fw_usb_hc_deinit(param_1);
          fw_usb_osal_mq_delete(*(undefined4 *)(param_1 + 0x340));
          fw_usb_osal_sem_give(*(undefined4 *)(param_1 + 0x344));
          fw_usb_osal_thread_delete(0);
          memw();
          memw();
          if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
            fw___stack_chk_fail();
          }
          return;
        }
        if (frame.pcStack_2c != (char *)0x1) break;
        fw_usbh_process_configuration_request__gh_args1(param_1);
      }
    } while (*frame.pcStack_2c == '\0');
    uVar7 = fw_usbh_critical_enter();
    memcpy(&frame.uStack_2e,*(void **)(pcVar3 + 0x310),2);
    fw_usbh_critical_exit__gh_args1(uVar7);
    uVar17 = (uint)(byte)pcVar3[5];
    __s = pcVar3 + 0x20;
    if (uVar17 != 0) break;
LAB_4200b8fe:
    if ((pcVar3[1] == '\0') && (*pcVar3 != '\0')) {
      fw_usb_osal_timer_start(*(undefined4 *)(pcVar3 + 0x314));
    }
  }
  uVar8 = 1;
LAB_4200b909:
  uVar18 = uVar8 & 0xff;
  if (((uint)frame.uStack_2e & 1U << ((byte)uVar8 & 0x1f)) != 0) {
    frame.uStack_2e = (ushort)(1U << 0x20 - (0x20 - (uVar8 & 0x1f))) & frame.uStack_2e ^ frame.uStack_2e;
    iVar6 = fw_usbh_hub_get_port_status(pcVar3,uVar8,&frame.local_28);
    uVar5 = frame.local_28;
    if (iVar6 < 0) {
      uVar17 = (uint)(byte)pcVar3[5];
      goto LAB_4200bc01;
    }
    if (frame.uStack_26 != 0) {
      cVar12 = '\x10';
      uVar11 = 1;
      uVar13 = frame.uStack_26;
      do {
        uVar10 = uVar13 & uVar11;
        if ((uVar13 & uVar11) != 0) goto LAB_4200b974;
        uVar11 = uVar11 * 2;
        cVar12 = cVar12 + '\x01';
        uVar10 = uVar11 & uVar13;
        while (uVar10 != 0) {
LAB_4200b974:
          iVar6 = fw_usbh_hub_clear_port_feature(pcVar3,uVar8,cVar12);
          if (-1 < iVar6) {
            uVar13 = uVar11 & uVar13 ^ uVar13;
            if (uVar13 == 0) {
              if ((frame.uStack_26 & 1) == 0) goto LAB_4200bbca;
              fw_usbh_hubport_release(__s);
              uVar11 = uVar5 & 1;
              if ((uVar5 & 1) == 0) goto LAB_4200bbca;
              iVar6 = 0x3c;
              uVar5 = 0;
              uVar13 = 0;
              goto LAB_4200b9e3;
            }
            uVar11 = uVar11 * 2;
            cVar12 = cVar12 + '\x01';
            uVar10 = uVar13 & uVar11;
          }
        }
        uVar11 = uVar11 * 2;
        cVar12 = cVar12 + '\x01';
      } while( true );
    }
    goto LAB_4200bbca;
  }
  goto LAB_4200bc01;
LAB_4200b9e3:
  iVar9 = fw_usbh_hub_get_port_status(pcVar3,uVar8,&frame.local_28);
  if (iVar9 < 0) {
    if (iVar6 == 1) goto LAB_4200ba44;
  }
  else {
    uVar11 = frame.local_28 & 1;
    if ((frame.uStack_26 & 1) == 0) {
      if (uVar5 != uVar11) goto LAB_4200ba00;
      uVar13 = uVar13 + 0x19;
      if (99 < uVar13) goto LAB_4200ba53;
    }
    else {
      fw_usbh_hub_clear_port_feature(pcVar3,uVar8,0x10);
LAB_4200ba00:
      uVar13 = 0;
    }
    fw_usb_osal_msleep(0x19);
    uVar5 = uVar11;
    if (iVar6 == 1) goto LAB_4200b8fe;
  }
  iVar6 = iVar6 + -1;
  goto LAB_4200b9e3;
LAB_4200ba44:
  if (uVar13 < 100) goto LAB_4200b8fe;
LAB_4200ba53:
  if (uVar11 == 0) {
    fw_usbh_hubport_release(__s);
    uVar17 = (uint)(byte)pcVar3[5];
  }
  else {
    cVar12 = '\x04';
    while( true ) {
      (**(code **)(*(int *)(pcVar3 + 0x2c4) + 0x348))
                (*(undefined1 *)(*(int *)(pcVar3 + 0x2c4) + 4),pcVar3[2],uVar8,0xff,3);
      iVar6 = fw_usbh_hub_set_port_feature(pcVar3,uVar8,4);
      if (iVar6 < 0) break;
      if (pcVar3[1] == '\0') {
        iVar6 = 0x50;
        do {
          fw_usb_osal_msleep(10);
          iVar9 = fw_usbh_hub_get_port_status(pcVar3,uVar8,&frame.local_28);
          if ((iVar9 < 0) || ((frame.local_28 & 0x10) == 0)) break;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      fw_usb_osal_msleep(0x32);
      iVar6 = fw_usbh_hub_get_port_status(pcVar3,uVar8,&frame.local_28);
      uVar5 = frame.local_28;
      if (iVar6 < 0) break;
      if ((frame.local_28 & 0x12) != 2) {
        fw_usbh_hubport_release(__s);
        uVar17 = (uint)(byte)pcVar3[5];
        goto LAB_4200bc01;
      }
      if (((frame.uStack_26 & 0x10) != 0) && (iVar6 = fw_usbh_hub_clear_port_feature(pcVar3,uVar8,0x14), iVar6 < 0)) break;
      if ((uVar5 & 0x100) == 0) {
        if ((uVar5 & 0x200) == 0) break;
        cVar14 = '\x05';
      }
      else {
        cVar14 = '\x03';
        if ((uVar5 & 0x400) == 0) {
          cVar14 = ((uVar5 & 0x200) == 0) + '\x01';
        }
      }
      fw_usbh_hubport_release(__s);
      memset(__s,0,0xa8);
      iVar6 = *(int *)(pcVar3 + 0x2c0);
      *(char **)(__s + 0x4c) = pcVar3;
      cVar16 = '\x01';
      if (iVar6 != 0) {
        cVar16 = *(char *)(iVar6 + 4) + '\x01';
      }
      __s[4] = cVar16;
      __s[3] = cVar14;
      __s[1] = (byte)uVar8;
      uVar7 = *(undefined4 *)(pcVar3 + 0x2c4);
      *__s = '\x01';
      *(undefined4 *)(__s + 0x54) = uVar7;
      iVar6 = fw_usb_osal_mutex_create();
      *(int *)(__s + 0xa4) = iVar6;
      if (iVar6 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar6 = fw_usbh_enumerate(__s);
      if (-1 < iVar6) break;
      fw_usbh_hubport_release(__s);
      cVar12 = cVar12 + -1;
      if ((cVar12 == '\0') ||
         ((((4 < iVar6 + 0xcU && (iVar6 != -0xe)) ||
           (iVar6 = fw_usbh_hub_get_port_status(pcVar3,uVar8,&frame.local_28), iVar6 < 0)) ||
          (((frame.local_28 & 1) == 0 || ((frame.uStack_26 & 1) != 0)))))) break;
    }
LAB_4200bbca:
    uVar17 = (uint)(byte)pcVar3[5];
  }
LAB_4200bc01:
  bVar2 = uVar8 == 4;
  uVar8 = uVar8 + 1;
  __s = __s + 0xa8;
  if (uVar17 <= uVar18 || bVar2) goto LAB_4200b8fe;
  goto LAB_4200b909;
}

/* Native entry 0x4200bc88. 0 conflicting call view(s).
 * SHA-256 1fdb350fc7a222dbe5d1da0c76e07d1e651d1161fe64135f8480b57e757e651f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bc88 FUN_4200bc88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_notify_hub(int param_1)
{
  fw_usbh_queue_send_value(*(undefined4 *)(*(int *)(param_1 + 0x2c4) + 0x340),param_1);
  return;
}

/* Native entry 0x4200bc98. 1 conflicting call view(s).
 * SHA-256 a907e1370c5b98d35eae905266b0bc383df742dac1675450c8d99c2ed3944cb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bc98 FUN_4200bc98 */

int fw_usbh_hub_initialize(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  memw();
  puVar1 = frame.local_44;
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = 7;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  *(undefined2 *)(param_1 + 0x10) = 0x101;
  *(undefined2 *)(param_1 + 0x12) = 0x101;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(int *)(param_1 + 800) = param_1 + 0xd;
  *(int *)(param_1 + 0x2d4) = param_1;
  iVar2 = fw_usb_osal_mq_create(7);
  *(int *)(param_1 + 0x340) = iVar2;
  if (iVar2 != 0) {
    iVar2 = fw_usb_osal_sem_create(0);
    *(int *)(param_1 + 0x344) = iVar2;
    if (iVar2 != 0) {
      fw_snprintf__gh_args4(frame.local_44,0x20,"usbh_hub%u",*(undefined1 *)(param_1 + 4));
      iVar2 = fw_usb_osal_thread_create(frame.local_44,0x2000,0,fw_usbh_hub_thread,param_1);
      *(int *)(param_1 + 0x33c) = iVar2;
      iVar2 = -(uint)(iVar2 == 0);
      goto LAB_4200bd18;
    }
  }
  iVar2 = -1;
LAB_4200bd18:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4200bd30. 0 conflicting call view(s).
 * SHA-256 33a8cdbeaf9481da3cbee3af7cb57a3f293031e2888a856ec9f308a090a0a9a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bd30 FUN_4200bd30 */

undefined4 fw_usbh_hub_shutdown(int param_1)
{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x340) == 0) || (*(int *)(param_1 + 0x344) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    fw_usbh_queue_send_value(*(int *)(param_1 + 0x340),0);
    fw_usb_osal_sem_take(*(undefined4 *)(param_1 + 0x344),0xffffffff);
    fw_usb_osal_sem_delete(*(undefined4 *)(param_1 + 0x344));
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 0;
    (**(code **)(param_1 + 0x348))(*(undefined1 *)(param_1 + 4),0,0,0xff,0xd);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4200bd74. 1 conflicting call view(s).
 * SHA-256 8514dcb1b39af197b124a3365e0b4653b2d00823b2ea994f86d4639528529dd3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bd74 FUN_4200bd74 */

void fw_vendor_clear_interface(undefined4 *param_1)
{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;

  bVar4 = *(byte *)((int)param_1 + 5);
  if (bVar4 != 0) {
    pcVar2 = (char *)(param_1 + 4);
    bVar1 = 0;
    do {
      if (-1 < *pcVar2) {
        fw_out_unregister__gh_args1(*param_1);
        bVar4 = *(byte *)((int)param_1 + 5);
      }
      bVar1 = bVar1 + 1;
      pcVar2 = pcVar2 + 0xc;
    } while (bVar1 < bVar4);
  }
  uVar3 = ((int)(param_1 + -0xff2ee7e) >> 3) * 0x286bca1b;
  if ((uVar3 & 0xff) < 0xc) {
    DAT_3fcbb9f4 = (uint)(0xfffffffefffffffe >> 0x20 - (uVar3 & 0x1f)) & DAT_3fcbb9f4;
  }
  memset(param_1,0,0x98);
  return;
}

/* Native entry 0x4200bdd8. 0 conflicting call view(s).
 * SHA-256 007492980ed2d2e1f014600a441db05ac6c41d4bb12ea3fffee01c788f686895 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bdd8 FUN_4200bdd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vendor_disconnect(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_54[4];
      int aiStack_54[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  param_2 = param_2 & 0xff;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar9 = 0;
  fw_host_release_periodic_channels(param_2);
  iVar5 = *(int *)(param_1 + 0x28);
  memw();
  uVar2 = *(ushort *)(param_1 + 0x2c);
  memw();
  if ((((iVar5 != 0) && (*(int *)(param_1 + 0x28) == iVar5)) && (param_2 < uVar2)) &&
     ((iVar5 = iVar5 + param_2 * 0x20, *(char *)(iVar5 + 0x1c) != '\0' &&
      (iVar4 = *(int *)(iVar5 + 0x14), iVar4 != 0)))) {
    uVar9 = uVar9 & 0xffffcfff;
    iVar3 = fw_vendor_take_relay(600);
    bVar1 = *(byte *)(iVar4 + 5);
    memw();
    *(undefined1 *)(iVar4 + 6) = 0;
    if (bVar1 == 0) {
      uVar7 = 0;
    }
    else {
      uVar6 = ((uint)bVar1 * 0xc - 0xc >> 2) * -0x55555554 >> 2;
      uVar7 = 0;
      iVar8 = iVar4;
      while( true ) {
        if (*(int *)(iVar8 + 0xc) != 0) {
          frame.aiStack_54[uVar7] = *(int *)(iVar8 + 0xc);
          uVar7 = uVar7 + 1 & 0xff;
        }
        iVar8 = iVar8 + 0xc;
        if (uVar6 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
        uVar6 = uVar6 - 1;
      }
    }
    fw_vendor_release_streams(frame.aiStack_54,uVar7,0);
    *(undefined4 *)(iVar5 + 0x14) = 0;
    fw_vendor_clear_interface(iVar4);
    if (iVar3 != 0) {
      fw_vendor_give_relay();
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x4200beb4. 0 conflicting call view(s).
 * SHA-256 bec4cd64ce34453655ee7b0ebf832218930398e4aef12c2a574d92d022cfb0c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200beb4 FUN_4200beb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_release_interface_streams(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      int local_54[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar10 = 0;
  fw_host_release_periodic_channels(param_1);
  iVar3 = 0;
  piVar4 = &DAT_3fcbb9f8;
  iVar2 = 0;
  do {
    if (((DAT_3fcbb9f4 & 1U << ((byte)iVar2 & 0x1f)) != 0) && (*(byte *)(piVar4 + 1) == param_1)) {
      memw();
      (&DAT_3fcbb9fe)[iVar2 * 0x98] = 0;
      if (*(byte *)((int)piVar4 + 5) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        uVar5 = ((((uint)*(byte *)((int)piVar4 + 5) * 0xc + iVar3) - (int)piVar4) + 0x3fcbb9ec >> 2)
                * -0x55555554 >> 2;
        piVar7 = piVar4;
        while( true ) {
          if (piVar7[3] != 0) {
            frame.local_54[uVar8] = piVar7[3];
            uVar8 = uVar8 + 1 & 0xff;
          }
          piVar7 = piVar7 + 3;
          if (uVar5 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
          uVar5 = uVar5 - 1;
        }
      }
      uVar10 = uVar10 & 0xffffcfff;
      fw_vendor_release_streams(frame.local_54,uVar8,1);
      iVar6 = *piVar4;
      if ((iVar6 != 0) && (*(char *)((int)piVar4 + 7) == '\0')) {
        iVar9 = *(int *)(iVar6 + 0x28);
        memw();
        uVar1 = *(ushort *)(iVar6 + 0x2c);
        memw();
        if ((iVar9 != 0) &&
           (((*(int *)(iVar6 + 0x28) == iVar9 && (param_1 < uVar1)) &&
            (iVar9 = iVar9 + param_1 * 0x20, *(char *)(iVar9 + 0x1c) != '\0')))) {
          *(undefined4 *)(iVar9 + 0x14) = 0;
        }
      }
      uVar10 = uVar10 & 0xffffcfff;
      fw_vendor_clear_interface(piVar4);
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x26;
    iVar3 = iVar3 + 0x98;
  } while (iVar2 != 0xc);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200bfb4. 6 conflicting call view(s).
 * SHA-256 4af5ff432ab2a00ca6c77718e52345821afef864a92ff484994d6a239f5b618e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bfb4 FUN_4200bfb4 */

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x3fcbb9fc */

undefined4 fw_vendor_initialize_interface(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      uint uStack_78;
      byte pad_1_local_54[32];
      int local_54[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;

  uVar18 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar13 = *(int *)(param_1 + 0x28);
  memw();
  uVar1 = *(ushort *)(param_1 + 0x2c);
  memw();
  if (((iVar13 != 0) && (*(int *)(param_1 + 0x28) == iVar13)) && (param_2 < uVar1)) {
    iVar13 = iVar13 + param_2 * 0x20;
    uVar9 = (uint)*(byte *)(iVar13 + 0x1c);
    if (uVar9 != 0) {
      uVar9 = uVar9 * 0x10 - 0x10 >> 4;
      iVar13 = *(int *)(iVar13 + 0x18);
      while (*(byte *)(iVar13 + 3) != param_3) {
        iVar13 = iVar13 + 0x10;
        if (uVar9 == 0) goto LAB_4200c106;
        uVar9 = uVar9 - 1;
      }
      if (*(byte *)(iVar13 + 4) != 0) {
        uVar6 = 0;
        uVar9 = (uint)*(byte *)(iVar13 + 4) * 7;
        cVar5 = '\0';
        do {
          iVar16 = *(int *)(iVar13 + 0xc) + uVar6;
          if ((param_5 != iVar16) && (param_6 != iVar16 && param_5 != iVar16)) {
            bVar8 = *(byte *)(iVar16 + 3) & 3;
            if ((byte)(bVar8 - 2) < 2) {
              cVar5 = cVar5 + '\x01';
            }
            else if (bVar8 == 1) {
              uVar18 = uVar18 & 0xffffcfff;
              fw_host_iso_endpoint_setup__gh_args2(param_1,param_2);
            }
          }
          uVar6 = uVar6 + 7;
        } while (uVar6 != uVar9);
        if (cVar5 != '\0') {
          uVar6 = 0;
          iVar16 = 0xb;
          while( true ) {
            uVar10 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
            uVar7 = uVar10 & DAT_3fcbb9f4;
            if ((uVar10 & DAT_3fcbb9f4) == 0) break;
            uVar6 = uVar6 + 1;
            if (iVar16 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) {
              fw_sub_42036398__gh_args2("intf %u: no free relay slot (endpoints will not be relayed)",param_2);
              goto LAB_4200c106;
            }
            iVar16 = iVar16 + -1;
          }
          uVar15 = uVar6 & 0xffff;
          DAT_3fcbb9f4 = uVar10 | DAT_3fcbb9f4;
          uVar18 = uVar18 & 0xffffcfff;
          memset(&DAT_3fcbb9f8 + uVar15 * 0x26,uVar7,0x98);
          (&DAT_3fcbb9f8)[uVar6 * 0x26] = param_1;
          (&DAT_3fcbb9fc)[uVar6 * 0x4c] = (short)param_2;
          (&DAT_3fcbb9ff)[uVar6 * 0x98] = (char)param_4;
          frame.uStack_78 = 1;
          if ((*(char *)(iVar13 + 5) != '\x03') && (frame.uStack_78 = uVar7, *(char *)(iVar13 + 5) == -1))
          {
            if ((*(char *)(iVar13 + 6) != ']') || (frame.uStack_78 = 1, *(char *)(iVar13 + 7) != '\x01'))
            {
              frame.uStack_78 = (uint)(param_2 == 0 &&
                                (*(char *)(iVar13 + 6) == 'G' && *(char *)(iVar13 + 7) == -0x30));
            }
          }
          puVar3 = &DAT_3fcbb9f8 + uVar15 * 0x26;
          pbVar11 = (byte *)((int)&DAT_3fcbb9fc + uVar6 * 0x98 + 1);
          do {
            uVar10 = (uint)*pbVar11;
            if (0xb < uVar10) {
              if (param_4 != 0) goto LAB_4200c2d8;
              goto LAB_4200c2a2;
            }
            iVar16 = *(int *)(iVar13 + 0xc) + uVar7;
            if ((((iVar16 != param_5) && (iVar16 != param_6 && iVar16 != param_5)) &&
                (bVar8 = *(byte *)(iVar16 + 2), (bVar8 & 0x7f) < 7)) &&
               (bVar14 = *(byte *)(iVar16 + 3) & 3, (byte)(bVar14 - 2) < 2)) {
              (&DAT_3fcbba00)[uVar6 * 0x26 + uVar10 * 3] = iVar16;
              (&DAT_3fcbba08)[uVar10 * 0xc + uVar6 * 0x98] = bVar8;
              if (uVar10 == 0) {
                cVar5 = '\0';
              }
              else {
                uVar12 = (uVar10 * 0xc - 0xc >> 2) * -0x55555554 >> 2;
                cVar5 = '\0';
                puVar4 = puVar3;
                while( true ) {
                  if (((*(byte *)(puVar4 + 4) & 0x80) != 0) &&
                     (bVar14 == (*(byte *)(puVar4[2] + 3) & 3))) {
                    cVar5 = cVar5 + '\x01';
                  }
                  puVar4 = puVar4 + 3;
                  if (uVar12 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
                  uVar12 = uVar12 - 1;
                }
              }
              if ((char)bVar8 < '\0') {
                uVar18 = uVar18 & 0xffffcfff;
                iVar16 = fw_vendor_allocate_stream(param_1,param_2,iVar16,
                                      (((int)(uVar15 * 0x98) >> 3) * 0x286bca1b & 0xffU) * 0xc +
                                      uVar10 + 0x100,cVar5,frame.uStack_78);
                cVar5 = (&DAT_3fcbba08)[uVar10 * 0xc + uVar6 * 0x98];
                (&DAT_3fcbba04)[uVar6 * 0x26 + uVar10 * 3] = iVar16;
                if ((cVar5 < '\0') && (iVar16 == 0)) {
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_sub_42036398__gh_args2("intf %u ep 0x%02X: no stream for it (not relayed)",param_2);
                  goto LAB_4200c280;
                }
              }
              else {
                (&DAT_3fcbba04)[uVar6 * 0x26 + uVar10 * 3] = 0;
              }
              *pbVar11 = *pbVar11 + 1;
            }
LAB_4200c280:
            uVar7 = uVar7 + 7;
          } while (uVar7 != uVar9);
          if (param_4 == 0) {
LAB_4200c2a2:
            iVar13 = *(int *)(param_1 + 0x28);
            memw();
            uVar1 = *(ushort *)(param_1 + 0x2c);
            memw();
            if ((((iVar13 != 0) && (*(int *)(param_1 + 0x28) == iVar13)) && (param_2 < uVar1)) &&
               (iVar13 = iVar13 + param_2 * 0x20, *(char *)(iVar13 + 0x1c) != '\0')) {
              *(undefined4 **)(iVar13 + 0x14) = &DAT_3fcbb9f8 + uVar15 * 0x26;
            }
            if (*(char *)((int)&DAT_3fcbb9fc + uVar6 * 0x98 + 1) == '\0') {
              memw();
              (&DAT_3fcbb9fe)[uVar6 * 0x98] = 1;
              fw_vendor_start_streams__gh_args1(frame.local_54);
            }
            else {
LAB_4200c2d8:
              puVar4 = &DAT_3fcbba00 + uVar15 * 0x26;
              uVar9 = 0;
              do {
                if ((*(byte *)(puVar4 + 2) & 0x80) == 0) {
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_out_register(param_1,*puVar4);
                }
                uVar7 = (uint)*(byte *)((int)&DAT_3fcbb9fc + uVar6 * 0x98 + 1);
                uVar9 = uVar9 + 1 & 0xff;
                puVar4 = puVar4 + 3;
              } while (uVar9 < uVar7);
              memw();
              (&DAT_3fcbb9fe)[uVar6 * 0x98] = 1;
              if (uVar7 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = 0;
                uVar7 = (uVar7 * 0xc - 0xc >> 2) * -0x55555554 >> 2;
                while( true ) {
                  if (puVar3[3] != 0) {
                    frame.local_54[uVar9] = puVar3[3];
                    uVar9 = uVar9 + 1 & 0xff;
                  }
                  puVar3 = puVar3 + 3;
                  if (uVar7 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
                  uVar7 = uVar7 - 1;
                }
              }
              fw_vendor_start_streams(frame.local_54,uVar9);
              if (param_4 != 0) goto LAB_4200c3b4;
            }
            pcVar17 = "claimed";
          }
          else {
            if (*(char *)((int)&DAT_3fcbb9fc + uVar6 * 0x98 + 1) != '\0') goto LAB_4200c2d8;
            memw();
            (&DAT_3fcbb9fe)[uVar6 * 0x98] = 1;
            fw_vendor_start_streams__gh_args1(frame.local_54);
LAB_4200c3b4:
            pcVar17 = "adopted";
          }
          fw_sub_42036398__gh_args4("intf %u %s, %u ep",param_2,pcVar17,
                       *(undefined1 *)((int)&DAT_3fcbb9fc + uVar6 * 0x98 + 1));
        }
      }
      uVar2 = 0;
      goto LAB_4200c3ee;
    }
  }
LAB_4200c106:
  uVar2 = 0xffffffff;
LAB_4200c3ee:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4200c408. 1 conflicting call view(s).
 * SHA-256 1d77f16a1adef5698ea4ef51129d759cc7949b6d56cb60d1eb7a42baf55a832e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c408 FUN_4200c408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vendor_claim_interface(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  (&DAT_3fcbb8f4)[param_2 & 0xff] = 0;
  uVar1 = fw_vendor_initialize_interface__gh_args5(param_1,param_2 & 0xff,0,0,0);
  return uVar1;
}

/* Native entry 0x4200c42c. 0 conflicting call view(s).
 * SHA-256 d0bc559908fa5938882ac5f4c10d7f69d80debdce66a6fcaafd941b19482a9b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c42c FUN_4200c42c */

void fw_vendor_initialize_hid_remainder(undefined4 param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
{
  fw_vendor_initialize_interface(param_1,param_2,0,1,param_3,param_4);
  return;
}

/* Native entry 0x4200c444. 1 conflicting call view(s).
 * SHA-256 22c1383338707654d8725245e506bdc70f4ebe29ca948599b4757ebbcdd0550c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c444 FUN_4200c444 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_rebuild_hid_remainder(
    char *param_1, undefined1 param_2, undefined1 param_3, undefined4 param_4,
    undefined4 param_5)
{
  int iVar1;

  iVar1 = fw_vendor_take_relay(600);
  if (iVar1 == 0) {
    fw_sub_42036398__gh_args3("intf %u alt %u: relay busy, endpoints not re-claimed",param_2,param_3);
  }
  else {
    fw_vendor_release_interface_streams(param_2);
    if (*param_1 != '\0') {
      fw_vendor_initialize_interface(param_1,param_2,param_3,1,param_4,param_5);
    }
    fw_vendor_discard_saved_endpoint_state(param_2);
    fw_vendor_give_relay();
  }
  return;
}

/* Native entry 0x4200c48c. 3 conflicting call view(s).
 * SHA-256 b4f7d151bf80e268b0c48ce0deb154f00ab78932cc3572af85e315b7bfb34b63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c48c FUN_4200c48c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_restore_alternate(char *param_1, uint param_2, char param_3)
{
  char *pcVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  param_2 = param_2 & 0xff;
  if (param_1 != (char *)0x0) {
    iVar5 = *(int *)(param_1 + 0x28);
    memw();
    uVar2 = *(ushort *)(param_1 + 0x2c);
    memw();
    if (((iVar5 != 0) && (iVar4 = *(int *)(param_1 + 0x28), param_2 < uVar2)) && (iVar5 == iVar4)) {
      iVar5 = iVar5 + param_2 * 0x20;
      if (*(char *)(iVar5 + 0x1c) != '\0') {
        memw();
        uVar2 = *(ushort *)(param_1 + 0x2c);
        memw();
        if ((*(int *)(param_1 + 0x28) == iVar4) && (param_2 < uVar2)) {
          iVar4 = iVar4 + param_2 * 0x20;
          uVar3 = (uint)*(byte *)(iVar4 + 0x1c);
          if (uVar3 != 0) {
            uVar3 = uVar3 * 0x10 - 0x10 >> 4;
            iVar4 = *(int *)(iVar4 + 0x18);
            while( true ) {
              pcVar1 = (char *)(iVar4 + 3);
              iVar4 = iVar4 + 0x10;
              if (*pcVar1 == param_3) {
                if (*(char *)(*(int *)(iVar5 + 0x18) + 5) == '\x03') {
                  return;
                }
                iVar5 = fw_vendor_take_relay(600);
                if (iVar5 == 0) {
                  fw_sub_42036398__gh_args3("intf %u alt %u: relay busy, endpoints not re-claimed",param_2,
                               param_3);
                  return;
                }
                if (*param_1 != '\0') {
                  (&DAT_3fcbb8f4)[param_2] = param_3;
                  fw_vendor_release_interface_streams(param_2);
                  if (*param_1 != '\0') {
                    fw_vendor_initialize_interface__gh_args5(param_1,param_2,param_3,0,0);
                  }
                  fw_vendor_discard_saved_endpoint_state(param_2);
                }
                fw_vendor_give_relay();
                return;
              }
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
            }
          }
        }
        fw_sub_42036398__gh_args4("intf %u alt %u not enumerated (%u known)",param_2,param_3,
                     *(undefined1 *)(iVar5 + 0x1c));
      }
    }
  }
  return;
}

/* Native entry 0x4200c578. 0 conflicting call view(s).
 * SHA-256 8c6ffe9484fb02f5afa9da01d8691f81c5a001373a24dc4586c9b8011e4bcda4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c578 FUN_4200c578 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_restore_configuration(char *param_1)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  iVar2 = fw_vendor_take_relay(100);
  fw_vendor_clear_pause();
  if (iVar2 == 0) {
    fw_vendor_resume_port_streams(param_1);
  }
  else {
    uVar3 = 0;
    pcVar4 = &DAT_3fcbb8f4;
    do {
      if ((*pcVar4 != '\0') && (*pcVar4 = '\0', *param_1 != '\0')) {
        iVar2 = *(int *)(param_1 + 0x28);
        memw();
        uVar1 = *(ushort *)(param_1 + 0x2c);
        memw();
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x28) == iVar2)) {
          if ((((uVar3 & 0xffff) < (uint)uVar1) &&
              (iVar2 = iVar2 + (uVar3 & 0xffff) * 0x20, *(char *)(iVar2 + 0x1c) != '\0')) &&
             (*(char *)(*(int *)(iVar2 + 0x18) + 5) != '\x03')) {
            fw_vendor_release_interface_streams(uVar3);
            if (*param_1 != '\0') {
              fw_vendor_initialize_interface(param_1,uVar3,0,0,0,0);
            }
            fw_vendor_discard_saved_endpoint_state(uVar3);
          }
        }
      }
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (uVar3 != 0x100);
    fw_vendor_resume_port_streams(param_1);
    fw_vendor_give_relay();
  }
  return;
}

/* Native entry 0x4200c620. 0 conflicting call view(s).
 * SHA-256 61ad198a859c55fcfa9d15e05d68ef5f0c0cbffee2be6844d5909ed932f3766b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c620 FUN_4200c620 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_vendor_first_active(void)
{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 0xb;
  while( true ) {
    if ((DAT_3fcbb9f4 & 1U << ((byte)iVar1 & 0x1f)) != 0) {
      memw();
      if ((&DAT_3fcbb9fe)[iVar1 * 0x98] != '\0') {
        return (&DAT_3fcbb9fe)[iVar1 * 0x98];
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return '\0';
}

/* Native entry 0x4200c654. 0 conflicting call view(s).
 * SHA-256 cffcf7c1d99dda072f91c97098ea2ea17c8363babecf4dfcdd10770e64da3192 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c654 FUN_4200c654 */

void fw_vendor_reset_selection_state(void)
{
  fw_vendor_reset_saved_state();
  memset(&DAT_3fcbb8f4,0,0x100);
  return;
}

/* Native entry 0x4200c66c. 0 conflicting call view(s).
 * SHA-256 40aa08f232d2a8774048a2597daa66c57686281ce01b0a3dbab823c68d032736 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c66c FUN_4200c66c */

void fw_vendor_release_hid_remainders(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      int local_54[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar7 = 0;
  fw_host_release_periodic_channels(0xffffffff);
  uVar3 = 0;
  puVar2 = &DAT_3fcbb9f8;
  do {
    if (((DAT_3fcbb9f4 & 1U << ((byte)uVar3 & 0x1f)) != 0) && (*(char *)((int)puVar2 + 7) != '\0'))
    {
      uVar7 = uVar7 & 0xffffcfff;
      iVar1 = fw_vendor_take_relay(600);
      memw();
      (&DAT_3fcbb9fe)[uVar3 * 0x98] = 0;
      if (*(byte *)((int)puVar2 + 5) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        uVar4 = ((((uint)*(byte *)((int)puVar2 + 5) * 0xc + (uVar3 & 0xffff) * 0x98) - (int)puVar2)
                 + 0x3fcbb9ec >> 2) * -0x55555554 >> 2;
        puVar5 = puVar2;
        while( true ) {
          if (puVar5[3] != 0) {
            frame.local_54[uVar6] = puVar5[3];
            uVar6 = uVar6 + 1 & 0xff;
          }
          puVar5 = puVar5 + 3;
          if (uVar4 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
          uVar4 = uVar4 - 1;
        }
      }
      uVar7 = uVar7 & 0xffffcfff;
      fw_vendor_release_streams(frame.local_54,uVar6,0);
      uVar7 = uVar7 & 0xffffcfff;
      fw_vendor_clear_interface(puVar2);
      if (iVar1 != 0) {
        uVar7 = uVar7 & 0xffffcfff;
        fw_vendor_give_relay();
      }
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x26;
  } while (uVar3 != 0xc);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200c740. 0 conflicting call view(s).
 * SHA-256 9387e313073d25739c1475b704af89927973e801ac42977e4429437d39bf5dbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c740 FUN_4200c740 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_out_submit(int *param_1)
{
  void *pvVar1;
  uint uVar2;
  size_t __n;
  undefined *__dest;
  int iVar3;
  void *__src;
  longlong lVar4;

  uVar2 = (uint)*(byte *)((int)param_1 + (uint)*(byte *)(param_1 + 0xc0) * 0x4c + 0x5e);
  __dest = &DAT_3fcac714 + ((int)(param_1 + -0xff2f86a) >> 4) * -0x41414140;
  __n = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
  memcpy(__dest,(void *)((int)param_1 + (uint)*(byte *)(param_1 + 0xc0) * 0x4c + 0x5f),__n);
  __src = (void *)param_1[1];
  pvVar1 = memcpy(param_1 + 2,__src,7);
  iVar3 = *param_1;
  if (((*(ushort *)((int)__src + 4) >> 6 & 0x1f) == 0) && (*(char *)(iVar3 + 3) != '\x01')) {
    *(ushort *)(param_1 + 3) = *(ushort *)((int)__src + 4) & 0xf800 | 0x40;
  }
  if ((*(byte *)((int)__src + 3) & 3) == 2) {
    param_1[10] = 0;
    param_1[0xf] = 0;
    param_1[6] = iVar3;
    param_1[7] = (int)pvVar1;
    param_1[0xb] = (int)__dest;
    param_1[0xc] = __n;
    param_1[0x13] = (int)fw_out_complete;
    param_1[0x14] = (int)param_1;
  }
  else {
    param_1[10] = 0;
    param_1[0xf] = 0;
    param_1[7] = (int)pvVar1;
    param_1[6] = iVar3;
    param_1[0xb] = (int)__dest;
    param_1[0xc] = __n;
    param_1[0x13] = (int)fw_out_complete;
    param_1[0x14] = (int)param_1;
    if (*(byte *)(iVar3 + 3) < 3) {
      uVar2 = (uint)*(byte *)((int)param_1 + 0xe) * 1000;
    }
    else {
      uVar2 = 0x7dU << 0x20 - (0x20 - (*(byte *)((int)param_1 + 0xe) - 1 & 0x1f));
    }
    param_1[9] = uVar2;
  }
  memw();
  *(undefined1 *)((int)param_1 + 0x312) = 0;
  memw();
  DAT_3fcbdf2c = DAT_3fcbdf2c + '\x01';
  memw();
  *(undefined1 *)((int)param_1 + 0x306) = 1;
  *(undefined1 *)(param_1 + 200) = 0;
  iVar3 = fw_esp_timer_get_time();
  param_1[0xc2] = iVar3;
  iVar3 = fw_usbh_submit_urb(param_1 + 4);
  if (-1 >= iVar3) {
    memw();
    *(undefined1 *)((int)param_1 + 0x306) = 0;
    DAT_3fcbdf2c = DAT_3fcbdf2c + -1;
    memw();
    lVar4 = fw_esp_timer_get_time();
    *(longlong *)(param_1 + 0xc6) = lVar4 + 1000;
  }
  return -1 < iVar3;
}

/* Native entry 0x4200c87c. 0 conflicting call view(s).
 * SHA-256 55cf5bd34d1cceaa3700f2edfc310336a52aad7cb92bb08fe0e60b306e8dc4c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c87c FUN_4200c87c */

void fw_out_ack_head(int param_1, undefined1 param_2)
{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  uVar4 = (uint)*(byte *)(param_1 + 0x300);
  uVar1 = *(undefined1 *)(uVar4 * 0x4c + param_1 + 0x5d);
  *(ushort *)(param_1 + 0x300) =
       (ushort)((uVar4 + 1) % 9) | (*(byte *)(param_1 + 0x301) - 1) * 0x100;
  bVar3 = DAT_3fcbe13b;
  uVar4 = (uint)DAT_3fcbe13b;
  *(undefined1 *)(param_1 + 0x303) = uVar1;
  *(undefined1 *)(param_1 + 0x304) = 0;
  if (uVar4 != 0x20) {
    iVar2 = (uVar4 + DAT_3fcbe13c & 0x1f) * 3;
    DAT_3fcbe13b = bVar3 + 1;
    (&DAT_3fcbe140)[iVar2] = *(undefined1 *)(param_1 + 0x302);
    (&DAT_3fcbe141)[iVar2] = uVar1;
    (&DAT_3fcbe142)[iVar2] = param_2;
  }
  return;
}

/* Native entry 0x4200c8ec. 0 conflicting call view(s).
 * SHA-256 605fe42b1f7a9f567fa426be463e00df65a237295c5811f6df116752a49df675 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c8ec FUN_4200c8ec */

void fw_out_drop_stalled(int param_1)
{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;

  puVar4 = (ushort *)(param_1 + 0x300);
  uVar5 = 0;
  uVar8 = 1;
  uVar6 = 0;
  uVar7 = 0;
  if (*(char *)(param_1 + 0x301) != '\0') {
    do {
      uVar8 = uVar7;
      uVar7 = *(byte *)puVar4 + uVar5;
      uVar5 = uVar5 + 1;
      iVar3 = fw_host_generation_is_applied(*(undefined4 *)((uVar7 % 9) * 0x4c + param_1 + 0x54));
      uVar6 = (ushort)*(byte *)(param_1 + 0x301);
      if (iVar3 == 0) {
        uVar8 = (uint)(uVar8 == 0) + (uVar8 != 0) * uVar8;
        goto LAB_4200c94d;
      }
      uVar7 = uVar5 & 0xff;
    } while ((uVar5 & 0xff) < (uint)*(byte *)(param_1 + 0x301));
    uVar8 = uVar8 + 1 & 0xff;
  }
LAB_4200c94d:
  bVar2 = DAT_3fcbe13b;
  uVar1 = *(undefined1 *)((((*(byte *)puVar4 + uVar8) - 1) % 9) * 0x4c + param_1 + 0x5d);
  uVar7 = (uint)DAT_3fcbe13b;
  *(undefined1 *)(param_1 + 0x303) = uVar1;
  *puVar4 = (ushort)((*(byte *)puVar4 + uVar8) % 9) | (uVar6 - (short)uVar8) * 0x100;
  *(undefined2 *)(param_1 + 0x304) = 0;
  if (uVar7 != 0x20) {
    iVar3 = (uVar7 + DAT_3fcbe13c & 0x1f) * 3;
    DAT_3fcbe13b = bVar2 + 1;
    (&DAT_3fcbe140)[iVar3] = *(undefined1 *)(param_1 + 0x302);
    (&DAT_3fcbe141)[iVar3] = uVar1;
    (&DAT_3fcbe142)[iVar3] = 1;
  }
  return;
}

/* Native entry 0x4200c9c0. 0 conflicting call view(s).
 * SHA-256 d7f0817ce89c86e64b2c6005cb7e69be8f46a853c737cfdabc961c0c6c73f58e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c9c0 FUN_4200c9c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_out_try_submit(undefined4 *param_1, undefined4 param_2, uint param_3, int param_4, uint param_5)
{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;

  pbVar7 = (byte *)(param_1 + 0xc0);
  if ((((*(char *)((int)param_1 + 0x302) != '\0') && (*(char *)((int)param_1 + 0x306) == '\0')) &&
      (*(char *)((int)param_1 + 0x301) != '\0')) && (memw(), DAT_3fcbdf2d == '\0')) {
    uVar6 = fw_host_generation_is_applied(param_1[(uint)*pbVar7 * 0x13 + 0x15]);
    bVar2 = DAT_3fcbe13b;
    if (uVar6 == 0) {
      return 1;
    }
    pcVar8 = (char *)*param_1;
    if ((pcVar8 == (char *)0x0) || (param_1[1] == 0)) {
      if (*(byte *)((int)param_1 + 0x301) != 0) {
        uVar1 = *(undefined1 *)
                 ((int)param_1 +
                 ((((uint)*pbVar7 + (uint)*(byte *)((int)param_1 + 0x301)) - 1) % 9) * 0x4c + 0x5d);
        uVar6 = (uint)DAT_3fcbe13b;
        *(undefined1 *)((int)param_1 + 0x303) = uVar1;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        *(undefined2 *)(param_1 + 0xc1) = 0;
        if (uVar6 != 0x20) {
          DAT_3fcbe13b = bVar2 + 1;
          iVar4 = (uVar6 + DAT_3fcbe13c & 0x1f) * 3;
          (&DAT_3fcbe140)[iVar4] = *(undefined1 *)((int)param_1 + 0x302);
          (&DAT_3fcbe141)[iVar4] = uVar1;
          (&DAT_3fcbe142)[iVar4] = 2;
        }
      }
      memset(param_1,0,0x330);
    }
    else {
      if (*(char *)((int)param_1 + 0x307) == '\0') {
        memw();
        if (*(byte *)(param_1 + 0xc4) != 0) {
          return (uint)*(byte *)(param_1 + 0xc4);
        }
        if ((param_4 < (int)param_1[199]) ||
           ((param_1[199] == param_4 && (param_3 < (uint)param_1[0xc6])))) {
          return uVar6;
        }
        bVar2 = *(byte *)(param_1 + 200);
        if ((bVar2 != 0) &&
           ((param_4 < (int)param_1[0xcb] ||
            ((param_1[0xcb] == param_4 && (param_3 < (uint)param_1[0xca])))))) {
          uVar3 = *(ushort *)((int)param_1 + 0x322);
          memw();
          uVar5 = USB_HFNUM_REG;
          if (((uVar5 + 1) - (uint)uVar3 & 0x2000) != 0) {
            return (uint)bVar2;
          }
        }
        memw();
        if (param_5 <= DAT_3fcbdf2c) {
          return uVar6;
        }
        if (*pcVar8 == '\0') {
          return uVar6;
        }
        uVar6 = fw_out_submit(param_1);
        return (uVar6 ^ 1) & 0xff;
      }
      fw_out_drop_stalled(param_1);
    }
  }
  return 0;
}

/* Native entry 0x4200cb0c. 0 conflicting call view(s).
 * SHA-256 a668fa83a76a1e2cc0ec7e2401266c6e55c94ae3487e839adb62fe475870fb66 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cb0c FUN_4200cb0c */

void fw_out_discard_through(int param_1, uint param_2)
{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;

  bVar3 = DAT_3fcbe13b;
  puVar8 = (ushort *)(param_1 + 0x300);
  uVar7 = (uint)*(byte *)(param_1 + 0x301);
  if (param_2 == 0xffffffff) {
    if (uVar7 != 0) {
      uVar1 = *(undefined1 *)((((*(byte *)puVar8 + uVar7) - 1) % 9) * 0x4c + param_1 + 0x5d);
      uVar7 = (uint)DAT_3fcbe13b;
      *(undefined1 *)(param_1 + 0x303) = uVar1;
      *puVar8 = 0;
      *(undefined2 *)(param_1 + 0x304) = 0;
      if (uVar7 != 0x20) {
        DAT_3fcbe13b = bVar3 + 1;
        iVar2 = (uVar7 + DAT_3fcbe13c & 0x1f) * 3;
        (&DAT_3fcbe140)[iVar2] = *(undefined1 *)(param_1 + 0x302);
        (&DAT_3fcbe141)[iVar2] = uVar1;
        (&DAT_3fcbe142)[iVar2] = 2;
      }
    }
  }
  else if (uVar7 != 0) {
    uVar6 = 0;
    uVar5 = (uint)*(byte *)puVar8;
    do {
      uVar4 = uVar5 % 9;
      uVar5 = uVar5 + 1;
      if (param_2 < *(uint *)(uVar4 * 0x4c + param_1 + 0x54)) {
        if (uVar6 == 0) {
          return;
        }
        break;
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 != uVar7);
    uVar7 = *(byte *)puVar8 + uVar6;
    uVar1 = *(undefined1 *)(((uVar7 - 1) % 9) * 0x4c + param_1 + 0x5d);
    *puVar8 = (ushort)(uVar7 % 9) | ((ushort)*(byte *)(param_1 + 0x301) - (short)uVar6) * 0x100;
    bVar3 = DAT_3fcbe13b;
    uVar7 = (uint)DAT_3fcbe13b;
    *(undefined1 *)(param_1 + 0x303) = uVar1;
    *(undefined2 *)(param_1 + 0x304) = 0;
    if (uVar7 != 0x20) {
      iVar2 = (uVar7 + DAT_3fcbe13c & 0x1f) * 3;
      DAT_3fcbe13b = bVar3 + 1;
      (&DAT_3fcbe140)[iVar2] = *(undefined1 *)(param_1 + 0x302);
      (&DAT_3fcbe141)[iVar2] = uVar1;
      (&DAT_3fcbe142)[iVar2] = 2;
    }
  }
  return;
}

/* Native entry 0x4200cc28. 2 conflicting call view(s).
 * SHA-256 5c40ed667314475e0a89bd61113b4fc872f13590dbd332ac9e01b1de024289ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cc28 FUN_4200cc28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_enqueue(uint param_1, undefined1 param_2, void *param_3, uint param_4)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 *__s;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_28;

  uVar8 = 0;
  fw_host_mark_activity();
  uVar8 = uVar8 & 0xffffcfff;
  fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
  if (param_1 != 0) {
    pbVar3 = &DAT_3fcbe4aa;
    uVar6 = 0;
    iVar7 = 0xb;
    while (bVar5 = *pbVar3, pbVar3 = pbVar3 + 0x330, bVar5 != param_1) {
      uVar6 = uVar6 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) {
        uVar8 = uVar8 & 0xffffcfff;
        uVar2 = fw_host_get_queued_generation();
        uVar8 = uVar8 & 0xffffcfff;
        uVar6 = fw_host_reserved_input_slots();
        if (uVar6 < 7) {
          uStack_28 = -(uVar6 - 7) & 0xff;
          uVar8 = uVar8 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
        }
        else {
          uVar8 = uVar8 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
          uStack_28 = 0;
        }
        uVar8 = uVar8 & 0xffffcfff;
        iVar7 = fw_host_generation_is_applied(uVar2);
        if (iVar7 != 0) goto LAB_4200cd50;
        pcVar4 = &DAT_3fcbe4aa;
        iVar7 = 0xb;
        uVar6 = 0;
        goto LAB_4200ccf9;
      }
      iVar7 = iVar7 + -1;
    }
    __s = &DAT_3fcbe1a8 + (uVar6 & 0xffff) * 0xcc;
    uVar2 = fw_host_get_queued_generation();
    uVar8 = fw_host_reserved_input_slots();
    if (uVar8 < 7) {
      uStack_28 = -(uVar8 - 7) & 0xff;
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
    }
    else {
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      uStack_28 = 0;
    }
    goto LAB_4200cd42;
  }
  fw_host_get_queued_generation();
  fw_host_reserved_input_slots();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
  goto LAB_4200cd50;
LAB_4200ccf9:
  cVar1 = *pcVar4;
  pcVar4 = pcVar4 + 0x330;
  if (cVar1 == '\0') goto code_r0x4200cd00;
  uVar6 = uVar6 + 1;
  if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) goto LAB_4200cd50;
  iVar7 = iVar7 + -1;
  goto LAB_4200ccf9;
code_r0x4200cd00:
  __s = &DAT_3fcbe1a8 + (uVar6 & 0xffff) * 0xcc;
  memset(__s,0,0x330);
  (&DAT_3fcbe4aa)[uVar6 * 0x330] = (char)param_1;
LAB_4200cd42:
  bVar5 = *(byte *)((int)__s + 0x301);
  if (bVar5 != 9) {
    uVar8 = ((uint)*(byte *)(__s + 0xc0) + (uint)bVar5) % 9;
    DAT_3fcbdf28 = DAT_3fcbdf28 + 1;
    __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
    __s[uVar8 * 0x13 + 0x16] = DAT_3fcbdf28;
    __s[uVar8 * 0x13 + 0x15] = uVar2;
    *(undefined1 *)(__s + uVar8 * 0x13 + 0x17) = 0;
    *(undefined1 *)((int)__s + uVar8 * 0x4c + 0x5d) = param_2;
    *(char *)((int)__s + uVar8 * 0x4c + 0x5e) = (char)__n;
    if (param_4 != 0) {
      memcpy((void *)((int)__s + uVar8 * 0x4c + 0x5f),param_3,__n);
      bVar5 = *(byte *)((int)__s + 0x301);
    }
    *(byte *)((int)__s + 0x301) = bVar5 + 1;
    if (*(char *)((int)__s + 0x306) == '\0') {
      uVar9 = fw_esp_timer_get_time();
      uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      fw_out_try_submit(__s,uVar2,(int)uVar9,uVar2,uStack_28);
    }
    goto LAB_4200ce00;
  }
  *(undefined1 *)((int)__s + 0x303) = param_2;
LAB_4200cd50:
  uVar8 = (uint)DAT_3fcbe13b;
  if (uVar8 != 0x20) {
    DAT_3fcbe13b = DAT_3fcbe13b + 1;
    iVar7 = (uVar8 + DAT_3fcbe13c & 0x1f) * 3;
    (&DAT_3fcbe140)[iVar7] = (char)param_1;
    (&DAT_3fcbe141)[iVar7] = param_2;
    (&DAT_3fcbe142)[iVar7] = 2;
  }
LAB_4200ce00:
  fw_vPortExitCritical(&DAT_3fca60e0);
  fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
  fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  return;
}

/* Native entry 0x4200ce5c. 0 conflicting call view(s).
 * SHA-256 55fc17d7f68a8ed9cde38d945a8f37c9e1be7b44e7f8f2be52e46defcba85b7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ce5c FUN_4200ce5c */

void fw_out_consume_completion(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  memw();
  iVar5 = *(int *)(param_1 + 0x314);
  memw();
  *(undefined1 *)(param_1 + 0x312) = 0;
  memw();
  cVar1 = *(char *)(param_1 + 0x301);
  DAT_3fcbdf2c = DAT_3fcbdf2c + -1;
  *(undefined1 *)(param_1 + 0x306) = 0;
  memw();
  if (cVar1 == '\0') {
    return;
  }
  if (iVar5 < 0) {
    if (iVar5 == -10) {
      iVar5 = *(int *)(param_1 + 4);
      cVar1 = *(char *)(param_1 + 0x304);
      if ((iVar5 != 0) && ((~*(byte *)(iVar5 + 3) & 3) == 0)) {
        if (cVar1 != -1) {
          *(char *)(param_1 + 0x304) = cVar1 + '\x01';
        }
        if (1 < *(byte *)(iVar5 + 6)) {
          uVar4 = 1;
          do {
            uVar4 = uVar4 * 2 & 0xffff;
          } while (uVar4 * 2 <= (uint)*(byte *)(iVar5 + 6));
          goto LAB_4200cf32;
        }
        goto LAB_4200cf40;
      }
      *(byte *)(param_1 + 0x304) = cVar1 + 1U;
      if (7 < (byte)(cVar1 + 1U)) {
        param_4 = (uint)(param_3 + 1000 < param_3) + param_4;
        param_3 = param_3 + 1000;
      }
    }
    else {
      if (iVar5 == -8) {
        *(undefined1 *)(param_1 + 0x307) = 1;
        fw_out_drop_stalled(param_1);
        return;
      }
      bVar3 = *(char *)(param_1 + 0x305) + 1;
      *(byte *)(param_1 + 0x305) = bVar3;
      if (2 < bVar3) {
        *(undefined1 *)(param_1 + 0x305) = 0;
        uVar6 = 2;
        if ((*(ushort *)(*(int *)(param_1 + 4) + 4) & 0x7ff) <
            (ushort)*(byte *)((uint)*(byte *)(param_1 + 0x300) * 0x4c + param_1 + 0x5e)) {
          uVar6 = 4;
        }
        fw_out_ack_head(param_1,uVar6);
        return;
      }
      param_4 = param_4 + (uint)(param_3 + 1000 < 1000);
      param_3 = param_3 + 1000;
    }
    *(uint *)(param_1 + 0x318) = param_3;
    *(int *)(param_1 + 0x31c) = param_4;
  }
  else {
    *(undefined1 *)(param_1 + 0x305) = 0;
    bVar3 = 3;
    if ((*(char *)(param_1 + 0x304) == '\0') &&
       ((*(int *)(param_1 + 4) == 0 || (bVar3 = 0, (~*(byte *)(*(int *)(param_1 + 4) + 3) & 3) != 0)
        ))) {
      memw();
      bVar3 = -(300U < (uint)(*(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308))) & 3;
    }
    fw_out_ack_head(param_1,bVar3);
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 == 0) {
      return;
    }
    if ((~*(byte *)(iVar5 + 3) & 3) != 0) {
      return;
    }
    if (*(byte *)(iVar5 + 6) < 2) {
LAB_4200cf40:
      iVar5 = 2000;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      do {
        uVar4 = uVar4 * 2 & 0xffff;
      } while (uVar4 * 2 <= (uint)*(byte *)(iVar5 + 6));
LAB_4200cf32:
      iVar5 = (uVar4 + 1) * 1000;
    }
    memw();
    uVar2 = USB_HFNUM_REG;
    *(ushort *)(param_1 + 0x322) = (short)uVar2 + (short)uVar4 & 0x3fff;
    *(uint *)(param_1 + 0x328) = param_3 + iVar5;
    *(uint *)(param_1 + 0x32c) = param_4 + (uint)(param_3 + iVar5 < param_3);
    *(undefined1 *)(param_1 + 800) = 1;
  }
  return;
}

/* Native entry 0x4200cfec. 1 conflicting call view(s).
 * SHA-256 633c0ed889a3b566c5ca8666731870600b109176a801016afc7cb61abefe9be9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cfec FUN_4200cfec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_worker(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_84[4];
      undefined1 auStack_84[96];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  /* gh_abi.at_4200cfec_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_4200cfec_extraout_a3_00 is an unresolved call output. */
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  do {
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    uVar13 = fw_esp_timer_get_time();
    uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar2 = fw_host_reserved_input_slots();
    uVar9 = 0;
    if (uVar2 < 7) {
      uVar9 = -(uVar2 - 7) & 0xff;
    }
    iVar4 = 0;
    pcVar3 = &DAT_3fcbe4aa;
    bVar7 = 0;
    do {
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      uVar10 = gh_abi.at_4200cfec_extraout_a3;
      if (((*pcVar3 != '\0') && (pcVar3[4] != '\0')) &&
         (memw(), (&DAT_3fcbe4ba)[iVar4 * 0x330] != '\0')) {
        fw_out_consume_completion(pcVar3 + -0x302,gh_abi.at_4200cfec_extraout_a3,(int)uVar13,uVar12);
        uVar10 = gh_abi.at_4200cfec_extraout_a3_00;
      }
      bVar1 = fw_out_try_submit(pcVar3 + -0x302,uVar10,(int)uVar13,uVar12,uVar9);
      fw_vPortExitCritical(&DAT_3fca60e0);
      iVar4 = iVar4 + 1;
      bVar7 = bVar7 | bVar1;
      pcVar3 = pcVar3 + 0x330;
    } while (iVar4 != 0xc);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
    bVar1 = DAT_3fcbe13b;
    uVar2 = (uint)DAT_3fcbe13b;
    if (uVar2 == 0) {
      DAT_3fcbe13c = DAT_3fcbe13c & 0x1f;
      DAT_3fcbe13a = DAT_3fcbe13b;
      fw_vPortExitCritical(&DAT_3fca60e0);
    }
    else {
      uVar9 = 0;
      do {
        uVar8 = uVar9 & 0xffff;
        uVar11 = uVar9 + DAT_3fcbe13c;
        uVar9 = uVar9 + 1;
        memcpy(frame.auStack_84 + uVar8 * 3,&DAT_3fcbe140 + (uVar11 & 0x1f) * 3,3);
      } while (uVar2 != uVar9);
      DAT_3fcbe13c = bVar1 + DAT_3fcbe13c & 0x1f;
      DAT_3fcbe13b = 0;
      DAT_3fcbe13a = 1;
      fw_vPortExitCritical(&DAT_3fca60e0);
      puVar5 = frame.auStack_84;
      do {
        puVar6 = puVar5 + 3;
        fw_link_send_wait100(0x3d,0,puVar5,3);
        puVar5 = puVar6;
      } while (frame.auStack_84 + uVar2 * 3 != puVar6);
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      DAT_3fcbe13a = 0;
      fw_vPortExitCritical(&DAT_3fca60e0);
    }
    fw_out_notify_mode_task();
    uVar12 = 1;
    if (bVar7 == 0) {
      uVar12 = 0xffffffff;
    }
    fw_xQueueSemaphoreTake(DAT_3fcbe1a0,uVar12);
  } while( true );
}

/* Native entry 0x4200d190. 0 conflicting call view(s).
 * SHA-256 836a15b7b0e5f6d97cab3bf5bf44b263d68958d892ef8996e6f953602e621f7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d190 FUN_4200d190 */

void fw_out_cancel(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined8 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
  *(undefined1 *)(param_1 + 0x311) = 1;
  fw_vPortExitCritical(&DAT_3fca60e0);
  frame.iStack_28 = 0;
  fw_usbh_kill_urb_with_actual(param_1 + 0x10,&frame.iStack_28);
  fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
  *(undefined1 *)(param_1 + 0x311) = 0;
  if (*(char *)(param_1 + 0x306) != '\0') {
    memw();
    if ((*(char *)(param_1 + 0x312) == '\0') || (memw(), *(int *)(param_1 + 0x314) == -0xd)) {
      memw();
      *(undefined1 *)(param_1 + 0x312) = 0;
      memw();
      DAT_3fcbdf2c = DAT_3fcbdf2c + -1;
      *(undefined1 *)(param_1 + 0x306) = 0;
      memw();
      if (frame.iStack_28 != 0) {
        *(undefined1 *)(param_1 + 0x305) = 0;
        fw_out_ack_head(param_1,0);
      }
    }
    else {
      uVar2 = fw_esp_timer_get_time();
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
      fw_out_consume_completion(param_1,uVar1,(int)uVar2,uVar1);
    }
  }
  fw_vPortExitCritical(&DAT_3fca60e0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200d258. 2 conflicting call view(s).
 * SHA-256 b244fcbab8ae06bb88b828cbd0524db6539bb2d318b13c7fbec6383d9775039f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d258 FUN_4200d258 */

/* WARNING: Removing unreachable block (ram,0x4200d2d3) */

void fw_out_quiesce(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;

  memw();
  DAT_3fcbdf2d = 1;
  lVar6 = fw_esp_timer_get_time();
  memw();
  if (DAT_3fcbdf2c != '\0') {
    do {
      lVar7 = fw_esp_timer_get_time();
      if (lVar6 + 60000 <= lVar7) break;
      fw_vTaskDelay(1);
      memw();
    } while (DAT_3fcbdf2c != '\0');
  }
  uVar1 = fw_host_get_control_generation();
  fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
  iVar2 = 0;
  pcVar3 = &DAT_3fcbe4aa;
  do {
    pcVar5 = pcVar3 + -0x302;
    if (*pcVar3 != '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      if ((pcVar3[4] != '\0') && (memw(), (&DAT_3fcbe4ba)[iVar2 * 0x330] != '\0')) {
        uVar8 = fw_esp_timer_get_time();
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        fw_out_consume_completion(pcVar5,uVar4,(int)uVar8,uVar4);
      }
      fw_vPortExitCritical(&DAT_3fca60e0);
      if (pcVar3[4] != '\0') {
        fw_out_cancel(pcVar5);
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      if (param_1 != 0) {
        fw_out_discard_through(pcVar5,uVar1);
      }
      fw_vPortExitCritical(&DAT_3fca60e0);
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x330;
  } while (iVar2 != 0xc);
  fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
  fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  return;
}

/* Native entry 0x4200d380. 0 conflicting call view(s).
 * SHA-256 726139083cff4662b8bdb5121cc361090052f57b5838cfa2a875664164f26adf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d380 FUN_4200d380 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_complete(undefined4 *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  lVar8 = fw_esp_timer_get_time();
  iVar2 = (int)((ulonglong)lVar8 >> 0x20);
  uVar4 = (uint)lVar8;
  if (param_2 == -0xd) {
    memw();
    param_1[0xc5] = 0xfffffff3;
    memw();
    param_1[0xc3] = uVar4;
    memw();
    *(undefined1 *)((int)param_1 + 0x312) = 1;
    goto LAB_4200d70b;
  }
  fw_host_mark_activity();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
  if ((((*(char *)((int)param_1 + 0x306) == '\0') || (*(char *)((int)param_1 + 0x301) == '\0')) ||
      (memw(), *(char *)(param_1 + 0xc4) != '\0')) ||
     ((*(char *)((int)param_1 + 0x311) != '\0' || (memw(), DAT_3fcbdf2d != '\0')))) {
LAB_4200d679:
    memw();
    param_1[0xc5] = param_2;
    memw();
    param_1[0xc3] = uVar4;
    memw();
    *(undefined1 *)((int)param_1 + 0x312) = 1;
    fw_vPortExitCritical(&DAT_3fca60e0);
    frame.local_28 = 0;
    fw_xQueueGiveFromISR(DAT_3fcbe1a0,&frame.local_28);
  }
  else if (param_2 == -10) {
    iVar2 = param_1[1];
    if ((iVar2 == 0) || ((~*(byte *)(iVar2 + 3) & 3) != 0)) goto LAB_4200d679;
    cVar1 = *(char *)(param_1 + 0xc1);
    memw();
    *(undefined1 *)((int)param_1 + 0x306) = 0;
    DAT_3fcbdf2c = DAT_3fcbdf2c + -1;
    memw();
    if (cVar1 != -1) {
      *(char *)(param_1 + 0xc1) = cVar1 + '\x01';
    }
    if (*(byte *)(iVar2 + 6) < 2) {
      uVar7 = 2000;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      do {
        uVar4 = uVar4 * 2 & 0xffff;
      } while (uVar4 * 2 <= (uint)*(byte *)(iVar2 + 6));
      uVar7 = (uVar4 + 1) * 1000;
    }
    memw();
    uVar3 = USB_HFNUM_REG;
    uVar3 = uVar3 + uVar4 & 0x3fff;
    *(short *)((int)param_1 + 0x322) = (short)uVar3;
    *(ulonglong *)(param_1 + 0xca) = lVar8 + (ulonglong)uVar7;
    *(undefined1 *)(param_1 + 200) = 1;
    memw();
    uVar4 = USB_HFNUM_REG;
    if ((((((uVar4 + 1) - uVar3 & 0x2000) == 0) && (*(char *)((int)param_1 + 0x307) == '\0')) &&
        ((char *)*param_1 != (char *)0x0)) && (*(char *)*param_1 != '\0')) {
      iVar2 = fw_host_generation_is_applied(param_1[(uint)*(byte *)(param_1 + 0xc0) * 0x13 + 0x15]);
      if (iVar2 != 0) {
        fw_out_submit(param_1);
      }
      cVar1 = *(char *)((int)param_1 + 0x306);
      fw_vPortExitCritical(&DAT_3fca60e0);
      frame.local_28 = 0;
      if (cVar1 != '\0') goto LAB_4200d70b;
    }
    else {
      fw_vPortExitCritical(&DAT_3fca60e0);
    }
    frame.local_28 = 0;
    fw_xQueueGiveFromISR(DAT_3fcbe1a0,&frame.local_28);
  }
  else {
    if (param_2 < 0) goto LAB_4200d679;
    cVar1 = *(char *)(param_1 + 0xc1);
    memw();
    *(undefined1 *)((int)param_1 + 0x306) = 0;
    DAT_3fcbdf2c = DAT_3fcbdf2c + -1;
    *(undefined1 *)((int)param_1 + 0x305) = 0;
    memw();
    bVar5 = 3;
    if ((cVar1 == '\0') && ((param_1[1] == 0 || (bVar5 = 0, (~*(byte *)(param_1[1] + 3) & 3) != 0)))
       ) {
      bVar5 = -(300 < uVar4 - param_1[0xc2]) & 3;
    }
    fw_out_ack_head(param_1,bVar5);
    iVar6 = param_1[1];
    if ((iVar6 == 0) || ((~*(byte *)(iVar6 + 3) & 3) != 0)) {
      if (*(char *)((int)param_1 + 0x301) != '\0') {
        if ((*(char *)(param_1 + 200) != '\0') &&
           ((iVar2 < (int)param_1[0xcb] ||
            ((param_1[0xcb] == iVar2 && (uVar4 < (uint)param_1[0xca])))))) goto LAB_4200d5c9;
LAB_4200d5a8:
        if ((((*(char *)((int)param_1 + 0x307) == '\0') && (iVar6 != 0)) &&
            ((char *)*param_1 != (char *)0x0)) &&
           ((*(char *)*param_1 != '\0' &&
            (iVar2 = fw_host_generation_is_applied(param_1[(uint)*(byte *)(param_1 + 0xc0) * 0x13 + 0x15]),
            iVar2 != 0)))) {
          fw_out_submit(param_1);
        }
      }
    }
    else {
      if (*(byte *)(iVar6 + 6) < 2) {
        uVar7 = 2000;
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
        do {
          uVar4 = uVar4 * 2 & 0xffff;
        } while (uVar4 * 2 <= (uint)*(byte *)(iVar6 + 6));
        uVar7 = (uVar4 + 1) * 1000;
      }
      memw();
      uVar3 = USB_HFNUM_REG;
      *(ushort *)((int)param_1 + 0x322) = (short)uVar3 + (short)uVar4 & 0x3fff;
      *(ulonglong *)(param_1 + 0xca) = lVar8 + (ulonglong)uVar7;
      *(undefined1 *)(param_1 + 200) = 1;
      if (*(char *)((int)param_1 + 0x301) != '\0') {
LAB_4200d5c9:
        memw();
        uVar4 = USB_HFNUM_REG;
        if (((uVar4 + 1) - (uint)*(ushort *)((int)param_1 + 0x322) & 0x2000) == 0)
        goto LAB_4200d5a8;
      }
    }
    frame.local_28 = 0;
    if (DAT_3fcbe13b == '\x01') {
      if (DAT_3fcbe13a == '\0') {
        iVar2 = fw_link_send_from_isr(&DAT_3fcbdf30,0x3d,0,&DAT_3fcbe140 + (uint)DAT_3fcbe13c * 3,3,&frame.local_28
                            );
        if (iVar2 == 0) goto LAB_4200d674;
        DAT_3fcbe13c = DAT_3fcbe13c + 1 & 0x1f;
        DAT_3fcbe13b = '\0';
        goto LAB_4200d6b0;
      }
LAB_4200d6cc:
      iVar2 = frame.local_28;
      fw_vPortExitCritical(&DAT_3fca60e0);
      frame.local_28 = iVar2;
      fw_xQueueGiveFromISR(DAT_3fcbe1a0,&frame.local_28);
    }
    else {
LAB_4200d674:
      if (DAT_3fcbe13b != '\0') goto LAB_4200d6cc;
LAB_4200d6b0:
      iVar2 = frame.local_28;
      if ((*(char *)((int)param_1 + 0x301) != '\0') && (*(char *)((int)param_1 + 0x306) == '\0'))
      goto LAB_4200d6cc;
      fw_vPortExitCritical(&DAT_3fca60e0);
      frame.local_28 = iVar2;
    }
    fw_out_notify_mode_isr(&frame.local_28);
  }
  if (frame.local_28 != 0) {
    fw__frxt_setup_switch();
  }
LAB_4200d70b:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200d724. 2 conflicting call view(s).
 * SHA-256 721f746f9d37c1faa151004f4a183c9d85721aadd9f16fbd0407fa49419d16bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d724 FUN_4200d724 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_init(void)
{
  DAT_3fcbe1a4 = fw_xQueueCreateMutex__gh_args1_r32(1);
  DAT_3fcbe1a0 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  fw_xTaskCreatePinnedToCore(fw_out_worker,"outrelay",0x1000,0,6,0,0);
  return;
}

/* Native entry 0x4200d764. 3 conflicting call view(s).
 * SHA-256 3928fb55f98395e22692f532f49e6870b9fe177cbacc2d98759768d8b1ce24a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d764 FUN_4200d764 */

void fw_out_register(int param_1, int param_2)
{
  char cVar1;
  uint uVar2;
  int *__s;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcStack_28;

  if ((((DAT_3fcbe1a4 != 0) && (param_1 != 0)) && (param_2 != 0 && param_1 != 0)) &&
     (((*(byte *)(param_2 + 2) & 0x80) == 0 && ((*(ushort *)(param_2 + 4) & 0x7ff) != 0)))) {
    uVar5 = 0;
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    if (*(char *)(param_2 + 2) == '\0') {
LAB_4200d7b9:
      pcStack_28 = &DAT_3fcbe4aa;
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      uVar5 = 0;
      iVar3 = 0xc;
      do {
        cVar1 = *pcStack_28;
        pcStack_28 = pcStack_28 + 0x330;
        if (cVar1 == '\0') {
          __s = &DAT_3fcbe1a8 + (uVar5 & 0xffff) * 0xcc;
          memset(__s,0,0x330);
          goto LAB_4200d85e;
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      fw_vPortExitCritical(&DAT_3fca60e0);
      fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
      fw_sub_42036398__gh_args2("OUT %02x: no relay slot",*(undefined1 *)(param_2 + 2));
    }
    else {
      pcVar4 = &DAT_3fcbe4aa;
      iVar3 = 0xb;
      uVar2 = 0;
      while (cVar1 = *pcVar4, pcVar4 = pcVar4 + 0x330, cVar1 != *(char *)(param_2 + 2)) {
        uVar2 = uVar2 + 1;
        if (iVar3 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) goto LAB_4200d7b9;
        iVar3 = iVar3 + -1;
      }
      __s = &DAT_3fcbe1a8 + (uVar2 & 0xffff) * 0xcc;
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
LAB_4200d85e:
      *(undefined1 *)((int)__s + 0x302) = *(undefined1 *)(param_2 + 2);
      *__s = param_1;
      __s[1] = param_2;
      *(undefined1 *)((int)__s + 0x307) = 0;
      if (*(char *)((int)__s + 0x306) == '\0') {
        *(undefined1 *)(__s + 8) = 0;
      }
      fw_vPortExitCritical(&DAT_3fca60e0);
      fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    }
  }
  return;
}

/* Native entry 0x4200d8c0. 2 conflicting call view(s).
 * SHA-256 2b1726988952882ebda163e0f5c4237ed804f9861120c8f972de647441f4574c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d8c0 FUN_4200d8c0 */

void fw_out_unregister(int param_1, char param_2)
{
  int *__s;
  char *pcVar1;
  undefined4 uStack_28;

  if (DAT_3fcbe1a4 != 0) {
    uStack_28 = 0xffffffff;
    if (param_2 != '\0') {
      uStack_28 = fw_host_get_control_generation();
    }
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    pcVar1 = &DAT_3fcbe4a9;
    __s = &DAT_3fcbe1a8;
    do {
      if (((pcVar1[1] != '\0') && (*__s == param_1)) &&
         ((pcVar1[1] == param_2 || (param_2 == '\0')))) {
        if (pcVar1[5] != '\0') {
          fw_out_cancel(__s);
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
        fw_out_discard_through(__s,uStack_28);
        if (*pcVar1 == '\0') {
          memset(__s,0,0x330);
        }
        else {
          *__s = 0;
          __s[1] = 0;
        }
        fw_vPortExitCritical(&DAT_3fca60e0);
      }
      __s = __s + 0xcc;
      pcVar1 = pcVar1 + 0x330;
    } while (__s != &DAT_3fcc07e8);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  }
  return;
}

/* Native entry 0x4200d980. 0 conflicting call view(s).
 * SHA-256 754dcf954eaae3d06490a3ac96a184b04073b12701a8735c2956592777fc094f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d980 FUN_4200d980 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_handle_short(undefined1 *param_1, ushort param_2)
{
  if ((1 < param_2) && (DAT_3fcbe1a4 != 0)) {
    fw_out_enqueue(*param_1,param_1[1],param_1 + 2,param_2 - 2);
  }
  return;
}

/* Native entry 0x4200d9a8. 0 conflicting call view(s).
 * SHA-256 68e2cf678e21dee70337c0f90ce89651d20524dd00aecadd04e02df0058807bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d9a8 FUN_4200d9a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_handle_extended(undefined1 *param_1, ushort param_2)
{
  if ((7 < param_2) && (DAT_3fcbe1a4 != 0)) {
    fw_out_enqueue(*param_1,param_1[5],param_1 + 8,param_2 - 8);
  }
  return;
}

/* Native entry 0x4200d9d0. 3 conflicting call view(s).
 * SHA-256 fbcf0fc9e11453c47bac3ac587be134d4202ba3ae0094a8aa55561b522f489e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d9d0 FUN_4200d9d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_handle_query(char *param_1, ushort param_2)
{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;

  if ((1 < param_2) && (DAT_3fcbe1a4 != 0)) {
    uVar6 = 0;
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    if (*param_1 == '\0') {
LAB_4200d9f2:
      cVar2 = param_1[1];
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      uVar4 = 2;
    }
    else {
      pcVar3 = &DAT_3fcbe4aa;
      iVar1 = 0;
      iVar5 = 0xb;
      while (cVar2 = *pcVar3, pcVar3 = pcVar3 + 0x330, cVar2 != *param_1) {
        iVar1 = iVar1 + 1;
        if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) goto LAB_4200d9f2;
        iVar5 = iVar5 + -1;
      }
      cVar2 = param_1[1];
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      iVar1 = iVar1 * 0x330;
      if (((&DAT_3fcbe4a9)[iVar1] != '\0') || ((&DAT_3fcbe4ae)[iVar1] != '\0')) {
        fw_vPortExitCritical(&DAT_3fca60e0);
        fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
        return;
      }
      uVar4 = 0;
      if ((&DAT_3fcbe4ab)[iVar1] != cVar2) {
        (&DAT_3fcbe4ab)[iVar1] = cVar2;
        uVar4 = 2;
      }
    }
    if (DAT_3fcbe13b != 0x20) {
      iVar1 = ((uint)DAT_3fcbe13b + (uint)DAT_3fcbe13c & 0x1f) * 3;
      DAT_3fcbe13b = DAT_3fcbe13b + 1;
      (&DAT_3fcbe140)[iVar1] = *param_1;
      (&DAT_3fcbe141)[iVar1] = cVar2;
      (&DAT_3fcbe142)[iVar1] = uVar4;
    }
    fw_vPortExitCritical(&DAT_3fca60e0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  }
  return;
}

/* Native entry 0x4200dae8. 1 conflicting call view(s).
 * SHA-256 bf6d1ee50e107efa8ecf87e6c71b47a6f8b393424f21fbea28aabb46743475b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dae8 FUN_4200dae8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_pending_through(uint param_1)
{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (DAT_3fcbe1a4 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    iVar3 = 0;
    pbVar2 = &DAT_3fcbe4a8;
    do {
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      if (pbVar2[1] == 0) {
        bVar1 = true;
      }
      else {
        uVar5 = (uint)*pbVar2;
        uVar6 = (byte)(pbVar2[1] - 1) + uVar5;
        while( true ) {
          uVar4 = uVar5 % 9;
          if (uVar5 == uVar6) break;
          uVar5 = uVar5 + 1;
          if (*(uint *)(&DAT_3fcbe1fc + uVar4 * 0x4c + iVar3 * 0x330) <= param_1) {
            fw_vPortExitCritical(&DAT_3fca60e0);
            goto LAB_4200db84;
          }
        }
        bVar1 = param_1 < *(uint *)(&DAT_3fcbe1fc + uVar4 * 0x4c + iVar3 * 0x330);
      }
      iVar3 = iVar3 + 1;
      fw_vPortExitCritical(&DAT_3fca60e0);
      pbVar2 = pbVar2 + 0x330;
    } while ((iVar3 != 0xc) && (bVar1));
LAB_4200db84:
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
  }
  return;
}

/* Native entry 0x4200dbac. 0 conflicting call view(s).
 * SHA-256 b4e2744cb68cce8cc2f5347151884f3baa03a56c8a709a960f24b565d951ef20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dbac FUN_4200dbac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_out_pending(void)
{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
  iVar3 = 0;
  pcVar2 = &DAT_3fcbe4a9;
  do {
    bVar4 = 1;
    if (pcVar2[1] == '\0') {
      bVar1 = 0;
    }
    else {
      if (*pcVar2 != '\0') {
        bVar1 = 1;
LAB_4200dbf4:
        fw_vPortExitCritical(&DAT_3fca60e0);
        return bVar1;
      }
      bVar1 = pcVar2[5];
      bVar4 = bVar1 ^ 1;
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x330;
    if ((iVar3 == 0xc) || (bVar4 == 0)) goto LAB_4200dbf4;
  } while( true );
}

/* Native entry 0x4200dc00. 0 conflicting call view(s).
 * SHA-256 fad724be241a27c0975c6ba02fbeb72c66eee3e66461fba1df9b23f4545561f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc00 FUN_4200dc00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_mark_through_serial(int param_1)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  iVar2 = 0;
  pbVar1 = &DAT_3fcbe4a8;
  do {
    uVar6 = uVar6 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
    uVar5 = (uint)pbVar1[1];
    if (uVar5 != 0) {
      uVar4 = (uint)*pbVar1;
      do {
        uVar5 = uVar5 - 1;
        iVar3 = (uVar4 % 9) * 0x4c + iVar2 * 0x330;
        uVar4 = uVar4 + 1;
        if (*(int *)(&DAT_3fcbe200 + iVar3) - param_1 < 1) {
          (&DAT_3fcbe204)[iVar3] = 1;
        }
      } while (uVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
    }
    iVar2 = iVar2 + 1;
    uVar6 = uVar6 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fca60e0);
    pbVar1 = pbVar1 + 0x330;
  } while (iVar2 != 0xc);
  return;
}

/* Native entry 0x4200dc74. 0 conflicting call view(s).
 * SHA-256 7260adcfe95d6989aef85d21334422bd8aea1b4d7bc106bba70ca5e1f00deda8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc74 FUN_4200dc74 */

void fw_out_pause_discard(void)
{
  if (DAT_3fcbe1a4 != 0) {
    fw_out_quiesce(1);
  }
  return;
}

/* Native entry 0x4200dc88. 0 conflicting call view(s).
 * SHA-256 85aabe45bab8b05d90e0d5741bedc6663be8c307dd4ad05a98c308df8ef95f87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc88 FUN_4200dc88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_pause_keep(void)
{
  if (DAT_3fcbe1a4 != 0) {
    fw_out_quiesce(0);
  }
  return;
}

/* Native entry 0x4200dc9c. 1 conflicting call view(s).
 * SHA-256 b0b4fb552462d7190cb4ec0691be42444af4616f3501426a2d5ae9bb74918b49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc9c FUN_4200dc9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_resume(void)
{
  if (DAT_3fcbe1a4 != 0) {
    memw();
    DAT_3fcbdf2d = 0;
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  }
  return;
}

/* Native entry 0x4200dcc4. 2 conflicting call view(s).
 * SHA-256 df1c5a7194ab8f4c4310bff8cdd527e100fa9d71dea67db1f83560e1513abd0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dcc4 FUN_4200dcc4 */

void fw_out_reset_toggles_resume(void)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  if (DAT_3fcbe1a4 != 0) {
    uVar4 = 0;
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    uVar4 = uVar4 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
    puVar2 = &DAT_3fcbe1c8;
    puVar1 = &DAT_3fcbe4af;
    iVar3 = 0xb;
    while( true ) {
      *puVar2 = 0;
      *puVar1 = 0;
      puVar2 = puVar2 + 0x330;
      puVar1 = puVar1 + 0x330;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
    memw();
    DAT_3fcbdf2d = 0;
    fw_vPortExitCritical(&DAT_3fca60e0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  }
  return;
}

/* Native entry 0x4200dd3c. 2 conflicting call view(s).
 * SHA-256 5fb7a8c9c1ea8e5859d8d4b1268e199bfc59a1c3018fc7ac8d61bb97cd58943d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dd3c FUN_4200dd3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_set_halt(uint param_1, char param_2, char param_3)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  if ((param_1 & 0x80) == 0) {
    uVar5 = 1;
    if (DAT_3fcbe1a4 != 0) {
      uVar5 = param_1 >> 7 & 1;
    }
    if (uVar5 == 0) {
      uVar5 = 0;
      fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
      if ((param_1 & 0xff) == 0) {
LAB_4200dd69:
        fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
      }
      else {
        pbVar3 = &DAT_3fcbe4aa;
        iVar4 = 0xb;
        iVar2 = 0;
        while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 0x330, (uint)bVar1 != (param_1 & 0xff)) {
          iVar2 = iVar2 + 1;
          if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) goto LAB_4200dd69;
          iVar4 = iVar4 + -1;
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
        (&DAT_3fcbe4af)[iVar2 * 0x330] = param_2;
        if ((param_2 != '\x01') && (param_3 != '\0')) {
          (&DAT_3fcbe1c8)[iVar2 * 0x330] = 0;
        }
      }
      fw_vPortExitCritical(&DAT_3fca60e0);
      fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
      fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
    }
  }
  return;
}

/* Native entry 0x4200de00. 4 conflicting call view(s).
 * SHA-256 b7848732c94308e7edca36497e8c3630715a74b14d82929109726b62fc0f1b23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200de00 FUN_4200de00 */

/* WARNING: Removing unreachable block (ram,0x4200df21) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_flush_endpoint(char param_1, undefined4 param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;

  if ((DAT_3fcbe1a4 != 0) && ((int)(uint)(DAT_3fcbe1a4 == 0) < (int)param_1)) {
    uVar5 = 0;
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    pcVar3 = &DAT_3fcbe4aa;
    iVar4 = 0xb;
    iVar2 = 0;
    while (cVar1 = *pcVar3, pcVar3 = pcVar3 + 0x330, cVar1 != param_1) {
      iVar2 = iVar2 + 1;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
        fw_vPortExitCritical(&DAT_3fca60e0);
        fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
        return;
      }
      iVar4 = iVar4 + -1;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
    iVar2 = iVar2 * 0x330;
    memw();
    (&DAT_3fcbe4b8)[iVar2] = 1;
    fw_vPortExitCritical(&DAT_3fca60e0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    lVar6 = fw_esp_timer_get_time();
    pcVar3 = &DAT_3fcbe4aa;
    if ((&DAT_3fcbe4ae)[iVar2] != '\0') {
      do {
        memw();
        if (((&DAT_3fcbe4ba)[iVar2] != '\0') || (lVar7 = fw_esp_timer_get_time(), lVar6 + 3000 <= lVar7))
        break;
        fw_vTaskDelay(1);
      } while ((&DAT_3fcbe4ae)[iVar2] != '\0');
    }
    fw_xQueueSemaphoreTake(DAT_3fcbe1a4,0xffffffff);
    uVar5 = 0;
    iVar2 = 0xc;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 0x330;
      if (cVar1 == param_1) {
        if ((&DAT_3fcbe4ae)[uVar5 * 0x330] != '\0') {
          fw_out_cancel(&DAT_3fcbe1a8 + (uVar5 & 0xffff) * 0xcc);
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fca60e0,0xffffffff);
        fw_out_discard_through(&DAT_3fcbe1a8 + (uVar5 & 0xffff) * 0xcc,param_2);
        memw();
        (&DAT_3fcbe4b8)[uVar5 * 0x330] = 0;
        fw_vPortExitCritical(&DAT_3fca60e0);
        break;
      }
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a4,0,0);
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  }
  return;
}

/* Native entry 0x4200dfd4. 1 conflicting call view(s).
 * SHA-256 28aad30a866ae00daba7a58f7430ec041c8f1b085c6515fa19ff56a23605b92c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dfd4 FUN_4200dfd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_out_wake_worker(void)
{
  if (DAT_3fcbe1a0 != 0) {
    fw_xQueueGenericSend__gh_args3(DAT_3fcbe1a0,0,0);
  }
  return;
}

/* Native entry 0x4200e094. 0 conflicting call view(s).
 * SHA-256 36dee5e9ae210692f36cf6d41b75052b4f42803f8d47c89fe776466b53a22847 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e094 FUN_4200e094 */

undefined4 fw_host_has_vendor_47d0(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2c[4];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar1 = fw_host_find_vendor_47d0(param_1,frame.auStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42026290. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026290 FUN_42026290 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbh_default_event_handler(void)
{
  return;
}

