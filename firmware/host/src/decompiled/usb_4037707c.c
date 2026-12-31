/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037707c. 0 conflicting call view(s).
 * SHA-256 c6a683ca1e21cc1da4f26aa16f727522c5c8881486b96d01b0f1432fd5652ca9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037707c FUN_4037707c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_host_get_queued_generation(void)
{
  memw();
  return DAT_3fcb49ac;
}

/* Native entry 0x4037708c. 0 conflicting call view(s).
 * SHA-256 8988baab52b515042c8562ded07a0dc3d655532188c0bc7a69b6e845db3dcf14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037708c FUN_4037708c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_host_generation_is_applied(uint param_1)
{
  memw();
  return -((DAT_3fcb49a8 < param_1) + -1);
}

/* Native entry 0x403770b4. 0 conflicting call view(s).
 * SHA-256 db2540d54e5d24bae024263c2a07a866ba88a16b6debc21e6998c7019bfade58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770b4 FUN_403770b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_host_get_forwarding_inhibit(void)
{
  memw();
  return DAT_3fcbb8ea;
}

/* Native entry 0x403770f0. 1 conflicting call view(s).
 * SHA-256 afffbe09bf2e21fbd0e0a2218bea4c6b0f0bc34dc0ff94ab42fe0014d37022d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770f0 FUN_403770f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_hid_submit_read(int param_1, undefined4 param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;

  memw();
  iVar3 = 0;
  if (*(char *)(param_1 + 0x3d) == '\0') {
    memw();
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar3 = *(int *)(param_1 + 4);
      if ((iVar3 == 0) || (iVar7 = *(int *)(param_1 + 8), iVar7 == 0)) {
        iVar3 = -1;
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x1a);
        iVar5 = *(int *)(param_1 + 0x14);
        uVar6 = *(ushort *)(param_1 + 0x26);
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(int *)(iVar5 + 8) = iVar3;
        *(int *)(iVar5 + 0xc) = iVar7;
        *(undefined **)(iVar5 + 0x1c) = &DAT_3fcabf94 + (uint)bVar1 * 0x80;
        *(uint *)(iVar5 + 0x20) = (uint)uVar6;
        *(code **)(iVar5 + 0x3c) = fw_sub_4038e0d0;
        *(int *)(iVar5 + 0x40) = param_1;
        if (*(byte *)(iVar3 + 3) < 3) {
          uVar4 = (uint)*(byte *)(iVar7 + 6) * 1000;
        }
        else {
          uVar4 = 0x7dU << 0x20 - (0x20 - (*(byte *)(iVar7 + 6) - 1 & 0x1f));
        }
        *(uint *)(iVar5 + 0x14) = uVar4;
        *(undefined4 *)(iVar5 + 0x24) = param_2;
        memw();
        uVar4 = USB_HFNUM_REG;
        iVar3 = fw_usbh_submit_urb__gh_args0();
        memw();
        uVar2 = USB_HFNUM_REG;
        uVar6 = 0xffff;
        if ((uVar4 & 0xffff) == (uVar2 & 0xffff)) {
          uVar6 = (short)uVar4 + ((ushort)param_2 ^ 1) & 0x3fff;
        }
        memw();
        *(ushort *)(param_1 + 0xbc) = uVar6;
        if (iVar3 == 0) {
          memw();
          *(undefined1 *)(param_1 + 0x3c) = 0;
        }
      }
    }
  }
  return iVar3;
}

/* Native entry 0x40377a80. 0 conflicting call view(s).
 * SHA-256 609f29f068c08f1b0161b6433cfaad62b995ff242d7ceea494dab495680e6993 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377a80 FUN_40377a80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_iso_rearm(int *param_1)
{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  uint __n;
  uint uVar4;

  iVar2 = *param_1;
  if ((((iVar2 != 0) && ((char)param_1[4] == '\0')) && (*(char *)((int)param_1 + 0x11) == '\0')) &&
     (DAT_3fcc07f0 == '\0')) {
    cVar1 = *(char *)((int)param_1 + 5);
    if (cVar1 < '\0') {
      __n = (uint)*(ushort *)(param_1 + 2);
      uVar4 = __n;
    }
    else {
      if ((char)param_1[10] == '\0') {
        return;
      }
      if (((char)param_1[10] == '\x01') && (*(char *)((int)param_1 + 0x12) == '\0')) {
        return;
      }
      puVar3 = (ushort *)
               (param_1[8] +
               ((*(ushort *)(param_1 + 9) + 3 & 0xfffffffc) + 4) *
               (uint)*(byte *)((int)param_1 + 0x27));
      *(undefined1 *)((int)param_1 + 0x12) = 1;
      __n = (uint)*puVar3;
      memcpy((void *)param_1[6],puVar3 + 2,__n);
      iVar2 = *param_1;
      cVar1 = *(char *)((int)param_1 + 5);
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      *(char *)((int)param_1 + 0x27) =
           (char)((*(byte *)((int)param_1 + 0x27) + 1) % (uint)*(byte *)((int)param_1 + 0x26));
      *(char *)(param_1 + 10) = (char)param_1[10] + -1;
    }
    iVar2 = fw_dwc2_host_submit_iso(*(undefined1 *)(*(int *)(iVar2 + 0x54) + 4),param_1[3],
                         *(undefined1 *)(iVar2 + 2),cVar1,uVar4,*(undefined1 *)(iVar2 + 3),
                         param_1[6],__n);
    *(bool *)(param_1 + 4) = iVar2 == 0;
    if (iVar2 != 0) {
      if ((*(byte *)((int)param_1 + 5) & 0x80) == 0) {
        DAT_3fcc07e8 = DAT_3fcc07e8 + 1;
      }
      else {
        DAT_3fcc07ec = DAT_3fcc07ec + 1;
      }
    }
  }
  return;
}

/* Native entry 0x40377b58. 0 conflicting call view(s).
 * SHA-256 91286fb0b33ded08a81c25a0bedc66dc36a6502f9c913c7862ac9f5e8dd9980b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377b58 FUN_40377b58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_iso_complete(int param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_28 = 0;
  bVar1 = *(byte *)(param_1 + 5);
  if (param_2 == 0) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    if ((((char)bVar1 < '\0') && (param_3 <= *(ushort *)(param_1 + 8))) &&
       (iVar2 = fw_host_get_forwarding_inhibit(), iVar2 == 0)) {
      iVar2 = fw_link_send_from_isr(*(undefined4 *)(param_1 + 0x1c),0x57,0,*(int *)(param_1 + 0x18) + -1,
                           param_3 + 1 & 0xffff,&frame.local_28);
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
      if (iVar2 != 0) goto LAB_40377c26;
    }
    else {
LAB_40377bb8:
      fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
      if (((*(char *)(param_1 + 0x11) != '\0') || (param_2 == 0)) || (((bVar1 ^ 0xff) & 0x80) == 0))
      goto LAB_40377c26;
    }
  }
  else {
    if (param_2 != -0xe) {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      goto LAB_40377bb8;
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
    if (*(char *)(param_1 + 0x11) != '\0') goto LAB_40377c26;
  }
  if ((*(byte *)(param_1 + 5) & 0x80) == 0) {
    DAT_3fcc07e8 = DAT_3fcc07e8 + 1;
  }
  else {
    DAT_3fcc07ec = DAT_3fcc07ec + 1;
  }
LAB_40377c26:
  *(undefined1 *)(param_1 + 0x10) = 0;
  fw_host_iso_rearm(param_1);
  fw_vPortExitCritical(&DAT_3fca60e8);
  if (frame.local_28 != 0) {
    fw__frxt_setup_switch();
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40377c54. 0 conflicting call view(s).
 * SHA-256 e3175a5e673e4af31bdb70f899866a82e7e135bcbcbd78162442d45d5537ca83 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377c54 FUN_40377c54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_iso_receive_out(char *param_1, ushort param_2)
{
  byte bVar1;
  uint __n;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  void *__src;
  uint uVar5;
  uint uVar6;
  size_t __n_00;
  uint uVar7;

  if (1 < param_2) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
    piVar2 = &DAT_3fcaca14;
    __n = (uint)(ushort)(param_2 - 2);
    do {
      if (DAT_3fcc07f0 != '\0') break;
      if (((*piVar2 != 0) && (*param_1 == *(char *)((int)piVar2 + 5))) &&
         (-1 < *(char *)((int)piVar2 + 5))) {
        bVar1 = param_1[1];
        uVar3 = bVar1 & 0x7f;
        if ((bVar1 & 0x7f) == 0) {
          *(char *)(piVar2 + 0xd) = (char)uVar3;
          *(short *)((int)piVar2 + 0x32) = (short)uVar3;
          uVar5 = 0;
          uVar6 = uVar3;
LAB_40377cc9:
          if ((int)__n <= (int)(*(ushort *)(piVar2 + 0xc) - uVar6)) {
            memcpy((void *)(piVar2[0xb] + uVar5),param_1 + 2,__n);
            uVar5 = __n + *(ushort *)((int)piVar2 + 0x32);
            uVar6 = uVar5 & 0xffff;
            *(short *)((int)piVar2 + 0x32) = (short)uVar5;
            if ((char)bVar1 < '\0') {
              uVar3 = (uint)*(byte *)(piVar2 + 10);
              *(undefined1 *)(piVar2 + 0xd) = 0x80;
              __src = (void *)piVar2[0xb];
              if (uVar3 == *(byte *)((int)piVar2 + 0x26)) {
                uVar7 = uVar3 - 1;
                uVar5 = (*(byte *)((int)piVar2 + 0x27) + 1) % uVar3;
                DAT_3fcc07e8 = DAT_3fcc07e8 + 1;
                uVar3 = uVar7 & 0xff;
                *(char *)((int)piVar2 + 0x27) = (char)uVar5;
                *(char *)(piVar2 + 10) = (char)uVar7;
              }
              uVar5 = (uint)*(ushort *)(piVar2 + 9);
              __n_00 = (uVar6 < uVar5) * uVar6 + (uVar6 >= uVar5) * uVar5;
              puVar4 = (undefined1 *)
                       (piVar2[8] +
                       ((*(byte *)((int)piVar2 + 0x27) + uVar3) %
                       (uint)*(byte *)((int)piVar2 + 0x26)) * ((uVar5 + 3 & 0xfffffffc) + 4));
              puVar4[1] = (char)(__n_00 >> 8);
              *puVar4 = (char)__n_00;
              memcpy(puVar4 + 4,__src,__n_00);
              *(char *)(piVar2 + 10) = (char)piVar2[10] + '\x01';
              fw_host_iso_rearm(piVar2);
            }
            else {
              *(char *)(piVar2 + 0xd) = (char)uVar3 + '\x01';
            }
            goto LAB_40377d70;
          }
        }
        else if (*(byte *)(piVar2 + 0xd) == uVar3) {
          uVar5 = (uint)*(ushort *)((int)piVar2 + 0x32);
          uVar6 = uVar5;
          goto LAB_40377cc9;
        }
        *(undefined1 *)(piVar2 + 0xd) = 0x80;
      }
LAB_40377d70:
      piVar2 = piVar2 + 0x11;
    } while (piVar2 != (int *)&DAT_3fcacbac);
    fw_vPortExitCritical(&DAT_3fca60e8);
  }
  return;
}

/* Native entry 0x4037a0ac. 0 conflicting call view(s).
 * SHA-256 a537bb58e95805f630b7e720efdde92a8c32bb882a6bc1ada157d724e0b909e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a0ac FUN_4037a0ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_mark_activity(void)
{
  undefined8 uVar1;

  uVar1 = fw_esp_timer_get_time();
  memw();
  DAT_3fcc2ac0 = (int)uVar1;
  memw();
  DAT_3fcc2ac4 = (int)((ulonglong)uVar1 >> 0x20);
  return;
}

/* Native entry 0x40382a58. 0 conflicting call view(s).
 * SHA-256 e3bfbc5778cebd9ba0eb70469aef4ea4c74eb7bf188deb3cbfe6bb437292d131 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382a58 FUN_40382a58 */

