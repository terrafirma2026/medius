/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42026298. 0 conflicting call view(s).
 * SHA-256 f114196c769c6ed5e73b03db0e2d921e4695d8cf2864450aa091378e31d3f225 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026298 FUN_42026298 */

bool fw_host_find_vendor_47d0(int param_1, int *param_2)
{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0;
  do {
    iVar7 = *(int *)(param_1 + 0x28);
    memw();
    uVar1 = *(ushort *)(param_1 + 0x2c);
    memw();
    if (((iVar7 != 0) && (*(int *)(param_1 + 0x28) == iVar7)) && ((uVar8 & 0xffff) < (uint)uVar1)) {
      iVar7 = iVar7 + (uVar8 & 0xffff) * 0x20;
      uVar5 = (uint)*(byte *)(iVar7 + 0x1c);
      if (uVar5 != 0) {
        uVar5 = uVar5 * 0x10 - 0x10 >> 4;
        iVar7 = *(int *)(iVar7 + 0x18);
        while (*(char *)(iVar7 + 3) != '\0') {
          iVar7 = iVar7 + 0x10;
          if (uVar5 == 0) goto LAB_420262b9;
          uVar5 = uVar5 - 1;
        }
        if (*(char *)(iVar7 + 5) == -1) {
          if (((*(char *)(iVar7 + 6) != ']') || (*(char *)(iVar7 + 7) != '\x01')) &&
             (bVar3 = *(char *)(iVar7 + 6) == 'G' && *(char *)(iVar7 + 7) == -0x30,
             bVar2 = *(char *)(iVar7 + 2) == '\0', bVar4 = bVar2 && bVar3, bVar2 && bVar3)) {
            *param_2 = 0;
            param_2[1] = 0;
            if (*(byte *)(iVar7 + 4) != 0) {
              iVar6 = *(int *)(iVar7 + 0xc);
              iVar7 = (uint)*(byte *)(iVar7 + 4) * 7 + iVar6;
LAB_4202634d:
              do {
                if ((~*(byte *)(iVar6 + 3) & 3) == 0) {
                  if ((*(byte *)(iVar6 + 2) & 0x80) == 0) {
                    param_2[1] = iVar6;
                    iVar6 = iVar6 + 7;
                    if (iVar7 == iVar6) {
                      return bVar4;
                    }
                    goto LAB_4202634d;
                  }
                  if ((*(ushort *)(iVar6 + 4) & 0x7ff) < 0x41) {
                    *param_2 = iVar6;
                  }
                }
                iVar6 = iVar6 + 7;
              } while (iVar7 != iVar6);
              if (param_2[1] != 0) {
                return bVar4;
              }
            }
          }
        }
      }
    }
LAB_420262b9:
    uVar8 = uVar8 + 1;
    if (uVar8 == 0x100) {
      return false;
    }
  } while( true );
}

/* Native entry 0x42026978. 3 conflicting call view(s).
 * SHA-256 eaf55eeeb92d8d55b2c67afd9251ae3caa7ec4ec0e1d662e0392635126388035 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026978 FUN_42026978 */

undefined4 fw_usbh_cancel_urb(int param_1, int *param_2)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;

  if (param_1 != 0) {
    while( true ) {
      uVar2 = fw_usbh_critical_enter();
      iVar3 = *(int *)(param_1 + 4);
      if (((iVar3 == 0) || (*(int *)(param_1 + 8) == 0)) ||
         (iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x54), iVar5 == 0)) break;
      if (*(char *)(iVar3 + 0x22) == '\0') {
        puVar7 = (uint *)(*(int *)(iVar5 + 8) + 0x500 + (uint)*(byte *)(iVar3 + 8) * 0x20);
        *(undefined1 *)(iVar3 + 0x22) = 1;
        memw();
        puVar7[3] = 0;
        memw();
        uVar9 = *puVar7;
        if ((int)uVar9 < 0) {
          memw();
          *puVar7 = uVar9 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        }
        fw_usbh_critical_exit__gh_args1(uVar2);
        iVar14 = *(int *)(iVar5 + 8);
        piVar12 = (int *)((uint)*(byte *)(iVar3 + 8) * 0x20 + iVar14 + 0x500);
        memw();
        uVar9 = *(uint *)(iVar14 + 0x408);
        memw();
        if (-1 < *piVar12) goto LAB_42026a42;
        iVar8 = 0x4e21;
        uVar10 = 0;
        uVar9 = uVar9 & 0xffff;
        goto LAB_42026a19;
      }
      fw_usbh_critical_exit();
      fw_usb_osal_msleep(1);
    }
    fw_usbh_critical_exit__gh_args1(uVar2);
  }
  return 0xfffffffe;
LAB_42026a19:
  memw();
  iVar8 = iVar8 + -1;
  if ((((*(uint *)(iVar14 + 0x440) & 4) == 0) || ((*(uint *)(iVar14 + 0x440) & 0x80) != 0)) ||
     (iVar8 == 0)) goto LAB_42026a42;
  memw();
  uVar4 = *(uint *)(iVar14 + 0x408) & 0xffff;
  if (((uVar4 != uVar9) && (uVar10 = uVar10 + 1, 2 < uVar10)) ||
     (memw(), uVar9 = uVar4, -1 < *piVar12)) goto LAB_42026a42;
  goto LAB_42026a19;
LAB_42026a42:
  uVar2 = fw_usbh_critical_enter();
  bVar1 = *(byte *)(iVar3 + 8);
  iVar13 = (uint)bVar1 * 0x20;
  iVar8 = *(int *)(iVar5 + 8) + 0x500;
  *(undefined1 *)(iVar3 + 0x22) = 0;
  iVar14 = iVar13 + iVar8;
  if (param_2 == (int *)0x0) goto LAB_42026b46;
  iVar11 = *(int *)(param_1 + 0xc);
  bVar6 = *(byte *)(iVar11 + 3);
  if ((*(byte *)(iVar11 + 2) & 0x80) == 0) {
    iVar8 = *(int *)(iVar3 + 4);
    if ((iVar8 != 0) && (memw(), (*(uint *)(iVar14 + 0x10) >> 0x13 & 0x3ff) == 0)) {
      *param_2 = iVar8;
    }
LAB_42026b18:
    if ((bVar6 & 3) == 0) goto LAB_42026b46;
  }
  else {
    if ((bVar6 & 2) == 0) goto LAB_42026b18;
    memw();
    uVar10 = *(uint *)(iVar3 + 4);
    uVar9 = *(uint *)(iVar14 + 0x10) & 0x7ffff;
    if ((uVar10 != uVar9) &&
       (((*(uint *)(iVar14 + 0x10) >> 0x13 & 0x3ff) == 0 ||
        (((*(ushort *)(iVar11 + 4) & 0x7ff) != 0 &&
         ((uVar10 - uVar9) % (*(ushort *)(iVar11 + 4) & 0x7ff) != 0)))))) {
      memw();
      iVar13 = *(int *)(param_1 + 0x28);
      uVar10 = uVar10 - (*(uint *)(iVar14 + 0x10) & 0x7ffff);
      if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
        __n = (uVar10 < 0x40) * uVar10 + (uint)(uVar10 >= 0x40) * 0x40;
        memcpy(*(void **)(iVar3 + 0x1c),&DAT_3fca828c + (uint)bVar1 * 0x40,__n);
        iVar8 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        iVar14 = *(int *)(iVar5 + 8);
        bVar6 = *(byte *)(iVar8 + 3);
        *param_2 = iVar13 + __n;
        iVar13 = (uint)*(byte *)(iVar3 + 8) * 0x20;
        iVar14 = iVar14 + 0x500 + iVar13;
        goto LAB_42026b18;
      }
      *param_2 = iVar13 + uVar10;
      iVar13 = (uint)*(byte *)(iVar3 + 8) * 0x20;
      iVar14 = iVar13 + iVar8;
    }
  }
  memw();
  if ((*(uint *)(iVar14 + 0x10) >> 0x13 & 0x3ff) < (uint)*(ushort *)(iVar3 + 2)) {
    memw();
    *(bool *)(param_1 + 0x10) = (*(uint *)(iVar14 + 0x10) >> 0x1d & 3) != 0;
    iVar14 = *(int *)(iVar5 + 8) + 0x500 + iVar13;
  }
LAB_42026b46:
  memw();
  *(undefined4 *)(iVar14 + 0xc) = 0;
  memw();
  *(undefined4 *)(iVar14 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xfffffff3;
  if (*(int *)(param_1 + 0x2c) == 0) {
    fw_usbh_critical_enter();
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    if (*(int *)(iVar3 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 4) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    *(undefined1 *)(iVar3 + 9) = 0;
    fw_usbh_critical_exit();
  }
  else {
    fw_usb_osal_sem_give(*(undefined4 *)(iVar3 + 0x10));
  }
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x30));
  }
  fw_usbh_critical_exit__gh_args1(uVar2);
  return 0;
}

/* Native entry 0x42026ba0. 0 conflicting call view(s).
 * SHA-256 09bcaf821948e3bd2631d656199e3f61ba1f3eb737f1179399b3f87bfbef51b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026ba0 FUN_42026ba0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_dwc2_host_start_control(
    int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5,
    uint param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint uStack_48;
      uint uStack_44;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  uint *puVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  uVar7 = (uint)*(byte *)(param_1 + 0xc);
  iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
  iVar9 = *(int *)(param_3 + 0xc);
  cVar1 = (&DAT_3fcb3e10)[iVar6];
  bVar10 = *(byte *)(iVar9 + 2) & 0xf;
  if ((&DAT_3fcb3e1a)[iVar6] == '\0') {
    if (cVar1 != '\0') {
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          uVar13 = (uint)*(byte *)(iVar9 + 4);
          uVar12 = (uint)*(byte *)(iVar9 + 5);
          frame.uStack_48 = 2;
          goto LAB_42026e6e;
        }
        goto LAB_42026f99;
      }
      uVar13 = (uint)*(byte *)(iVar9 + 4);
      uVar12 = (uint)*(byte *)(iVar9 + 5);
      frame.uStack_48 = 2;
      goto LAB_42026d2c;
    }
  }
  else {
    if ((byte)(cVar1 - 1U) < 2) {
      uVar12 = (uint)*(byte *)(iVar9 + 5);
      uVar13 = (uint)*(byte *)(iVar9 + 4);
      uVar11 = *(ushort *)(iVar9 + 4) & 0x7ff;
      frame.uStack_48 = (uint)(*(char *)(param_3 + 0x10) != '\0') * 2;
      param_6 = (param_6 < uVar11) * param_6 + (param_6 >= uVar11) * uVar11;
      if (cVar1 != '\x01') {
LAB_42026e6e:
        uVar13 = (uVar12 & 7) << 8 | uVar13;
        if (param_6 == 0) {
          frame.uStack_44 = 0x80000;
          uVar5 = 1;
        }
        else {
          uVar12 = ((uVar13 - 1) + param_6) / uVar13 & 0xffff;
          iVar6 = (uVar12 < 0x3ff) * uVar12 + (uint)(uVar12 >= 0x3ff) * 0x3ff;
          uVar5 = (undefined2)iVar6;
          frame.uStack_44 = iVar6 * 0x80000;
        }
        iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
        iVar9 = *(int *)(param_3 + 8);
        *(uint *)(&DAT_3fcb3e14 + iVar6) = param_6;
        *(undefined2 *)(&DAT_3fcb3e12 + iVar6) = uVar5;
        fw_dwc2_host_channel_configure(param_1,param_2,*(undefined1 *)(iVar9 + 2),bVar10,0,uVar13,1,
                     *(undefined1 *)(iVar9 + 3));
        iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
        memw();
        *(uint *)(iVar6 + 0x510) = param_6 & 0x7ffff | frame.uStack_48 << 0x1d | frame.uStack_44;
        memw();
        *(undefined4 *)(iVar6 + 0x514) = param_5;
        fw_usbh_critical_enter();
        iVar9 = *(int *)(param_1 + 8);
        iVar6 = param_2 * 0x20 + iVar9;
        puVar3 = (uint *)(iVar6 + 0x500);
        memw();
        *(undefined4 *)(iVar6 + 0x50c) = 2;
        iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
        memw();
        uVar7 = *(uint *)(iVar9 + 0x408) & 1;
        if ((&DAT_3fcb3e31)[iVar6] == '\0') {
          uVar7 = uVar7 ^ 1;
        }
        else {
          (&DAT_3fcb3e31)[iVar6] = 0;
        }
        memw();
        uVar13 = *puVar3;
        memw();
        *puVar3 = uVar13 & 0xdfffffff;
        memw();
        uVar13 = *puVar3;
        memw();
        *puVar3 = uVar7 << 0x1d | uVar13;
        memw();
        uVar7 = *puVar3;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar3 = uVar7 & 0xbfffffff | 0x80000000;
        fw_usbh_critical_exit();
        return;
      }
LAB_42026d2c:
      uVar13 = (uVar12 & 7) << 8 | uVar13;
      if (param_6 == 0) {
        uVar12 = 0x80000;
        sVar4 = 1;
      }
      else {
        uVar12 = ((uVar13 - 1) + param_6) / uVar13 & 0xffff;
        iVar6 = (uVar12 < 0x3ff) * uVar12 + (uint)(uVar12 >= 0x3ff) * 0x3ff;
        sVar4 = (short)iVar6;
        uVar12 = iVar6 * 0x80000;
      }
      uVar11 = (int)(short)uVar13 * (int)sVar4;
      iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
      iVar9 = *(int *)(param_3 + 8);
      *(uint *)(&DAT_3fcb3e14 + iVar6) = uVar11;
      *(short *)(&DAT_3fcb3e12 + iVar6) = sVar4;
      fw_dwc2_host_channel_configure(param_1,param_2,*(undefined1 *)(iVar9 + 2),bVar10 | 0x80,0,uVar13,1,
                   *(undefined1 *)(iVar9 + 3));
      iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
      memw();
      *(uint *)(iVar6 + 0x510) = frame.uStack_48 << 0x1d | uVar12 | uVar11 & 0x7ffff;
      memw();
      *(undefined4 *)(iVar6 + 0x514) = param_5;
      fw_usbh_critical_enter();
      iVar9 = *(int *)(param_1 + 8);
      iVar6 = param_2 * 0x20 + iVar9;
      puVar3 = (uint *)(iVar6 + 0x500);
      memw();
      *(undefined4 *)(iVar6 + 0x50c) = 2;
      iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
      memw();
      uVar7 = *(uint *)(iVar9 + 0x408) & 1;
      if ((&DAT_3fcb3e31)[iVar6] == '\0') {
        uVar7 = uVar7 ^ 1;
      }
      else {
        (&DAT_3fcb3e31)[iVar6] = 0;
      }
      memw();
      uVar13 = *puVar3;
      memw();
      *puVar3 = uVar13 & 0xdfffffff;
      memw();
      uVar13 = *puVar3;
      memw();
      *puVar3 = uVar7 << 0x1d | uVar13;
      memw();
      uVar7 = *puVar3;
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      *puVar3 = uVar7 & 0xbfffffff | 0x80000000;
      fw_usbh_critical_exit();
      return;
    }
    if (cVar1 != '\0') {
LAB_42026f99:
      if (cVar1 == '\x03') {
        iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
        iVar8 = *(int *)(param_3 + 8);
        uVar7 = *(ushort *)(iVar9 + 4) & 0x7ff;
        *(uint *)(&DAT_3fcb3e14 + iVar6) = uVar7;
        *(undefined2 *)(&DAT_3fcb3e12 + iVar6) = 1;
        fw_dwc2_host_channel_configure(param_1,param_2,*(undefined1 *)(iVar8 + 2),bVar10 | 0x80,0,uVar7,1,
                     *(undefined1 *)(iVar8 + 3));
        if (uVar7 < 0x101) {
          uVar7 = uVar7 | 0x40080000;
        }
        else {
          uVar7 = 0x40080100;
          *(undefined4 *)(&DAT_3fcb3e14 + iVar6) = 0x100;
        }
        iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
        memw();
        DAT_3fcb3db0 = 0;
        memw();
        *(uint *)(iVar6 + 0x510) = uVar7;
        memw();
        *(undefined **)(iVar6 + 0x514) = &DAT_3fca868c;
        fw_usbh_critical_enter();
        iVar9 = *(int *)(param_1 + 8);
        iVar6 = param_2 * 0x20 + iVar9;
        puVar3 = (uint *)(iVar6 + 0x500);
        memw();
        *(undefined4 *)(iVar6 + 0x50c) = 2;
        iVar6 = param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
        memw();
        uVar7 = *(uint *)(iVar9 + 0x408) & 1;
        if ((&DAT_3fcb3e31)[iVar6] == '\0') {
          uVar7 = uVar7 ^ 1;
        }
        else {
          (&DAT_3fcb3e31)[iVar6] = 0;
        }
        memw();
        uVar13 = *puVar3;
        memw();
        *puVar3 = uVar13 & 0xdfffffff;
        memw();
        uVar13 = *puVar3;
        memw();
        *puVar3 = uVar7 << 0x1d | uVar13;
        memw();
        uVar7 = *puVar3;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar3 = uVar7 & 0xbfffffff | 0x80000000;
        fw_usbh_critical_exit();
        return;
      }
      if (cVar1 != '\x04') {
        return;
      }
      iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
      iVar8 = *(int *)(param_3 + 8);
      uVar2 = *(ushort *)(iVar9 + 4);
      *(undefined2 *)(&DAT_3fcb3e12 + iVar6) = 1;
      *(undefined4 *)(&DAT_3fcb3e14 + iVar6) = 0;
      fw_dwc2_host_channel_configure(param_1,param_2,*(undefined1 *)(iVar8 + 2),bVar10,0,uVar2 & 0x7ff,1,
                   *(undefined1 *)(iVar8 + 3));
      iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
      memw();
      *(undefined4 *)(iVar6 + 0x510) = 0x40080000;
      memw();
      *(undefined4 *)(iVar6 + 0x514) = 0;
      fw_usbh_critical_enter();
      iVar9 = *(int *)(param_1 + 8);
      iVar6 = param_2 * 0x20 + iVar9;
      puVar3 = (uint *)(iVar6 + 0x500);
      memw();
      *(undefined4 *)(iVar6 + 0x50c) = 2;
      iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
      memw();
      uVar7 = *(uint *)(iVar9 + 0x408) & 1;
      if ((&DAT_3fcb3e31)[iVar6] == '\0') {
        uVar7 = uVar7 ^ 1;
      }
      else {
        (&DAT_3fcb3e31)[iVar6] = 0;
      }
      memw();
      uVar13 = *puVar3;
      memw();
      *puVar3 = uVar13 & 0xdfffffff;
      memw();
      uVar13 = *puVar3;
      memw();
      *puVar3 = uVar7 << 0x1d | uVar13;
      memw();
      uVar7 = *puVar3;
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      *puVar3 = uVar7 & 0xbfffffff | 0x80000000;
      fw_usbh_critical_exit();
      return;
    }
  }
  uVar13 = *(ushort *)(iVar9 + 4) & 0x7ff;
  iVar9 = param_2 * 0x38 + uVar7 * 0x3dc;
  uVar7 = (uVar13 + 7) / uVar13;
  iVar8 = *(int *)(param_3 + 8);
  iVar6 = (uVar7 < 0x3ff) * uVar7 + (uint)(uVar7 >= 0x3ff) * 0x3ff;
  *(undefined4 *)(&DAT_3fcb3e14 + iVar9) = 8;
  *(short *)(&DAT_3fcb3e12 + iVar9) = (short)iVar6;
  fw_dwc2_host_channel_configure(param_1,param_2,*(undefined1 *)(iVar8 + 2),bVar10,0,uVar13,1,
               *(undefined1 *)(iVar8 + 3));
  iVar9 = param_2 * 0x20 + *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar9 + 0x510) = iVar6 * 0x80000 | (uint)&UART_INT_ST_REG_UART0;
  memw();
  *(undefined4 *)(iVar9 + 0x514) = param_4;
  fw_usbh_critical_enter();
  iVar9 = *(int *)(param_1 + 8);
  iVar6 = param_2 * 0x20 + iVar9;
  puVar3 = (uint *)(iVar6 + 0x500);
  memw();
  *(undefined4 *)(iVar6 + 0x50c) = 2;
  iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
  memw();
  uVar7 = *(uint *)(iVar9 + 0x408) & 1;
  if ((&DAT_3fcb3e31)[iVar6] == '\0') {
    uVar7 = uVar7 ^ 1;
  }
  else {
    (&DAT_3fcb3e31)[iVar6] = 0;
  }
  memw();
  uVar13 = *puVar3;
  memw();
  *puVar3 = uVar13 & 0xdfffffff;
  memw();
  uVar13 = *puVar3;
  memw();
  *puVar3 = uVar7 << 0x1d | uVar13;
  memw();
  uVar7 = *puVar3;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  *puVar3 = uVar7 & 0xbfffffff | 0x80000000;
  fw_usbh_critical_exit();
  return;
}

/* Native entry 0x42027290. 0 conflicting call view(s).
 * SHA-256 630ecbe1e60b09bf6f49f28e27b97e35fd9f7801569022de5e0a99f74a91445d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027290 FUN_42027290 */

bool fw_dwc2_host_split_fifos(uint param_1, uint param_2, uint param_3, ushort param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  param_1 = param_1 & 0xff;
  uVar6 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c];
  param_2 = param_2 & 0xffff;
  iVar5 = uVar6 * 0x3dc;
  uVar2 = param_3 & 0xffff;
  bVar1 = false;
  if ((*(ushort *)(&DAT_3fcb3df8 + iVar5) == param_2) &&
     (*(ushort *)(&DAT_3fcb3dfa + iVar5) == uVar2)) {
    bVar1 = (uint)*(ushort *)(&DAT_3fcb3dfc + iVar5) == (uint)param_4;
  }
  if (*(uint *)(&DAT_3fcb3e0c + uVar6 * 0x3dc) < uVar2 + param_4 + param_2) {
    bVar1 = false;
  }
  else {
    fw_usbh_critical_enter();
    iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
    uVar3 = *(uint *)(&DAT_3fcb3dc0 + (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c] * 0x3dc) >> 6 &
            0x1f;
    if (uVar3 != 0) {
      piVar4 = (int *)(iVar5 + 0x500);
      do {
        memw();
        iVar7 = *piVar4;
        piVar4 = piVar4 + 8;
        if (iVar7 < 0) {
          fw_usbh_critical_exit();
          return bVar1;
        }
      } while ((int *)((uVar3 - 1 & 0xff) * 0x20 + iVar5 + 0x520) != piVar4);
    }
    uVar3 = param_2 | param_3 << 0x10;
    *(uint *)(&DAT_3fcb3df8 + uVar6 * 0x3dc) = uVar3;
    *(ushort *)(&DAT_3fcb3dfc + uVar6 * 0x3dc) = param_4;
    memw();
    *(uint *)(iVar5 + 0x24) = param_2;
    memw();
    *(uint *)(iVar5 + 0x28) = uVar3;
    memw();
    *(uint *)(iVar5 + 0x100) = (uint)param_4 << 0x10 | param_2 + uVar2;
    memw();
    frame.local_24 = 0;
    do {
      memw();
      frame.local_24 = frame.local_24 + 1;
      memw();
      if (200000 < frame.local_24) goto LAB_420273a0;
      memw();
    } while (-1 < *(int *)(iVar5 + 0x10));
    memw();
    frame.local_24 = 0;
    memw();
    *(undefined4 *)(iVar5 + 0x10) = 0x420;
    do {
      memw();
      frame.local_24 = frame.local_24 + 1;
      memw();
      if (200000 < frame.local_24) break;
      memw();
    } while ((*(uint *)(iVar5 + 0x10) & 0x20) != 0);
LAB_420273a0:
    memw();
    frame.local_28 = 0;
    do {
      memw();
      frame.local_28 = frame.local_28 + 1;
      memw();
      if (200000 < frame.local_28) goto LAB_420273f4;
      memw();
    } while (-1 < *(int *)(iVar5 + 0x10));
    memw();
    frame.local_28 = 0;
    memw();
    *(undefined4 *)(iVar5 + 0x10) = 0x10;
    do {
      memw();
      frame.local_28 = frame.local_28 + 1;
      memw();
      if (200000 < frame.local_28) break;
      memw();
    } while ((*(uint *)(iVar5 + 0x10) & 0x10) != 0);
LAB_420273f4:
    fw_usbh_critical_exit();
    bVar1 = true;
  }
  return bVar1;
}

/* Native entry 0x42027438. 0 conflicting call view(s).
 * SHA-256 8d171d841ad5f763feba5690a3b8d634ce165ca8472fd5e18f89b7fe08442e33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027438 FUN_42027438 */

void fw_dwc2_host_close_periodic(uint param_1, int param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;

  bVar1 = (&DAT_3fcb41fc)[(param_1 & 0xff) * 0x34c];
  fw_usbh_critical_enter();
  iVar3 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
  iVar2 = param_2 * 0x38 + (uint)bVar1 * 0x3dc;
  memw();
  *(undefined4 *)(param_2 * 0x20 + iVar3 + 0x50c) = 0;
  *(undefined4 *)(&DAT_3fcb3e44 + iVar2) = 0;
  *(undefined4 *)(&DAT_3fcb3e34 + iVar2) = 0;
  *(undefined4 *)(&DAT_3fcb3e38 + iVar2) = 0;
  fw_usbh_critical_exit();
  fw_usbh_critical_enter();
  *(undefined4 *)(&DAT_3fcb3e2c + iVar2) = 0;
  (&DAT_3fcb3e30)[iVar2] = 0;
  if (*(int *)(&DAT_3fcb3e24 + iVar2) != 0) {
    *(undefined4 *)(*(int *)(&DAT_3fcb3e24 + iVar2) + 4) = 0;
    *(undefined4 *)(&DAT_3fcb3e24 + iVar2) = 0;
  }
  (&DAT_3fcb3e19)[param_2 * 0x38 + (uint)bVar1 * 0x3dc] = 0;
  fw_usbh_critical_exit();
  return;
}

/* Native entry 0x42027d80. 0 conflicting call view(s).
 * SHA-256 85b6abbbf72eb07ddd29fcb2ad1d3199f3c3833ac8a048df3f6f214462f4a011 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027d80 FUN_42027d80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_dwc2_host_suspend(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  fw_usbh_critical_enter();
  iVar3 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
  memw();
  uVar2 = *(uint *)(iVar3 + 0x440);
  if ((~uVar2 & 5) == 0) {
    memw();
    *(undefined4 *)(iVar3 + 0x14) = 0x80000000;
    memw();
    uVar4 = *(uint *)(iVar3 + 0x18);
    memw();
    *(uint *)(iVar3 + 0x18) = uVar4 | 0x80000000;
    memw();
    *(uint *)(iVar3 + 0x440) = uVar2 & 0xffffff11 | 0x80;
    fw_usbh_critical_exit();
    uVar1 = 0;
  }
  else {
    fw_usbh_critical_exit();
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}

/* Native entry 0x42027de4. 0 conflicting call view(s).
 * SHA-256 bf37ab32724700f1491abae2ad3683af197b261ad2177b8cba7dfd930edceb3e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027de4 FUN_42027de4 */

void fw_dwc2_host_resume_control(uint param_1, char param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint local_24;

  puVar1 = (uint *)((&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3] + 0xe00);
  memw();
  if ((*puVar1 & 1) != 0) {
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xfffffffe;
    memw();
    local_24 = 0;
    memw();
    do {
      memw();
      local_24 = local_24 + 1;
      memw();
      memw();
    } while (local_24 < 0x96);
  }
  fw_usbh_critical_enter();
  iVar3 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
  memw();
  uVar2 = *(uint *)(iVar3 + 0x18);
  memw();
  *(uint *)(iVar3 + 0x18) = uVar2 & 0x7fffffff;
  memw();
  *(undefined4 *)(iVar3 + 0x14) = 0x80000000;
  memw();
  uVar2 = *(uint *)(iVar3 + 0x440) & 0xffffff11;
  if (param_2 != '\0') {
    uVar2 = uVar2 | 0x40;
  }
  memw();
  *(uint *)(iVar3 + 0x440) = uVar2;
  fw_usbh_critical_exit();
  return;
}

/* Native entry 0x42027e88. 0 conflicting call view(s).
 * SHA-256 a09e44eb66014ab5368b24a40822b9b7ae6003b7307684233fbbace9ca66ed80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e88 FUN_42027e88 */

undefined4 fw_dwc2_host_port_raw(uint param_1)
{
  int iVar1;

  iVar1 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
  memw();
  return *(undefined4 *)(iVar1 + 0x440);
}