void fw_dwc2_host_start_noncontrol(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
{
  char cVar1;
  ushort uVar2;
  uint *puVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uStack_38;

  iVar8 = *(int *)(param_3 + 0xc);
  uVar2 = *(ushort *)(iVar8 + 4);
  uVar9 = uVar2 & 0x7ff;
  if ((&DAT_3fcb3e1a)[param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc] != '\0') {
    param_5 = (param_5 < uVar9) * param_5 + (param_5 >= uVar9) * uVar9;
  }
  cVar1 = *(char *)(iVar8 + 2);
  if (param_5 == 0) {
    uStack_38 = 0x80000;
    sVar4 = 1;
  }
  else {
    uVar5 = ((uVar9 - 1) + param_5) / uVar9 & 0xffff;
    iVar6 = (uVar5 < 0x3ff) * uVar5 + (uint)(uVar5 >= 0x3ff) * 0x3ff;
    sVar4 = (short)iVar6;
    uStack_38 = iVar6 * 0x80000;
  }
  iVar6 = param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
  iVar7 = *(int *)(param_3 + 8);
  if (cVar1 < '\0') {
    param_5 = (int)sVar4 * (int)(short)uVar9;
  }
  *(uint *)(&DAT_3fcb3e14 + iVar6) = param_5;
  *(short *)(&DAT_3fcb3e12 + iVar6) = sVar4;
  fw_dwc2_host_channel_configure(param_1,param_2,*(undefined1 *)(iVar7 + 2),cVar1,*(byte *)(iVar8 + 3) & 3,uVar9,
               (uVar2 >> 0xb & 3) + 1,*(undefined1 *)(iVar7 + 3));
  cVar1 = *(char *)(param_3 + 0x10);
  iVar8 = param_2 * 0x20 + *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar8 + 0x510) = (uint)(cVar1 != '\0') << 0x1e | uStack_38 | param_5 & 0x7ffff;
  memw();
  *(undefined4 *)(iVar8 + 0x514) = param_4;
  fw_usbh_critical_enter();
  iVar6 = *(int *)(param_1 + 8);
  iVar8 = param_2 * 0x20 + iVar6;
  puVar3 = (uint *)(iVar8 + 0x500);
  memw();
  *(undefined4 *)(iVar8 + 0x50c) = 2;
  iVar8 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
  memw();
  uVar9 = *(uint *)(iVar6 + 0x408) & 1;
  if ((&DAT_3fcb3e31)[iVar8] == '\0') {
    uVar9 = uVar9 ^ 1;
  }
  else {
    (&DAT_3fcb3e31)[iVar8] = 0;
  }
  memw();
  uVar5 = *puVar3;
  memw();
  *puVar3 = uVar5 & 0xdfffffff;
  memw();
  uVar5 = *puVar3;
  memw();
  *puVar3 = uVar9 << 0x1d | uVar5;
  memw();
  uVar9 = *puVar3;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  *puVar3 = uVar9 & 0xbfffffff | 0x80000000;
  fw_usbh_critical_exit();
  return;
}