/* Native entry 0x42027ea8. 2 conflicting call view(s).
 * SHA-256 76f62720f68eb8876367525a4fc1a566de75ecf23f45c665dbab759e8ddf93f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027ea8 FUN_42027ea8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_dwc2_host_gate_suspended_clock(uint param_1, char param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == '\0') {
    fw_dwc2_host_clock_gate__gh_args1(&DAT_3fcb41f0 + (param_1 & 0xff) * 0xd3);
  }
  else {
    uVar1 = fw_usbh_critical_enter();
    iVar2 = (&DAT_3fcb41f8)[(param_1 & 0xff) * 0xd3];
    memw();
    if ((*(int *)(iVar2 + 0x18) < 0) && (memw(), (*(uint *)(iVar2 + 0x440) & 0x80) != 0)) {
      fw_dwc2_host_clock_gate(&DAT_3fcb41f0 + (param_1 & 0xff) * 0xd3,1);
    }
    fw_usbh_critical_exit__gh_args1(uVar1);
  }
  return;
}

/* Native entry 0x42027f0c. 0 conflicting call view(s).
 * SHA-256 3ff116f5929e7b71a38125386557358e1bb6fdf878b87784a93e44d171858984 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f0c FUN_42027f0c */

undefined8 fw_usbh_roothub_control(int param_1, uint *param_2, void *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      uint uStack_3c;
      uint local_38;
      uint uStack_34;
      uint local_30;
      uint uStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;

  uVar8 = *param_2;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((uVar8 & 3) != 0) {
    bVar1 = *(byte *)((int)param_2 + 1);
    bVar2 = (byte)param_2[1];
    if (bVar1 == 1) {
      if (bVar2 != 1) {
LAB_420282ac:
        uVar5 = 0xfffffffe;
        goto LAB_420282ae;
      }
      uVar3 = *(ushort *)((int)param_2 + 2);
      if (uVar3 == 0x10) {
        bVar1 = *(byte *)(param_1 + 0xc);
        memw();
        (&DAT_3fcb3db4)[(uint)bVar1 * 0x3dc] = 0;
      }
      else if (uVar3 < 0x11) {
        if (uVar3 != 2) {
          if (uVar3 == 8) {
            iVar6 = *(int *)(param_1 + 8);
            memw();
            puVar7 = (uint *)(iVar6 + 0x440);
            memw();
            uVar8 = *puVar7;
            memw();
            memw();
            frame.uStack_3c = uVar8 & 0xffffffd1;
            memw();
            memw();
            memw();
            if ((uVar8 & 0x1000) != 0) {
              memw();
              memw();
              *puVar7 = uVar8 & 0xffffefd1;
            }
          }
          else {
            if (uVar3 != 1) {
LAB_4202805f:
              uVar5 = 0xfffffffb;
              goto LAB_420282ae;
            }
            puVar7 = (uint *)(*(int *)(param_1 + 8) + 0x440);
            memw();
            uVar8 = *puVar7;
            memw();
            *puVar7 = uVar8 & 0xfffffffb;
          }
        }
      }
      else if (uVar3 == 0x13) {
        bVar1 = *(byte *)(param_1 + 0xc);
        memw();
        (&DAT_3fcb3db6)[(uint)bVar1 * 0x3dc] = 0;
      }
      else if (uVar3 < 0x14) {
        if (uVar3 == 0x11) {
          bVar1 = *(byte *)(param_1 + 0xc);
          memw();
          (&DAT_3fcb3db5)[(uint)bVar1 * 0x3dc] = 0;
        }
      }
      else if (uVar3 != 0x14) goto LAB_4202805f;
    }
    else if (bVar1 == 3) {
      if (bVar2 != 1) goto LAB_420282ac;
      sVar4 = *(short *)((int)param_2 + 2);
      if (sVar4 == 4) {
        iVar6 = *(int *)(param_1 + 8);
        memw();
        memw();
        frame.local_30 = 0;
        puVar7 = (uint *)(iVar6 + 0x440);
        memw();
        frame.uStack_34 = *puVar7;
        memw();
        memw();
        frame.uStack_34 = frame.uStack_34 & 0xffffff11;
        memw();
        memw();
        memw();
        *puVar7 = frame.uStack_34 | 0x100;
        fw_usb_osal_msleep(0x33);
        memw();
        iVar6 = *(int *)(param_1 + 8);
        memw();
        *(uint *)(iVar6 + 0x440) = frame.uStack_34 & 0xfffffeff;
        fw_usb_osal_msleep(10);
        puVar7 = (uint *)(*(int *)(param_1 + 8) + 0x440);
        memw();
        param_2 = &frame.uStack_34;
        if ((*puVar7 & 4) == 0) {
          param_2 = (uint *)0xa;
          do {
            memw();
            if ((*puVar7 & 1) == 0) {
              uVar5 = 0xfffffffc;
              goto LAB_420282ae;
            }
            memw();
            frame.local_30 = frame.local_30 + 1;
            memw();
            memw();
            if (10 < frame.local_30) {
              uVar5 = 0xfffffff2;
              goto LAB_420282ae;
            }
            fw_usb_osal_msleep(10);
            puVar7 = (uint *)(*(int *)(param_1 + 8) + 0x440);
            memw();
          } while ((*puVar7 & 4) == 0);
        }
      }
      else if (sVar4 == 8) {
        iVar6 = *(int *)(param_1 + 8);
        memw();
        puVar7 = (uint *)(iVar6 + 0x440);
        memw();
        uVar8 = *puVar7;
        memw();
        memw();
        frame.local_38 = uVar8 & 0xffffffd1;
        memw();
        memw();
        if ((uVar8 & 0x1000) == 0) {
          memw();
          memw();
          *puVar7 = frame.local_38 | 0x1000;
        }
        memw();
      }
      else if (sVar4 != 2) goto LAB_4202805f;
    }
    else if (bVar1 == 0) {
      if (bVar2 != 1) goto LAB_420282ac;
      uVar9 = (uint)*(byte *)(param_1 + 0xc);
      puVar7 = (uint *)(*(int *)(param_1 + 8) + 0x440);
      memw();
      uVar8 = *puVar7;
      param_2 = (uint *)&DAT_3fcb3db4;
      memw();
      memw();
      frame.local_40 = 0;
      if ((&DAT_3fcb3db4)[uVar9 * 0x3dc] != '\0') {
        frame.local_40 = 0x10000;
      }
      memw();
      if ((&DAT_3fcb3db5)[uVar9 * 0x3dc] != '\0') {
        frame.local_40 = frame.local_40 | 0x20000;
      }
      memw();
      if ((&DAT_3fcb3db6)[uVar9 * 0x3dc] != '\0') {
        frame.local_40 = frame.local_40 | 0x80000;
      }
      memw();
      if ((uVar8 & 1) != 0) {
        frame.local_40 = frame.local_40 | 1;
      }
      memw();
      uVar9 = frame.local_40;
      if ((uVar8 & 4) != 0) {
        param_2 = (uint *)0x0;
        memw();
        memw();
        frame.uStack_2c = *puVar7;
        memw();
        memw();
        if ((frame.uStack_2c >> 0x11 & 3) == 2) {
          uVar9 = frame.local_40 | 0x202;
        }
        else {
          memw();
          memw();
          frame.uStack_28 = *puVar7;
          memw();
          memw();
          uVar9 = frame.local_40 | 2;
          if ((frame.uStack_28 >> 0x11 & 3) == 0) {
            uVar9 = frame.local_40 | 0x402;
          }
        }
      }
      frame.local_40 = uVar9;
      memw();
      if ((uVar8 & 0x10) != 0) {
        frame.local_40 = frame.local_40 | 8;
      }
      memw();
      if ((uVar8 & 0x100) != 0) {
        frame.local_40 = frame.local_40 | 0x10;
      }
      memw();
      if ((uVar8 & 0x1000) != 0) {
        frame.local_40 = frame.local_40 | 0x100;
      }
      memcpy(param_3,&frame.local_40,4);
    }
  }
  uVar5 = 0;
LAB_420282ae:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return CONCAT44(param_2,uVar5);
}

/* Native entry 0x420282c4. 0 conflicting call view(s).
 * SHA-256 e10a0ddd8c6bbb0237a8a84d38da2ec1c04ea4fc516e95c69a9d4302a38fe7cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420282c4 FUN_420282c4 */

undefined4 fw_usbh_kill_urb(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_usbh_cancel_urb(param_1,0);
  return uVar1;
}

/* Native entry 0x420282d8. 0 conflicting call view(s).
 * SHA-256 38284b14ac92b48589bf4d03e76b382c31ccc68e2e1e6e0ca29067630bfeddcf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420282d8 FUN_420282d8 */

undefined4 fw_usbh_kill_urb_with_actual(undefined4 param_1, undefined4 *param_2)
{
  undefined4 uVar1;

  *param_2 = 0;
  uVar1 = fw_usbh_cancel_urb(param_1,param_2);
  return uVar1;
}

/* Native entry 0x420282f0. 0 conflicting call view(s).
 * SHA-256 2684c806353bf936647e1a85cd6d96293d2d7fdae4eb715b76d59faac6f981e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420282f0 FUN_420282f0 */

void fw_dwc2_host_clock_gate(int param_1, int param_2)
{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)(*(int *)(param_1 + 8) + 0xe00);
  memw();
  uVar3 = *puVar2;
  if (param_2 == 0) {
    if ((uVar3 & 1) != 0) {
      memw();
      uVar3 = *puVar2;
      memw();
      *puVar2 = uVar3 & 0xfffffffe;
      memw();
      memw();
      bVar1 = true;
      uVar3 = 0;
      while (bVar1) {
        memw();
        uVar3 = uVar3 + 1;
        memw();
        memw();
        bVar1 = uVar3 < 0x96;
      }
    }
  }
  else {
    memw();
    *puVar2 = uVar3 | 1;
  }
  return;
}

/* Native entry 0x42028348. 0 conflicting call view(s).
 * SHA-256 b8c61403d2c639a103e18bf4e123cdcfc2d2d9f6a7754311f2b8b8fe9450e91e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028348 FUN_42028348 */

undefined4 fw_usb_osal_thread_create(
    undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_28 = 0;
  fw_xTaskCreatePinnedToCore(param_4,param_1,param_2,param_5,-(param_3 + -0x18),&frame.uStack_28,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_28;
}

/* Native entry 0x42028398. 0 conflicting call view(s).
 * SHA-256 af2eb8abf4e779afece655f81043d8a8b2b74e88ab12a43239fac2a5e213929b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028398 FUN_42028398 */

void fw_usb_osal_thread_delete(undefined4 param_1)
{
  fw_vTaskDelete(param_1);
  return;
}

/* Native entry 0x420283a8. 1 conflicting call view(s).
 * SHA-256 c5061a9c147d6b6ea5b389ac9beef382b2f14f354d7aca7660101513d59d5154 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283a8 FUN_420283a8 */

void fw_usb_osal_thread_schedule_other(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = fw_xTaskGetCurrentTaskHandle();
  uVar2 = fw_uxTaskPriorityGet__gh_args0();
  fw_vTaskPrioritySet(uVar1,0);
  fw_vPortYield();
  fw_vTaskPrioritySet(uVar1,uVar2);
  return;
}

/* Native entry 0x420283d8. 0 conflicting call view(s).
 * SHA-256 995f39072d81e4411634a59943877c98225079316920e550505e50469d41bd23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283d8 FUN_420283d8 */

undefined4 fw_usb_osal_sem_create(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_xQueueCreateCountingSemaphore(1,param_1);
  return uVar1;
}

/* Native entry 0x420283ec. 0 conflicting call view(s).
 * SHA-256 eb097267faf8d9c1558e56b21a70c590c1a5497beece890276589840390430bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283ec FUN_420283ec */

void fw_usb_osal_sem_delete(undefined4 param_1)
{
  fw_vQueueDelete(param_1);
  return;
}

/* Native entry 0x420283fc. 0 conflicting call view(s).
 * SHA-256 3508c5389f89e8d5718f28e7ba85d0207bb7294ded615d5ed7e6b74a29ce6df9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420283fc FUN_420283fc */

undefined4 fw_usb_osal_sem_take(undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == -1) {
    iVar1 = fw_xQueueSemaphoreTake(param_1,0xffffffff);
  }
  else {
    iVar1 = fw_xQueueSemaphoreTake(param_1,(uint)(param_2 * 1000) / 1000);
  }
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}

/* Native entry 0x4202843c. 0 conflicting call view(s).
 * SHA-256 e5a9d2daefec2070e39895d97f722431481d6ddb367eecc51be72b43003e1ede */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202843c FUN_4202843c */

undefined4 fw_usb_osal_sem_give(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.iStack_28 = 0;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    iVar1 = fw_xQueueGenericSend(param_1,0,0,0);
    if (iVar1 == 1) goto LAB_42028490;
  }
  else {
    iVar1 = fw_xQueueGiveFromISR(param_1,&frame.iStack_28);
    if (iVar1 == 1) {
      if (frame.iStack_28 == 1) {
        fw__frxt_setup_switch();
      }
LAB_42028490:
      uVar2 = 0;
      goto LAB_42028492;
    }
  }
  uVar2 = 0xfffffff2;
LAB_42028492:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420284ac. 1 conflicting call view(s).
 * SHA-256 892789890e72c3f92d25bc82c0f002aa5199c622c20639a0965e3bb6c38e91b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284ac FUN_420284ac */

undefined4 fw_usb_osal_mutex_create(void)
{
  undefined4 uVar1;

  uVar1 = fw_xQueueCreateMutex__gh_args1_r32(1);
  return uVar1;
}

/* Native entry 0x420284bc. 0 conflicting call view(s).
 * SHA-256 5b5211babf363e204beab72c35426da2de961bc0484403f39f116f04aac3fe1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284bc FUN_420284bc */

void fw_usb_osal_mutex_delete(undefined4 param_1)
{
  fw_vQueueDelete(param_1);
  return;
}

/* Native entry 0x420284cc. 0 conflicting call view(s).
 * SHA-256 89384307a0728a8e75de4c385cfe8ecc947d1fa468dd8bd5bbb43dbb98acd1a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284cc FUN_420284cc */