/* Native entry 0x40382bcc. 0 conflicting call view(s).
 * SHA-256 d8dd75d00ed07b1af4f68c676cd39b70a4f38889116a128e9b2a070f8c4ff45b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382bcc FUN_40382bcc */

uint fw_dwc2_host_claim_channel(int param_1)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar10 = 0;
  fw_usbh_critical_enter();
  uVar8 = (uint)*(byte *)(param_1 + 0xc);
  uVar7 = *(uint *)(&DAT_3fcb3dc0 + uVar8 * 0x3dc) >> 6 & 0x1f;
  if (uVar7 != 0) {
    uVar2 = 0;
    pcVar4 = &DAT_3fcb3e19 + uVar8 * 0x3dc;
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 0x38;
      if ((cVar1 == '\0') &&
         (iVar3 = *(int *)(param_1 + 8), memw(),
         -1 < *(int *)(iVar3 + 0x500 + (uVar2 & 0xffff) * 0x20))) {
        (&DAT_3fcb3e19)[uVar2 * 0x38 + uVar8 * 0x3dc] = 1;
        fw_usbh_critical_exit();
        *(undefined2 *)(&DAT_3fcb3e1a + (uint)*(byte *)(param_1 + 0xc) * 0x3dc + uVar2 * 0x38) = 0;
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar9 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
    puVar6 = &DAT_3fcb3db4 + uVar8 * 0x3dc;
    uVar9 = 0;
    do {
      uVar7 = uVar7 - 1;
      if ((puVar6[0x65] != '\0') && (*(int *)(puVar6 + 0x90) != 0)) {
        piVar5 = (int *)(*(int *)(param_1 + 8) + 0x500 + (uVar9 & 0xffff) * 0x20);
        memw();
        if (-1 < *piVar5) {
          iVar3 = uVar9 * 0x38 + uVar8 * 0x3dc;
          memw();
          piVar5[3] = 0;
          *(undefined4 *)(&DAT_3fcb3e34 + iVar3) = 0;
          *(undefined4 *)(&DAT_3fcb3e44 + iVar3) = 0;
          *(undefined4 *)(&DAT_3fcb3e38 + iVar3) = 0;
          fw_usbh_critical_exit();
          *(undefined2 *)(&DAT_3fcb3e1a + iVar3) = 0;
          return uVar9;
        }
      }
      uVar9 = uVar9 + 1;
      puVar6 = puVar6 + 0x38;
    } while (uVar7 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
  }
  fw_usbh_critical_exit();
  return 0xffffffff;
}

/* Native entry 0x40382cd0. 0 conflicting call view(s).
 * SHA-256 877ceb84f57f1d052eae54abe60823018803c8a0a251a280352b94e9483aec00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382cd0 FUN_40382cd0 */

void fw_dwc2_host_channel_configure(
    int param_1, uint param_2, uint param_3, uint param_4, uint param_5,
    uint param_6, byte param_7, char param_8)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 8);
  iVar4 = param_2 * 0x20 + iVar5;
  memw();
  *(undefined4 *)(iVar4 + 0x50c) = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x508) = 0xffffffff;
  memw();
  uVar7 = *(uint *)(iVar5 + 0x418);
  memw();
  *(uint *)(iVar5 + 0x418) = 1U << 0x20 - (0x20 - (param_2 & 0xf)) | uVar7;
  uVar7 = (param_7 & 3) << 0x14 | param_6 & 0x7ff | param_5 << 0x12 | (param_4 & 0xf) << 0xb |
          (param_3 & 0x7f) << 0x16;
  if ((char)param_4 < '\0') {
    uVar7 = uVar7 | 0x8000;
  }
  if (param_8 == '\x01') {
    memw();
    memw();
    uVar6 = *(uint *)(iVar5 + 0x440);
    memw();
    memw();
    if ((uVar6 >> 0x11 & 3) != 2) {
      uVar7 = uVar7 | 0x20000;
    }
  }
  if (param_5 == 3) {
    uVar7 = uVar7 | 0x20000000;
  }
  memw();
  *(uint *)(iVar4 + 0x500) = uVar7;
  iVar5 = param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
  if ((&DAT_3fcb3e1a)[iVar5] == '\0') {
    memw();
    *(undefined4 *)(iVar4 + 0x504) = 0;
  }
  else {
    bVar1 = (&DAT_3fcb3e1c)[iVar5];
    bVar2 = (&DAT_3fcb3e1b)[iVar5];
    bVar3 = (&DAT_3fcb3e1d)[iVar5];
    memw();
    *(uint *)(iVar4 + 0x504) = (uint)bVar1 << 7 | (uint)bVar2 << 0x10 | (uint)bVar3 | 0x80000000;
  }
  return;
}