undefined4 fw_usb_osal_mutex_take(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_xQueueSemaphoreTake(param_1,0xffffffff);
  uVar2 = 0xfffffff2;
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x420284e4. 1 conflicting call view(s).
 * SHA-256 e1e8b926f614034cd3329724bb1ef18e3b0a602dfc83ffa7633492e4740912b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284e4 FUN_420284e4 */

undefined4 fw_usb_osal_mutex_give(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_xQueueGenericSend__gh_args3(param_1,0,0);
  uVar2 = 0xfffffff2;
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x42028500. 1 conflicting call view(s).
 * SHA-256 3a3bd24b1e7e09d10867d293e72f218df122aea10cb01026633b87f986c2947a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028500 FUN_42028500 */

undefined4 fw_usb_osal_mq_create(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_xQueueGenericCreate__gh_args3_r32(param_1,4,0);
  return uVar1;
}

/* Native entry 0x42028514. 0 conflicting call view(s).
 * SHA-256 63e81840e9466df7f2213eb93471a68c8fc05d8c49a1d67453941823fef59840 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028514 FUN_42028514 */

void fw_usb_osal_mq_delete(undefined4 param_1)
{
  fw_vQueueDelete(param_1);
  return;
}

/* Native entry 0x42028524. 0 conflicting call view(s).
 * SHA-256 1d753960504d0ea79fd7d1a11fbebebcb53716b5e1ed6f4d41e62e584781f182 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028524 FUN_42028524 */

undefined4 fw_usbh_queue_send_value(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined4 auStack_34[3];
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.iStack_28 = 0;
  frame.auStack_34[0] = param_2;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    iVar1 = fw_xQueueGenericSend(param_1,frame.auStack_34,0xffffffff,0);
    if (iVar1 == 1) goto LAB_42028580;
  }
  else {
    iVar1 = fw_xQueueGenericSendFromISR(param_1,frame.auStack_34,&frame.iStack_28,0);
    if (iVar1 == 1) {
      if (frame.iStack_28 == 1) {
        fw__frxt_setup_switch();
      }
LAB_42028580:
      uVar2 = 0;
      goto LAB_42028582;
    }
  }
  uVar2 = 0xfffffff2;
LAB_42028582:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4202859c. 0 conflicting call view(s).
 * SHA-256 38c5b95ce8695c5a0a8703977235005eb11280e868039abb0662512e21c6cd7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202859c FUN_4202859c */

undefined4 fw_usb_osal_mq_recv(undefined4 param_1, undefined4 param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.iStack_28 = 0;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    if (param_3 == -1) {
      iVar1 = fw_xQueueReceive(param_1,param_2,0xffffffff);
    }
    else {
      iVar1 = fw_xQueueReceive(param_1,param_2,(uint)(param_3 * 1000) / 1000);
    }
    if (iVar1 != 1) goto LAB_420285f3;
  }
  else {
    iVar1 = fw_xQueueReceiveFromISR(param_1,param_2,&frame.iStack_28);
    if (iVar1 != 1) {
LAB_420285f3:
      uVar2 = 0xfffffff2;
      goto LAB_4202861a;
    }
    if (frame.iStack_28 == 1) {
      fw__frxt_setup_switch();
    }
  }
  uVar2 = 0;
LAB_4202861a:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42028634. 1 conflicting call view(s).
 * SHA-256 3b2272c510c70d1c80472436495b5db368e4a70070554174703aeb45a79a0d41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028634 FUN_42028634 */

void fw_usb_osal_timer_start(int param_1)
{
  /* gh_abi.at_42028634_extraout_a3 is an unresolved call output. */

  fw_esp_timer_stop(*(undefined4 *)(param_1 + 0x10));
  if (*(char *)(param_1 + 8) == '\0') {
    fw_esp_timer_start_once(*(undefined4 *)(param_1 + 0x10),gh_abi.at_42028634_extraout_a3,*(uint *)(param_1 + 0xc) * 1000,
                 (int)((ulonglong)*(uint *)(param_1 + 0xc) * 1000 >> 0x20));
  }
  else {
    fw_esp_timer_start_periodic__gh_args0();
  }
  return;
}

/* Native entry 0x42028664. 0 conflicting call view(s).
 * SHA-256 922b44d299cbdf2e8c75dfab2390e21111fe51c6cb86d9747811b2878f73e6f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028664 FUN_42028664 */

void fw_usb_osal_msleep(int param_1)
{
  fw_vTaskDelay((uint)(param_1 * 1000) / 1000);
  return;
}

/* Native entry 0x42028684. 0 conflicting call view(s).
 * SHA-256 bc76e2e0089333f673950d8c3bfb84144fbf0841ff8449b4dc58b1b90c6b3833 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028684 FUN_42028684 */

undefined4 fw_usb_osal_malloc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_malloc(param_1);
  return uVar1;
}

/* Native entry 0x42028694. 0 conflicting call view(s).
 * SHA-256 133e8385d4a8a232ad23c5ae34c68b9104fbac492ee59db38e6e74a1db720093 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028694 FUN_42028694 */

void fw_usb_osal_free(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x420293a4. 1 conflicting call view(s).
 * SHA-256 9c9c69f6972f7febd3318321515120bcd64dcc10023b23402364e8a439bf9ccc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420293a4 FUN_420293a4 */

bool fw_host_create_iso_link_queue(void)
{
  if (DAT_3fcd594c == 0) {
    DAT_3fcd594c = fw_xQueueGenericCreate__gh_args2_r32(3,0x20a);
  }
  return DAT_3fcd594c != 0;
}

/* Native entry 0x4202dddc. 1 conflicting call view(s).
 * SHA-256 3ff8e491dc3ca17f9eb490188c8d1ed7c19f1172027c109818bbd1f3e57ed2cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dddc FUN_4202dddc */

void fw_host_stop_mode_worker(void)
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
  GH_SLICE1(frame.local_80[0],0) = 2;
  if (DAT_3fcc0aa4 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcc0aa0,0);
    fw_xQueueGenericSend(DAT_3fcc0aa8,frame.local_80,0xffffffff,0);
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
    fw_xQueueSemaphoreTake(DAT_3fcc0aa0,100);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202e330. 1 conflicting call view(s).
 * SHA-256 33bea8b3e9cb7f41f3505ed4cbfdd65825a9053d89a5430ae948a92f1201fbe4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e330 FUN_4202e330 */

void fw_out_notify_mode_task(void)
{
  memw();
  if ((DAT_3fcc0a89 != '\0') && (DAT_3fcc0aa4 != 0)) {
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x80,1);
  }
  return;
}

/* Native entry 0x4202e35c. 0 conflicting call view(s).
 * SHA-256 97f4277680ba1abe3f2db72fbaf70a2446b21d773d65e7644145213804aaef92 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e35c FUN_4202e35c */

void fw_out_notify_mode_isr(undefined4 param_1)
{
  memw();
  if ((DAT_3fcc0a89 != '\0') && (DAT_3fcc0aa4 != 0)) {
    fw_xTaskGenericNotifyFromISR(DAT_3fcc0aa4,0,0x80,1,0,param_1);
  }
  return;
}

/* Native entry 0x4202e388. 0 conflicting call view(s).
 * SHA-256 4ece6aa72c9770b6ec99724e095740ab6d0546f226a9110bfae4b6dccb723ae5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e388 FUN_4202e388 */

void fw_vendor_update_frame_participation(int param_1)
{
  byte bVar1;
  ushort uVar2;

  bVar1 = *(byte *)(param_1 + 0x1a);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
  memw();
  uVar2 = (ushort)(1U << 0x20 - (0x20 - (bVar1 & 0x1f)));
  if (*(ushort *)(param_1 + 0x28) < 2) {
    memw();
    DAT_3fcbc1be = uVar2 & DAT_3fcbc1be ^ DAT_3fcbc1be;
  }
  else {
    memw();
    DAT_3fcbc1be = uVar2 | DAT_3fcbc1be;
  }
  memw();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60cc);
  return;
}

/* Native entry 0x4202e3f0. 0 conflicting call view(s).
 * SHA-256 7a7a3240718c6089e1d76083d0a6b2e2638e5cb9fb4fe8d3e048140abd6b2bc3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e3f0 FUN_4202e3f0 */

void fw_vendor_claim_arm(int param_1)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  memw();
  if (*(char *)(param_1 + 0x2c) != '\x01') {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x4202e570. 0 conflicting call view(s).
 * SHA-256 931d7282b0cf8ed26139180a2d637c38162e320638a4322dc07c5739785cae2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e570 FUN_4202e570 */

/* WARNING: Removing unreachable block (ram,0x4202e5c9) */

void fw_vendor_wait_activity(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;

  uVar5 = 0;
  lVar6 = fw_esp_timer_get_time();
  while( true ) {
    iVar2 = 0;
    iVar4 = 0xe;
    piVar1 = &DAT_3fcbd370;
    while ((iVar3 = *piVar1, piVar1 = piVar1 + 0x32, iVar3 != 0 ||
           (memw(), (&DAT_3fcbd3b1)[iVar2 * 200] == '\0'))) {
      iVar2 = iVar2 + 1;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        return;
      }
      iVar4 = iVar4 + -1;
    }
    uVar5 = uVar5 & 0xffffcfff;
    lVar7 = fw_esp_timer_get_time();
    if (lVar6 + 50000 <= lVar7) break;
    uVar5 = uVar5 & 0xffffcfff;
    fw_vTaskDelay(1);
  }
  return;
}

/* Native entry 0x4202e5d0. 0 conflicting call view(s).
 * SHA-256 d23e0a7342fedc752769f019ae8b18c55348961090bea155995c24744c344d97 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e5d0 FUN_4202e5d0 */