/* Native entry 0x40383204. 0 conflicting call view(s).
 * SHA-256 1a3bcabedc7886b70b906f2d4e0ed6ca744ef460684f6c2f595b3116faf2c207 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383204 FUN_40383204 */

uint fw_dwc2_host_halt_periodic(uint param_1, int param_2)
{
  uint uVar1;
  uint *puVar2;

  fw_usbh_critical_enter();
  puVar2 = (uint *)(param_2 * 0x20 + 0x500 + (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3]);
  memw();
  uVar1 = *puVar2;
  if ((int)uVar1 < 0) {
    memw();
    puVar2[3] = 2;
    memw();
    *puVar2 = uVar1 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  fw_usbh_critical_exit();
  return uVar1 >> 0x1f;
}

/* Native entry 0x40383244. 1 conflicting call view(s).
 * SHA-256 aa187952ed04ae500b8487848f8cc093e699766ad7a903cbe6a420d0822bc961 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383244 FUN_40383244 */

undefined4 fw_dwc2_host_submit_iso(
    uint param_1, uint param_2, undefined1 param_3, char param_4, uint param_5,
    undefined4 param_6, int param_7, uint param_8)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;

  param_1 = param_1 & 0xff;
  if (((((int)param_2 < 0) || ((param_5 & 0xffff) == 0 || (param_5 & 0xffff) < param_8)) ||
      (iVar3 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc,
      (int)(*(uint *)(&DAT_3fcb3dc0 + iVar3) >> 6 & 0x1f) <= (int)param_2)) ||
     ((-1 < param_4 && ((uint)*(ushort *)(&DAT_3fcb3dfc + iVar3) << 2 < param_8)))) {
    uVar1 = 0xfffffffe;
  }
  else {
    iVar3 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc;
    if (*(int *)(&DAT_3fcb3e34 + iVar3) != 0) {
      iVar4 = (param_2 & 0xffff) * 0x20 + 0x500;
      piVar2 = (int *)(iVar4 + (&DAT_3fcb41f8)[param_1 * 0xd3]);
      memw();
      if (-1 < *piVar2) {
        *(uint *)(&DAT_3fcb3e3c + iVar3) = param_8;
        fw_dwc2_host_channel_configure__gh_args3(&DAT_3fcb41f0 + param_1 * 0xd3,param_2,param_3);
        (&DAT_3fcb3e31)[iVar3] = 0;
        memw();
        piVar2[4] = param_8 | 0x80000;
        memw();
        piVar2[5] = param_7;
        fw_usbh_critical_enter();
        iVar3 = (&DAT_3fcb41f8)[param_1 * 0xd3];
        puVar5 = (uint *)(iVar4 + iVar3);
        memw();
        puVar5[3] = 2;
        iVar4 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc + param_2 * 0x38;
        memw();
        uVar6 = *(uint *)(iVar3 + 0x408) & 1;
        if ((&DAT_3fcb3e31)[iVar4] == '\0') {
          uVar6 = uVar6 ^ 1;
        }
        else {
          (&DAT_3fcb3e31)[iVar4] = 0;
        }
        memw();
        uVar7 = *puVar5;
        memw();
        *puVar5 = uVar7 & 0xdfffffff;
        memw();
        uVar7 = *puVar5;
        memw();
        *puVar5 = uVar6 << 0x1d | uVar7;
        memw();
        uVar6 = *puVar5;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar5 = uVar6 & 0xbfffffff | 0x80000000;
        fw_usbh_critical_exit();
        return 0;
      }
    }
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}

/* Native entry 0x40383458. 0 conflicting call view(s).
 * SHA-256 93e2a19d6485ee25f6592678cdb0bc4c27cd53a1e5f5408be8e4a1664cec4ae8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383458 FUN_40383458 */

int fw_dwc2_host_open_periodic(uint param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_dwc2_host_claim_channel(&DAT_3fcb41f0 + (param_1 & 0xff) * 0xd3);
  if (iVar1 == -1) {
    iVar1 = -6;
  }
  else {
    iVar2 = iVar1 * 0x38 + (uint)(byte)(&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c] * 0x3dc;
    *(undefined4 *)(&DAT_3fcb3e38 + iVar2) = param_3;
    *(undefined4 *)(&DAT_3fcb3e34 + iVar2) = param_2;
  }
  return iVar1;
}

/* Native entry 0x403837f8. 2 conflicting call view(s).
 * SHA-256 5e8d3ecd58be7b9a35177d40d3b21863e4ed52eb37bef3c08fa3633e4622a697 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403837f8 FUN_403837f8 */

int fw_usbh_submit_urb(int param_1)
{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  if ((((param_1 == 0) || (pcVar7 = *(char **)(param_1 + 8), pcVar7 == (char *)0x0)) ||
      (iVar8 = *(int *)(param_1 + 0xc), iVar8 == 0)) ||
     (iVar2 = *(int *)(pcVar7 + 0x54), iVar2 == 0)) {
    return -2;
  }
  if (((*(uint *)(param_1 + 0x18) & 3) != 0) || ((*(uint *)(param_1 + 0x1c) & 3) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar4 = (uint *)(*(int *)(iVar2 + 8) + 0x440);
  memw();
  if ((((*puVar4 & 1) == 0) || (memw(), (*puVar4 & 4) == 0)) || (*pcVar7 == '\0')) {
    return -4;
  }
  if (*(int *)(param_1 + 0x30) == -6) {
    return -6;
  }
  uVar5 = *(ushort *)(iVar8 + 4) & 0x7ff;
  if ((*(ushort *)(iVar8 + 4) & 0x7ff) != 0) {
    uVar9 = (uint)*(byte *)(iVar2 + 0xc);
    if ((*(byte *)(iVar8 + 2) & 0x80) == 0) {
      if ((*(byte *)(iVar8 + 3) & 1) == 0) {
        uVar12 = uVar9 << 5;
      }
      else {
        uVar12 = uVar9 * 0x20;
        if ((uint)*(ushort *)(&DAT_3fcb3dfc + uVar9 * 0x3dc) << 2 < uVar5) {
          return -7;
        }
      }
      uVar1 = *(ushort *)(&DAT_3fcb3dfa + uVar12 * 0x20 + uVar9 * -0x24);
    }
    else {
      uVar1 = *(ushort *)(&DAT_3fcb3df8 + uVar9 * 0x3dc);
    }
    if (uVar5 <= (uint)uVar1 << 2) {
      uVar5 = fw_dwc2_host_claim_channel(iVar2);
      if (uVar5 == 0xffffffff) {
        return -1;
      }
      fw_usbh_critical_enter();
      uVar9 = (uint)*(byte *)(iVar2 + 0xc);
      iVar8 = uVar5 * 0x38 + uVar9 * 0x3dc;
      (&DAT_3fcb3e18)[iVar8] = (char)uVar5;
      iVar10 = *(int *)(param_1 + 8);
      *(int *)(&DAT_3fcb3e24 + iVar8) = param_1;
      (&DAT_3fcb3e1a)[iVar8] = 0;
      if (*(char *)(iVar10 + 3) != '\x03') {
        iVar11 = *(int *)(iVar2 + 8);
        memw();
        memw();
        uVar12 = *(uint *)(iVar11 + 0x440);
        memw();
        memw();
        if ((uVar12 >> 0x11 & 3) == 0) {
          *(undefined2 *)(&DAT_3fcb3e1a + iVar8) = 1;
          *(ushort *)(&DAT_3fcb3e1c + iVar8) =
               CONCAT11(*(undefined1 *)(iVar10 + 1),*(undefined1 *)(*(int *)(iVar10 + 0x4c) + 3));
        }
      }
      *(undefined **)(param_1 + 4) = &DAT_3fcb3e10 + (uVar5 & 0xffff) * 0x38 + uVar9 * 0x3dc;
      *(undefined4 *)(param_1 + 0x30) = 0xfffffffa;
      *(undefined4 *)(param_1 + 0x28) = 0;
      fw_usbh_critical_exit();
      bVar6 = *(byte *)(*(int *)(param_1 + 0xc) + 3);
      bVar3 = bVar6 & 3;
      if ((bVar6 & 3) == 0) {
        uVar13 = *(undefined4 *)(param_1 + 0x18);
        (&DAT_3fcb3e10)[uVar5 * 0x38 + uVar9 * 0x3dc] = bVar3;
        fw_dwc2_host_start_control(iVar2,uVar5,param_1,uVar13,*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20));
      }
      else {
        bVar6 = 0;
        if ((byte)(bVar3 - 2) < 2) {
          if (bVar3 == 3) {
            bVar6 = (byte)*(undefined4 *)(param_1 + 0x24) & 1;
          }
          uVar14 = *(undefined4 *)(param_1 + 0x20);
          uVar13 = *(undefined4 *)(param_1 + 0x1c);
          (&DAT_3fcb3e31)[uVar5 * 0x38 + uVar9 * 0x3dc] = bVar6;
          fw_dwc2_host_start_noncontrol(iVar2,uVar5,param_1,uVar13,uVar14);
        }
      }
      if (*(int *)(param_1 + 0x2c) == 0) {
        return 0;
      }
      iVar2 = uVar5 * 0x38 + uVar9 * 0x3dc;
      iVar8 = fw_usb_osal_sem_take__gh_args1(*(undefined4 *)(&DAT_3fcb3e20 + iVar2));
      if (iVar8 < 0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        fw_usbh_cancel_urb__gh_args1(param_1);
        return iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      fw_usbh_critical_enter();
      *(undefined4 *)(&DAT_3fcb3e2c + iVar2) = 0;
      (&DAT_3fcb3e30)[iVar2] = 0;
      if (*(int *)(&DAT_3fcb3e24 + iVar2) != 0) {
        *(undefined4 *)(*(int *)(&DAT_3fcb3e24 + iVar2) + 4) = 0;
        *(undefined4 *)(&DAT_3fcb3e24 + iVar2) = 0;
      }
      (&DAT_3fcb3e19)[uVar5 * 0x38 + uVar9 * 0x3dc] = 0;
      fw_usbh_critical_exit();
      return iVar8;
    }
  }
  return -7;
}

/* Native entry 0x40383a80. 0 conflicting call view(s).
 * SHA-256 8f101ac6707bbbe7d044423f36910c4226a8f94737ac35af5a3643f42f438dce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383a80 FUN_40383a80 */

undefined4 fw_usbh_critical_enter(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60a0,0xffffffff);
  return 0;
}

/* Native entry 0x40383a94. 0 conflicting call view(s).
 * SHA-256 cba1f81de54c42b156177741be1ec05c69f8c855856b07e65765eac282f62b0b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383a94 FUN_40383a94 */

void fw_usbh_critical_exit(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60a0);
  return;
}

/* Native entry 0x4038dd90. 1 conflicting call view(s).
 * SHA-256 238e097261ff4a08f4add628e2eda6d1ae7f42fe3fba43411563b68fbb39c8d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dd90 FUN_4038dd90 */

int fw_vendor_rearm(int param_1)
{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;

  lVar11 = fw_esp_timer_get_time();
  iVar8 = (int)((ulonglong)lVar11 >> 0x20);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  memw();
  bVar1 = *(byte *)(param_1 + 0x3e);
  if (bVar1 != 0) goto LAB_4038deb9;
  uVar5 = (uint)*(byte *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x4b) == '\0') {
    iVar9 = 8;
    uVar10 = 0;
LAB_4038ddda:
    uVar7 = uVar5 - iVar9 & 0xff;
    do {
      iVar9 = (uVar5 & 7) * 8 + param_1;
      iVar6 = *(int *)(iVar9 + 0x78);
      iVar9 = *(int *)(iVar9 + 0x7c);
      if (*(char *)(param_1 + 0x74) != '\0') {
        for (; (uVar5 != *(byte *)(param_1 + 0x75) &&
               ((uVar5 - *(byte *)(param_1 + 0x75) & 0xff) < 9)); uVar5 = uVar5 & 0xff) {
          uVar5 = uVar5 - 1;
          if (iVar6 != 0 || iVar9 != 0) {
            uVar10 = uVar10 + 1;
          }
          if ((uVar5 & 0xff) == uVar7) goto LAB_4038de6c;
          iVar9 = ((uVar5 & 7) + 6) * 8 + param_1;
          iVar6 = *(int *)(iVar9 + 0x48);
          iVar9 = *(int *)(iVar9 + 0x4c);
        }
      }
      if (iVar6 != 0 || iVar9 != 0) {
        uVar4 = *(uint *)(param_1 + 0x70);
        iVar9 = ((int)uVar4 >> 0x1f) + iVar9 + (uint)(uVar4 + iVar6 < uVar4);
        if ((*(int *)(param_1 + 0x54) < iVar9) ||
           ((*(int *)(param_1 + 0x54) == iVar9 && (*(uint *)(param_1 + 0x50) < uVar4 + iVar6)))) {
          uVar10 = uVar10 + 1;
        }
      }
      uVar5 = uVar5 - 1 & 0xff;
    } while (uVar7 != uVar5);
  }
  else {
    uVar10 = (uint)*(byte *)(param_1 + 0x4a);
    if (uVar5 != *(byte *)(param_1 + 0x49)) {
      uVar7 = uVar5 - *(byte *)(param_1 + 0x49) & 0xff;
      iVar9 = (uVar7 < 8) * uVar7 + (uint)(uVar7 >= 8) * 8;
      goto LAB_4038ddda;
    }
  }
LAB_4038de6c:
  uVar5 = (uint)*(byte *)(param_1 + 0x4d);
  if ((iVar8 < *(int *)(param_1 + 0x6c)) ||
     ((*(int *)(param_1 + 0x6c) == iVar8 && ((uint)lVar11 < *(uint *)(param_1 + 0x68))))) {
    uVar5 = uVar5 + 1;
  }
  else if (*(int *)(param_1 + 0x58) != 0 || *(int *)(param_1 + 0x5c) != 0) {
    lVar11 = lVar11 - *(longlong *)(param_1 + 0x58);
    iVar8 = (int)((ulonglong)lVar11 >> 0x20);
    iVar9 = 1;
    if ((*(int *)(param_1 + 100) <= iVar8) &&
       ((*(int *)(param_1 + 100) != iVar8 || (*(uint *)(param_1 + 0x60) <= (uint)lVar11)))) {
      iVar9 = 0;
    }
    uVar5 = uVar5 + iVar9;
  }
  if ((int)((uVar10 < 0xff) * uVar10 + (uint)(uVar10 >= 0xff) * 0xff) < (int)uVar5) {
    memw();
    *(undefined1 *)(param_1 + 0xb8) = 0;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60d8);
    iVar8 = *(int *)(param_1 + 4);
    if (((iVar8 == 0) || (iVar9 = *(int *)(param_1 + 8), iVar9 == 0)) ||
       (memw(), *(char *)(param_1 + 0x3d) != '\0')) {
      return -1;
    }
    bVar1 = *(byte *)(param_1 + 0x1a);
    iVar6 = *(int *)(param_1 + 0x14);
    cVar2 = *(char *)(param_1 + 0x1f);
    uVar3 = *(ushort *)(param_1 + 0x24);
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(int *)(iVar6 + 8) = iVar8;
    *(int *)(iVar6 + 0xc) = iVar9;
    *(undefined **)(iVar6 + 0x1c) = &DAT_3fcabf94 + (uint)bVar1 * 0x80;
    *(uint *)(iVar6 + 0x20) = (uint)uVar3;
    *(code **)(iVar6 + 0x3c) = fw_sub_4038e450;
    *(int *)(iVar6 + 0x40) = param_1;
    if (cVar2 != '\x02') {
      if (*(byte *)(iVar8 + 3) < 3) {
        uVar5 = (uint)*(byte *)(iVar9 + 6) * 1000;
      }
      else {
        uVar5 = 0x7dU << 0x20 - (0x20 - (*(byte *)(iVar9 + 6) - 1 & 0x1f));
      }
      *(uint *)(iVar6 + 0x14) = uVar5;
    }
    *(undefined4 *)(iVar6 + 0x24) = 0;
    iVar8 = fw_usbh_submit_urb__gh_args0();
    if (iVar8 == 0) {
      memw();
      *(undefined1 *)(param_1 + 0x3c) = 0;
      return 0;
    }
    return iVar8;
  }