uint fw_host_stream_initial_halt(int param_1, uint param_2, uint param_3)
{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;

  piVar5 = &DAT_3fcbc1ec;
  iVar8 = 0xf;
  while( true ) {
    if ((*(char *)((int)piVar5 + 9) != '\0') && ((char)piVar5[2] == *(char *)(param_1 + 0x1c)))
    goto LAB_4202e5f1;
    piVar5 = piVar5 + 3;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  piVar5 = (int *)0x0;
LAB_4202e5f1:
  iVar2 = fw_host_get_current_generation();
  iVar8 = DAT_3fcbca80;
  memw();
  memw();
  cVar1 = *(char *)(param_1 + 0x3e);
  iVar3 = fw_esp_timer_get_time();
  memw();
  memw();
  uVar4 = (uint)DAT_3fcbca8a;
  if ((uVar4 != 0) && ((uint)(iVar3 - DAT_3fcbca84) < 100000)) {
    memw();
    uVar4 = ((int)(uint)DAT_3fcbca88 >> (param_2 & 0xf) ^ 0xffffffffU) & 1;
  }
  memw();
  uVar6 = (uint)DAT_3fcbca8a;
  iVar3 = fw_host_get_forwarding_inhibit();
  if ((param_3 == 1) || (cVar1 == '\0')) {
    if ((piVar5 == (int *)0x0) || ((*(char *)((int)piVar5 + 9) == '\0' || (*piVar5 - iVar2 < 0)))) {
      uVar6 = uVar4 & param_3;
    }
    else {
      if (iVar2 != *piVar5) {
        uVar6 = uVar6 & param_3;
LAB_4202e6a4:
        uVar7 = 1;
        goto LAB_4202e6dc;
      }
      if (iVar8 == piVar5[1]) {
        uVar4 = uVar6 & param_3;
      }
LAB_4202e6c3:
      uVar6 = uVar4;
    }
  }
  else if (uVar6 == 0) {
    if (piVar5 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      if (*(char *)((int)piVar5 + 9) != '\0') goto LAB_4202e6ca;
    }
  }
  else if ((piVar5 == (int *)0x0) || (uVar6 = (uint)*(byte *)((int)piVar5 + 9), uVar6 == 0)) {
    uVar6 = 1;
  }
  else {
LAB_4202e6ca:
    if (-1 < *piVar5 - iVar2) {
      if (iVar2 != *piVar5) goto LAB_4202e6a4;
      if (iVar8 == piVar5[1]) {
        uVar4 = uVar6;
      }
      goto LAB_4202e6c3;
    }
  }
  uVar7 = 0;
LAB_4202e6dc:
  if (iVar3 != 0) {
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 0x3f) = uVar7;
  return uVar6;
}

/* Native entry 0x4202e6e8. 0 conflicting call view(s).
 * SHA-256 7a3907c12286b30f41112c4eda397629934ebd1c4c2182355429fd8791479eb9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e6e8 FUN_4202e6e8 */

void fw_vendor_queue_partial(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_74[4];
      undefined2 uStack_74;
      undefined1 uStack_72;
      byte pad_1_uStack_70[1];
      undefined2 uStack_70;
      byte pad_1_uStack_6c[2];
      undefined4 uStack_6c;
      undefined2 uStack_68;
      undefined1 auStack_66[66];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint __n;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_6c = fw_esp_timer_get_time();
  frame.uStack_74 = *(undefined2 *)(param_1 + 0x1e);
  frame.uStack_70 = fw_vendor_history_append(param_1);
  __n = (param_2 < 0x40) * param_2 + (uint)(param_2 >= 0x40) * 0x40;
  frame.uStack_68 = (undefined2)__n;
  frame.uStack_72 = 0;
  if (*(char *)(param_1 + 0x1f) == '\x02') {
    frame.uStack_72 = 1;
    if ((uint)*(ushort *)(param_1 + 0x24) == (__n & 0xffff)) {
      frame.uStack_72 = 0;
    }
  }
  memcpy(frame.auStack_66,&DAT_3fcabf94 + (uint)*(byte *)(param_1 + 0x1a) * 0x80,__n);
  if (*(char *)(param_1 + 0x1f) == '\x02') {
    uVar2 = DAT_3fcbcf70;
  }
  else {
    uVar2 = DAT_3fcbcabc;
  }
  iVar1 = fw_xQueueGenericSend(uVar2,&frame.uStack_74,0x14,0);
  if (iVar1 != 1) {
    fw_vendor_history_drop(param_1,frame.uStack_70,1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202f50c. 0 conflicting call view(s).
 * SHA-256 da986abcf739762a187e848e0bba927f540f73a7b054ddff3622f91c73e00349 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f50c FUN_4202f50c */

undefined1 fw_host_get_stream_retry(void)
{
  memw();
  return DAT_3fcbca8b;
}

/* Native entry 0x4202fea4. 0 conflicting call view(s).
 * SHA-256 fc8f3962d1a5391a8d0b95adf375eb5bfa0bb87461841eefc2f3218bc88b11e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fea4 FUN_4202fea4 */

bool fw_vendor_take_relay(int param_1)
{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (DAT_3fcbcab0 != 0) {
    iVar2 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,(uint)(param_1 * 1000) / 1000);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}

/* Native entry 0x4202fed8. 1 conflicting call view(s).
 * SHA-256 9960c8dc82443a12e8c96787e9e4937d85338aba484b4fdeca0816ca847efcd0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fed8 FUN_4202fed8 */

void fw_vendor_give_relay(void)
{
  fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  return;
}

/* Native entry 0x4202fef0. 0 conflicting call view(s).
 * SHA-256 0de27115204311610aa519cffa574beefaa4bce507962e4bb89157e8368dd32a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fef0 FUN_4202fef0 */

undefined4 * fw_vendor_allocate_stream(
    undefined4 param_1, ushort param_2, void *param_3, undefined2 param_4,
    byte param_5, undefined1 param_6)
{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  byte bVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;

  uVar6 = *(ushort *)((int)param_3 + 4) & 0x7ff;
  if ((*(ushort *)((int)param_3 + 4) & 0x7ff) == 0) {
    return (undefined4 *)0x0;
  }
  cVar1 = *(char *)((int)param_3 + 2);
  bVar18 = *(byte *)((int)param_3 + 3);
  uVar7 = *(ushort *)((int)param_3 + 2);
  uVar21 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  puVar9 = &DAT_3fcbd370;
  uVar5 = 0;
  iVar20 = 0xe;
  while (*(char *)((int)puVar9 + 0x2a) != '\0') {
    uVar5 = uVar5 + 1;
    puVar9 = puVar9 + 0x32;
    if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) {
      fw_vPortExitCritical(&DAT_3fca60d8);
      return (undefined4 *)0x0;
    }
    iVar20 = iVar20 + -1;
  }
  uVar10 = uVar5 & 0xffff;
  bVar18 = bVar18 & 3;
  iVar20 = uVar10 * 200;
  puVar9 = &DAT_3fcbd370 + uVar10 * 0x32;
  iVar8 = uVar10 * 200;
  sVar4 = (uVar6 < 0x40) * uVar6 + (ushort)(uVar6 >= 0x40) * 0x40;
  uVar21 = uVar21 & 0xffffcfff;
  memset(puVar9,0,200);
  (&DAT_3fcbd39a)[uVar5 * 200] = 1;
  (&DAT_3fcbd38a)[uVar5 * 200] = (char)uVar5;
  *(ushort *)(&DAT_3fcbd38c + uVar5 * 200) = param_2 & 0xff | (ushort)param_5 << 8;
  *(ushort *)(&DAT_3fcbd38e + uVar5 * 200) = uVar7 & 0x3ff;
  (&DAT_3fcbd394)[uVar5 * 100] = sVar4;
  puVar11 = &DAT_3fcbc300;
  iVar12 = 0xf;
  iVar15 = 0;
  do {
    if ((((puVar11[0x7a] != '\0') && ((ushort)(byte)puVar11[0x76] == (param_2 & 0xff))) &&
        (puVar11[0x77] == bVar18)) &&
       ((puVar11[0x78] == param_5 && (*(short *)(puVar11 + 0x74) == sVar4)))) {
      iVar15 = iVar15 * 0x80;
      memcpy(&DAT_3fcbd3b8 + uVar5 * 0x32,&DAT_3fcbc300 + iVar15,0x70);
      iVar12 = DAT_3fcbc2ac;
      uVar3 = (&DAT_3fcbc379)[iVar15];
      iVar13 = *(int *)(&DAT_3fcbc370 + iVar15);
      memw();
      (&DAT_3fcbd3ae)[uVar5 * 200] = uVar3;
      iVar16 = DAT_3fcbc2b4;
      iVar20 = DAT_3fcbc2b0;
      if (iVar13 == iVar12) goto LAB_420300b0;
      if ((DAT_3fcbc2b8 == 0) || (DAT_3fcbc2bc == 0)) goto LAB_4203008e;
      uVar6 = 0;
      uVar21 = 1;
      goto LAB_4203007a;
    }
    iVar15 = iVar15 + 1;
    puVar11 = puVar11 + 0x80;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  if (bVar18 == 2) {
    puVar14 = &DAT_3fcbd3b8 + uVar10 * 0x32;
    iVar15 = 0x1b;
    while( true ) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
      if (iVar15 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
      iVar15 = iVar15 + -1;
    }
    (&DAT_3fcbd3bd)[iVar20] = 8;
    (&DAT_3fcbd3e0)[uVar10 * 0x32] = 200000;
    (&DAT_3fcbd3e4)[iVar20] = 1;
  }
  else {
    uVar21 = uVar21 & 0xffffcfff;
    lVar22 = fw_esp_timer_get_time();
    if (lVar22 == 0) {
      lVar22 = 1;
    }
    puVar14 = &DAT_3fcbd3b8 + uVar10 * 0x32;
    iVar15 = 0x1b;
    while( true ) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
      if (iVar15 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
      iVar15 = iVar15 + -1;
    }
    (&DAT_3fcbd3bd)[iVar20] = 1;
    (&DAT_3fcbd3c8)[uVar10 * 0x32] = (int)lVar22;
    (&DAT_3fcbd3d0)[uVar10 * 0x32] = 3000000;
    (&DAT_3fcbd3d4)[uVar10 * 0x32] = 0;
    (&DAT_3fcbd3cc)[uVar10 * 0x32] = (int)((ulonglong)lVar22 >> 0x20);
    (&DAT_3fcbd3e0)[uVar10 * 0x32] = 5000;
  }
  uVar17 = 1;
  goto LAB_42030135;
  while( true ) {
    if ((&DAT_3fcbc2bc)[uVar21] == cVar1) {
      cVar2 = (&DAT_3fcbc2bd)[uVar21];
      cVar19 = (&DAT_3fcbc2be)[uVar21];
      iVar12 = uVar5 * 200;
      (&DAT_3fcbd3bc)[iVar12] = cVar2 - cVar19;
      *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar12 + 3) = 1;
      *(char *)((int)&DAT_3fcbd3b8 + iVar12 + 1) = cVar2;
      goto LAB_42030098;
    }
    uVar21 = uVar21 + 4 & 0xffff;
    if (uVar6 == DAT_3fcbc2bc) break;
LAB_4203007a:
    uVar6 = uVar6 + 1;
    if ((uint)DAT_3fcbc2b8 <= uVar21 + 3) break;
  }
LAB_4203008e:
  *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar8 + 3) = 0;
  *(undefined1 *)((int)&DAT_3fcbd3b8 + iVar8 + 1) = 0;
  cVar19 = '\0';
LAB_42030098:
  if (iVar20 == 0 && iVar16 == 0) {
    iVar20 = 1;
    iVar16 = 0;
  }
  *(char *)((int)&DAT_3fcbd3b8 + iVar8 + 2) = cVar19;
  *(int *)(&DAT_3fcbd3c0 + iVar8) = iVar20;
  *(int *)(&DAT_3fcbd3c4 + iVar8) = iVar16;
LAB_420300b0:
  (&DAT_3fcbc37a)[iVar15] = 0;
  uVar17 = 0;
LAB_42030135:
  uVar3 = fw_host_stream_initial_halt(puVar9,cVar1,uVar17);
  iVar20 = uVar5 * 200;
  memw();
  (&DAT_3fcbd3ae)[iVar20] = uVar3;
  fw_vPortExitCritical(&DAT_3fca60d8);
  bVar18 = (&DAT_3fcbd38a)[iVar20];
  (&DAT_3fcbd374)[uVar5 * 0x32] = param_1;
  (&DAT_3fcbd384)[uVar5 * 0x32] = &DAT_3fcbcf74 + (uint)bVar18 * 0x44;
  memcpy(&DAT_3fcbd37c + iVar20,param_3,7);
  (&DAT_3fcbd380)[uVar5 * 100] = sVar4;
  (&DAT_3fcbd396)[uVar5 * 100] = sVar4;
  (&DAT_3fcbd378)[uVar5 * 0x32] = &DAT_3fcbd37c + iVar8;
  (&DAT_3fcbd388)[uVar5 * 100] = param_4;
  uVar3 = *(undefined1 *)((int)param_3 + 6);
  memw();
  (&DAT_3fcbd3b2)[uVar5 * 100] = 0xffff;
  memw();
  (&DAT_3fcbd430)[uVar5 * 100] = 0xffff;
  memw();
  (&DAT_3fcbd42e)[uVar5 * 100] = 0xffff;
  memw();
  (&DAT_3fcbd42c)[uVar5 * 100] = 0xffff;
  (&DAT_3fcbd390)[iVar20] = uVar3;
  memw();
  (&DAT_3fcbd42a)[uVar5 * 100] = 0xffff;
  (&DAT_3fcbd391)[iVar20] = param_6;
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
  bVar18 = (&DAT_3fcbd38a)[iVar20];
  memw();
  DAT_3fcbc1c0 = (ushort)(1U << 0x20 - (0x20 - (bVar18 & 0x1f))) & DAT_3fcbc1c0 ^ DAT_3fcbc1c0;
  memw();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60cc);
  uVar6 = 1;
  memw();
  if ((DAT_3fcbca8a != '\0') && ((&DAT_3fcbd38f)[iVar20] == '\x03')) {
    memw();
    if ((DAT_3fcbc1e8 == 0) || ((&DAT_3fcbd391)[iVar20] == '\0')) {
      bVar18 = (&DAT_3fcbd390)[uVar5 * 200];
    }
    else {
      memw();
      bVar18 = DAT_3fcbc1e8;
    }
    uVar21 = (uint)bVar18;
    uVar6 = 1;
    if ((uVar21 != 0) && (uVar7 = 1, uVar21 != 1)) {
      do {
        uVar6 = uVar7 * 2;
        uVar7 = uVar6;
      } while ((uint)uVar6 * 2 <= uVar21);
    }
  }
  memw();
  (&DAT_3fcbd398)[uVar5 * 100] = uVar6;
  fw_vendor_update_frame_participation(puVar9);
  memw();
  if (1 < (ushort)(&DAT_3fcbd398)[uVar5 * 100]) {
    fw_host_set_sof_interrupt(1);
  }
  return puVar9;
}

/* Native entry 0x420302c4. 2 conflicting call view(s).
 * SHA-256 ffe22a79cfaee569888d4b1d3788f6fbf5058239df1c6fc96fd87b75da8054a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420302c4 FUN_420302c4 */

void fw_vendor_start_streams(int *param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  param_2 = param_2 & 0xff;
  if (param_2 != 0) {
    uVar3 = param_2 * 4 - 4 >> 2;
    piVar2 = param_1 + param_2;
    piVar4 = param_1;
    while( true ) {
      iVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      memw();
      *(undefined1 *)(iVar5 + 0x2b) = 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    }
    do {
      memw();
      if (DAT_3fcbcaac == '\0') {
        iVar5 = *param_1;
        memw();
        if (((*(ushort *)(iVar5 + 0x28) < 2) && (iVar1 = fw_vendor_claim_arm__gh_args1_r32(iVar5), iVar1 != 0)) &&
           (iVar1 = fw_vendor_rearm(iVar5), iVar1 < 0)) {
          if (iVar1 != -6) {
            memw();
            *(undefined1 *)(iVar5 + 0x2c) = 0;
            memw();
            if (*(char *)(iVar5 + 0x3d) == '\0') {
              memw();
              *(undefined1 *)(iVar5 + 0x2d) = 1;
              memw();
              DAT_3fcbca8b = 1;
            }
          }
          fw_sub_42036398__gh_args3("intf %u ep 0x%02X submit fail",*(undefined1 *)(iVar5 + 0x1c),
                       *(undefined1 *)(iVar5 + 0x1e));
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != piVar2);
  }
  return;
}

/* Native entry 0x4203035c. 1 conflicting call view(s).
 * SHA-256 a9f7fd73347a72242fbebf495d445dbb888227d6496b53cf2a178516512419e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203035c FUN_4203035c */

void fw_vendor_release_streams(int *param_1, uint param_2, char param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  void *__s;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  param_2 = param_2 & 0xff;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (param_2 == 0) {
    fw_vendor_wait_activity();
  }
  else {
    uVar5 = param_2 * 4 - 4 >> 2;
    piVar4 = param_1 + param_2;
    piVar7 = param_1;
    while( true ) {
      iVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      memw();
      *(undefined1 *)(iVar8 + 0x2b) = 0;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    }
    fw_vendor_wait_activity();
    do {
      __s = (void *)*param_1;
      if (param_3 == '\0') {
        fw_usbh_kill_urb(*(undefined4 *)((int)__s + 0x14));
        memw();
        *(undefined2 *)((int)__s + 0x28) = 0;
        fw_vendor_update_frame_participation(__s);
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
      }
      else {
        frame.local_28 = 0;
        fw_usbh_kill_urb_with_actual(*(undefined4 *)((int)__s + 0x14),&frame.local_28);
        if (frame.local_28 != 0) {
          fw_vendor_queue_partial__gh_args1(__s);
        }
        memw();
        if ((*(char *)((int)__s + 0x2e) != '\0') &&
           (iVar8 = fw_xQueueGenericSend(DAT_3fcbcf70,
                                 &DAT_3fcbcac0 + (uint)*(byte *)((int)__s + 0x1a) * 0x50,0x14,0),
           iVar8 != 1)) {
          fw_vendor_history_drop(__s,*(undefined2 *)(&DAT_3fcbcac4 + (uint)*(byte *)((int)__s + 0x1a) * 0x50),
                       1);
        }
        memw();
        *(undefined2 *)((int)__s + 0x28) = 0;
        fw_vendor_update_frame_participation(__s);
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        puVar6 = &DAT_3fcbc300;
        iVar9 = 0;
        iVar8 = 0xf;
        do {
          if (puVar6[0x7a] == '\0') {
            pvVar3 = memcpy(&DAT_3fcbc300 + iVar9 * 0x80,(void *)((int)__s + 0x48),0x70);
            uVar2 = *(undefined2 *)((int)__s + 0x24);
            *(undefined4 *)((int)pvVar3 + 0x70) = DAT_3fcbc2ac;
            *(undefined2 *)((int)pvVar3 + 0x74) = uVar2;
            (&DAT_3fcbc376)[iVar9 * 0x40] =
                 CONCAT11(*(undefined1 *)((int)__s + 0x1f),*(undefined1 *)((int)__s + 0x1c));
            *(undefined1 *)((int)pvVar3 + 0x78) = *(undefined1 *)((int)__s + 0x1d);
            memw();
            uVar1 = *(undefined1 *)((int)__s + 0x3e);
            *(undefined1 *)((int)pvVar3 + 0x7a) = 1;
            *(undefined1 *)((int)pvVar3 + 0x79) = uVar1;
            break;
          }
          iVar9 = iVar9 + 1;
          puVar6 = puVar6 + 0x80;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      memset(*(void **)((int)__s + 0x14),0,0x44);
      memset(__s,0,200);
      param_1 = param_1 + 1;
      fw_vPortExitCritical(&DAT_3fca60d8);
    } while (param_1 != piVar4);
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420304ec. 1 conflicting call view(s).
 * SHA-256 f3772b1fa551035b9e8c30847851f05d5ac707221b2043d9cbb10f1f6bcff4ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420304ec FUN_420304ec */

void fw_host_configure_stream(int param_1, int param_2, ushort param_3)
{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;

  *(int *)(param_1 + 8) = param_2;
  uVar10 = 0;
  lVar11 = fw_esp_timer_get_time();
  uVar10 = uVar10 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  cVar1 = *(char *)(param_1 + 0x1e);
  if (cVar1 == '\0') {
    if (lVar11 == 0) {
      lVar11 = 1;
    }
    puVar8 = (undefined4 *)(param_1 + 0x48);
    iVar9 = 0x1b;
    while( true ) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    *(undefined1 *)(param_1 + 0x4d) = 1;
    cVar5 = (&DAT_3fcbca8c)[*(byte *)(param_1 + 0x1b)];
    *(undefined4 *)(param_1 + 0x60) = 3000000;
    cVar5 = cVar5 + '\x01';
    *(undefined4 *)(param_1 + 100) = 0;
    (&DAT_3fcbca8c)[*(byte *)(param_1 + 0x1b)] = cVar5;
    *(char *)(param_1 + 0x22) = cVar5;
    *(longlong *)(param_1 + 0x58) = lVar11;
    *(undefined4 *)(param_1 + 0x70) = 5000;
    memw();
    *(undefined1 *)(param_1 + 0xb8) = 0;
  }
  uVar4 = fw_host_stream_initial_halt(param_1,*(undefined1 *)(param_2 + 2),cVar1 == '\0');
  memw();
  *(undefined1 *)(param_1 + 0x3e) = uVar4;
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 2);
  fw_vPortExitCritical(&DAT_3fca60d8);
  uVar6 = *(ushort *)(param_2 + 4) & 0x7ff;
  *(ushort *)(param_1 + 0x24) = uVar6;
  if (param_3 < 0x41) {
    uVar6 = (uVar6 < param_3) * param_3 + (uVar6 >= param_3) * uVar6;
  }
  else {
    fw_sub_42036398__gh_args3("intf %u report %uB > buf, fragmenting",*(undefined1 *)(param_1 + 0x1c),param_3);
  }
  *(ushort *)(param_1 + 0x26) = uVar6;
  bVar3 = DAT_3fcbc1e8;
  bVar2 = *(byte *)(param_2 + 6);
  uVar10 = (uint)bVar2;
  memw();
  *(byte *)(param_1 + 0x20) = bVar2;
  if ((bVar3 != 0) && (*(char *)(param_1 + 0x21) != '\0')) {
    memw();
    uVar10 = (uint)DAT_3fcbc1e8;
  }
  uVar6 = 1;
  if ((uVar10 != 0) && (uVar7 = 1, uVar10 != 1)) {
    do {
      uVar6 = uVar7 * 2;
      uVar7 = uVar6;
    } while ((uint)uVar6 * 2 <= uVar10);
  }
  memw();
  *(ushort *)(param_1 + 0x28) = uVar6;
  memw();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x2f) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x3d) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x30) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x3c) = 0;
  memw();
  *(undefined2 *)(param_1 + 0x42) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xc0) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xbe) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xbc) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xba) = 0xffff;
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
  bVar2 = *(byte *)(param_1 + 0x1b);
  memw();
  DAT_3fcbc1c4 = 1U << 0x20 - (0x20 - (bVar2 & 0x1f)) & DAT_3fcbc1c4 ^ DAT_3fcbc1c4;
  memw();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60cc);
  uVar10 = (uint)*(ushort *)(param_1 + 0x24);
  if (uVar10 == 0) {
    memw();
    uVar10 = 1;
    if (*(ushort *)(param_1 + 0x28) < 2) goto LAB_420306b8;
LAB_420306a5:
    memw();
    uVar10 = -((uVar10 < *(ushort *)(param_1 + 0x28)) - 1);
  }
  else {
    uVar6 = *(ushort *)(param_1 + 0x26);
    memw();
    uVar10 = (int)(uVar6 + uVar10 + -1) / (int)uVar10 & 0xffff;
    if (1 < *(ushort *)(param_1 + 0x28)) goto LAB_420306a5;
    uVar10 = (uint)(1 < uVar10);
  }
  uVar10 = uVar10 + 1;
LAB_420306b8:
  memw();
  *(char *)(param_1 + 0x4d) = (char)uVar10;
  if (1 < *(ushort *)(param_1 + 0x28)) {
    fw_host_set_sof_interrupt(1);
  }
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 1;
  memw();
  *(undefined1 *)(param_1 + 0x40) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x2b) = 1;
  return;
}

/* Native entry 0x420306e4. 0 conflicting call view(s).
 * SHA-256 1814195a55b99dd1779d73cbc69be1066c2560b81148ef7a35a62b122acb655f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420306e4 FUN_420306e4 */

undefined4 * fw_hid_allocate_stream(
    undefined4 param_1, undefined1 param_2, byte param_3, undefined4 param_4,
    undefined4 param_5, undefined2 param_6, undefined4 param_7)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_3 < 6) {
    uVar4 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    uVar2 = 0;
    puVar1 = &DAT_3fcbd370;
    iVar3 = 0xe;
    while (*(char *)((int)puVar1 + 0x2a) != '\0') {
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 0x32;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) {
        fw_vPortExitCritical(&DAT_3fca60d8);
        goto LAB_420307a0;
      }
      iVar3 = iVar3 + -1;
    }
    puVar1 = &DAT_3fcbd370 + (uVar2 & 0xffff) * 0x32;
    memset(puVar1,0,200);
    iVar3 = uVar2 * 200;
    (&DAT_3fcbd39a)[iVar3] = 1;
    (&DAT_3fcbd38a)[iVar3] = (char)uVar2;
    fw_vPortExitCritical(&DAT_3fca60d8);
    (&DAT_3fcbd38b)[iVar3] = param_3;
    (&DAT_3fcbd388)[uVar2 * 100] = (ushort)param_3;
    (&DAT_3fcbd370)[uVar2 * 0x32] = param_7;
    (&DAT_3fcbd391)[iVar3] = 1;
    memw();
    (&DAT_3fcbca94)[param_3] = puVar1;
    (&DAT_3fcbd374)[uVar2 * 0x32] = param_1;
    (&DAT_3fcbd384)[uVar2 * 0x32] = param_4;
    (&DAT_3fcbd38c)[iVar3] = param_2;
    (&DAT_3fcbd38f)[iVar3] = 3;
    fw_host_configure_stream(puVar1,param_5,param_6);
  }
  else {
LAB_420307a0:
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

/* Native entry 0x420307a4. 0 conflicting call view(s).
 * SHA-256 b42839551016ba016b9243d38d8de784fb1f5cf4ec5414b1ce5066344fcc6ff7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420307a4 FUN_420307a4 */

int fw_hid_start_stream(int param_1)
{
  int iVar1;

  iVar1 = fw_hid_rearm_with_credit_gate(param_1);
  if (iVar1 < 0) {
    memw();
    *(undefined1 *)(param_1 + 0x2d) = 1;
    memw();
    DAT_3fcbca8b = 1;
  }
  return iVar1;
}

/* Native entry 0x42030b48. 0 conflicting call view(s).
 * SHA-256 7208e43bae5a18953d05ce388193ff5b6cc625c0cfc2bf066c3acc29a1e6780c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030b48 FUN_42030b48 */

/* WARNING: Removing unreachable block (ram,0x42030c18) */
/* WARNING: Removing unreachable block (ram,0x42030bd2) */
/* WARNING: Removing unreachable block (ram,0x42030c68) */

void fw_hid_release_all_streams(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;

  iVar1 = 0;
  iVar3 = 5;
  while( true ) {
    memw();
    iVar2 = (&DAT_3fcbca94)[iVar1];
    iVar1 = iVar1 + 1;
    if (iVar2 != 0) {
      memw();
      *(undefined1 *)(iVar2 + 0x2b) = 0;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  uVar4 = 0;
  fw_host_set_sof_interrupt(0);
  uVar4 = uVar4 & 0xffffcfff;
  lVar5 = fw_esp_timer_get_time();
  memw();
  if (DAT_3fcbc1c9 != '\0') {
    do {
      uVar4 = uVar4 & 0xffffcfff;
      lVar6 = fw_esp_timer_get_time();
      if (lVar5 + 600000 <= lVar6) break;
      uVar4 = uVar4 & 0xffffcfff;
      fw_vTaskDelay(1);
      memw();
    } while (DAT_3fcbc1c9 != '\0');
  }
  uVar4 = uVar4 & 0xffffcfff;
  lVar5 = fw_esp_timer_get_time();
  while ((memw(), DAT_3fcbc1ca != '\0' || (memw(), DAT_3fcbc1c8 != '\0'))) {
    uVar4 = uVar4 & 0xffffcfff;
    lVar6 = fw_esp_timer_get_time();
    if (lVar5 + 50000 <= lVar6) break;
    uVar4 = uVar4 & 0xffffcfff;
    fw_vTaskDelay(1);
  }
  uVar4 = uVar4 & 0xffffcfff;
  lVar5 = fw_esp_timer_get_time();
  while( true ) {
    iVar1 = 0;
    iVar3 = 5;
    while( true ) {
      memw();
      iVar2 = (&DAT_3fcbca94)[iVar1];
      iVar1 = iVar1 + 1;
      if ((iVar2 != 0) && (memw(), *(char *)(iVar2 + 0x41) != '\0')) break;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) goto LAB_42030c46;
      iVar3 = iVar3 + -1;
    }
    uVar4 = uVar4 & 0xffffcfff;
    lVar6 = fw_esp_timer_get_time();
    if (lVar5 + 50000 <= lVar6) break;
    uVar4 = uVar4 & 0xffffcfff;
    fw_vTaskDelay(1);
  }
LAB_42030c46:
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  iVar1 = 0;
  iVar3 = 6;
  do {
    memw();
    if ((&DAT_3fcbca94)[iVar1] != 0) {
      *(undefined1 *)((&DAT_3fcbca94)[iVar1] + 0x2a) = 0;
    }
    memw();
    (&DAT_3fcbca94)[iVar1] = 0;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x42030d3c. 0 conflicting call view(s).
 * SHA-256 8a979e3ad51e472a607108a69dd49ae92e88e961765f554ef4f90cec6125a255 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030d3c FUN_42030d3c */

void fw_vendor_discard_saved_endpoint_state(char param_1)
{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  pcVar1 = (char *)&DAT_3fcbc376;
  iVar2 = 0xe;
  while( true ) {
    if ((pcVar1[4] != '\0') && (*pcVar1 == param_1)) {
      pcVar1[4] = '\0';
    }
    pcVar1 = pcVar1 + 0x80;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x4203153c. 0 conflicting call view(s).
 * SHA-256 c3331aeabf960f20582a331523427d2dc47049949c4b897db0cd0cf44138b7c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203153c FUN_4203153c */

void fw_vendor_clear_pause(void)
{
  memw();
  DAT_3fcbcaac = 0;
  return;
}

/* Native entry 0x4203154c. 2 conflicting call view(s).
 * SHA-256 dae6ef1feec5fa9344441551d2be43e1c1fe06b015c9b722a299096abe82d27b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203154c FUN_4203154c */

void fw_vendor_resume_port_streams(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_33[5];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
  if (iVar2 != 0) {
    pbVar6 = frame.local_33;
    pbVar5 = pbVar6 + iVar2;
    do {
      uVar3 = (uint)*pbVar6;
      iVar2 = uVar3 * 200;
      puVar7 = &DAT_3fcbd370 + uVar3 * 0x32;
      memw();
      if ((((&DAT_3fcbd39b)[iVar2] != '\0') && ((char *)(&DAT_3fcbd374)[uVar3 * 0x32] == param_1))
         && (memw(), (&DAT_3fcbd39c)[iVar2] == '\0')) {
        *(undefined1 *)((&DAT_3fcbd384)[uVar3 * 0x32] + 0x10) = 0;
        memw();
        (&DAT_3fcbd3a0)[iVar2] = 0;
        memw();
        (&DAT_3fcbd39f)[iVar2] = 0;
        memw();
        (&DAT_3fcbd3b0)[iVar2] = 0;
        memw();
        (&DAT_3fcbd3ad)[iVar2] = 0;
        memw();
        (&DAT_3fcbd39d)[iVar2] = 0;
        memw();
        if ((&DAT_3fcbd39e)[iVar2] != '\0') {
          fw_vendor_history_drop(puVar7,*(undefined2 *)
                               (&DAT_3fcbcac4 + (uint)(byte)(&DAT_3fcbd38a)[iVar2] * 0x50),1);
        }
        cVar1 = *param_1;
        iVar2 = uVar3 * 200;
        memw();
        (&DAT_3fcbd39e)[iVar2] = 0;
        if (((cVar1 != '\0') && (memw(), (ushort)(&DAT_3fcbd398)[uVar3 * 100] < 2)) &&
           ((iVar4 = fw_vendor_claim_arm__gh_args1_r32(puVar7), iVar4 != 0 &&
            ((iVar4 = fw_vendor_rearm(puVar7), iVar4 != -6 && (iVar4 < 0)))))) {
          memw();
          (&DAT_3fcbd39c)[iVar2] = 0;
          memw();
          if ((&DAT_3fcbd3ad)[iVar2] == '\0') {
            memw();
            (&DAT_3fcbd39d)[iVar2] = 1;
            memw();
            DAT_3fcbca8b = 1;
          }
        }
      }
      pbVar6 = pbVar6 + 1;
    } while (pbVar5 != pbVar6);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42031684. 0 conflicting call view(s).
 * SHA-256 0d06f1a3bbc74f5317202a3e6ab9107f718fdca5d057265d2125c8a31068d43f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031684 FUN_42031684 */

void fw_vendor_reset_saved_state(void)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  memw();
  DAT_3fcbcaac = 0;
  uVar3 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  puVar1 = &DAT_3fcbc37a;
  iVar2 = 0xe;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x80;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  puVar1 = &DAT_3fcbc1f5;
  iVar2 = 0xf;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 0xc;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x420318d0. 0 conflicting call view(s).
 * SHA-256 82e3f4377a8da2ab25b87d9ca3c0e59f94bba965fb7b9794ea977954229cda03 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420318d0 FUN_420318d0 */

char fw_host_reserved_input_slots(void)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;

  iVar1 = 0;
  cVar3 = '\0';
  iVar5 = 5;
  while( true ) {
    memw();
    iVar4 = (&DAT_3fcbca94)[iVar1];
    iVar1 = iVar1 + 1;
    if (iVar4 != 0) {
      memw();
      cVar3 = cVar3 + *(char *)(iVar4 + 0x2b);
    }
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  iVar1 = 0;
  piVar2 = &DAT_3fcbd370;
  iVar5 = 0xe;
  while( true ) {
    if (*piVar2 == 0) {
      iVar4 = iVar1 * 200;
      memw();
      if ((&DAT_3fcbd39b)[iVar4] != '\0') {
        memw();
        if ((&DAT_3fcbd39c)[iVar4] == '\0') {
          memw();
          if (((&DAT_3fcbd428)[iVar4] == '\0') && (memw(), (&DAT_3fcbd3ae)[iVar4] == '\0')) {
            memw();
            cVar3 = cVar3 + (1 < (ushort)(&DAT_3fcbd398)[iVar1 * 100]);
          }
          else {
            cVar3 = cVar3 + '\x01';
          }
        }
        else {
          cVar3 = cVar3 + '\x01';
        }
      }
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x32;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return cVar3;
}

/* Native entry 0x42031988. 0 conflicting call view(s).
 * SHA-256 c860c97987eb61a5831679b759289cda2f9521b8619a2d9732e32ec8d57a86c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031988 FUN_42031988 */

ushort fw_host_count_endpoint_channels(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_125[3];
      byte local_125;
      undefined4 local_124[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  puVar4 = frame.local_124;
  iVar10 = 0x3f;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  if (1 < param_2) {
    bVar9 = 0;
    uVar8 = 0xffffffff;
    uVar7 = 2;
    uVar5 = 0;
    do {
      pbVar6 = (byte *)(param_1 + uVar5);
      uVar2 = (uint)*pbVar6;
      if ((uVar2 < 2) || ((int)param_2 < (int)(uVar5 + uVar2))) break;
      if (pbVar6[1] == 4) {
        if (8 < uVar2) {
          if ((uVar8 != 0xffffffff) && (*(byte *)((int)frame.local_124 + uVar8) < bVar9)) {
            *(byte *)((int)frame.local_124 + uVar8) = bVar9;
          }
          uVar8 = (uint)*(byte *)(param_1 + uVar7);
          bVar9 = 0;
        }
      }
      else if ((((pbVar6[1] == 5) && (6 < uVar2)) && (uVar8 != 0xffffffff)) &&
              (bVar1 = *(byte *)(param_1 + uVar7), (bVar1 & 0x7f) < 7)) {
        if ((pbVar6[3] & 3) == 1) {
          uVar7 = 4;
          if ((char)bVar1 < '\0') {
            uVar7 = 2;
          }
        }
        else {
          if (((pbVar6[3] & 3) != 0) && (-1 < (char)bVar1)) goto LAB_42031a26;
          uVar7 = 1;
        }
        if ((uVar7 & param_3) != 0) {
          bVar9 = bVar9 + 1;
        }
      }
LAB_42031a26:
      uVar5 = uVar5 + uVar2 & 0xffff;
      uVar7 = uVar5 + 2;
    } while (uVar7 <= param_2);
    if ((uVar8 != 0xffffffff) && (*(byte *)((int)frame.local_124 + uVar8) < bVar9)) {
      *(byte *)((int)frame.local_124 + uVar8) = bVar9;
    }
  }
  pbVar6 = (byte *)frame.local_124;
  uVar3 = 0;
  iVar10 = 0xff;
  while( true ) {
    bVar9 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    uVar3 = uVar3 + bVar9;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return (uVar3 < 0xff) * uVar3 + (ushort)(uVar3 >= 0xff) * 0xff & 0xff;
}

/* Native entry 0x42031a84. 0 conflicting call view(s).
 * SHA-256 530e2105b1a105210c5f0404f67e851cb3eb5ccf8e1c4393a2da6e9011ceb0f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031a84 FUN_42031a84 */

/* WARNING: Removing unreachable block (ram,0x42031ac5) */

bool fw_host_iso_wait_idle(int param_1)
{
  char cVar1;
  longlong lVar2;
  longlong lVar3;

  lVar2 = fw_esp_timer_get_time();
  while( true ) {
    memw();
    cVar1 = *(char *)(param_1 + 0x10);
    memw();
    if ((cVar1 == '\0') || (lVar3 = fw_esp_timer_get_time(), lVar2 + 3000 <= lVar3)) break;
    fw_vTaskDelay(1);
  }
  memw();
  cVar1 = *(char *)(param_1 + 0x10);
  memw();
  return cVar1 == '\0';
}

/* Native entry 0x42031adc. 1 conflicting call view(s).
 * SHA-256 b5f9f0bc231e9ab3dd93b2383d7b67f6a332ea5ad84a6152793dfa7103f3ef91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031adc FUN_42031adc */

/* WARNING: Removing unreachable block (ram,0x42031e87) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fw_host_allocate_iso_packet_memory(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      uint uStack_7c;
      uint uStack_78;
      uint uStack_74;
      uint uStack_70;
      byte pad_1_uStack_68[4];
      uint uStack_68;
      byte pad_1_uStack_60[4];
      ushort uStack_60;
      ushort local_5e;
      ushort local_5c[18];
      byte bStack_38;
      byte bStack_37;
      byte pad_1_uStack_2e[8];
      ushort uStack_2e;
      ushort uStack_2c;
      byte pad_1_cStack_28[2];
      char cStack_28;
      byte bStack_27;
      char cStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  longlong lVar25;
  longlong lVar26;

  uVar24 = 0;
  iVar21 = *(int *)(param_1 + 0x40);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  puVar16 = frame.local_5c;
  if (iVar21 == 0) {
    iVar23 = 0xd;
    while( true ) {
      puVar16[0] = 0;
      puVar16[1] = 0;
      puVar16 = puVar16 + 2;
      if (iVar23 == 0) break;
      iVar23 = iVar23 + -1;
    }
LAB_42031f47:
    frame.bStack_27 = 1;
    uVar24 = 0;
    uVar19 = fw_host_count_endpoint_channels(iVar21,0,1);
    if (uVar19 != 0) {
      frame.bStack_37 = (byte)uVar19;
    }
    frame.uStack_70 = 0;
    frame.uStack_74 = 0;
    frame.uStack_7c = 0x40;
    uVar13 = 0;
    cVar9 = '\0';
    frame.uStack_68 = 0;
  }
  else {
    uVar19 = (uint)*(ushort *)(param_1 + 0x44);
    iVar23 = 0xd;
    puVar11 = puVar16;
    while( true ) {
      puVar11[0] = 0;
      puVar11[1] = 0;
      puVar11 = puVar11 + 2;
      if (iVar23 == 0) break;
      iVar23 = iVar23 + -1;
    }
    frame.bStack_27 = 1;
    frame.cStack_26 = '\x01';
    frame.uStack_60 = 0;
    frame.local_5e = 0;
    if (uVar19 < 2) goto LAB_42031f47;
    cVar3 = '\x01';
    frame.uStack_7c = 0x40;
    frame.uStack_78 = 0;
    frame.uStack_68 = 0;
    uVar18 = 2;
    uVar13 = 0;
    uVar17 = 0;
    iVar23 = iVar21;
    do {
      pbVar14 = (byte *)(iVar21 + uVar13);
      uVar22 = (uint)*pbVar14;
      if ((uVar22 < 2) || (uVar19 < uVar13 + uVar22)) {
        uVar13 = uVar13 - uVar17;
        iVar21 = iVar23;
        goto LAB_42031ce6;
      }
      if (pbVar14[1] == 2) {
        uVar12 = uVar13 - uVar17 & 0xffff;
        uVar24 = uVar24 & 0xffffcfff;
        uVar17 = fw_host_count_endpoint_channels(iVar23,uVar12,1);
        uVar18 = (uint)frame.uStack_60;
        uVar10 = (uint)frame.local_5e;
        if (frame.uStack_78 < uVar17) {
          frame.bStack_37 = (byte)uVar17;
          frame.uStack_78 = uVar17;
        }
        if (cVar3 == '\0') {
LAB_42031b5c:
          cVar3 = '\0';
        }
        else {
          frame.uStack_2e = frame.uStack_60;
          frame.uStack_2c = frame.local_5e;
          uVar24 = uVar24 & 0xffffcfff;
          iVar23 = fw_host_count_endpoint_channels(iVar23,uVar12,6);
          frame.cStack_26 = cVar3;
          if (iVar23 != 0) {
            frame.cStack_26 = -((8 < iVar23 + uVar17 + 2) + -1);
          }
          uVar12 = ((int)(uVar18 + 3) >> 2) + 3;
          uVar17 = (int)(uVar10 + 3) >> 2;
          cVar3 = frame.cStack_26;
          if (0x50 < uVar12) {
            if (uVar18 < 0x200) goto LAB_42031bc1;
LAB_42031bc9:
            frame.cStack_26 = '\0';
            goto LAB_42031b5c;
          }
          if (0x3c < uVar17) {
            uVar12 = (uint)(uVar12 < 0x23) * 0x23 + (uVar12 >= 0x23) * uVar12;
LAB_42031bc1:
            if (200 < uVar12 + uVar17 + 0x20) goto LAB_42031bc9;
          }
        }
        frame.local_5e = 0;
        frame.uStack_60 = 0;
        iVar23 = iVar21 + uVar13;
        uVar17 = uVar13;
      }
      else if ((pbVar14[1] == 5) && (6 < uVar22)) {
        bVar20 = *(byte *)(iVar21 + uVar18);
        uVar18 = bVar20 & 0x7f;
        if (uVar18 < 7) {
          uVar10 = *(ushort *)(pbVar14 + 4) & 0x7ff;
          uVar12 = (bVar20 ^ 0xffffffff) >> 7 & 1;
          bVar2 = frame.uStack_7c < uVar10;
          if ((uVar12 & bVar2) == 0) {
            if ((pbVar14[3] & 3) == 1) {
              frame.cStack_28 = '\x01';
              frame.uStack_68 = uVar12 | frame.uStack_68;
              if (-1 < (char)bVar20) goto LAB_42031c59;
              if (puVar16[uVar18] < uVar10) {
                puVar16[uVar18] = (ushort)uVar10;
              }
              puVar11 = &frame.uStack_60;
              uVar1 = frame.uStack_60;
              goto LAB_42031c6d;
            }
          }
          else {
            frame.uStack_7c = uVar10;
            if ((pbVar14[3] & 3) == 1) {
              frame.uStack_68 = uVar12 & bVar2;
LAB_42031c59:
              frame.cStack_28 = '\x01';
              puVar11 = &frame.local_5e;
              uVar1 = frame.local_5e;
LAB_42031c6d:
              if (uVar1 < uVar10) {
                *puVar11 = (ushort)uVar10;
              }
            }
          }
        }
      }
      uVar13 = uVar13 + uVar22 & 0xffff;
      uVar18 = uVar13 + 2;
    } while (uVar18 <= uVar19);
    uVar13 = uVar13 - uVar17;
    iVar21 = iVar23;
LAB_42031ce6:
    cVar9 = frame.cStack_28;
    frame.uStack_70 = (uint)frame.local_5e;
    frame.uStack_74 = (uint)frame.uStack_60;
    uVar13 = uVar13 & 0xffff;
    uVar24 = uVar24 & 0xffffcfff;
    uVar19 = fw_host_count_endpoint_channels(iVar21,uVar13,1);
    if (frame.uStack_78 < uVar19) {
      frame.bStack_37 = (byte)uVar19;
    }
    if (cVar3 == '\0') {
      frame.uStack_74 = (uint)frame.uStack_2e;
      iVar21 = 0x3c;
      frame.uStack_70 = (uint)frame.uStack_2c;
      uVar7 = 0x3c;
      uVar19 = 0x50;
      goto LAB_42031db2;
    }
  }
  uVar24 = uVar24 & 0xffffcfff;
  iVar21 = fw_host_count_endpoint_channels(iVar21,uVar13,6);
  frame.cStack_26 = '\x01';
  if (iVar21 != 0) {
    frame.cStack_26 = -((8 < iVar21 + uVar19 + 2) + -1);
  }
  uVar19 = ((int)(frame.uStack_74 + 3) >> 2) + 3;
  uVar13 = (int)(frame.uStack_70 + 3) >> 2;
  if (uVar19 < 0x51) {
    if (0x3c < uVar13) {
      uVar19 = (uint)(uVar19 < 0x23) * 0x23 + (uVar19 >= 0x23) * uVar19;
LAB_42031d92:
      if (uVar19 + uVar13 + 0x20 < 0xc9) {
        iVar21 = uVar13 + 0x10;
        uVar19 = 200 - (uVar13 + 0x20) & 0xffff;
        uVar7 = 0x10;
        goto LAB_42031db2;
      }
      goto LAB_42031d9a;
    }
  }
  else {
    if (frame.uStack_74 < 0x200) goto LAB_42031d92;
LAB_42031d9a:
    frame.cStack_26 = '\0';
  }
  iVar21 = 0x3c;
  uVar7 = 0x3c;
  uVar19 = 0x50;
LAB_42031db2:
  if (cVar9 == '\0') {
    bVar5 = frame.bStack_27;
  }
  else {
    iVar23 = 0x10;
    puVar16 = frame.local_5c;
    iVar8 = 5;
    bVar20 = frame.bStack_27;
    while( true ) {
      puVar16 = puVar16 + 1;
      if (*puVar16 != 0) {
        bVar2 = 1 < frame.bStack_38;
        uVar13 = (int)(*puVar16 + 3) >> 2;
        frame.bStack_38 = frame.bStack_38 + 1;
        iVar23 = iVar23 + (uint)(uVar13 < 0x10) * 0x10 + (uVar13 >= 0x10) * uVar13;
        bVar20 = bVar20 & -(bVar2 + -1);
      }
      if (iVar8 == 0 || (bool)((byte)(uVar24 >> 4) & 1)) break;
      iVar8 = iVar8 + -1;
    }
    uVar13 = 0;
    if (frame.bStack_38 < 4) {
      uVar13 = (uint)(byte)-(frame.bStack_38 - 4);
    }
    uVar17 = (uint)frame.bStack_37;
    uVar17 = iVar23 + ((uVar17 < uVar13) * uVar17 + (uVar17 >= uVar13) * uVar13) * 0x10 & 0xffff;
    uVar13 = uVar17 + (frame.uStack_7c >> 2) + 0x2e;
    if ((frame.uStack_68 == 0) && (uVar13 < 0x100)) {
      uVar13 = -(uVar17 - 0x100) & 0xffff;
      uVar13 = uVar17 + (uVar13 < 0x58) * uVar13 + (uint)(uVar13 >= 0x58) * 0x58;
    }
    bVar5 = 0;
    if (((uVar13 & 0xffff) < 0x101) && (frame.cStack_26 != '\0')) {
      bVar5 = bVar20;
    }
  }
  uVar24 = uVar24 & 0xffffcfff;
  lVar25 = fw_esp_timer_get_time();
  while( true ) {
    uVar24 = uVar24 & 0xffffcfff;
    iVar23 = fw_dwc2_host_split_fifos(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),uVar19,uVar7,iVar21);
    if (iVar23 != 0) break;
    uVar24 = uVar24 & 0xffffcfff;
    lVar26 = fw_esp_timer_get_time();
    if (lVar25 + 50000 <= lVar26) break;
    uVar24 = uVar24 & 0xffffcfff;
    fw_vTaskDelay(1);
  }
  iVar21 = 0;
  piVar6 = &DAT_3fcaca14;
  do {
    uVar24 = uVar24 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
    if (*piVar6 == 0) {
      iVar8 = piVar6[5];
      uVar24 = uVar24 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca60e8);
      if (iVar8 != 0) {
        uVar24 = uVar24 & 0xffffcfff;
        iVar4 = fw_dwc2_host_halt_periodic((char)piVar6[1],piVar6[3]);
        if (iVar4 == 0) {
          uVar24 = uVar24 & 0xffffcfff;
          fw_dwc2_host_close_periodic((char)piVar6[1],piVar6[3]);
          uVar24 = uVar24 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
          puVar15 = &DAT_3fcaca14 + iVar21 * 0x11;
          iVar4 = 0x10;
          while( true ) {
            *puVar15 = 0;
            puVar15 = puVar15 + 1;
            if (iVar4 == 0 || (bool)((byte)(uVar24 >> 4) & 1)) break;
            iVar4 = iVar4 + -1;
          }
          uVar24 = uVar24 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fca60e8);
          uVar24 = uVar24 & 0xffffcfff;
          fw_heap_caps_free(iVar8);
        }
      }
    }
    else {
      uVar24 = uVar24 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca60e8);
    }
    iVar21 = iVar21 + 1;
    piVar6 = piVar6 + 0x11;
  } while (iVar21 != 6);
  if (iVar23 == 0) {
    DAT_3fca60f0 = 0;
    fw_sub_42036398__gh_args3("packet memory not split for isochronous packets of %u bytes in, %u out: a channel stayed busy"
                 ,frame.uStack_74,frame.uStack_70);
  }
  else {
    DAT_3fca60f0 = bVar5;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42031f80. 3 conflicting call view(s).
 * SHA-256 02bbf0f15c68b07a6aa17d6c883eba154258d2eb27611a455feeaa5afabf1bbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031f80 FUN_42031f80 */

void fw_host_iso_endpoint_setup(int param_1, undefined1 param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_94[4];
      int iStack_94;
      int iStack_90;
      undefined1 uStack_8c;
      byte pad_1_local_64[39];
      int local_64;
      undefined2 uStack_60;
      undefined1 uStack_5e;
      undefined1 local_5d;
      undefined2 uStack_5c;
      byte pad_1_iStack_58[2];
      int iStack_58;
      byte pad_1_iStack_50[4];
      int iStack_50;
      int iStack_4c;
      int iStack_48;
      int iStack_44;
      undefined2 uStack_40;
      undefined1 uStack_3e;
      byte pad_1_iStack_38[5];
      int iStack_38;
      undefined2 uStack_34;
      byte pad_1_uStack_30[2];
      undefined1 uStack_30;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 *__dest;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  uVar14 = 0;
  piVar7 = &DAT_3fcaca14;
  bVar2 = *(byte *)(param_3 + 2);
  uVar5 = *(ushort *)(param_3 + 4) & 0x7ff;
  uVar9 = 0;
  iVar12 = 5;
  while ((*piVar7 != 0 || (piVar7[5] != 0))) {
    uVar9 = uVar9 + 1;
    piVar7 = piVar7 + 0x11;
    if (iVar12 == 0) goto LAB_42031fc8;
    iVar12 = iVar12 + -1;
  }
  if ((((*(ushort *)(param_3 + 4) & 0x7ff) != 0) && (DAT_3fca60f0 != '\0')) && ((bVar2 & 0x7f) < 7))
  {
    uVar1 = uVar5 + 3 >> 2;
    frame.iStack_90 = uVar1 * 4;
    iVar12 = uVar1 * 0x14 + 0xc;
    if ((char)bVar2 < '\0') {
      uVar14 = 0;
      iVar12 = fw_host_create_iso_link_queue__gh_args1(iVar12);
      if (iVar12 != 0) {
        iVar12 = frame.iStack_90 + 0x20e;
        goto LAB_4203200d;
      }
      iVar12 = 0;
    }
    else {
LAB_4203200d:
      uVar14 = uVar14 & 0xffffcfff;
      iVar12 = fw_heap_caps_malloc(iVar12,0x808);
      if (iVar12 != 0) {
        __dest = &DAT_3fcaca14 + (uVar9 & 0xffff) * 0x11;
        uVar14 = uVar14 & 0xffffcfff;
        iVar4 = fw_dwc2_host_open_periodic(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),fw_host_iso_complete,__dest);
        if (-1 < iVar4) {
          puVar8 = &frame.local_5d;
          iVar13 = 0x3c;
          while( true ) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
            if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
            iVar13 = iVar13 + -1;
          }
          uVar3 = *(undefined1 *)(*(int *)(param_1 + 0x54) + 4);
          if ((char)bVar2 < '\0') {
            uVar6 = 0;
            *(byte *)(iVar12 + 3) = bVar2;
            iVar13 = iVar12 + frame.iStack_90 + 4;
            frame.uStack_8c = 0;
            frame.iStack_94 = 0;
            frame.iStack_90 = 0;
            uVar14 = 0;
            iVar11 = iVar12 + 4;
          }
          else {
            frame.iStack_90 = iVar12 + frame.iStack_90;
            frame.iStack_94 = uVar1 * 8 + iVar12;
            uVar6 = 0x80;
            frame.uStack_8c = 3;
            iVar13 = 0;
            uVar14 = uVar5;
            iVar11 = iVar12;
          }
          fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
          frame.iStack_44 = frame.iStack_94;
          frame.uStack_3e = frame.uStack_8c;
          frame.iStack_38 = frame.iStack_90;
          frame.uStack_5c = (undefined2)uVar5;
          frame.uStack_40 = (undefined2)uVar14;
          frame.local_64 = param_1;
          frame.uStack_60 = CONCAT11(bVar2,uVar3);
          frame.uStack_5e = param_2;
          frame.iStack_58 = iVar4;
          frame.iStack_50 = iVar12;
          frame.iStack_4c = iVar11;
          frame.iStack_48 = iVar13;
          frame.uStack_34 = frame.uStack_40;
          frame.uStack_30 = uVar6;
          memcpy(__dest,&frame.local_64,0x44);
          if ((char)bVar2 < '\0') {
            fw_host_iso_rearm(__dest);
          }
          fw_vPortExitCritical(&DAT_3fca60e8);
          return;
        }
        pcVar10 = "channel";
        goto LAB_42032065;
      }
    }
    pcVar10 = "RAM";
LAB_42032065:
    fw_sub_42036398__gh_args4("intf %u ep 0x%02X: no %s for its packets, not relayed",param_2,bVar2,pcVar10);
    fw_heap_caps_free(iVar12);
    return;
  }
LAB_42031fc8:
  fw_sub_42036398__gh_args4("intf %u ep 0x%02X: isochronous, %u bytes, not relayed",param_2,bVar2,uVar5);
  return;
}

/* Native entry 0x42032138. 2 conflicting call view(s).
 * SHA-256 5167d58d79689a9fda3f58fc793990d340f0e6666990f715f2e09df6f5d66d3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032138 FUN_42032138 */

void fw_host_release_periodic_channels(uint param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  piVar3 = &DAT_3fcaca14;
  iVar2 = 0;
  do {
    uVar7 = uVar7 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
    if ((*piVar3 == 0) || ((-1 < (int)param_1 && (*(byte *)((int)piVar3 + 6) != param_1)))) {
      uVar7 = uVar7 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca60e8);
    }
    else {
      cVar1 = *(char *)((int)piVar3 + 0x11);
      *(undefined1 *)((int)piVar3 + 0x11) = 1;
      uVar7 = uVar7 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca60e8);
      iVar4 = 0;
      if (cVar1 == '\0') {
        uVar7 = uVar7 & 0xffffcfff;
        iVar4 = fw_host_iso_wait_idle(piVar3);
        if (iVar4 == 0) {
          uVar7 = uVar7 & 0xffffcfff;
          iVar4 = fw_dwc2_host_halt_periodic((char)piVar3[1],piVar3[3]);
          if (iVar4 != 0) {
            uVar7 = uVar7 & 0xffffcfff;
            iVar4 = fw_host_iso_wait_idle(piVar3);
            if (iVar4 != 0) goto LAB_420321aa;
          }
          iVar4 = piVar3[0xf];
          iVar6 = piVar3[0x10];
          if ((iVar4 == 0) && (iVar6 == 0)) {
            iVar6 = 0;
            iVar4 = 0;
          }
          uVar7 = uVar7 & 0xffffcfff;
          fw_sub_42036398__gh_args7("intf %u ep 0x%02X: %u packets, %u missed their frame, %u failed%s",
                       *(undefined1 *)((int)piVar3 + 6),*(undefined1 *)((int)piVar3 + 5),piVar3[0xe]
                       ,iVar4,iVar6,", its channel never halted");
          uVar7 = uVar7 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
          *piVar3 = 0;
          iVar4 = 0;
        }
        else {
LAB_420321aa:
          uVar7 = uVar7 & 0xffffcfff;
          fw_dwc2_host_close_periodic((char)piVar3[1],piVar3[3]);
          if ((piVar3[0xf] != 0) || (piVar3[0x10] != 0)) {
            uVar7 = uVar7 & 0xffffcfff;
            fw_sub_42036398__gh_args7("intf %u ep 0x%02X: %u packets, %u missed their frame, %u failed%s",
                         *(undefined1 *)((int)piVar3 + 6),*(undefined1 *)((int)piVar3 + 5),
                         piVar3[0xe],piVar3[0xf],piVar3[0x10],&DAT_3c041034);
          }
          uVar7 = uVar7 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
          iVar4 = piVar3[5];
          puVar5 = &DAT_3fcaca14 + iVar2 * 0x11;
          iVar6 = 0x10;
          while( true ) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
            iVar6 = iVar6 + -1;
          }
        }
        uVar7 = uVar7 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca60e8);
        uVar7 = uVar7 & 0xffffcfff;
        fw_heap_caps_free(iVar4);
      }
      else {
        while( true ) {
          memw();
          iVar6 = *piVar3;
          memw();
          if ((iVar4 == 0x14) || (iVar6 == 0)) break;
          uVar7 = uVar7 & 0xffffcfff;
          fw_vTaskDelay(1);
          iVar4 = iVar4 + 1;
        }
      }
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x11;
    if (iVar2 == 6) {
      return;
    }
  } while( true );
}

/* Native entry 0x4203227c. 0 conflicting call view(s).
 * SHA-256 cd45ba1394bd8815c67984f0c695f806458265200c707ebee92632fe0df0a1b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203227c FUN_4203227c */

void fw_host_pause_iso(char param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fca60e8,0xffffffff);
  piVar1 = &DAT_3fcaca14;
  DAT_3fcc07f0 = param_1;
  do {
    if (*piVar1 != 0) {
      piVar2 = piVar1;
      if (param_1 == '\0') {
        do {
          piVar1 = piVar2 + 0x11;
          fw_host_iso_rearm(piVar2);
          if (piVar1 == (int *)&DAT_3fcacbac) goto LAB_420322e7;
          piVar2 = piVar1;
        } while (*piVar1 != 0);
      }
      else {
        do {
          *(undefined1 *)((int)piVar1 + 0x2a) = 0;
          *(undefined1 *)(piVar1 + 10) = 0;
          *(undefined1 *)((int)piVar1 + 0x27) = 0;
          *(undefined1 *)((int)piVar1 + 0x29) = 2;
          *(undefined1 *)(piVar1 + 0xd) = 0x80;
          *(undefined1 *)((int)piVar1 + 0x12) = 0;
          piVar1 = piVar1 + 0x11;
          if (piVar1 == (int *)&DAT_3fcacbac) goto LAB_420322e7;
        } while (*piVar1 != 0);
      }
    }
    piVar1 = piVar1 + 0x11;
  } while (piVar1 != (int *)&DAT_3fcacbac);
LAB_420322e7:
  fw_vPortExitCritical(&DAT_3fca60e8);
  puVar3 = &DAT_3fcaca14;
  if (param_1 != '\0') {
    do {
      puVar4 = puVar3 + 0x11;
      fw_host_iso_wait_idle(puVar3);
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)&DAT_3fcacbac);
  }
  return;
}

/* Native entry 0x4203457c. 1 conflicting call view(s).
 * SHA-256 d0c69c4bdf25802f9cbcdf1d6535d715213f7a4ca1cd2022ba4712e9c2fdc943 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203457c FUN_4203457c */

void fw_host_set_frame_clock_blocked(char param_1)
{
  undefined8 uVar1;

  if (DAT_3fcc36c0 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcc36c0,0xffffffff);
  }
  memw();
  DAT_3fcc353c = param_1;
  uVar1 = CONCAT44(DAT_3fcc355c,DAT_3fcc3558);
  if ((param_1 == '\0') &&
     (uVar1 = CONCAT44(DAT_3fcc355c,DAT_3fcc3558), DAT_3fcc3558 != 0 || DAT_3fcc355c != 0)) {
    uVar1 = fw_esp_timer_get_time();
  }
  DAT_3fcc355c = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc3558 = (int)uVar1;
  if (DAT_3fcc36c0 != 0) {
    fw_xQueueGenericSend__gh_args3(DAT_3fcc36c0,0,0);
    uVar1 = CONCAT44(DAT_3fcc355c,DAT_3fcc3558);
  }
  DAT_3fcc355c = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc3558 = (int)uVar1;
  return;
}

/* Native entry 0x420345cc. 0 conflicting call view(s).
 * SHA-256 b88e5117162b767eb2593d587439d46cafa69eaf69c8501a551c665db6319a15 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420345cc FUN_420345cc */

void fw_host_set_sof_interrupt(uint param_1)
{
  uint uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6128,0xffffffff);
  if (DAT_3fca6124 == 0) {
    memw();
    uVar1 = USB_GINTMSK_REG;
    if ((uVar1 >> 3 & 1) != (param_1 & 0xff)) {
      memw();
      USB_GINTMSK_REG = uVar1 & 0xfffffff7 | (param_1 & 1) << 3;
    }
  }
  fw_vPortExitCritical(&DAT_3fca6128);
  return;
}