LAB_4038deb9:
  memw();
  *(byte *)(param_1 + 0xb8) = bVar1 ^ 1;
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60d8);
  return 0;
}

/* Native entry 0x4038df74. 0 conflicting call view(s).
 * SHA-256 aa4d6a0a89e3f7538048aa1a63796f84fc33533fef8772fdaa3462288af7fafd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038df74 FUN_4038df74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_vendor_history_append(int param_1)
{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;

  lVar6 = fw_esp_timer_get_time();
  if ((*(char *)(param_1 + 0x1f) == '\x03') && (*(int *)(param_1 + 8) != 0)) {
    memw();
    if (*(ushort *)(param_1 + 0x28) < 2) {
      memw();
      if ((DAT_3fcbc1e8 == 0) || (*(char *)(param_1 + 0x21) == '\0')) {
        bVar1 = *(byte *)(param_1 + 0x20);
      }
      else {
        memw();
        bVar1 = DAT_3fcbc1e8;
      }
      uVar4 = (uint)bVar1;
      if ((uVar4 != 0) && (uVar4 != 1)) {
        uVar5 = 1;
        do {
          uVar5 = uVar5 * 2 & 0xffff;
        } while (uVar5 * 2 <= uVar4);
        if (1 < uVar5) goto LAB_4038e051;
      }
    }
    else {
      memw();
      if (2 < *(ushort *)(param_1 + 0x28)) goto LAB_4038e051;
    }
    iVar3 = fw_host_phase_gate_open();
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    uVar4 = *(byte *)(param_1 + 0x48) + 1;
    uVar5 = uVar4 & 0xff;
    *(char *)(param_1 + 0x48) = (char)uVar4;
    lVar2 = 1;
    if (lVar6 != 0) {
      lVar2 = lVar6;
    }
    *(longlong *)(((uVar4 & 7) + 6) * 8 + param_1 + 0x48) = lVar2;
    if (iVar3 != 0) {
      *(longlong *)(param_1 + 0x68) = lVar6 + 500000;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  else {
LAB_4038e051:
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    uVar4 = *(byte *)(param_1 + 0x48) + 1;
    uVar5 = uVar4 & 0xff;
    *(char *)(param_1 + 0x48) = (char)uVar4;
    if (lVar6 == 0) {
      param_1 = (uVar4 & 7) * 8 + param_1;
      *(undefined4 *)(param_1 + 0x78) = 1;
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    else {
      *(longlong *)((uVar4 & 7) * 8 + param_1 + 0x78) = lVar6;
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60d8);
  return uVar5;
}

/* Native entry 0x4038e08c. 0 conflicting call view(s).
 * SHA-256 0fbf626b8bc35f59d2a5a0c5f18d2bbb63d8d29b0770ee87011946defd3627ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e08c FUN_4038e08c */

void fw_vendor_history_drop(int param_1, uint param_2, int param_3)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  if ((*(byte *)(param_1 + 0x48) - param_2 & 0xff) < 8) {
    param_1 = ((param_2 & 7) + 6) * 8 + param_1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (param_3 != 0) {
    DAT_3fcbc1e4 = DAT_3fcbc1e4 + 1;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x4038e908. 0 conflicting call view(s).
 * SHA-256 63584afb3beb2a7e799996126853f2d527b15e53e52947246bc1d60ec161e27c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e908 FUN_4038e908 */

void fw_vendor_sorted_indices(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      ushort auStack_44[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  ushort *puVar5;
  char cVar6;
  int iVar7;
  int *piVar8;

  memw();
  cVar6 = '\0';
  piVar8 = &DAT_3fcbd370;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar2 = 0;
  do {
    uVar3 = uVar2;
    if ((*(char *)((int)piVar8 + 0x2a) != '\0') && (*piVar8 == 0)) {
      uVar1 = *(ushort *)(piVar8 + 6);
      uVar3 = uVar2 + 1 & 0xff;
      if (uVar2 != 0) {
        puVar5 = frame.auStack_44 + uVar2;
        pcVar4 = param_1 + (uVar2 - 1);
        iVar7 = (uVar2 - 1 & 0xff) + 1;
        do {
          if (*puVar5 <= uVar1) {
            pcVar4 = pcVar4 + 1;
            goto LAB_4038e97e;
          }
          puVar5[1] = *puVar5;
          uVar2 = uVar2 - 1;
          pcVar4[1] = *pcVar4;
          puVar5 = puVar5 + -1;
          pcVar4 = pcVar4 + -1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = 0;
      pcVar4 = param_1;
LAB_4038e97e:
      frame.auStack_44[uVar2 + 1] = uVar1;
      *pcVar4 = cVar6;
    }
    cVar6 = cVar6 + '\x01';
    piVar8 = piVar8 + 0x32;
    uVar2 = uVar3;
    if (cVar6 == '\x0f') {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

/* Native entry 0x4038eebc. 0 conflicting call view(s).
 * SHA-256 91c0cb9bb07921f2a1864ce0767ceca6a25e018d0ba30d64cd52b12e9812ee9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038eebc FUN_4038eebc */

int fw_hid_rearm_with_credit_gate(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;

  lVar9 = fw_esp_timer_get_time();
  iVar3 = (int)((ulonglong)lVar9 >> 0x20);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  memw();
  if (DAT_3fca60d6 == '\0') {
    iVar2 = fw_host_get_forwarding_inhibit();
    memw();
    cVar1 = *(char *)(param_1 + 0x3e);
    if (iVar2 == 0) goto LAB_4038eeee;
  }
  else {
    memw();
    cVar1 = *(char *)(param_1 + 0x3e);
  }
  if (cVar1 != '\0') {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    memw();
    *(undefined1 *)(param_1 + 0xb8) = 0;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60d8);
    return 0;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x48);
  iVar2 = 8;
  uVar7 = 0;
  if (*(char *)(param_1 + 0x4b) == '\0') {
LAB_4038ef70:
    uVar6 = uVar4 - iVar2 & 0xff;
    do {
      iVar2 = (uVar4 & 7) * 8 + param_1;
      iVar5 = *(int *)(iVar2 + 0x78);
      iVar2 = *(int *)(iVar2 + 0x7c);
      if (*(char *)(param_1 + 0x74) != '\0') {
        for (; (*(byte *)(param_1 + 0x75) != uVar4 &&
               ((uVar4 - *(byte *)(param_1 + 0x75) & 0xff) < 9)); uVar4 = uVar4 & 0xff) {
          uVar4 = uVar4 - 1;
          if (iVar5 != 0 || iVar2 != 0) {
            uVar7 = uVar7 + 1;
          }
          if (uVar6 == (uVar4 & 0xff)) goto LAB_4038f000;
          iVar2 = ((uVar4 & 7) + 6) * 8 + param_1;
          iVar5 = *(int *)(iVar2 + 0x48);
          iVar2 = *(int *)(iVar2 + 0x4c);
        }
      }
      if (iVar5 != 0 || iVar2 != 0) {
        uVar8 = *(uint *)(param_1 + 0x70);
        iVar2 = ((int)uVar8 >> 0x1f) + iVar2 + (uint)(uVar8 + iVar5 < uVar8);
        if ((*(int *)(param_1 + 0x54) < iVar2) ||
           ((*(int *)(param_1 + 0x54) == iVar2 && (*(uint *)(param_1 + 0x50) < uVar8 + iVar5)))) {
          uVar7 = uVar7 + 1;
        }
      }
      uVar4 = uVar4 - 1 & 0xff;
    } while (uVar4 != uVar6);
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x4a);
    if (uVar4 != *(byte *)(param_1 + 0x49)) {
      uVar6 = uVar4 - *(byte *)(param_1 + 0x49) & 0xff;
      iVar2 = (uVar6 < 8) * uVar6 + (uint)(uVar6 >= 8) * 8;
      goto LAB_4038ef70;
    }
  }
LAB_4038f000:
  uVar4 = (uint)*(byte *)(param_1 + 0x4d);
  if ((iVar3 < *(int *)(param_1 + 0x6c)) ||
     ((*(int *)(param_1 + 0x6c) == iVar3 && ((uint)lVar9 < *(uint *)(param_1 + 0x68))))) {
    uVar4 = uVar4 + 1;
  }
  else if (*(int *)(param_1 + 0x58) != 0 || *(int *)(param_1 + 0x5c) != 0) {
    lVar9 = lVar9 - *(longlong *)(param_1 + 0x58);
    iVar3 = (int)((ulonglong)lVar9 >> 0x20);
    iVar2 = 1;
    if ((*(int *)(param_1 + 100) <= iVar3) &&
       ((*(int *)(param_1 + 100) != iVar3 || (*(uint *)(param_1 + 0x60) <= (uint)lVar9)))) {
      iVar2 = 0;
    }
    uVar4 = uVar4 + iVar2;
  }
  if ((int)uVar4 <= (int)((uVar7 < 0xff) * uVar7 + (uint)(uVar7 >= 0xff) * 0xff)) {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    memw();
    *(undefined1 *)(param_1 + 0xb8) = 1;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60d8);
    return 1;
  }
LAB_4038eeee:
  memw();
  *(undefined1 *)(param_1 + 0xb8) = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60d8);
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar3 = fw_hid_submit_read(param_1,0);
  if (iVar3 == -6) {
    return 0;
  }
  if (iVar3 < 0) {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    return iVar3;
  }
  return iVar3;
}

/* Native entry 0x403918e0. 0 conflicting call view(s).
 * SHA-256 02b917ce2f6e87d6305e9683daa636d4c79709ad99057bc93d776c089bb7f1aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403918e0 FUN_403918e0 */

undefined4 fw_host_recent_phase_within_tolerance(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca611c,0xffffffff);
  iVar4 = DAT_3fcc3554;
  iVar3 = DAT_3fcc3550;
  iVar2 = DAT_3fcc354c;
  uVar1 = DAT_3fcc3548;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca611c);
  if (uVar1 != 0 || iVar2 != 0) {
    uVar8 = fw_esp_timer_get_time();
    uVar5 = (uint)((uint)uVar8 < uVar1);
    uVar7 = (int)((ulonglong)uVar8 >> 0x20) - iVar2;
    if (((int)(uVar7 - uVar5) < 1) && ((uVar7 != uVar5 || ((uint)uVar8 - uVar1 < 200000)))) {
      uVar6 = 1;
      if ((iVar4 + (uint)(iVar3 + 49999U < 49999) != 0) || (0x1869e < iVar3 + 49999U)) {
        uVar6 = 0;
      }
      return uVar6;
    }
  }
  return 0;
}

/* Native entry 0x4039194c. 0 conflicting call view(s).
 * SHA-256 21226f60b53a99e702e8b5f62907b2f755371595266dfcd5b684b308bc156a77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039194c FUN_4039194c */

byte fw_host_phase_gate_open(void)
{
  byte bVar1;

  memw();
  bVar1 = 0;
  if (DAT_3fca6118 != '\0') {
    bVar1 = fw_host_recent_phase_within_tolerance();
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}

