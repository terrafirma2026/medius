/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038cc8c. 0 conflicting call view(s).
 * SHA-256 4628dccd55915a61c1d59b7c66211edc69a6931985e1a1fb687c7fcd2f73bd3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cc8c FUN_4038cc8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_dwc2_endpoint_is_queued(int param_1, uint param_2)
{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;

  uVar3 = (uint)(byte)(&DAT_3fcd67c8)[param_1 * 0x11];
  if (uVar3 != 0) {
    pbVar2 = &DAT_3fcd67b8 + param_1 * 0x11;
    do {
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (bVar1 == param_2) {
        return 1;
      }
    } while (uVar3 != 0);
  }
  uVar3 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
  if (uVar3 != 0) {
    pbVar2 = &DAT_3fcd67a4 + param_1 * 0x11;
    do {
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (bVar1 == param_2) {
        return 1;
      }
    } while (uVar3 != 0);
  }
  return 0;
}

/* Native entry 0x4038ccd8. 0 conflicting call view(s).
 * SHA-256 435e876a49780017169472a70065ad872cf8297df3ffb0ce12f3f9876150e816 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ccd8 FUN_4038ccd8 */

void fw_dwc2_wait_in_nak(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  uint local_24;

  iVar1 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  local_24 = 0;
  piVar2 = (int *)(param_2 * 0x20 + 0x900 + iVar1);
  while( true ) {
    memw();
    if ((piVar2[2] & 0x40U) != 0) {
      return;
    }
    memw();
    if (-1 < *piVar2) break;
    memw();
    local_24 = local_24 + 1;
    memw();
    if (4999 < local_24) {
      return;
    }
  }
  return;
}

/* Native entry 0x4038cd20. 0 conflicting call view(s).
 * SHA-256 5cedd44154b6e9ad10d6a10a5e177bca27f5310e71363fb05ba319827a243566 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cd20 FUN_4038cd20 */

void fw_dwc2_endpoint_queue_insert(undefined1 *param_1, uint param_2, int param_3)
{
  int iVar1;
  uint __n;
  uint uVar2;

  __n = (uint)(byte)param_1[0x10];
  if (__n != 0) {
    iVar1 = 0;
    uVar2 = __n;
    do {
      uVar2 = uVar2 - 1;
      if ((byte)param_1[iVar1] == param_2) {
        param_1[0x10] = (char)(__n - 1);
        memmove(param_1 + iVar1,param_1 + iVar1 + 1,(__n - 1 & 0xff) - iVar1);
        __n = (uint)(byte)param_1[0x10];
        break;
      }
      iVar1 = iVar1 + 1;
    } while (uVar2 != 0);
    if (0xf < __n) {
      return;
    }
  }
  if (param_3 == 0) {
    param_1[0x10] = (char)__n + '\x01';
    param_1[__n] = (char)param_2;
    return;
  }
  memmove(param_1 + 1,param_1,__n);
  *param_1 = (char)param_2;
  param_1[0x10] = param_1[0x10] + '\x01';
  return;
}

/* Native entry 0x4038cd84. 0 conflicting call view(s).
 * SHA-256 b323a59aac4393af61a9c8dcb643fa95ce5ac418d73aa435354f50a32fe29313 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cd84 FUN_4038cd84 */

void fw_dwc2_promote_waiting_in(int param_1, uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  fw_xPortInIsrContext();
  uVar6 = uVar6 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  if (((&DAT_3fcd67cc)[param_1] == '\0') ||
     (uVar4 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11], uVar4 == 0)) {
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
    return;
  }
  iVar1 = param_1 * 0x11;
  iVar3 = 0;
  uVar5 = uVar4;
  do {
    uVar5 = uVar5 - 1;
    if ((byte)(&DAT_3fcd67a4)[iVar3 + iVar1] == param_2) {
      (&DAT_3fcd67b4)[param_1 * 0x11] = (char)(uVar4 - 1);
      memmove(&DAT_3fcd67a4 + iVar3 + iVar1,&DAT_3fcd67a5 + iVar3 + iVar1,(uVar4 - 1 & 0xff) - iVar3
             );
      uVar2 = fw_dwc2_fifo_priority_eligible(param_1,param_2);
      fw_dwc2_endpoint_queue_insert(&DAT_3fcd67b8 + iVar1,param_2,uVar2);
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb85e0);
      return;
    }
    iVar3 = iVar3 + 1;
  } while (uVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038ce18. 0 conflicting call view(s).
 * SHA-256 b26d2ef9361dbcf6b3be7a561df7309a3d93b83c2360b3a05464a929466eb93c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ce18 FUN_4038ce18 */

undefined4 fw_dwc2_stop_iso_in(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  frame.local_28 = 0;
  puVar3 = (uint *)(param_2 * 0x20 + 0x900 + iVar4);
  memw();
  if ((int)*puVar3 < 0) {
    memw();
    uVar2 = *puVar3;
    memw();
    *puVar3 = uVar2 | 0x48000000;
    do {
      memw();
      if (-1 < (int)*puVar3) break;
      memw();
      frame.local_28 = frame.local_28 + 1;
      memw();
    } while (frame.local_28 < 5000);
    memw();
    if ((int)*puVar3 < 0) {
      return 0;
    }
  }
  memw();
  puVar3[2] = 0x42;
  bVar1 = (&DAT_3fcd678c)[param_2 + param_1 * 0x10];
  memw();
  frame.local_24 = 0;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) {
      return 1;
    }
    memw();
  } while (-1 < *(int *)(iVar4 + 0x10));
  memw();
  frame.local_24 = 0;
  memw();
  *(uint *)(iVar4 + 0x10) = (uint)bVar1 << 6 | 0x20;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) {
      return 1;
    }
    memw();
  } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
  return 1;
}

/* Native entry 0x4038cee8. 0 conflicting call view(s).
 * SHA-256 b013135416c59bddeedad2aed25f0e2b359d06d6e98511ba8b0cfb1ace2f3d72 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cee8 FUN_4038cee8 */

void fw_dwc2_close_iso_in(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = 1U << 0x20 - (0x20 - (param_2 + 0x10U & 0x1f));
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  iVar2 = param_1 * 4;
  uVar5 = uVar1 | *(uint *)(&DAT_3fcd6784 + param_1 * 4);
  if ((uVar1 & *(uint *)(&DAT_3fcd6788 + param_1 * 4)) != 0) {
    puVar3 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + param_2 * 0x20);
    memw();
    if ((int)*puVar3 < 0) {
      memw();
      puVar3[2] = 0x40;
      memw();
      uVar4 = *puVar3;
      *(uint *)(&DAT_3fcd6784 + param_1 * 4) = uVar5;
      memw();
      *puVar3 = uVar4 | 0x8000000;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb85e0);
      fw_dwc2_wait_in_nak(param_1,param_2);
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
      fw_dwc2_stop_iso_in(param_1,param_2);
      goto LAB_4038cf4c;
    }
  }
  *(uint *)(&DAT_3fcd6784 + iVar2) = uVar5;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
LAB_4038cf4c:
  *(uint *)(&DAT_3fcd6788 + iVar2) = *(uint *)(&DAT_3fcd6788 + iVar2) & (uVar1 ^ 0xffffffff);
  *(uint *)(&DAT_3fcd6784 + iVar2) = *(uint *)(&DAT_3fcd6784 + iVar2) & (uVar1 ^ 0xffffffff);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038cfb4. 0 conflicting call view(s).
 * SHA-256 42e6560d6c7a554e1080902c60c859b4c8903960f0bb695cde077066a32d0d46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cfb4 FUN_4038cfb4 */

void fw_dwc2_update_idle_out_mps(uint param_1, uint param_2, ushort param_3)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  param_2 = param_2 & 0xff;
  uVar1 = (uint)param_3;
  if (((param_2 - 1 & 0xff) < 0xf) && ((uVar1 - 1 & 0xffff) < 0x40)) {
    puVar2 = (uint *)((&DAT_3fcd66e4)[(param_1 & 0xff) * 2] + 0xb00 + param_2 * 0x20);
    memw();
    uVar3 = *puVar2;
    if (-1 < (int)uVar3) {
      uVar4 = uVar3 & 0x7ff;
      if ((uVar4 != uVar1) && (uVar4 != 0 && uVar4 != uVar1)) {
        memw();
        *puVar2 = uVar3 & 0xfffff800 | uVar1;
        *(ushort *)(&DAT_3fcc5b0c + param_2 * 0x1c + (param_1 & 0xff) * 0x3e4) = param_3;
      }
    }
  }
  return;
}

/* Native entry 0x4038d028. 0 conflicting call view(s).
 * SHA-256 04c1d32abc8ec3b1db7a7e8f776bdc8f3b046e49b6a9cc2a84d7e2627339b0bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d028 FUN_4038d028 */

void fw_dwc2_arm_setup_size(uint param_1, uint param_2)
{
  int iVar1;

  if ((param_2 & 0xff) < 0x10) {
    iVar1 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
    memw();
    *(undefined4 *)(iVar1 + (param_2 & 0xff) * 0x20 + 0xb10) = 0x20080008;
  }
  return;
}

/* Native entry 0x4038d050. 0 conflicting call view(s).
 * SHA-256 1596ff6d2d42ff4eddd349ed3279f2841c3eb1c066e5d3bfafa827ece5dfa57a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d050 FUN_4038d050 */

ushort fw_dwc2_test_endpoint_mask(char param_1, uint param_2)
{
  if ((param_1 == '\0') && ((param_2 & 0xff) < 0x10)) {
    memw();
    return DAT_3fcd6780 >> (param_2 & 0x1f) & 1;
  }
  return 0;
}

/* Native entry 0x4038d088. 0 conflicting call view(s).
 * SHA-256 0d34229dddc1d9844b238cb12d1a63245674b9cb08166d167ba726b94e529163 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d088 FUN_4038d088 */

void fw_dwc2_abort_ep0_in(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  uint *puVar3;

  param_1 = param_1 & 0xff;
  iVar2 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  frame.local_28 = 0;
  puVar3 = (uint *)(iVar2 + 0x900);
  memw();
  if ((int)*puVar3 < 0) {
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | 0x8000000;
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    do {
      memw();
      frame.local_28 = frame.local_28 + 1;
      memw();
      if (50000 < frame.local_28) break;
      memw();
    } while ((int)*puVar3 < 0);
    memw();
    *(undefined4 *)(iVar2 + 0x908) = 2;
  }
  memw();
  frame.local_24 = 0;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) goto LAB_4038d0d3;
    memw();
  } while (-1 < *(int *)(iVar2 + 0x10));
  memw();
  frame.local_24 = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x10) = 0x20;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) break;
    memw();
  } while ((*(uint *)(iVar2 + 0x10) & 0x20) != 0);
LAB_4038d0d3:
  memw();
  *(undefined4 *)(iVar2 + 0x908) = 1;
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  iVar2 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar1 = *(uint *)(iVar2 + 0x834);
  memw();
  *(uint *)(iVar2 + 0x834) = uVar1 & 0xfffffffe;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  *(undefined4 *)(&DAT_3fcc5954 + param_1 * 0x3e4) = 0;
  *(undefined4 *)(&DAT_3fcc5958 + param_1 * 0x3e4) = 0;
  return;
}

/* Native entry 0x4038d194. 0 conflicting call view(s).
 * SHA-256 9e7780599036ceef56ddcd7e1a27c1e23ff7a657c7fa16bc21fceffaac83d4da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d194 FUN_4038d194 */

void fw_dwc2_ep_write(uint param_1, uint param_2, ushort *param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar2 = param_4 >> 2 & 0x3fff;
  if (uVar2 != 0) {
    iVar6 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
    puVar3 = param_3;
    uVar1 = 0;
    do {
      uVar4 = uVar1;
      uVar2 = uVar2 - 1;
      uVar5 = *(undefined4 *)puVar3;
      memw();
      *(undefined4 *)(iVar6 + 0x1000 + (param_2 & 0xff) * 0x1000) = uVar5;
      puVar3 = puVar3 + 2;
      uVar1 = uVar4 + 1;
    } while (uVar2 != 0);
    param_3 = param_3 + (uVar4 & 0xffff) * 2 + 2;
  }
  if ((param_4 & 3) != 0) {
    if ((param_4 & 2) == 0) {
      uVar2 = (uint)(byte)*param_3;
    }
    else {
      uVar2 = (uint)*param_3;
      if ((param_4 & 3) == 3) {
        uVar2 = (uint)CONCAT12((byte)param_3[1],*param_3);
      }
    }
    iVar6 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
    memw();
    *(uint *)(iVar6 + 0x1000 + (param_2 & 0xff) * 0x1000) = uVar2;
  }
  return;
}

/* Native entry 0x4038d210. 0 conflicting call view(s).
 * SHA-256 cc4fae529e71634ff3c2bcf8a887dce7e36f37baf457dd440d9c850fdf9c10c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d210 FUN_4038d210 */

void fw_dwc2_tx_fifo_empty_process(int param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;

  iVar3 = param_1 * 0x3e4;
  iVar7 = param_2 * 0x1c + iVar3;
  uVar6 = *(uint *)(&DAT_3fcc5958 + iVar7);
  iVar10 = (&DAT_3fcd66e4)[param_1 * 2];
  uVar1 = *(uint *)(&DAT_3fcc5954 + iVar7);
  uVar11 = (uint)*(ushort *)(&DAT_3fcc594c + iVar7);
  uVar9 = uVar1 - uVar6;
  puVar4 = (uint *)(param_2 * 0x20 + 0x900 + iVar10);
  memw();
  uVar9 = (uVar9 < uVar11) * uVar9 + (uVar9 >= uVar11) * uVar11 + 3 >> 2;
  if ((puVar4[6] & 0xffff) < uVar9) {
LAB_4038d398:
    if (uVar6 < uVar1) {
      return;
    }
  }
  else if (uVar6 < uVar1) {
    do {
      if ((&DAT_3fcc594e)[param_2 * 0x1c + iVar3] == '\0') {
        memw();
        if ((*(uint *)(iVar10 + 0x14) & 0x10) != 0) {
          memw();
          if (param_2 != (*(uint *)(iVar10 + 0x1c) & 0xf)) {
            return;
          }
          if ((*(uint *)(iVar10 + 0x1c) >> 0x11 & 0xf) == 6) {
            return;
          }
        }
        uVar1 = uVar1 - uVar6;
        iVar7 = (uVar1 < uVar11) * uVar1 + (uVar1 >= uVar11) * uVar11;
      }
      else {
        uVar1 = uVar1 - uVar6;
        iVar7 = (uVar1 < uVar11) * uVar1 + (uVar1 >= uVar11) * uVar11;
        if ((&DAT_3fcc594e)[param_2 * 0x1c + iVar3] == '\x01') {
          memw();
          if ((*(uint *)(iVar10 + 0x808) & 0x100) == 0) {
            memw();
            uVar1 = *puVar4;
            memw();
            *puVar4 = uVar1 & 0xefffffff;
            memw();
            uVar1 = *puVar4;
            memw();
            *puVar4 = uVar1 | 0x20000000;
          }
          else {
            memw();
            uVar1 = *puVar4;
            memw();
            *puVar4 = uVar1 & 0xdfffffff;
            memw();
            uVar1 = *puVar4;
            memw();
            *puVar4 = uVar1 | 0x10000000;
          }
          memw();
          uVar1 = puVar4[4];
          memw();
          puVar4[4] = uVar1 & 0x9fffffff;
          memw();
          uVar1 = puVar4[4];
          memw();
          puVar4[4] = uVar1 | 0x20000000;
        }
      }
      iVar5 = param_2 * 0x1c + iVar3;
      iVar2 = *(int *)(&DAT_3fcc5950 + iVar5);
      fw_dwc2_ep_write(param_1,param_2,iVar2,iVar7);
      iVar8 = *(int *)(&DAT_3fcc5958 + iVar5);
      memw();
      uVar12 = puVar4[6];
      uVar6 = iVar7 + iVar8;
      *(int *)(&DAT_3fcc5950 + iVar5) = iVar2 + iVar7;
      *(uint *)(&DAT_3fcc5958 + iVar5) = uVar6;
      uVar1 = *(uint *)(&DAT_3fcc5954 + iVar5);
      if ((uVar12 & 0xffff) < uVar9) goto LAB_4038d398;
    } while (uVar6 < uVar1);
  }
  memw();
  uVar1 = *(uint *)(iVar10 + 0x834);
  memw();
  *(uint *)(iVar10 + 0x834) = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & uVar1;
  return;
}

/* Native entry 0x4038d3a0. 0 conflicting call view(s).
 * SHA-256 3dbadafaefefd4f85f24f376c0a97804a8f28471204a2ca2fea70110edea3386 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d3a0 FUN_4038d3a0 */

void fw_dwc2_assign_fifo_and_start(int param_1, uint param_2, uint param_3)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  (&DAT_3fcd67d0)[param_1] =
       (byte)(1U << 0x20 - (0x20 - (param_3 & 0x1f))) | (&DAT_3fcd67d0)[param_1];
  (&DAT_3fcc595c)[iVar1] = (char)param_3;
  (&DAT_3fcc595f)[iVar1] = 0;
  iVar3 = (&DAT_3fcd66e4)[param_1 * 2];
  puVar2 = (uint *)(param_2 * 0x20 + 0x900 + iVar3);
  memw();
  uVar4 = *puVar2;
  iVar7 = *(int *)(&DAT_3fcc5954 + iVar1);
  memw();
  *puVar2 = uVar4 & 0x3c3fffff | param_3 << 0x16;
  memw();
  uVar5 = *(undefined4 *)(iVar3 + 0x808);
  memw();
  (&DAT_3fcc595e)[iVar1] = (char)(puVar2[4] >> 0x13);
  memw();
  uVar4 = *puVar2;
  *(ushort *)(&DAT_3fcc5962 + iVar1) = (ushort)((uint)uVar5 >> 8) & 0x7ff;
  iVar6 = *(int *)(&DAT_3fcc5958 + iVar1);
  memw();
  *puVar2 = uVar4 | 0x84000000;
  if (iVar7 != iVar6) {
    if ((&DAT_3fcc594e)[iVar1] == '\x03') {
      fw_dwc2_tx_fifo_empty_process(param_1,param_2);
      if (*(uint *)(&DAT_3fcc5958 + iVar1) < *(uint *)(&DAT_3fcc5954 + iVar1)) {
        memw();
        uVar4 = *(uint *)(iVar3 + 0x834);
        memw();
        *(uint *)(iVar3 + 0x834) = 1U << 0x20 - (0x20 - (param_2 & 0x1f)) | uVar4;
        return;
      }
    }
    else {
      memw();
      uVar4 = *(uint *)(iVar3 + 0x834);
      memw();
      *(uint *)(iVar3 + 0x834) = 1U << 0x20 - (0x20 - (param_2 & 0x1f)) | uVar4;
    }
  }
  return;
}

/* Native entry 0x4038d47c. 0 conflicting call view(s).
 * SHA-256 6235a1f5fd649bbf3fb55703fb23d0a45333261f8c597417eed801af15174405 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d47c FUN_4038d47c */

void fw_dwc2_drain_ready_queue(int param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;

  iVar2 = param_1 * 0x11;
  do {
    cVar4 = (&DAT_3fcd67c8)[iVar2];
    if (cVar4 == '\0') {
      return;
    }
    while( true ) {
      bVar1 = (&DAT_3fcd67b8)[iVar2];
      iVar3 = fw_dwc2_find_free_fifo(param_1,bVar1);
      if (iVar3 == 0) {
        return;
      }
      (&DAT_3fcd67c8)[iVar2] = cVar4 - 1U;
      memmove(&DAT_3fcd67b8 + iVar2,&DAT_3fcd67b9 + iVar2,(uint)(byte)(cVar4 - 1U));
      if (0xf < bVar1) break;
      fw_dwc2_assign_fifo_and_start(param_1,bVar1,iVar3);
      cVar4 = (&DAT_3fcd67c8)[iVar2];
      if (cVar4 == '\0') {
        return;
      }
    }
  } while( true );
}

/* Native entry 0x4038d4d8. 1 conflicting call view(s).
 * SHA-256 d84473db11cbc5bd5893b104e87d3efdb0f1586c5e387b1e998d7bfb36edfcfe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d4d8 FUN_4038d4d8 */

void fw_dwc2_release_idle_fifo(int param_1, uint param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_24;

  iVar3 = param_2 * 0x1c + param_1 * 0x3e4;
  uVar2 = (uint)(byte)(&DAT_3fcc595c)[iVar3];
  if (uVar2 != 0) {
    iVar4 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    if (-1 < *(int *)(param_2 * 0x20 + 0x900 + iVar4)) {
      (&DAT_3fcc595f)[iVar3] = 0;
      memw();
      local_24 = 0;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (200000 < local_24) goto LAB_4038d540;
        memw();
      } while (-1 < *(int *)(iVar4 + 0x10));
      memw();
      local_24 = 0;
      memw();
      *(uint *)(iVar4 + 0x10) = uVar2 << 6 | 0x20;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (200000 < local_24) break;
        memw();
      } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_4038d540:
      memw();
      uVar5 = *(uint *)(iVar4 + 0x834);
      bVar1 = (&DAT_3fcd67d0)[param_1];
      memw();
      *(uint *)(iVar4 + 0x834) = 1U << 0x20 - (0x20 - (param_2 & 0x1f)) & uVar5 ^ uVar5;
      (&DAT_3fcc595c)[param_2 * 0x1c + param_1 * 0x3e4] = 0;
      (&DAT_3fcd67d0)[param_1] = (byte)(1U << 0x20 - (0x20 - (uVar2 & 0x1f))) & bVar1 ^ bVar1;
      fw_dwc2_drain_ready_queue__gh_args0();
    }
  }
  return;
}

/* Native entry 0x4038d5c4. 0 conflicting call view(s).
 * SHA-256 260d4b38b475e2186da18ba7c20fbe9815d6a724b35f6c5f045f9a4dc1c636e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d5c4 FUN_4038d5c4 */

void fw_dwc2_remove_scheduled_transfer(uint param_1, uint param_2, int param_3)
{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_24;

  iVar4 = param_1 * 0x11;
  uVar5 = (uint)(byte)(&DAT_3fcd67c8)[iVar4];
  if (uVar5 == 0) {
    bVar1 = (&DAT_3fcd67b4)[iVar4];
  }
  else {
    iVar3 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd67b8)[iVar3 + iVar4] == param_2) {
        (&DAT_3fcd67c8)[param_1 * 0x11] = (char)(uVar5 - 1);
        memmove(&DAT_3fcd67b8 + iVar3 + iVar4,&DAT_3fcd67b9 + iVar3 + iVar4,
                (uVar5 - 1 & 0xff) - iVar3);
        uVar5 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
        bVar2 = true;
        if (uVar5 != 0) goto LAB_4038d602;
        goto LAB_4038d643;
      }
      iVar3 = iVar3 + 1;
    } while (uVar6 != 0);
    bVar1 = (&DAT_3fcd67b4)[param_1 * 0x11];
  }
  uVar5 = (uint)bVar1;
  bVar2 = false;
  if (uVar5 != 0) {
LAB_4038d602:
    iVar4 = (param_1 & 0xffff) * 0x11;
    uVar6 = 0;
    do {
      if ((byte)(&DAT_3fcd67a4)[uVar6 + iVar4] == param_2) {
        (&DAT_3fcd67b4)[param_1 * 0x11] = (char)(uVar5 - 1);
        memmove(&DAT_3fcd67a4 + uVar6 + iVar4,&DAT_3fcd67a5 + uVar6 + iVar4,
                (uVar5 - 1 & 0xff) - uVar6);
        goto LAB_4038d643;
      }
      uVar6 = uVar6 + 1;
      uVar5 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
    } while ((uVar6 & 0xff) < uVar5);
    if (bVar2) {
LAB_4038d643:
      uVar5 = param_1 * 0x20;
      iVar4 = param_2 * 0x1c + param_1 * 0x3e4;
      *(undefined4 *)(&DAT_3fcc5954 + iVar4) = 0;
      *(undefined4 *)(&DAT_3fcc5958 + iVar4) = 0;
      goto LAB_4038d665;
    }
  }
  uVar5 = param_1 << 5;
LAB_4038d665:
  bVar1 = (&DAT_3fcc595c)[param_2 * 0x1c + uVar5 * 0x20 + param_1 * -0x1c];
  if (((bVar1 == 0) || (param_3 != 0)) || (iVar4 = fw_dwc2_fifo_priority_eligible(param_1,param_2), iVar4 == 0)) {
    fw_dwc2_release_idle_fifo(param_1,param_2);
    return;
  }
  iVar4 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  local_24 = 0;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) goto LAB_4038d712;
    memw();
  } while (-1 < *(int *)(iVar4 + 0x10));
  memw();
  local_24 = 0;
  memw();
  *(uint *)(iVar4 + 0x10) = (uint)bVar1 << 6 | 0x20;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) break;
    memw();
  } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_4038d712:
  memw();
  uVar6 = *(uint *)(iVar4 + 0x834);
  memw();
  *(uint *)(iVar4 + 0x834) = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & uVar6;
  (&DAT_3fcc595f)[param_2 * 0x1c + uVar5 * 0x20 + param_1 * -0x1c] = 0;
  return;
}

/* Native entry 0x4038d784. 1 conflicting call view(s).
 * SHA-256 5bf8f49f656b6263f442a1feaca50ed6f56088562c55410a98e17481142ae261 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d784 FUN_4038d784 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_dwc2_rewind_partial_in(int param_1, int param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  uVar6 = *(uint *)(&DAT_3fcc5954 + iVar1);
  uVar8 = (uint)*(ushort *)(&DAT_3fcc594c + iVar1);
  uVar3 = 1;
  if (uVar6 != 0) {
    uVar3 = ((uVar6 - 1) + uVar8) / uVar8;
  }
  iVar5 = param_2 * 0x20 + 0x900 + (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  *(undefined4 *)(iVar5 + 8) = 0x2002;
  memw();
  uVar2 = *(uint *)(iVar5 + 0x10);
  uVar8 = (uVar3 - param_3) * uVar8;
  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  iVar4 = (uVar8 < uVar6) * uVar8 + (uVar8 >= uVar6) * uVar6;
  iVar7 = *(int *)(&DAT_3fcc5964 + iVar1);
  memw();
  *(uint *)(iVar5 + 0x10) = uVar2 & 0xe0000000 | param_3 << 0x13 | uVar6 - iVar4;
  *(int *)(&DAT_3fcc5958 + iVar1) = iVar4;
  *(int *)(&DAT_3fcc5950 + iVar1) = iVar7 + iVar4;
  fw_dwc2_release_idle_fifo(param_1,param_2);
  if ((&DAT_3fcc5960)[iVar1] == '\0') {
    fw_dwc2_endpoint_queue_insert__gh_args2(&DAT_3fcd67a4 + param_1 * 0x11,param_2);
    return;
  }
  return;
}

/* Native entry 0x4038d834. 0 conflicting call view(s).
 * SHA-256 491ec860616c008b07b340c7ef54c90e5de0a20431103231881edb1391291756 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d834 FUN_4038d834 */

void fw_dwc2_schedule_in(int param_1, uint param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_24;

  uVar2 = (uint)(byte)(&DAT_3fcc595c)[param_2 * 0x1c + param_1 * 0x3e4];
  uVar7 = 0;
  uVar1 = fw_dwc2_fifo_priority_eligible(param_1,param_2);
  uVar5 = (uint)(byte)(&DAT_3fcd67c8)[param_1 * 0x11];
  if (uVar5 != 0) {
    iVar3 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd67b8)[param_1 * 0x11 + iVar3] == param_2) {
        (&DAT_3fcd67c8)[param_1 * 0x11] = (char)(uVar5 - 1);
        uVar7 = uVar7 & 0xffffcfff;
        memmove(&DAT_3fcd67b8 + param_1 * 0x11 + iVar3,&DAT_3fcd67b9 + iVar3 + param_1 * 0x11,
                (uVar5 - 1 & 0xff) - iVar3);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
  }
  uVar5 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
  if (uVar5 != 0) {
    iVar3 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd67a4)[iVar3 + param_1 * 0x11] == param_2) {
        (&DAT_3fcd67b4)[param_1 * 0x11] = (char)(uVar5 - 1);
        memmove(&DAT_3fcd67a4 + iVar3 + param_1 * 0x11,&DAT_3fcd67a5 + iVar3 + param_1 * 0x11,
                (uVar5 - 1 & 0xff) - iVar3);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
  }
  if (uVar2 == 0) {
joined_r0x4038d95e:
    if (uVar1 == 0) goto LAB_4038d915;
    uVar2 = fw_dwc2_find_free_fifo(param_1,param_2);
  }
  else {
    if (((uVar1 ^ 1) & 0xff) == 0) {
      if (uVar2 != 0) goto LAB_4038d8c1;
      goto joined_r0x4038d95e;
    }
    if ((param_3 == 0) || ((&DAT_3fcd67c8)[param_1 * 0x11] == '\0')) {
LAB_4038d8c1:
      iVar3 = (&DAT_3fcd66e4)[param_1 * 2];
      piVar4 = (int *)(param_2 * 0x20 + 0x900 + iVar3);
      memw();
      if (-1 < *piVar4) {
        memw();
        uVar7 = piVar4[6];
        memw();
        if ((uVar7 & 0xffff) < *(uint *)(uVar2 * 4 + iVar3 + 0x100) >> 0x10) {
          memw();
          local_24 = 0;
          do {
            memw();
            local_24 = local_24 + 1;
            memw();
            if (200000 < local_24) goto LAB_4038d8f6;
            memw();
          } while (-1 < *(int *)(iVar3 + 0x10));
          memw();
          local_24 = 0;
          memw();
          *(uint *)(iVar3 + 0x10) = uVar2 << 6 | 0x20;
          do {
            memw();
            local_24 = local_24 + 1;
            memw();
            if (200000 < local_24) break;
            memw();
          } while ((*(uint *)(iVar3 + 0x10) & 0x20) != 0);
        }
      }
      goto LAB_4038d8f6;
    }
    fw_dwc2_release_idle_fifo(param_1,param_2);
LAB_4038d915:
    if ((&DAT_3fcd67c8)[param_1 * 0x11] != '\0') goto LAB_4038d92d;
    uVar2 = fw_dwc2_find_free_fifo(param_1,param_2);
  }
  if (uVar2 != 0) {
LAB_4038d8f6:
    fw_dwc2_assign_fifo_and_start(param_1,param_2,uVar2);
    return;
  }
LAB_4038d92d:
  fw_dwc2_endpoint_queue_insert(&DAT_3fcd67b8 + param_1 * 0x11,param_2,uVar1);
  return;
}

/* Native entry 0x4038d9f8. 0 conflicting call view(s).
 * SHA-256 671ec36bc6b745bd754518751d291dcfb1a0bfe604677b4c581850556beec0c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d9f8 FUN_4038d9f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_dwc2_ep_read(uint param_1, undefined4 *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar2 = param_3 >> 2 & 0x3fff;
  if (uVar2 != 0) {
    iVar6 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
    puVar3 = param_2;
    uVar1 = 0;
    do {
      uVar5 = uVar1;
      uVar2 = uVar2 - 1;
      memw();
      *puVar3 = *(undefined4 *)(iVar6 + 0x1000);
      puVar3 = puVar3 + 1;
      uVar1 = uVar5 + 1;
    } while (uVar2 != 0);
    param_2 = param_2 + (uVar5 & 0xffff) + 1;
  }
  if ((param_3 & 3) != 0) {
    iVar6 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
    memw();
    uVar4 = *(undefined4 *)(iVar6 + 0x1000);
    *(char *)param_2 = (char)uVar4;
    if (((param_3 & 2) != 0) &&
       (*(char *)((int)param_2 + 1) = (char)((uint)uVar4 >> 8), (param_3 & 3) == 3)) {
      *(char *)((int)param_2 + 2) = (char)((uint)uVar4 >> 0x10);
    }
  }
  return;
}

/* Native entry 0x4038da5c. 0 conflicting call view(s).
 * SHA-256 9f1c4a5250094e20da55960a4a785227e7cd8389e8d7a71fcbc4f15a3351d639 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038da5c FUN_4038da5c */

void fw_dwc2_service_in_nak(uint param_1)
{
  uint uVar1;
  int iVar2;

  param_1 = param_1 & 0xff;
  uVar1 = 0;
  do {
    iVar2 = (&DAT_3fcd66e4)[param_1 * 2] + 0x900 + uVar1 * 0x20;
    memw();
    if ((*(uint *)(iVar2 + 8) & 0x2000) != 0) {
      if ((uVar1 & 0xff) != 0) {
        fw_dwc2_promote_waiting_in(param_1,uVar1);
        iVar2 = (&DAT_3fcd66e4)[param_1 * 2] + 0x900 + uVar1 * 0x20;
      }
      memw();
      *(undefined4 *)(iVar2 + 8) = 0x2000;
    }
    uVar1 = uVar1 + 1;
  } while ((uVar1 & 0xff) <= (*(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 0xf & 0xf));
  return;
}

/* Native entry 0x4038dabc. 0 conflicting call view(s).
 * SHA-256 09650cfc0be93f8be5eb332cf43740c6be9b4ccd1e7fa7c82b717eaea4515ce1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dabc FUN_4038dabc */

void fw_dwc2_cancel_in(uint param_1, uint param_2)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  param_1 = param_1 & 0xff;
  uVar3 = param_2 & 0x70;
  if ((param_2 & 0x70) != 0) {
    return;
  }
  uVar7 = 0;
  fw_xPortInIsrContext();
  uVar7 = uVar7 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  param_2 = param_2 & 0x7f;
  iVar1 = param_1 * 0x11;
  uVar5 = (uint)(byte)(&DAT_3fcd67c8)[iVar1];
  (&DAT_3fcc5960)[param_2 * 0x1c + param_1 * 0x3e4] = 1;
  if (uVar5 == 0) {
    uVar3 = (uint)(byte)(&DAT_3fcd67b4)[iVar1];
    bVar2 = false;
    if (uVar3 != 0) goto LAB_4038db37;
  }
  else {
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd67b8)[iVar1 + uVar3] == param_2) {
        (&DAT_3fcd67c8)[param_1 * 0x11] = (char)(uVar5 - 1);
        memmove(&DAT_3fcd67b8 + iVar1 + uVar3,&DAT_3fcd67b9 + uVar3 + iVar1,
                (uVar5 - 1 & 0xff) - uVar3);
        uVar3 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
        bVar2 = true;
        if (uVar3 != 0) goto LAB_4038db37;
        goto LAB_4038db75;
      }
      uVar3 = uVar3 + 1;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
    uVar3 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
    if (uVar3 != 0) {
      bVar2 = false;
LAB_4038db37:
      uVar7 = 0;
      do {
        if ((byte)(&DAT_3fcd67a4)[uVar7 + param_1 * 0x11] == param_2) {
          (&DAT_3fcd67b4)[param_1 * 0x11] = (char)(uVar3 - 1);
          memmove(&DAT_3fcd67a4 + uVar7 + param_1 * 0x11,&DAT_3fcd67a5 + uVar7 + param_1 * 0x11,
                  (uVar3 - 1 & 0xff) - uVar7);
          goto LAB_4038db75;
        }
        uVar7 = uVar7 + 1;
        uVar3 = (uint)(byte)(&DAT_3fcd67b4)[param_1 * 0x11];
      } while ((uVar7 & 0xff) < uVar3);
      if (bVar2) goto LAB_4038db75;
    }
  }
  puVar4 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + param_2 * 0x20);
  memw();
  if ((int)*puVar4 < 0) {
    memw();
    uVar3 = *puVar4;
    memw();
    *puVar4 = uVar3 | 0x8000000;
    memw();
    uVar3 = *puVar4;
    memw();
    *puVar4 = uVar3 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
LAB_4038db75:
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038dc0c. 0 conflicting call view(s).
 * SHA-256 2132edee2ad78288bd3e11ae548b11c1a1f5592f9a613c3f71ed605c2a5939b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dc0c FUN_4038dc0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_dwc2_set_priority_mask(uint param_1, undefined2 param_2)
{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  uVar11 = 0;
  fw_xPortInIsrContext();
  uVar11 = uVar11 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  param_1 = param_1 & 0xff;
  cVar2 = (&DAT_3fcd67cc)[param_1];
  *(undefined2 *)(&DAT_3fcd67a0 + param_1 * 2) = param_2;
  if ((cVar2 != '\0') &&
     (iVar1 = param_1 * 0x3e4, (*(uint *)(&DAT_3fcc58fc + iVar1) >> 0xf & 0xf) != 0)) {
    iVar3 = param_1 * 0x11;
    pcVar7 = &DAT_3fcc5978 + param_1 * 0x3e4;
    uVar4 = 1;
LAB_4038dc99:
    do {
      puVar6 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + (uVar4 & 0xffff) * 0x20);
      memw();
      uVar8 = *puVar6;
      uVar11 = uVar11 & 0xffffcfff;
      uVar5 = fw_dwc2_fifo_priority_eligible(param_1,uVar4);
      if (((*pcVar7 == '\0') || ((int)uVar8 < 0)) || (((uVar5 ^ 1) & 0xff) == 0)) {
        if (uVar5 != 0) {
          uVar5 = (uint)(byte)(&DAT_3fcd67c8)[iVar3];
          if (uVar5 != 0) {
            iVar9 = 0;
            uVar10 = uVar5;
            do {
              uVar10 = uVar10 - 1;
              if ((uint)(byte)(&DAT_3fcd67b8 + iVar3)[iVar9] == (uVar4 & 0xff)) {
                (&DAT_3fcd67c8)[iVar3] = (char)(uVar5 - 1);
                pcVar7 = pcVar7 + 0x1c;
                uVar11 = uVar11 & 0xffffcfff;
                memmove(&DAT_3fcd67b8 + iVar9 + iVar3,&DAT_3fcd67b9 + iVar9 + iVar3,
                        (uVar5 - 1 & 0xff) - iVar9);
                uVar11 = uVar11 & 0xffffcfff;
                fw_dwc2_endpoint_queue_insert(&DAT_3fcd67b8 + iVar3,uVar4,1);
                uVar4 = uVar4 + 1;
                if ((*(uint *)(&DAT_3fcc58fc + iVar1) >> 0xf & 0xf) < (uVar4 & 0xff))
                goto LAB_4038dd84;
                goto LAB_4038dc99;
              }
              iVar9 = iVar9 + 1;
            } while (uVar10 != 0 && !(bool)((byte)(uVar11 >> 4) & 1));
          }
          if ((*pcVar7 == '\0') && (-1 < (int)uVar8)) {
            uVar11 = uVar11 & 0xffffcfff;
            iVar9 = fw_dwc2_endpoint_is_queued(param_1,uVar4);
            if ((iVar9 == 0) && (memw(), (*puVar6 & 0x8000) != 0)) {
              uVar11 = uVar11 & 0xffffcfff;
              uVar5 = fw_dwc2_find_free_fifo(param_1,uVar4);
              if (uVar5 != 0) {
                *pcVar7 = (char)uVar5;
                memw();
                uVar8 = *puVar6;
                (&DAT_3fcd67d0)[param_1] =
                     (byte)(1U << 0x20 - (0x20 - (uVar5 & 0x1f))) | (&DAT_3fcd67d0)[param_1];
                memw();
                *puVar6 = uVar8 & 0x3c3fffff | uVar5 << 0x16;
              }
            }
          }
        }
      }
      else if (pcVar7[3] == '\0') {
        uVar11 = uVar11 & 0xffffcfff;
        fw_dwc2_release_idle_fifo(param_1,uVar4);
      }
      uVar4 = uVar4 + 1;
      pcVar7 = pcVar7 + 0x1c;
    } while ((uVar4 & 0xff) <= (*(uint *)(&DAT_3fcc58fc + iVar1) >> 0xf & 0xf));
  }
LAB_4038dd84:
  fw_dwc2_drain_ready_queue(param_1);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038dda0. 0 conflicting call view(s).
 * SHA-256 bf8b772cfda3c0e485e3c534df229a22d7ef6e4d9e92fb38bbbd0ab9772b0165 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dda0 FUN_4038dda0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_dwc2_in_endpoint_is_busy(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;

  param_1 = param_1 & 0xff;
  if ((param_2 >> 4 & 7) != 0) {
    return 0;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  param_2 = param_2 & 0x7f;
  iVar2 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar1 = 1;
  if ((-1 < *(int *)(iVar2 + 0x900 + param_2 * 0x20)) &&
     (uVar1 = fw_dwc2_endpoint_is_queued(param_1,param_2), uVar1 == 0)) {
    uVar1 = (uint)((&DAT_3fcc595f)[param_2 * 0x1c + param_1 * 0x3e4] != '\0');
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return uVar1;
}

/* Native entry 0x4038de20. 0 conflicting call view(s).
 * SHA-256 4a1688dcf837f2ce8fd8b1da6c1bf906eecda525393b15f7ab0bc5b474584e68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038de20 FUN_4038de20 */

undefined4 fw_usbd_set_address(uint param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)((&DAT_3fcd66e4)[(param_1 & 0xff) * 2] + 0x800);
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 & 0xfffff80f;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = (param_2 & 0x7f) << 4 | uVar2;
  return 0;
}

/* Native entry 0x4038de5c. 0 conflicting call view(s).
 * SHA-256 43015430b6ed8adf8dd9f5839bdc0ae938bae1101d354a45ef5b3f64f499297a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038de5c FUN_4038de5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbd_set_remote_wakeup(uint param_1)
{
  int iVar1;
  uint uVar2;

  iVar1 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
  memw();
  if ((*(uint *)(iVar1 + 0x808) & 1) == 0) {
    return 0xffffffff;
  }
  memw();
  uVar2 = *(uint *)(iVar1 + 0x804);
  memw();
  *(uint *)(iVar1 + 0x804) = uVar2 | 1;
  fw_usb_scheduler_delay_u8(10);
  iVar1 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
  memw();
  uVar2 = *(uint *)(iVar1 + 0x804);
  memw();
  *(uint *)(iVar1 + 0x804) = uVar2 & 0xfffffffe;
  return 0;
}

/* Native entry 0x4038dea8. 0 conflicting call view(s).
 * SHA-256 6e2e2204d246ae938f59eeeee663409f2b584f11d4d3d41bcee93c3e21371035 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dea8 FUN_4038dea8 */

undefined4 fw_usbd_get_port_speed(uint param_1)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
  memw();
  uVar1 = 3;
  if (((*(uint *)(iVar2 + 0x808) & 6) != 0) && (uVar1 = 2, (*(uint *)(iVar2 + 0x808) & 6) == 4)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x4038ded4. 0 conflicting call view(s).
 * SHA-256 5903a7bd065acc80ff5f3d4aea81d9de46864cf27954c4ac9311340b984c181c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ded4 FUN_4038ded4 */

undefined4 fw_usbd_ep_open(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_64[4];
      uint uStack_64;
      byte pad_1_uStack_4c[20];
      uint uStack_4c;
      uint uStack_48;
      byte pad_1_local_30[20];
      uint local_30;
      uint local_2c;
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;

  param_1 = param_1 & 0xff;
  bVar1 = *(byte *)(param_2 + 2);
  uVar12 = (uint)bVar1;
  uVar5 = uVar12 & 0x7f;
  iVar7 = param_1 * 0x3e4;
  if (((*(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 0xf & 0xf) < uVar5) ||
     (frame.local_30 = uVar12 & 0x70, (bVar1 & 0x70) != 0)) {
    return 0xffffffff;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  uVar12 = 1U << 0x20 - (0x20 - (uVar12 & 0x1f));
  memw();
  uVar4 = *(ushort *)(&DAT_3fcd66f4 + param_1 * 2);
  memw();
  *(ushort *)(&DAT_3fcd66f4 + param_1 * 2) = (ushort)(uVar12 ^ 0xffffffff) & uVar4;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  if ((*(byte *)(param_2 + 2) & 0x80) != 0) {
    fw_dwc2_close_iso_in(param_1,uVar5);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    frame.uStack_48 = (uint)*(byte *)(param_2 + 3);
    uVar17 = frame.uStack_48 & 3;
    if (uVar17 == 1) {
      frame.uStack_4c = (uint)(byte)(&DAT_3fcd678c)[uVar5 + param_1 * 0x10];
      if (frame.uStack_4c == 0) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb85e0);
        return 0xffffffff;
      }
      frame.uStack_64 = uVar5 << 3;
      (&DAT_3fcc595d)[uVar5 * 0x1c + iVar7] = *(undefined1 *)(param_2 + 6);
      if ((bVar1 & 0x7f) != 0) {
        iVar16 = (&DAT_3fcd66e4)[param_1 * 2];
LAB_4038e289:
        iVar7 = frame.uStack_4c - 1;
        goto LAB_4038e28d;
      }
LAB_4038e37f:
      iVar11 = (&DAT_3fcd66e4)[param_1 * 2];
      uVar4 = *(ushort *)(param_2 + 4);
      memw();
      uVar12 = uVar4 & 0x7ff;
      if ((*(uint *)(iVar11 + 0x28) >> 0x10) << 2 < uVar12) goto LAB_4038e4f4;
      *(short *)(&DAT_3fcc594c + param_1 * 0x3e4) = (short)uVar12;
      (&DAT_3fcc594e)[param_1 * 0x3e4] = (char)uVar17;
      puVar14 = (uint *)(iVar11 + 0x900);
      if (uVar12 == 0x10) {
        memw();
        uVar12 = *(uint *)(iVar11 + 0x81c);
        memw();
        *(uint *)(iVar11 + 0x81c) = uVar12 | 1;
        uVar10 = 2;
      }
      else if (uVar12 == 0x20) {
        memw();
        uVar12 = *(uint *)(iVar11 + 0x81c);
        memw();
        *(uint *)(iVar11 + 0x81c) = uVar12 | 1;
        uVar10 = 1;
      }
      else if (uVar12 == 8) {
        memw();
        uVar12 = *(uint *)(iVar11 + 0x81c);
        memw();
        *(uint *)(iVar11 + 0x81c) = uVar12 | 1;
        uVar10 = 3;
      }
      else {
        memw();
        uVar12 = *(uint *)(iVar11 + 0x81c);
        memw();
        *(uint *)(iVar11 + 0x81c) = uVar12 | 1;
        uVar10 = 0;
      }
    }
    else {
      iVar7 = uVar5 * 0x1c + iVar7;
      frame.uStack_64 = uVar5 * 8;
      frame.uStack_4c = (uint)(byte)(&DAT_3fcc595c)[iVar7];
      uVar10 = frame.local_30;
      if ((bVar1 & 0x7f) != 0) {
        uVar10 = 1;
      }
      if (uVar10 == 0) {
LAB_4038e35e:
        (&DAT_3fcc595d)[uVar5 * 0x1c + param_1 * 0x3e4] = *(undefined1 *)(param_2 + 6);
        if ((bVar1 & 0x7f) == 0) goto LAB_4038e37f;
        iVar16 = (&DAT_3fcd66e4)[param_1 * 2];
        iVar7 = 0;
        if (frame.uStack_4c != 0) goto LAB_4038e289;
      }
      else {
        if (frame.uStack_4c == 0) {
          frame.local_30 = 1;
        }
        if (frame.local_30 == 0) goto LAB_4038e35e;
        if ((&DAT_3fcd67cc)[param_1] == '\0') {
          frame.uStack_4c = fw_dwc2_find_free_fifo(param_1,uVar5);
          uVar10 = 1;
          if (frame.uStack_4c != 0) {
LAB_4038e5d8:
            bVar2 = (&DAT_3fcd67d0)[param_1];
            *(ushort *)(&DAT_3fcc595c + uVar5 * 0x1c + param_1 * 0x3e4) =
                 (ushort)frame.uStack_4c & 0xff | (ushort)*(byte *)(param_2 + 6) << 8;
            (&DAT_3fcd67d0)[param_1] = (byte)(1U << 0x20 - (0x20 - (frame.uStack_4c & 0x1f))) | bVar2;
            iVar16 = (&DAT_3fcd66e4)[param_1 * 2];
            goto LAB_4038e289;
          }
          iVar16 = (&DAT_3fcd66e4)[param_1 * 2];
          (&DAT_3fcd67cc)[param_1] = '\x01';
          uVar15 = *(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4);
          memw();
          uVar13 = *(undefined4 *)(iVar16 + 0x808);
          uVar15 = uVar15 >> 0xf & 0xf;
          if (uVar15 != 0) {
            pbVar8 = &DAT_3fcc5978 + param_1 * 0x3e4;
            piVar9 = (int *)(iVar16 + 0x920);
            do {
              uVar6 = (uint)*pbVar8;
              if (uVar6 != 0) {
                memw();
                if (*piVar9 < 0) {
                  memw();
                  uVar6 = piVar9[4];
                  *(ushort *)(pbVar8 + 6) = (ushort)((uint)uVar13 >> 8) & 0x7ff;
                  pbVar8[2] = (byte)(uVar6 >> 0x13);
                }
                else {
                  iVar7 = fw_dwc2_fifo_priority_eligible(param_1,uVar10);
                  if (iVar7 == 0) {
                    memw();
                    frame.local_28 = 0;
                    do {
                      memw();
                      frame.local_28 = frame.local_28 + 1;
                      memw();
                      if (200000 < frame.local_28) goto LAB_4038e1a2;
                      memw();
                    } while (-1 < *(int *)(iVar16 + 0x10));
                    memw();
                    frame.local_28 = 0;
                    memw();
                    *(uint *)(iVar16 + 0x10) = uVar6 << 6 | 0x20;
                    do {
                      memw();
                      frame.local_28 = frame.local_28 + 1;
                      memw();
                      if (200000 < frame.local_28) break;
                      memw();
                    } while ((*(uint *)(iVar16 + 0x10) & 0x20) != 0);
LAB_4038e1a2:
                    memw();
                    uVar18 = *(uint *)(iVar16 + 0x834);
                    bVar2 = (&DAT_3fcd67d0)[param_1];
                    memw();
                    *(uint *)(iVar16 + 0x834) =
                         1U << 0x20 - (0x20 - (uVar10 & 0x1f)) & uVar18 ^ uVar18;
                    *pbVar8 = 0;
                    (&DAT_3fcd67d0)[param_1] =
                         (byte)(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) & bVar2 ^ bVar2;
                  }
                }
              }
              uVar10 = uVar10 + 1;
              pbVar8 = pbVar8 + 0x1c;
              piVar9 = piVar9 + 8;
            } while ((uVar10 & 0xff) <= uVar15);
          }
          iVar7 = fw_dwc2_fifo_priority_eligible(param_1,uVar5);
          if (iVar7 == 0) {
            (&DAT_3fcc595d)[uVar5 * 0x1c + param_1 * 0x3e4] = *(undefined1 *)(param_2 + 6);
            iVar7 = 0;
          }
          else {
            frame.uStack_4c = fw_dwc2_find_free_fifo(param_1,uVar5);
            bVar2 = *(byte *)(param_2 + 6);
            if (frame.uStack_4c != 0) {
              (&DAT_3fcd67d0)[param_1] =
                   (byte)(1U << 0x20 - (0x20 - (frame.uStack_4c & 0x1f))) | (&DAT_3fcd67d0)[param_1];
              *(ushort *)(&DAT_3fcc595c + uVar5 * 0x1c + param_1 * 0x3e4) =
                   (ushort)frame.uStack_4c & 0xff | (ushort)bVar2 << 8;
              goto LAB_4038e289;
            }
            (&DAT_3fcc595d)[uVar5 * 0x1c + param_1 * 0x3e4] = bVar2;
            iVar7 = 0;
          }
        }
        else {
          iVar16 = fw_dwc2_fifo_priority_eligible(param_1,uVar5);
          if (iVar16 == 0) {
            (&DAT_3fcc595d)[iVar7] = *(undefined1 *)(param_2 + 6);
            iVar16 = (&DAT_3fcd66e4)[param_1 * 2];
            iVar7 = 0;
            frame.uStack_4c = 0;
          }
          else {
            frame.uStack_4c = fw_dwc2_find_free_fifo(param_1,uVar5);
            if (frame.uStack_4c != 0) goto LAB_4038e5d8;
            iVar16 = (&DAT_3fcd66e4)[param_1 * 2];
            (&DAT_3fcc595d)[iVar7] = *(undefined1 *)(param_2 + 6);
            iVar7 = 0;
          }
        }
      }
LAB_4038e28d:
      uVar3 = *(undefined1 *)(param_2 + 5);
      memw();
      uVar10 = CONCAT11(uVar3,*(undefined1 *)(param_2 + 4)) & 0x7ff;
      if ((*(uint *)(iVar7 * 4 + iVar16 + 0x104) >> 0x10) << 2 < uVar10) {
LAB_4038e4f4:
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar7 = uVar5 * 0x20;
      iVar16 = (frame.uStack_64 - uVar5) * 4 + param_1 * 0x3e4;
      (&DAT_3fcc594e)[iVar16] = (char)uVar17;
      iVar11 = (&DAT_3fcd66e4)[param_1 * 2];
      memw();
      uVar15 = *(uint *)(iVar11 + 0x81c);
      *(short *)(&DAT_3fcc594c + iVar16) = (short)uVar10;
      memw();
      *(uint *)(iVar11 + 0x81c) = uVar12 | uVar15;
      puVar14 = (uint *)(iVar11 + 0x900 + iVar7);
      memw();
      if ((int)*puVar14 < 0) {
        memw();
        frame.local_2c = 0;
        memw();
        uVar12 = *puVar14;
        memw();
        *puVar14 = uVar12 | 0x8000000;
        memw();
        uVar12 = *puVar14;
        memw();
        *puVar14 = uVar12 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        do {
          memw();
          if (-1 < (int)*puVar14) break;
          memw();
          frame.local_2c = frame.local_2c + 1;
          memw();
        } while (frame.local_2c < 50000);
        memw();
        puVar14[2] = 2;
      }
      memw();
      uVar12 = *puVar14;
      memw();
      *puVar14 = uVar12 & 0x3c1fffff;
      if (uVar17 == 1) {
        fw_dwc2_remove_scheduled_transfer(param_1,uVar5,1);
        iVar11 = (&DAT_3fcd66e4)[param_1 * 2];
        frame.uStack_48 = (uint)*(byte *)(param_2 + 3);
        puVar14 = (uint *)(iVar11 + 0x900 + iVar7);
      }
      else if ((&DAT_3fcd67cc)[param_1] != '\0') {
        fw_dwc2_remove_scheduled_transfer(param_1,uVar5,0);
        frame.uStack_4c = (uint)(byte)(&DAT_3fcc595c)[(frame.uStack_64 - uVar5) * 4 + param_1 * 0x3e4];
        iVar11 = (&DAT_3fcd66e4)[param_1 * 2];
        frame.uStack_48 = (uint)*(byte *)(param_2 + 3);
        puVar14 = (uint *)(iVar11 + 0x900 + iVar7);
      }
    }
    memw();
    uVar12 = *puVar14;
    memw();
    *puVar14 = (frame.uStack_48 & 3) << 0x12 | uVar10 | uVar12 | frame.uStack_4c << 0x16 | 0x10008000;
    if ((frame.uStack_4c != 0) || ((bVar1 & 0x7f) == 0)) {
      memw();
      frame.local_24 = 0;
      do {
        memw();
        frame.local_24 = frame.local_24 + 1;
        memw();
        if (200000 < frame.local_24) goto LAB_4038e41d;
        memw();
      } while (-1 < *(int *)(iVar11 + 0x10));
      memw();
      frame.local_24 = 0;
      memw();
      *(uint *)(iVar11 + 0x10) = frame.uStack_4c << 6 | 0x20;
      do {
        memw();
        frame.local_24 = frame.local_24 + 1;
        memw();
        if (200000 < frame.local_24) break;
        memw();
      } while ((*(uint *)(iVar11 + 0x10) & 0x20) != 0);
    }
LAB_4038e41d:
    uVar10 = *(uint *)(&DAT_3fcd6788 + param_1 * 4);
    uVar12 = 1U << 0x20 - (0x20 - (uVar5 + 0x10 & 0x1f));
    uVar5 = uVar10 | uVar12;
    if (uVar17 != 1) {
      uVar5 = uVar12 & uVar10 ^ uVar10;
    }
    *(uint *)(&DAT_3fcd6788 + param_1 * 4) = uVar5;
    fw_xPortInIsrContext();
    goto LAB_4038e008;
  }
  iVar7 = uVar5 * 0x1c + iVar7;
  uVar10 = *(ushort *)(param_2 + 4) & 0x7ff;
  *(short *)(&DAT_3fcc5b0c + iVar7) = (short)uVar10;
  bVar2 = *(byte *)(param_2 + 3);
  uVar17 = (uint)bVar2;
  (&DAT_3fcc5b0e)[iVar7] = (char)(uVar17 & 3);
  iVar7 = (&DAT_3fcd66e4)[param_1 * 2];
  iVar16 = uVar5 * 0x20;
  if ((bVar1 & 0x7f) == 0) {
    if (uVar10 == 0x10) {
      memw();
      uVar10 = *(uint *)(iVar7 + 0x81c);
      memw();
      *(uint *)(iVar7 + 0x81c) = uVar10 | 0x10000;
      uVar10 = 2;
    }
    else if (uVar10 == 0x20) {
      memw();
      uVar10 = *(uint *)(iVar7 + 0x81c);
      memw();
      *(uint *)(iVar7 + 0x81c) = uVar10 | 0x10000;
      uVar10 = 1;
    }
    else if (uVar10 == 8) {
      memw();
      uVar15 = *(uint *)(iVar7 + 0x81c);
      uVar10 = 3;
      memw();
      *(uint *)(iVar7 + 0x81c) = uVar15 | 0x10000;
    }
    else {
      memw();
      uVar10 = *(uint *)(iVar7 + 0x81c);
      memw();
      *(uint *)(iVar7 + 0x81c) = uVar10 | 0x10000;
      uVar10 = uVar5;
    }
    memw();
    uVar15 = *(uint *)(iVar7 + 0xb00);
    memw();
    *(uint *)(iVar7 + 0xb00) = (uVar17 & 3) << 0x12 | uVar10 | uVar15 | 0x10008000;
LAB_4038dfe7:
    if ((uVar17 & 3) == 1) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
      iVar7 = (&DAT_3fcd66e4)[param_1 * 2];
      memw();
      if (-1 < *(int *)(iVar7 + 0xb00 + iVar16)) {
        *(undefined4 *)(&DAT_3fcc5b14 + uVar5 * 0x1c + param_1 * 0x3e4) = 0;
      }
      *(uint *)(&DAT_3fcd6788 + param_1 * 4) = *(uint *)(&DAT_3fcd6788 + param_1 * 4) | uVar12;
      fw_xPortInIsrContext();
      goto LAB_4038e008;
    }
  }
  else {
    memw();
    uVar15 = *(uint *)(iVar7 + 0x81c);
    memw();
    *(uint *)(iVar7 + 0x81c) = 1U << 0x20 - (0x20 - (uVar5 + 0x10 & 0x1f)) | uVar15;
    puVar14 = (uint *)(iVar7 + 0xb00 + iVar16);
    memw();
    if ((~*puVar14 & 0xc0000000) == 0) {
      memw();
      uVar15 = *(uint *)(iVar7 + 0x14);
      memw();
      if ((uVar15 & 0x80) == 0) {
        memw();
        uVar6 = *(uint *)(iVar7 + 0x804);
        memw();
        *(uint *)(iVar7 + 0x804) = uVar6 | 0x200;
        do {
          memw();
          if ((*(uint *)(iVar7 + 0x14) & 0x80) != 0) break;
          memw();
          frame.local_30 = frame.local_30 + 1;
          memw();
        } while (frame.local_30 < 50000);
      }
      memw();
      uVar6 = *puVar14;
      memw();
      *puVar14 = uVar6 | 0x48000000;
      memw();
      frame.local_30 = 0;
      do {
        memw();
        if ((puVar14[2] & 2) != 0) break;
        memw();
        frame.local_30 = frame.local_30 + 1;
        memw();
      } while (frame.local_30 < 50000);
      memw();
      puVar14[2] = 2;
      if ((uVar15 & 0x80) == 0) {
        memw();
        uVar15 = *(uint *)(iVar7 + 0x804);
        memw();
        *(uint *)(iVar7 + 0x804) = uVar15 | 0x400;
      }
    }
    memw();
    uVar15 = *puVar14;
    memw();
    *puVar14 = uVar15 & 0x3fdfffff;
    puVar14 = (uint *)(iVar7 + 0xb00 + iVar16);
    memw();
    uVar15 = *puVar14;
    memw();
    *puVar14 = (uVar17 & 3) << 0x12 | uVar10 | uVar15 | 0x10008000;
    if ((bVar2 & 3) != 0) goto LAB_4038dfe7;
    memw();
    if (-1 < (int)*puVar14) {
      memw();
      puVar14[4] = 0x20080008;
    }
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  *(uint *)(&DAT_3fcd6788 + param_1 * 4) =
       *(uint *)(&DAT_3fcd6788 + param_1 * 4) & (uVar12 ^ 0xffffffff);
  fw_xPortInIsrContext();
LAB_4038e008:
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return 0;
}

/* Native entry 0x4038e7f0. 1 conflicting call view(s).
 * SHA-256 6ab4f122d86907575013382aa6a9311265153d7c6ba95c06b6e06bf7ceafb264 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e7f0 FUN_4038e7f0 */

undefined4 fw_usbd_ep_close(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint local_24;

  memw();
  param_1 = param_1 & 0xff;
  local_24 = param_2 & 0x70;
  if ((param_2 & 0x70) != 0) {
    return 0xffffffff;
  }
  uVar1 = param_2 & 0x7f;
  if ((param_2 & 0x80) == 0) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    *(uint *)(&DAT_3fcd6788 + param_1 * 4) =
         (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) &
         *(uint *)(&DAT_3fcd6788 + param_1 * 4);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
    iVar4 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar3 = (uint *)(uVar1 * 0x20 + iVar4 + 0xb00);
    memw();
    if ((int)*puVar3 < 0) {
      memw();
      uVar1 = *(uint *)(iVar4 + 0x14) & 0x80;
      if ((*(uint *)(iVar4 + 0x14) & 0x80) == 0) {
        memw();
        uVar2 = *(uint *)(iVar4 + 0x804);
        memw();
        *(uint *)(iVar4 + 0x804) = uVar2 | 0x200;
        memw();
        local_24 = uVar1;
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (50000 < local_24) break;
          memw();
        } while ((*(uint *)(iVar4 + 0x14) & 0x80) == 0);
      }
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 | 0x8000000;
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
      memw();
      local_24 = 0;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (50000 < local_24) break;
        memw();
      } while ((puVar3[2] & 2) == 0);
      memw();
      puVar3[2] = 2;
      if (uVar1 == 0) {
        memw();
        uVar1 = *(uint *)(iVar4 + 0x804);
        memw();
        *(uint *)(iVar4 + 0x804) = uVar1 | 0x400;
      }
    }
    memw();
    uVar2 = *(uint *)(iVar4 + 0x83c);
    uVar1 = 0x10000U << 0x20 - (0x20 - (param_2 & 7)) ^ 0xffffffff;
    memw();
    *(uint *)(iVar4 + 0x83c) = uVar2 & uVar1;
    memw();
    uVar2 = *(uint *)(iVar4 + 0x81c);
    memw();
    *(uint *)(iVar4 + 0x81c) = uVar1 & uVar2;
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 & 0x3fdfffff;
    memw();
    *puVar3 = 0;
  }
  else {
    fw_dwc2_close_iso_in(param_1,uVar1);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    iVar4 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar3 = (uint *)(iVar4 + 0x900 + uVar1 * 0x20);
    memw();
    if ((int)*puVar3 < 0) {
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 | 0x8000000;
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
      memw();
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (50000 < local_24) break;
        memw();
      } while ((int)*puVar3 < 0);
      memw();
      puVar3[2] = 2;
    }
    memw();
    uVar5 = *(uint *)(iVar4 + 0x83c);
    uVar2 = 1U << 0x20 - (0x20 - (param_2 & 7)) ^ 0xffffffff;
    memw();
    *(uint *)(iVar4 + 0x83c) = uVar5 & uVar2;
    memw();
    uVar5 = *(uint *)(iVar4 + 0x81c);
    memw();
    *(uint *)(iVar4 + 0x81c) = uVar2 & uVar5;
    memw();
    uVar2 = *puVar3;
    memw();
    *puVar3 = uVar2 & 0x3fdfffff;
    memw();
    *puVar3 = 0;
    if (uVar1 != 0) {
      fw_dwc2_remove_scheduled_transfer__gh_args2(param_1,uVar1);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
  }
  return 0;
}

/* Native entry 0x4038ea34. 1 conflicting call view(s).
 * SHA-256 99ba5670cbcbb518fd79e63c26ae20be4c81296b5c33f9087b500cf8c49e8bad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ea34 FUN_4038ea34 */

undefined4 fw_usbd_ep_set_stall(uint param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  param_1 = param_1 & 0xff;
  frame.local_28 = param_2 & 0x70;
  if ((param_2 & 0x70) != 0) {
    return 0xffffffff;
  }
  uVar5 = param_2 & 0x7f;
  iVar6 = uVar5 * 0x20;
  if ((param_2 & 0x80) == 0) {
    puVar4 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0xb00 + iVar6);
    memw();
    if (-1 < (int)*puVar4) {
      if (uVar5 != 0) {
        memw();
        uVar5 = *puVar4;
        memw();
        *puVar4 = uVar5 & 0xbfffffff;
        memw();
        uVar5 = *puVar4;
        memw();
        *puVar4 = uVar5 | 0x200000;
        return 0;
      }
      memw();
      uVar5 = *puVar4;
      memw();
      *puVar4 = uVar5 | 0x200000;
      cVar1 = (&DAT_3fcc590e)[param_1 * 0x3e4];
      goto joined_r0x4038eb94;
    }
    memw();
    uVar3 = *puVar4;
    memw();
    *puVar4 = uVar3 | 0x200000;
joined_r0x4038eaa3:
    if (uVar5 != 0) {
      return 0;
    }
    cVar1 = (&DAT_3fcc590e)[param_1 * 0x3e4];
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    iVar7 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar2 = (uint *)(iVar7 + 0x900);
    puVar4 = puVar2 + uVar5 * 8;
    memw();
    if ((int)*puVar4 < 0) {
      if (uVar5 != 0) {
        memw();
        memw();
        uVar3 = *puVar4;
        memw();
        *puVar4 = uVar3 | 0x8000000;
        memw();
        uVar3 = *puVar4;
        memw();
        *puVar4 = uVar3 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        do {
          memw();
          frame.local_28 = frame.local_28 + 1;
          memw();
          if (50000 < frame.local_28) break;
          memw();
        } while ((int)*puVar4 < 0);
        cVar1 = (&DAT_3fcd67cc)[param_1];
        memw();
        puVar4[2] = 2;
        if (cVar1 == '\0') {
          memw();
          uVar3 = *puVar4;
          memw();
          frame.local_24 = 0;
          do {
            memw();
            frame.local_24 = frame.local_24 + 1;
            memw();
            if (200000 < frame.local_24) goto LAB_4038ecc2;
            memw();
          } while (-1 < *(int *)(iVar7 + 0x10));
          memw();
          frame.local_24 = 0;
          memw();
          *(uint *)(iVar7 + 0x10) = uVar3 >> 0x10 & 0x3c0 | 0x20;
          do {
            memw();
            frame.local_24 = frame.local_24 + 1;
            memw();
            if (200000 < frame.local_24) break;
            memw();
          } while ((*(uint *)(iVar7 + 0x10) & 0x20) != 0);
LAB_4038ecc2:
          memw();
          uVar3 = *(uint *)(iVar7 + 0x834);
          memw();
          *(uint *)(iVar7 + 0x834) = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & uVar3;
        }
        else {
          fw_dwc2_remove_scheduled_transfer(param_1,uVar5,0);
          puVar4 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + iVar6);
        }
        iVar6 = uVar5 * 0x1c + param_1 * 0x3e4;
        memw();
        uVar3 = *puVar4;
        *(undefined4 *)(&DAT_3fcc5954 + iVar6) = 0;
        *(undefined4 *)(&DAT_3fcc5958 + iVar6) = 0;
        goto joined_r0x4038ec39;
      }
    }
    else if (uVar5 != 0) {
      if ((&DAT_3fcd67cc)[param_1] == '\0') {
        memw();
        uVar3 = *puVar4;
      }
      else {
        fw_dwc2_remove_scheduled_transfer__gh_args2(param_1,uVar5);
        puVar4 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + iVar6);
        memw();
        uVar3 = *puVar4;
      }
joined_r0x4038ec39:
      if ((int)uVar3 < 0) {
        memw();
        uVar5 = *puVar4;
        memw();
        *puVar4 = uVar5 | 0x200000;
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb85e0);
        return 0;
      }
      memw();
      uVar3 = *puVar4;
      memw();
      *puVar4 = uVar3 & 0xbfffffff;
      memw();
      uVar3 = *puVar4;
      memw();
      *puVar4 = uVar3 | 0x200000;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb85e0);
      goto joined_r0x4038eaa3;
    }
    memw();
    memw();
    uVar5 = *puVar2;
    memw();
    *puVar2 = uVar5 | 0x200000;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
    cVar1 = (&DAT_3fcc590e)[param_1 * 0x3e4];
  }
joined_r0x4038eb94:
  if (cVar1 != '\0') {
    iVar6 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar6 + 0xb10) = 0x20080008;
    memw();
    *(undefined **)(iVar6 + 0xb14) = &DAT_3fcc58e8 + param_1 * 0x3e4;
    memw();
    uVar5 = *(uint *)(iVar6 + 0xb00);
    memw();
    *(uint *)(iVar6 + 0xb00) = uVar5 | 0x80008000;
  }
  return 0;
}

/* Native entry 0x4038ed40. 0 conflicting call view(s).
 * SHA-256 16bc108873b519cdbb3224b8739999f83b27d75a8f6a33306a875549417847c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ed40 FUN_4038ed40 */

undefined4 fw_usbd_ep_clear_stall(uint param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  param_1 = param_1 & 0xff;
  if ((param_2 >> 4 & 7) != 0) {
    return 0xffffffff;
  }
  uVar4 = param_2 & 0x7f;
  if ((param_2 & 0x80) == 0) {
    puVar1 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0xb00 + uVar4 * 0x20);
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xffdfffff;
    if ((byte)((&DAT_3fcc5b0e)[uVar4 * 0x1c + param_1 * 0x3e4] - 2) < 2) {
      memw();
      uVar4 = *puVar1;
      memw();
      *puVar1 = uVar4 | 0x10000000;
    }
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    puVar1 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + uVar4 * 0x20);
    memw();
    uVar2 = *puVar1;
    uVar3 = uVar2 & 0x3fdfffff;
    if ((-1 < (int)uVar2) && ((byte)((&DAT_3fcc594e)[uVar4 * 0x1c + param_1 * 0x3e4] - 2) < 2)) {
      uVar3 = uVar3 | 0x10000000;
    }
    memw();
    *puVar1 = uVar3;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
  }
  return 0;
}

/* Native entry 0x4038ee20. 1 conflicting call view(s).
 * SHA-256 69b5b13257535be82fde66263b3836b8522c37f2ca705aaec328aa7bcb2c098f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ee20 FUN_4038ee20 */

void fw_dwc2_in_fifo_cancel(uint param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_24;

  param_1 = param_1 & 0xff;
  if ((param_2 & 0x70) == 0) {
    uVar1 = param_2 & 0x7f;
    if (uVar1 == 0) {
      memw();
      return;
    }
    if ((&DAT_3fcd67cc)[param_1] != '\0') {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
      if (((&DAT_3fcd67cc)[param_1] != '\0') &&
         (iVar3 = (&DAT_3fcd66e4)[param_1 * 2], memw(), -1 < *(int *)(iVar3 + 0x900 + uVar1 * 0x20))
         ) {
        fw_dwc2_remove_scheduled_transfer__gh_args2(param_1,uVar1);
        iVar3 = uVar1 * 0x1c + param_1 * 0x3e4;
        *(uint *)(&DAT_3fcc5954 + iVar3) = param_2 & 0x70;
        *(uint *)(&DAT_3fcc5958 + iVar3) = param_2 & 0x70;
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb85e0);
        return;
      }
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb85e0);
    }
    puVar2 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + uVar1 * 0x20);
    memw();
    uVar4 = *puVar2 >> 0x16 & 0xf;
    if ((uVar4 != 0) && (memw(), -1 < (int)*puVar2)) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
      iVar3 = (&DAT_3fcd66e4)[param_1 * 2];
      memw();
      local_24 = 0;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (200000 < local_24) goto LAB_4038eeac;
        memw();
      } while (-1 < *(int *)(iVar3 + 0x10));
      memw();
      local_24 = 0;
      memw();
      *(uint *)(iVar3 + 0x10) = uVar4 << 6 | 0x20;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (200000 < local_24) break;
        memw();
      } while ((*(uint *)(iVar3 + 0x10) & 0x20) != 0);
LAB_4038eeac:
      memw();
      uVar4 = *(uint *)(iVar3 + 0x834);
      memw();
      *(uint *)(iVar3 + 0x834) = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & uVar4;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb85e0);
      iVar3 = uVar1 * 0x1c + param_1 * 0x3e4;
      *(undefined4 *)(&DAT_3fcc5954 + iVar3) = 0;
      *(undefined4 *)(&DAT_3fcc5958 + iVar3) = 0;
    }
  }
  return;
}

/* Native entry 0x4038efb4. 0 conflicting call view(s).
 * SHA-256 39715ac80b6aa5de3a502cb975ec83799b2c0ed7e188e1b0ba82d85827c61a6e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038efb4 FUN_4038efb4 */

uint fw_usbd_ep_is_stalled(uint param_1, uint param_2, byte *param_3)
{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  uVar1 = param_2 & 0x70;
  if ((param_2 & 0x70) == 0) {
    iVar3 = (&DAT_3fcd66e4)[(param_1 & 0xff) * 2];
    iVar4 = (param_2 & 0x7f) * 0x20;
    if ((param_2 & 0x80) != 0) {
      memw();
      *param_3 = (byte)(*(uint *)(iVar3 + 0x900 + iVar4) >> 0x15) & 1;
      return uVar1;
    }
    memw();
    bVar2 = (byte)(*(uint *)(iVar3 + 0xb00 + iVar4) >> 0x15) & 1;
  }
  else {
    bVar2 = 0;
    uVar1 = 0xffffffff;
  }
  *param_3 = bVar2;
  return uVar1;
}

/* Native entry 0x4038f000. 0 conflicting call view(s).
 * SHA-256 cba676c0d64de5f371214f8155fb88f93561b5935ee918bddb866e47ad1c529c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f000 FUN_4038f000 */

undefined4 fw_usbd_ep_start_write(uint param_1, uint param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      uint uStack_34;
      int iStack_30;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  param_1 = param_1 & 0xff;
  if ((param_3 & 3) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_3 == 0) && (param_4 != 0)) {
    return 0xffffffff;
  }
  if ((param_2 & 0x70) != 0) {
    return 0xfffffffe;
  }
  uVar2 = param_2 & 0x7f;
  iVar7 = (&DAT_3fcd66e4)[param_1 * 2];
  iVar6 = iVar7 + 0x900;
  if (uVar2 != 0) {
    frame.iStack_30 = uVar2 * 0x20;
    puVar4 = (uint *)(frame.iStack_30 + iVar6);
    memw();
    if ((*puVar4 & 0x7ff) == 0) {
      return 0xfffffffe;
    }
    iVar3 = uVar2 * 0x1c + param_1 * 0x3e4;
    (&DAT_3fcc5960)[iVar3] = (char)(param_2 & 0x70);
    memw();
    uVar5 = puVar4[4];
    *(uint *)(&DAT_3fcc5958 + iVar3) = param_2 & 0x70;
    *(uint *)(&DAT_3fcc5950 + iVar3) = param_3;
    *(uint *)(&DAT_3fcc5964 + iVar3) = param_3;
    *(uint *)(&DAT_3fcc5954 + iVar3) = param_4;
    memw();
    puVar4[4] = uVar5 & 0xe007ffff;
    memw();
    uVar5 = puVar4[4];
    frame.uStack_34 = uVar2 << 3;
    memw();
    puVar4[4] = uVar5 & 0xfff80000;
    if (param_4 != 0) {
      uVar1 = *(ushort *)(&DAT_3fcc594c + iVar3);
      memw();
      uVar5 = puVar4[4];
      memw();
      puVar4[4] = (((param_4 - 1) + (uint)uVar1) / (uint)uVar1 & 0x3ff) << 0x13 | uVar5;
      memw();
      uVar5 = puVar4[4];
      memw();
      puVar4[4] = param_4 & 0x7ffff | uVar5;
      goto LAB_4038f077;
    }
    memw();
    uVar5 = puVar4[4];
    memw();
    puVar4[4] = uVar5 | 0x80000;
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    if ((&DAT_3fcd67cc)[param_1] == '\0') goto LAB_4038f194;
LAB_4038f212:
    fw_dwc2_schedule_in(param_1,uVar2,param_4);
    fw_xPortInIsrContext();
    goto LAB_4038f0f8;
  }
  iVar3 = param_1 * 0x3e4;
  *(uint *)(&DAT_3fcc5950 + iVar3) = param_3;
  *(uint *)(&DAT_3fcc5964 + iVar3) = param_3;
  (&DAT_3fcc5960)[iVar3] = 0;
  *(uint *)(&DAT_3fcc5954 + iVar3) = param_4;
  *(undefined4 *)(&DAT_3fcc5958 + iVar3) = 0;
  if (param_4 == 0) {
    memw();
    *(undefined4 *)(iVar7 + 0x910) = 0x80000;
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    frame.iStack_30 = 0;
LAB_4038f194:
    puVar4 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + frame.iStack_30);
    memw();
    uVar2 = *puVar4;
    memw();
    *puVar4 = uVar2 | 0x84000000;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
    return 0;
  }
  uVar5 = (uint)*(ushort *)(&DAT_3fcc594c + iVar3);
  param_4 = (param_4 < uVar5) * param_4 + (param_4 >= uVar5) * uVar5;
  *(uint *)(&DAT_3fcc5954 + iVar3) = param_4;
  memw();
  *(uint *)(iVar7 + 0x910) = param_4 | 0x80000;
  frame.uStack_34 = 0;
LAB_4038f077:
  if ((&DAT_3fcc594e)[(frame.uStack_34 - uVar2) * 4 + param_1 * 0x3e4] == '\x01') {
    memw();
    puVar4 = (uint *)(iVar6 + uVar2 * 0x20);
    if ((*(uint *)(iVar7 + 0x808) & 0x100) == 0) {
      memw();
      uVar5 = *puVar4;
      memw();
      *puVar4 = uVar5 & 0xefffffff;
      memw();
      uVar5 = *puVar4;
      memw();
      *puVar4 = uVar5 | 0x20000000;
    }
    else {
      memw();
      uVar5 = *puVar4;
      memw();
      *puVar4 = uVar5 & 0xdfffffff;
      memw();
      uVar5 = *puVar4;
      memw();
      *puVar4 = uVar5 | 0x10000000;
    }
LAB_4038f2c6:
    memw();
    uVar5 = puVar4[4];
    memw();
    puVar4[4] = uVar5 & 0x9fffffff;
    iVar6 = fw_usbd_get_ep_mult(param_1,param_2 & 0xff);
    iVar7 = (&DAT_3fcd66e4)[param_1 * 2] + 0x900 + uVar2 * 0x20;
    memw();
    uVar5 = *(uint *)(iVar7 + 0x10);
    memw();
    *(uint *)(iVar7 + 0x10) = (iVar6 + 1U & 3) << 0x1d | uVar5;
  }
  else if ((&DAT_3fcc594e)[(frame.uStack_34 - uVar2) * 4 + param_1 * 0x3e4] == '\x03') {
    puVar4 = (uint *)(uVar2 * 0x20 + iVar6);
    goto LAB_4038f2c6;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  if ((uVar2 == 0) || ((&DAT_3fcd67cc)[param_1] == '\0')) {
    if ((&DAT_3fcc590e)[param_1 * 0x3e4] != '\0') goto LAB_4038f0d1;
    iVar6 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar4 = (uint *)(iVar6 + 0x900 + uVar2 * 0x20);
    memw();
    uVar5 = *puVar4;
    memw();
    *puVar4 = uVar5 | 0x84000000;
    if (param_4 != 0) {
      if (((&DAT_3fcc594e)[(frame.uStack_34 - uVar2) * 4 + param_1 * 0x3e4] != '\x03') &&
         ((&DAT_3fcc594e)[(frame.uStack_34 - uVar2) * 4 + param_1 * 0x3e4] != '\0')) {
        memw();
        uVar2 = *(uint *)(iVar6 + 0x834);
        memw();
        *(uint *)(iVar6 + 0x834) = 1U << 0x20 - (0x20 - (param_2 & 0xf)) | uVar2;
        fw_xPortInIsrContext();
        goto LAB_4038f0f8;
      }
      fw_dwc2_tx_fifo_empty_process(param_1,uVar2);
      iVar7 = (frame.uStack_34 - uVar2) * 4 + param_1 * 0x3e4;
      if (*(uint *)(&DAT_3fcc5958 + iVar7) < *(uint *)(&DAT_3fcc5954 + iVar7)) {
        memw();
        uVar2 = *(uint *)(iVar6 + 0x834);
        memw();
        *(uint *)(iVar6 + 0x834) = 1U << 0x20 - (0x20 - (param_2 & 0xf)) | uVar2;
        fw_xPortInIsrContext();
        goto LAB_4038f0f8;
      }
    }
  }
  else {
    if ((&DAT_3fcc590e)[param_1 * 0x3e4] == '\0') goto LAB_4038f212;
LAB_4038f0d1:
    puVar4 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + uVar2 * 0x20);
    memw();
    puVar4[5] = param_3;
    memw();
    uVar2 = *puVar4;
    memw();
    *puVar4 = uVar2 | 0x84000000;
  }
  fw_xPortInIsrContext();
LAB_4038f0f8:
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return 0;
}

/* Native entry 0x4038f3a0. 0 conflicting call view(s).
 * SHA-256 faf333a9287c507ccc48488afaca83ee06d18b89be4f515adcb5f785d11a4872 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f3a0 FUN_4038f3a0 */

undefined4 fw_usbd_ep_start_read(uint param_1, uint param_2, uint param_3, uint param_4)
{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  param_1 = param_1 & 0xff;
  if ((param_3 & 3) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_3 == 0) && (param_4 != 0)) {
    return 0xffffffff;
  }
  if (((param_2 >> 4 & 7) != 0) ||
     ((uVar4 = param_2 & 0x7f, uVar4 != 0 &&
      (iVar5 = (&DAT_3fcd66e4)[param_1 * 2], memw(),
      (*(uint *)(iVar5 + 0xb00 + uVar4 * 0x20) & 0x7ff) == 0)))) {
    return 0xfffffffe;
  }
  memw();
  uVar2 = *(ushort *)(&DAT_3fcd66f4 + param_1 * 2) >> (param_2 & 0x1f);
  if ((uVar2 & 1) == 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar6 = (uint *)(uVar4 * 0x20 + iVar9 + 0xb00);
    iVar7 = param_1 * 0x3e4 + uVar4 * 0x1c;
    memw();
    uVar3 = puVar6[4];
    *(uint *)(&DAT_3fcc5b18 + iVar7) = uVar2 & 1;
    *(uint *)(&DAT_3fcc5b10 + iVar7) = param_3;
    *(uint *)(&DAT_3fcc5b14 + iVar7) = param_4;
    iVar5 = param_1 * 0x3e4;
    cVar1 = (&DAT_3fcc590e)[iVar5];
    memw();
    puVar6[4] = uVar3 & 0xe007ffff;
    memw();
    uVar3 = puVar6[4];
    memw();
    puVar6[4] = uVar3 & 0xfff80000;
    if (param_4 == 0) {
      memw();
      uVar4 = puVar6[4];
      memw();
      puVar6[4] = uVar4 | 0x80000;
      uVar2 = *(ushort *)(&DAT_3fcc5b0c + iVar7);
      memw();
      uVar4 = puVar6[4];
      memw();
      puVar6[4] = uVar2 | uVar4;
      memw();
      uVar4 = *puVar6;
      memw();
      *puVar6 = uVar4 | 0x84000000;
    }
    else {
      if (uVar4 == 0) {
        uVar8 = (uint)*(ushort *)(&DAT_3fcc5b0c + iVar5);
        memw();
        uVar3 = puVar6[4];
        uVar8 = (uVar8 < param_4) * uVar8 + (uVar8 >= param_4) * param_4;
        *(uint *)(&DAT_3fcc5b14 + iVar5) = uVar8;
        memw();
        puVar6[4] = uVar3 | 0x80000;
        memw();
        uVar3 = puVar6[4];
        memw();
        puVar6[4] = uVar3 | uVar8;
      }
      else {
        uVar2 = *(ushort *)(&DAT_3fcc5b0c + iVar7);
        memw();
        uVar3 = puVar6[4];
        memw();
        puVar6[4] = (((param_4 - 1) + (uint)uVar2) / (uint)uVar2 & 0x3ff) << 0x13 | uVar3;
        memw();
        uVar3 = puVar6[4];
        memw();
        puVar6[4] = param_4 & 0x7ffff | uVar3;
      }
      if (cVar1 != '\0') {
        memw();
        puVar6[5] = param_3;
      }
      if ((&DAT_3fcc5b0e)[uVar4 * 0x1c + param_1 * 0x3e4] == '\x01') {
        memw();
        if ((*(uint *)(iVar9 + 0x808) & 0x100) == 0) {
          memw();
          uVar4 = *puVar6;
          memw();
          *puVar6 = uVar4 & 0xefffffff;
          memw();
          uVar4 = *puVar6;
          memw();
          *puVar6 = uVar4 | 0x20000000;
        }
        else {
          memw();
          uVar4 = *puVar6;
          memw();
          *puVar6 = uVar4 & 0xdfffffff;
          memw();
          uVar4 = *puVar6;
          memw();
          *puVar6 = uVar4 | 0x10000000;
        }
      }
      memw();
      uVar4 = *puVar6;
      memw();
      *puVar6 = uVar4 | 0x84000000;
    }
  }
  return 0;
}

/* Native entry 0x4038f594. 0 conflicting call view(s).
 * SHA-256 7050c0038970bde2c5501e91cab2907dab674eb9cf9b05a089f5c0b0b39b1b2e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f594 FUN_4038f594 */

uint fw_dwc2_try_arm_setup_out(uint param_1, uint param_2, undefined4 param_3, uint param_4)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;

  uVar3 = param_2 & 0xff;
  param_1 = param_1 & 0xff;
  if (uVar3 < 0x10) {
    memw();
    uVar1 = *(ushort *)(&DAT_3fcd66f4 + param_1 * 2);
    memw();
    uVar1 = (*(ushort *)(&DAT_3fcd66f8 + param_1 * 2) | uVar1) >> (param_2 & 0x1f);
    uVar2 = uVar1 & 1;
    if ((uVar1 & 1) == 0) {
      iVar4 = uVar3 * 0x1c + param_1 * 0x3e4;
      puVar5 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0xb00 + uVar3 * 0x20);
      memw();
      uVar3 = puVar5[4];
      *(undefined4 *)(&DAT_3fcc5b10 + iVar4) = param_3;
      *(uint *)(&DAT_3fcc5b14 + iVar4) = param_4;
      *(uint *)(&DAT_3fcc5b18 + iVar4) = uVar2;
      if ((uVar3 >> 0x1d & 3) != 0) {
        memw();
        puVar5[4] = param_4 | 0x20080000;
        memw();
        uVar3 = *puVar5;
        memw();
        *puVar5 = uVar3 | 0x84000000;
        memw();
        if ((puVar5[4] >> 0x1d & 3) != 0) {
          return uVar2;
        }
        memw();
        uVar3 = *puVar5;
        memw();
        *puVar5 = uVar3 | 0x8000000;
      }
    }
  }
  return 1;
}

/* Native entry 0x4038f644. 0 conflicting call view(s).
 * SHA-256 d81b7d8c3e33572b5cc7fef3188292ebdf5b302dfa1dbebc4391f6e4c489e0f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f644 FUN_4038f644 */

void fw_dwc2_check_iso_in_frame(uint param_1, uint param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  param_1 = param_1 & 0xff;
  if ((param_2 & 0x70) != 0) {
    return;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  param_2 = param_2 & 0x7f;
  if (((*(uint *)(&DAT_3fcd6784 + param_1 * 4) & *(uint *)(&DAT_3fcd6788 + param_1 * 4) ^
       *(uint *)(&DAT_3fcd6788 + param_1 * 4)) & 1U << ((char)param_2 + 0x10U & 0x1f)) != 0) {
    iVar2 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar1 = (uint *)(param_2 * 0x20 + iVar2 + 0x900);
    memw();
    if (((int)*puVar1 < 0) && (-1 < (int)param_3)) {
      memw();
      uVar3 = *(uint *)(iVar2 + 0x808) >> 8 & 0x7ff;
      if (uVar3 == param_3) {
        if ((uint)*(ushort *)(&DAT_3fcc5962 + param_2 * 0x1c + param_1 * 0x3e4) !=
            (uVar3 + 1 & 0x7ff)) {
          memw();
          puVar1[2] = 0x40;
          memw();
          uVar3 = *puVar1;
          memw();
          *puVar1 = uVar3 | 0x8000000;
          fw_dwc2_wait_in_nak(param_1,param_2);
          fw_dwc2_stop_iso_in(param_1,param_2);
        }
      }
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038f710. 0 conflicting call view(s).
 * SHA-256 63dad3f38119d599af14c3b814f430237c8bb4dfd794a3a7767ded44b9bb8a87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f710 FUN_4038f710 */

void fw_dwc2_send_iso_in_frame(uint param_1, uint param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;

  param_1 = param_1 & 0xff;
  param_4 = param_4 & 0xffff;
  if ((param_2 >> 4 & 7) != 0) {
    return;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  param_2 = param_2 & 0x7f;
  if ((((*(uint *)(&DAT_3fcd6784 + param_1 * 4) & *(uint *)(&DAT_3fcd6788 + param_1 * 4) ^
        *(uint *)(&DAT_3fcd6788 + param_1 * 4)) & 1U << ((char)param_2 + 0x10U & 0x1f)) != 0) &&
     (iVar1 = param_2 * 0x1c + param_1 * 0x3e4, param_4 <= *(ushort *)(&DAT_3fcc594c + iVar1))) {
    iVar2 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar5 = (uint *)(param_2 * 0x20 + iVar2 + 0x900);
    memw();
    uVar6 = *puVar5;
    memw();
    uVar4 = 0x20000000;
    uVar3 = (*(uint *)(iVar2 + 0x808) >> 8) + 1;
    *(ushort *)(&DAT_3fcc5962 + iVar1) = (ushort)uVar3 & 0x7ff;
    if ((uVar3 & 1) == 0) {
      uVar4 = 0x10000000;
    }
    memw();
    puVar5[4] = param_4 | 0x20080000;
    memw();
    *puVar5 = uVar4 | uVar6 & 0xfffffff | 0x84000000;
    fw_dwc2_ep_write(param_1,param_2,param_3,param_4);
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038f7d4. 0 conflicting call view(s).
 * SHA-256 e364eef29528cda3d52855c291beabd5744f0c4ee17cdaa5514cf6373176b895 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f7d4 FUN_4038f7d4 */

bool fw_dwc2_is_iso_endpoint(uint param_1, uint param_2)
{
  bool bVar1;

  bVar1 = false;
  if ((param_2 >> 4 & 7) == 0) {
    if ((param_2 & 0x80) == 0) {
      bVar1 = true;
      if ((*(uint *)(&DAT_3fcd6788 + (param_1 & 0xff) * 4) & 1U << 0x20 - (0x20 - (param_2 & 0x1f)))
          == 0) {
        bVar1 = false;
      }
    }
    else {
      bVar1 = (*(uint *)(&DAT_3fcd6788 + (param_1 & 0xff) * 4) &
              1U << 0x20 - (0x20 - ((param_2 & 0x7f) + 0x10 & 0x1f))) != 0;
    }
  }
  return bVar1;
}

/* Native entry 0x4038f818. 0 conflicting call view(s).
 * SHA-256 6864994977692a92dac25a289d4f5908d35742b02d94c432c50c0ebce2655c13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f818 FUN_4038f818 */

void fw_dwc2_arm_iso_out_frame(uint param_1, uint param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar7;
  uint uVar8;

  param_1 = param_1 & 0xff;
  if ((param_2 >> 4 & 7) != 0) {
    return;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  iVar1 = (&DAT_3fcd66e4)[param_1 * 2];
  param_2 = param_2 & 0x7f;
  puVar2 = (uint *)(param_2 * 0x20 + iVar1 + 0xb00);
  uVar5 = *(uint *)(&DAT_3fcd6788 + param_1 * 4);
  memw();
  uVar4 = *(uint *)(iVar1 + 0x808);
  memw();
  uVar8 = *puVar2;
  if ((uVar5 & 1U << ((byte)param_2 & 0x1f)) == 0) goto LAB_4038f900;
  uVar5 = uVar4 >> 8 & 0x7ff;
  if ((int)uVar8 < 0) {
    if (uVar5 == param_4) {
      uVar5 = uVar5 + 1;
      puVar6 = (ushort *)(&DAT_3fcc5b22 + param_2 * 0x1c + param_1 * 0x3e4);
      if ((uint)*puVar6 != (uVar5 & 0x7ff)) {
        uVar7 = (ushort)uVar5 & 0x7ff;
        if ((uVar5 & 1) == 0) {
          *puVar6 = uVar7;
          memw();
          *puVar2 = uVar8 & 0xfffffff | 0x10000000;
        }
        else {
          *puVar6 = uVar7;
          memw();
          *puVar2 = uVar8 & 0xfffffff | 0x20000000;
        }
      }
    }
    goto LAB_4038f900;
  }
  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  if (*(int *)(&DAT_3fcc5b14 + iVar1) != 0) goto LAB_4038f900;
  if (((int)param_4 < 0) && ((uVar5 - *(ushort *)(&DAT_3fcc5b22 + iVar1) & 0x7ff) == 1)) {
    if ((uVar4 >> 8 & 1) == 0) goto LAB_4038f8ac;
LAB_4038f95d:
    uVar3 = (undefined2)uVar5;
    uVar4 = uVar8 & 0xfffffff | 0x20000000;
  }
  else {
    uVar4 = uVar5 + 1;
    uVar5 = uVar4 & 0x7ff;
    if ((uVar4 & 1) != 0) goto LAB_4038f95d;
LAB_4038f8ac:
    uVar3 = (undefined2)uVar5;
    uVar4 = uVar8 & 0xfffffff | 0x10000000;
  }
  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  *(undefined2 *)(&DAT_3fcc5b22 + iVar1) = uVar3;
  *(undefined4 *)(&DAT_3fcc5b18 + iVar1) = 0;
  uVar5 = *(ushort *)(&DAT_3fcc5b0c + iVar1) + 3 & 0xfffffffc;
  *(uint *)(&DAT_3fcc5b14 + iVar1) = uVar5;
  *(undefined4 *)(&DAT_3fcc5b10 + iVar1) = param_3;
  memw();
  puVar2[4] = uVar5 | 0x80000;
  memw();
  *puVar2 = uVar4 | 0x84000000;
LAB_4038f900:
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  return;
}

/* Native entry 0x4038f978. 9 conflicting call view(s).
 * SHA-256 87e24087d08cee30f1f1ae080e07c2e526ca6380b665000b195f626a4ca12e49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f978 FUN_4038f978 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_USBD_IRQHandler(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_64[4];
      int iStack_64;
      byte pad_1_uStack_5c[4];
      uint uStack_5c;
      byte pad_1_local_2c[44];
      uint local_2c;
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  undefined *puVar19;
  uint *puVar20;
  ushort *puVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;

  uVar12 = 0;
  param_1 = param_1 & 0xff;
  iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar14 = *(uint *)(iVar9 + 0x14);
  memw();
  uVar10 = *(uint *)(iVar9 + 0x18);
  memw();
  uVar18 = uVar14 & uVar10;
  if ((uVar14 & uVar10) == 0) {
    return;
  }
  if ((*(uint *)(iVar9 + 0x14) & 1) != 0) {
    return;
  }
  if (((&DAT_3fcc590e)[param_1 * 0x3e4] == '\0') && ((uVar18 & 0x10) != 0)) {
    memw();
    uVar10 = *(uint *)(iVar9 + 0x18);
    memw();
    *(uint *)(iVar9 + 0x18) = uVar10 & 0xffffffef;
    memw();
    uVar24 = *(uint *)(iVar9 + 0x20);
    uVar14 = uVar24 >> 0x11 & 0xf;
    uVar10 = uVar24 & 0xf;
    if (uVar14 == 2) {
      uVar14 = uVar24 >> 4 & 0x7ff;
      if (uVar14 != 0) {
        iVar22 = uVar10 * 0x1c + param_1 * 0x3e4;
        piVar11 = (int *)(&DAT_3fcc5b10 + iVar22);
        uVar10 = uVar14 + 3 >> 2;
        if (*piVar11 == 0) {
          uVar14 = 0;
        }
        else {
          piVar23 = (int *)(&DAT_3fcc5b18 + iVar22);
          uVar24 = *(int *)(&DAT_3fcc5b14 + iVar22) - *piVar23;
          iVar22 = (uVar24 < uVar14) * uVar24 + (uVar24 >= uVar14) * uVar14;
          uVar14 = 0;
          if (iVar22 != 0) {
            uVar12 = 0;
            fw_dwc2_ep_read__gh_args1(param_1);
            *piVar11 = *piVar11 + iVar22;
            *piVar23 = *piVar23 + iVar22;
            uVar14 = iVar22 + 3U >> 2;
            iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
            if (uVar10 <= uVar14) goto LAB_4038fa1f;
          }
        }
        iVar22 = uVar10 - uVar14;
        if ((uVar10 < uVar14 + 1) || (uVar10 == 0)) {
          memw();
        }
        else {
          do {
            iVar22 = iVar22 + -1;
            memw();
          } while (iVar22 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
        }
      }
    }
    else if (uVar14 == 6) {
      uVar14 = uVar24 >> 4 & 0x7ff;
      if (uVar10 == 0) {
        uVar12 = 0;
        fw_ep0_before_rx_setup__gh_args1(param_1);
        pbVar8 = &DAT_3fcc58e8 + param_1 * 0x3e4;
      }
      else {
        pbVar8 = &DAT_3fcd66fc + (param_1 * 0x10 + uVar10) * 8;
      }
      uVar12 = uVar12 & 0xffffcfff;
      fw_dwc2_ep_read__gh_args2(param_1,pbVar8);
      uVar17 = (uVar14 < 8) * uVar14 + (uint)(uVar14 >= 8) * 8 + 3 >> 2;
      uVar24 = uVar14 + 3 >> 2;
      iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
      if (uVar17 < uVar24) {
        iVar22 = uVar24 - uVar17;
        do {
          iVar22 = iVar22 + -1;
          memw();
        } while (iVar22 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
      }
      memw();
      uVar4 = (&DAT_3fcd6780)[param_1];
      uVar6 = (ushort)(1U << 0x20 - (0x20 - uVar10));
      uVar3 = uVar6 ^ 0xffff;
      memw();
      (&DAT_3fcd6780)[param_1] = uVar3 & uVar4;
      memw();
      uVar4 = *(ushort *)(&DAT_3fcd66f8 + param_1 * 2);
      memw();
      *(ushort *)(&DAT_3fcd66f8 + param_1 * 2) = uVar3 & uVar4;
      memw();
      uVar4 = *(ushort *)(&DAT_3fcd66f4 + param_1 * 2);
      memw();
      *(ushort *)(&DAT_3fcd66f4 + param_1 * 2) = uVar6 | uVar4;
      if ((uVar14 == 8) && (((*pbVar8 & 0x80) != 0 || ((pbVar8[6] == 0 && (pbVar8[7] == 0)))))) {
        memw();
        uVar4 = (&DAT_3fcd6780)[param_1];
        memw();
        (&DAT_3fcd6780)[param_1] = uVar6 | uVar4;
        memw();
        uVar4 = *(ushort *)(&DAT_3fcd66f4 + param_1 * 2);
        memw();
        *(ushort *)(&DAT_3fcd66f4 + param_1 * 2) = uVar3 & uVar4;
        if (uVar10 == 0) {
          memw();
          if (*(int *)(iVar9 + 0x900) < 0) {
            uVar12 = uVar12 & 0xffffcfff;
            fw_dwc2_abort_ep0_in(param_1);
          }
          uVar12 = uVar12 & 0xffffcfff;
          fw_ep0_process_setup(param_1,pbVar8);
          iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
        }
        else {
          memw();
          *(undefined4 *)(uVar10 * 0x20 + iVar9 + 0xb10) = 0x20080008;
          uVar12 = uVar12 & 0xffffcfff;
          fw_nonzero_control_setup(param_1,uVar10,pbVar8);
          iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
        }
      }
      else {
        puVar20 = (uint *)(uVar10 * 0x20 + iVar9 + 0xb00);
        memw();
        uVar10 = *puVar20;
        memw();
        *puVar20 = uVar10 | 0x8000000;
      }
    }
    else if (uVar14 == 3) {
      if (uVar10 == 0) {
        memw();
        uVar5 = (&DAT_3fcd6780)[param_1];
        memw();
        (&DAT_3fcd677c)[param_1] = (byte)uVar5 & 1;
        uVar12 = 0;
        fw_ep0_rx_out_done__gh_args1(param_1);
        iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
      }
    }
    else if (uVar14 == 4) {
      memw();
      uVar4 = *(ushort *)(&DAT_3fcd66f8 + param_1 * 2);
      memw();
      *(ushort *)(&DAT_3fcd66f8 + param_1 * 2) =
           (ushort)(1U << 0x20 - (0x20 - (uVar24 & 0xf))) | uVar4;
    }
LAB_4038fa1f:
    memw();
    uVar10 = *(uint *)(iVar9 + 0x18);
    memw();
    *(uint *)(iVar9 + 0x18) = uVar10 | 0x10;
  }
  if ((uVar18 & 0x80000) != 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    uVar10 = *(uint *)(iVar9 + 0x818);
    memw();
    uVar10 = (uVar10 & *(uint *)(iVar9 + 0x81c)) >> 0x10;
    if (uVar10 != 0) {
      piVar11 = (int *)(&DAT_3fcc5b14 + param_1 * 0x3e4);
      puVar19 = &DAT_3fcd66fc + param_1 * 0x80;
      uVar14 = 0;
      do {
        if ((uVar10 & 1) == 0) goto LAB_4038fbc9;
        iVar15 = (&DAT_3fcd66e4)[param_1 * 2];
        iVar9 = (uVar14 & 0xffff) * 0x20;
        iVar22 = iVar15 + 0xb00 + iVar9;
        memw();
        uVar24 = *(uint *)(iVar22 + 8);
        memw();
        *(uint *)(iVar22 + 8) = uVar24;
        memw();
        uVar24 = uVar24 & *(uint *)(iVar15 + 0x814);
        if ((uVar24 & 1) == 0) {
LAB_4038fb63:
          if ((uVar24 & 8) != 0) {
            if ((&DAT_3fcc590e)[param_1 * 0x3e4] == '\0') {
LAB_4039011a:
              frame.iStack_64 = param_1 * 2;
              memw();
              if (((uint)*(ushort *)(&DAT_3fcd66f8 + frame.iStack_64) & 1U << ((byte)uVar14 & 0x1f)) == 0)
              goto LAB_4038fbc9;
            }
LAB_4038fb7a:
            frame.iStack_64 = param_1 * 2;
            puVar21 = &DAT_3fcd6780 + param_1;
            memw();
            uVar4 = (ushort)(0xfffffffefffffffe >> 0x20 - (uVar14 & 0x1f));
            if (((uint)*puVar21 & 1U << ((byte)uVar14 & 0x1f)) == 0) {
              iVar22 = (&DAT_3fcd66e4)[param_1 * 2];
              memw();
              uVar3 = *(ushort *)(&DAT_3fcd66f4 + frame.iStack_64);
              memw();
              *(ushort *)(&DAT_3fcd66f4 + frame.iStack_64) = uVar4 & uVar3;
              memw();
              *(undefined4 *)(iVar22 + iVar9 + 0xb10) = 0x20080008;
              if (uVar14 == 0) {
                memw();
                if (*(int *)(iVar22 + 0x900) < 0) {
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_dwc2_abort_ep0_in(param_1);
                }
                uVar12 = uVar12 & 0xffffcfff;
                fw_ep0_process_setup(param_1,&DAT_3fcc58e8 + param_1 * 0x3e4);
              }
              else {
                uVar12 = uVar12 & 0xffffcfff;
                fw_nonzero_control_setup(param_1,uVar14,puVar19);
              }
              memw();
              uVar3 = *(ushort *)(&DAT_3fcd66f8 + frame.iStack_64);
              memw();
              *(ushort *)(&DAT_3fcd66f8 + frame.iStack_64) = uVar4 & uVar3;
            }
            else {
              memw();
              uVar3 = *puVar21;
              memw();
              *puVar21 = uVar4 & uVar3;
              memw();
              uVar3 = *(ushort *)(&DAT_3fcd66f8 + frame.iStack_64);
              memw();
              *(ushort *)(&DAT_3fcd66f8 + frame.iStack_64) = uVar4 & uVar3;
              uVar12 = uVar12 & 0xffffcfff;
              fw_nonzero_control_arm_status(param_1,uVar14);
            }
          }
        }
        else {
          if (uVar14 != 0) {
            memw();
            uVar17 = *(uint *)(iVar22 + 0x10);
            iVar22 = *piVar11;
            *piVar11 = 0;
            piVar11[1] = iVar22 - (uVar17 & 0x7ffff);
            uVar12 = uVar12 & 0xffffcfff;
            fw_usb_device_out_complete__gh_args2(param_1,uVar14);
            goto LAB_4038fb63;
          }
          memw();
          if ((((&DAT_3fcd6780)[param_1] & 1) != 0) && (memw(), (&DAT_3fcd677c)[param_1] == '\0'))
          goto LAB_4038fb63;
          memw();
          (&DAT_3fcd677c)[param_1] = 0;
          uVar12 = uVar12 & 0xffffcfff;
          iVar22 = fw_usb_device_ep0_stage(param_1);
          if (iVar22 == 0) goto LAB_4038fb63;
          iVar22 = *(int *)(&DAT_3fcc5b14 + param_1 * 0x3e4);
          if (iVar22 != 0) {
            iVar15 = (&DAT_3fcd66e4)[param_1 * 2];
            memw();
            iVar22 = iVar22 - (*(uint *)(iVar15 + 0xb10) & 0x7ffff);
          }
          iVar15 = param_1 * 0x3e4;
          *(int *)(&DAT_3fcc5b18 + iVar15) = iVar22;
          *(undefined4 *)(&DAT_3fcc5b14 + iVar15) = 0;
          uVar12 = uVar12 & 0xffffcfff;
          fw_usb_device_out_complete__gh_args1(param_1);
          uVar12 = uVar12 & 0xffffcfff;
          iVar22 = fw_usb_device_ep0_stage(param_1);
          if (iVar22 != 0) goto LAB_4038fb63;
          iVar22 = (&DAT_3fcd66e4)[param_1 * 2];
          cVar1 = (&DAT_3fcc590e)[iVar15];
          memw();
          *(undefined4 *)(iVar22 + 0xb10) = 0x20080008;
          if (cVar1 == '\0') {
            if ((uVar24 & 8) == 0) goto LAB_4038fbc9;
            goto LAB_4039011a;
          }
          memw();
          *(undefined **)(iVar22 + 0xb14) = &DAT_3fcc58e8 + param_1 * 0x3e4;
          memw();
          uVar17 = *(uint *)(iVar22 + 0xb00);
          memw();
          *(uint *)(iVar22 + 0xb00) = uVar17 | 0x80008000;
          if ((uVar24 & 8) != 0) goto LAB_4038fb7a;
        }
LAB_4038fbc9:
        uVar10 = uVar10 >> 1;
        uVar14 = uVar14 + 1;
        piVar11 = piVar11 + 7;
        puVar19 = puVar19 + 8;
      } while ((uVar10 != 0) && (uVar14 != 0x10));
    }
  }
  if ((uVar18 & 0x40000) != 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    uVar10 = *(uint *)(iVar9 + 0x818);
    memw();
    uVar10 = uVar10 & *(uint *)(iVar9 + 0x81c) & 0xffff;
    if (uVar10 != 0) {
      puVar20 = (uint *)(&DAT_3fcc5954 + param_1 * 0x3e4);
      uVar14 = 0;
      do {
        if ((uVar10 & 1) == 0) goto LAB_4038fcc1;
        iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
        iVar22 = (uVar14 & 0xffff) * 0x20;
        memw();
        uVar25 = *(uint *)(iVar9 + 0x810);
        memw();
        uVar24 = *(uint *)(iVar9 + 0x834);
        iVar9 = iVar9 + 0x900;
        memw();
        uVar17 = *(uint *)(iVar9 + iVar22 + 8);
        uVar24 = ((uVar24 >> (uVar14 & 0x1f) & 1) << 7 | uVar25) & uVar17;
        memw();
        *(uint *)(iVar9 + iVar22 + 8) = uVar17;
        uVar17 = uVar24 & 1;
        if (uVar14 == 0) {
          if ((uVar24 & 0x2001) != 0x2000) {
            if (uVar17 != 0) goto LAB_403900a8;
            goto LAB_4038ffd1;
          }
          uVar12 = uVar12 & 0xffffcfff;
          fw_sub_4037d3bc(param_1,0);
          if (uVar17 == 0) goto LAB_4038ffd1;
          iVar9 = (&DAT_3fcd66e4)[param_1 * 2] + 0x900;
LAB_403900a8:
          memw();
          iVar22 = param_1 * 0x3e4;
          *(uint *)(&DAT_3fcc5958 + iVar22) =
               *(int *)(&DAT_3fcc5954 + iVar22) - (*(uint *)(iVar9 + 0x10) & 0x7ffff);
          *(undefined4 *)(&DAT_3fcc5954 + iVar22) = 0;
          uVar12 = uVar12 & 0xffffcfff;
          fw_usb_device_in_complete__gh_args2(param_1,0x80);
          uVar12 = uVar12 & 0xffffcfff;
          iVar9 = fw_usb_device_ep0_stage(param_1);
          if (iVar9 != 0) goto LAB_4038ffd1;
          iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
          cVar1 = (&DAT_3fcc590e)[iVar22];
          memw();
          *(undefined4 *)(iVar9 + 0xb10) = 0x20080008;
          if (cVar1 == '\0') {
            if ((uVar24 & 0x80) == 0) goto LAB_4038fcc1;
            uVar12 = uVar12 & 0xffffcfff;
            fw_xPortInIsrContext();
            uVar12 = uVar12 & 0xffffcfff;
            fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
            goto LAB_4039007c;
          }
          memw();
          *(undefined **)(iVar9 + 0xb14) = &DAT_3fcc58e8 + param_1 * 0x3e4;
          memw();
          uVar24 = *(uint *)(iVar9 + 0xb00);
          memw();
          *(uint *)(iVar9 + 0xb00) = uVar24 | 0x80008000;
        }
        else {
          if ((uVar24 & 0x2000) != 0) {
            uVar12 = uVar12 & 0xffffcfff;
            fw_dwc2_promote_waiting_in(param_1,uVar14);
            if ((uVar24 & 0x2001) == 0x2000) {
              uVar12 = uVar12 & 0xffffcfff;
              fw_sub_4037d3bc(param_1,uVar14);
            }
          }
          if (uVar17 != 0) {
            uVar25 = *(uint *)(&DAT_3fcd6788 + param_1 * 4) >> (uVar14 + 0x10 & 0x1f);
            uVar26 = (uVar14 | 0xffffff80) & 0xff;
            uVar17 = uVar25 & 1;
            if ((uVar25 & 1) == 0) {
              iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
              memw();
              pcVar16 = &DAT_3fcd67cc + param_1;
              cVar1 = *pcVar16;
              puVar20[1] = *puVar20 - (*(uint *)(iVar9 + iVar22 + 0x910) & 0x7ffff);
              *puVar20 = uVar17;
              if (cVar1 == '\0') {
                uVar12 = uVar12 & 0xffffcfff;
                fw_usb_device_in_complete__gh_args2(param_1,uVar26);
              }
              else {
                uVar12 = uVar12 & 0xffffcfff;
                fw_xPortInIsrContext();
                uVar12 = uVar12 & 0xffffcfff;
                fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
                if (*pcVar16 == '\0') {
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_xPortInIsrContext();
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_vPortExitCritical(&DAT_3fcb85e0);
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_usb_device_in_complete(param_1,uVar26,puVar20[1]);
                }
                else {
                  uVar25 = puVar20[2];
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_xPortInIsrContext();
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_vPortExitCritical(&DAT_3fcb85e0);
                  uVar12 = uVar12 & 0xffffcfff;
                  fw_usb_device_in_complete(param_1,uVar26,puVar20[1]);
                  if ((char)uVar25 != '\0') {
                    uVar12 = uVar12 & 0xffffcfff;
                    fw_xPortInIsrContext();
                    uVar12 = uVar12 & 0xffffcfff;
                    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
                    cVar1 = *pcVar16;
                    *(char *)((int)puVar20 + 0xb) = (char)uVar17;
                    if (((cVar1 != '\0') && ((char)puVar20[2] == (char)uVar25)) &&
                       (iVar9 = (&DAT_3fcd66e4)[param_1 * 2], memw(),
                       -1 < *(int *)(iVar9 + 0x900 + iVar22))) {
                      uVar12 = uVar12 & 0xffffcfff;
                      iVar9 = fw_dwc2_fifo_priority_eligible(param_1,uVar14);
                      if (iVar9 == 0) {
                        uVar12 = uVar12 & 0xffffcfff;
                        fw_dwc2_release_idle_fifo(param_1,uVar14);
                      }
                    }
                    uVar12 = uVar12 & 0xffffcfff;
                    fw_xPortInIsrContext();
                    uVar12 = uVar12 & 0xffffcfff;
                    fw_vPortExitCritical(&DAT_3fcb85e0);
                  }
                }
              }
            }
            else {
              uVar12 = uVar12 & 0xffffcfff;
              fw_usb_iso_in_complete(param_1,uVar26);
            }
          }
LAB_4038ffd1:
          if (((&DAT_3fcc590e)[param_1 * 0x3e4] == '\0') && ((uVar24 & 0x80) != 0)) {
            uVar12 = uVar12 & 0xffffcfff;
            fw_xPortInIsrContext();
            uVar12 = uVar12 & 0xffffcfff;
            fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
            if ((uVar14 == 0) || (((&DAT_3fcd67cc)[param_1] == '\0' || ((char)puVar20[2] != '\0'))))
            {
LAB_4039007c:
              uVar12 = uVar12 & 0xffffcfff;
              fw_dwc2_tx_fifo_empty_process(param_1,uVar14);
            }
            else {
              iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
              memw();
              uVar24 = *(uint *)(iVar9 + 0x834);
              memw();
              *(uint *)(iVar9 + 0x834) =
                   (uint)(0xfffffffefffffffe >> 0x20 - (uVar14 & 0x1f)) & uVar24;
            }
            uVar12 = uVar12 & 0xffffcfff;
            fw_xPortInIsrContext();
            uVar12 = uVar12 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fcb85e0);
          }
        }
LAB_4038fcc1:
        uVar10 = uVar10 >> 1;
        uVar14 = uVar14 + 1;
        puVar20 = puVar20 + 7;
      } while ((uVar10 != 0) && (uVar14 != 0x10));
    }
  }
  if ((uVar18 & 0x1000) != 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar9 + 0x14) = 0x1000;
    memw();
    uVar10 = *(uint *)(iVar9 + 0x804);
    memw();
    *(uint *)(iVar9 + 0x804) = uVar10 & 0xfffffffe;
    uVar12 = uVar12 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar12 = uVar12 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    memw();
    frame.local_28 = 0;
    do {
      memw();
      frame.local_28 = frame.local_28 + 1;
      memw();
      if (200000 < frame.local_28) goto LAB_4038fd32;
      iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
      memw();
    } while (-1 < *(int *)(iVar9 + 0x10));
    memw();
    frame.local_28 = 0;
    memw();
    *(undefined4 *)(iVar9 + 0x10) = 0x420;
    do {
      memw();
      frame.local_28 = frame.local_28 + 1;
      memw();
      if (200000 < frame.local_28) break;
      memw();
    } while ((*(uint *)(iVar9 + 0x10) & 0x20) != 0);
LAB_4038fd32:
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    frame.local_2c = 0;
    do {
      memw();
      frame.local_2c = frame.local_2c + 1;
      memw();
      if (200000 < frame.local_2c) goto LAB_4038fd63;
      memw();
    } while (-1 < *(int *)(iVar9 + 0x10));
    memw();
    frame.local_2c = 0;
    memw();
    *(undefined4 *)(iVar9 + 0x10) = 0x10;
    do {
      memw();
      frame.local_2c = frame.local_2c + 1;
      memw();
      if (200000 < frame.local_2c) break;
      memw();
    } while ((*(uint *)(iVar9 + 0x10) & 0x10) != 0);
LAB_4038fd63:
    uVar10 = *(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4);
    memw();
    *(undefined4 *)(iVar9 + 0x900) = 0x8000000;
    memw();
    *(undefined4 *)(iVar9 + 0xb00) = 0x8000000;
    uVar14 = uVar10 >> 0xf & 0xf;
    memw();
    *(undefined4 *)(iVar9 + 0x910) = 0;
    memw();
    *(undefined4 *)(iVar9 + 0x908) = 0xfbff;
    memw();
    *(undefined4 *)(iVar9 + 0xb10) = 0;
    memw();
    *(undefined4 *)(iVar9 + 0xb08) = 0xfbff;
    puVar20 = (uint *)(iVar9 + 0xb20);
    uVar10 = 1;
    puVar13 = (undefined4 *)(iVar9 + 0x900);
    if (uVar14 != 0) {
      do {
        memw();
        uVar24 = puVar13[8];
        memw();
        puVar13[8] = uVar24 & 0x3fdfffff;
        memw();
        uVar24 = *puVar20;
        uVar17 = uVar10 & 0xff;
        memw();
        *puVar20 = uVar24 & 0x3fdfffff;
        memw();
        if ((int)puVar13[8] < 0) {
          memw();
          puVar13[8] = 0x48000000;
        }
        else {
          memw();
          puVar13[8] = 0;
        }
        memw();
        if ((int)*puVar20 < 0) {
          memw();
          *puVar20 = 0x48000000;
        }
        else {
          memw();
          *puVar20 = 0;
        }
        memw();
        puVar13[0xc] = 0;
        memw();
        puVar13[10] = 0xfbff;
        memw();
        puVar20[4] = 0;
        memw();
        puVar20[2] = 0xfbff;
        puVar20 = puVar13 + 0x90;
        uVar10 = uVar17 + 1;
        puVar13 = puVar13 + 8;
      } while (uVar17 != uVar14);
    }
    memw();
    uVar10 = *(uint *)(iVar9 + 0x81c);
    memw();
    *(uint *)(iVar9 + 0x81c) = uVar10 | 0x10001;
    memw();
    *(undefined4 *)(iVar9 + 0x814) = 9;
    memw();
    *(undefined4 *)(iVar9 + 0x810) = 1;
    memw();
    (&DAT_3fcd6780)[param_1] = 0;
    memw();
    *(undefined2 *)(&DAT_3fcd66f8 + param_1 * 2) = 0;
    (&DAT_3fcd67d0)[param_1] = 0;
    (&DAT_3fcd67cc)[param_1] = 0;
    *(undefined4 *)(&DAT_3fcd6788 + param_1 * 4) = 0;
    (&DAT_3fcd67c8)[param_1 * 0x11] = 0;
    memw();
    *(undefined2 *)(&DAT_3fcd66f4 + param_1 * 2) = 0;
    (&DAT_3fcd67b4)[param_1 * 0x11] = 0;
    uVar12 = uVar12 & 0xffffcfff;
    memset(&DAT_3fcc594c + param_1 * 0x3e4,0,0x1c0);
    uVar12 = uVar12 & 0xffffcfff;
    memset(&DAT_3fcc5b0c + param_1 * 0x3e4,0,0x1c0);
    uVar12 = uVar12 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar12 = uVar12 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb85e0);
    uVar12 = uVar12 & 0xffffcfff;
    fw_usbd_reset_event(param_1);
  }
  if ((uVar18 & 0x2000) != 0) {
    frame.uStack_5c = 0x2000;
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar9 + 0x14) = 0x2000;
    uVar12 = uVar12 & 0xffffcfff;
    iVar9 = fw_usbd_dwc2_get_system_clock();
    iVar22 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    uVar10 = 0x2400;
    if ((((((*(uint *)(iVar22 + 0x808) & 2) != 0) && (uVar10 = 0x3c00, 799999 < iVar9 - 14200000U))
         && (uVar10 = 0x3800, 999999 < iVar9 - 15000000U)) &&
        ((uVar10 = 0x3400, 1199999 < iVar9 - 16000000U &&
         (uVar10 = 0x3000, 1299999 < iVar9 + 0xfef98c80U)))) &&
       (uVar10 = 0x2c00, 1499999 < iVar9 + 0xfee5b660U)) {
      if (iVar9 + 0xfeced300U < 1800000) {
        uVar10 = 0x2800;
      }
      else if (iVar9 + 0xfeb35bc0U < 2200000) {
        uVar10 = 0x2400;
      }
      else {
        uVar10 = frame.uStack_5c;
        if (3699999 < iVar9 + 0xfe91ca00U) {
          if (iVar9 + 0xfe5954e0U < 4300000) {
            uVar10 = 0x1c00;
          }
          else {
            uVar10 = 0x1800;
          }
        }
      }
    }
    memw();
    uVar14 = *(uint *)(iVar22 + 0xc);
    memw();
    *(uint *)(iVar22 + 0xc) = uVar14 & 0xffffc3ff;
    memw();
    uVar14 = *(uint *)(iVar22 + 0xc);
    memw();
    *(uint *)(iVar22 + 0xc) = uVar14 | uVar10;
    memw();
    uVar10 = *(uint *)(iVar22 + 0x804);
    memw();
    *(uint *)(iVar22 + 0x804) = uVar10 | 0x100;
    cVar1 = (&DAT_3fcc590e)[param_1 * 0x3e4];
    memw();
    *(undefined4 *)(iVar22 + 0xb10) = 0x20080008;
    if (cVar1 != '\0') {
      memw();
      *(undefined **)(iVar22 + 0xb14) = &DAT_3fcc58e8 + param_1 * 0x3e4;
      memw();
      uVar10 = *(uint *)(iVar22 + 0xb00);
      memw();
      *(uint *)(iVar22 + 0xb00) = uVar10 | 0x80008000;
    }
  }
  if ((uVar18 & 0x200000) != 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar9 + 0x14) = 0x200000;
  }
  if ((uVar18 & 0x100000) != 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar9 + 0x14) = 0x100000;
  }
  if ((uVar18 & 0x8000) == 0) goto LAB_4038fc44;
  iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
  cVar1 = (&DAT_3fcd67cc)[param_1];
  memw();
  *(undefined4 *)(iVar9 + 0x14) = 0x8000;
  if (cVar1 != '\0') {
    uVar12 = uVar12 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar12 = uVar12 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
    if ((&DAT_3fcd67cc)[param_1] != '\0') {
      iVar9 = param_1 * 0x11;
      iVar22 = (&DAT_3fcd66e4)[param_1 * 2];
      uVar14 = (uint)(byte)(&DAT_3fcd67b4)[iVar9];
      memw();
      uVar10 = *(uint *)(iVar22 + 0x808);
      if (uVar14 != 0) {
        iVar15 = param_1 * 0x11;
        uVar24 = 0;
        do {
          uVar17 = (uint)(byte)(&DAT_3fcd67a4)[uVar24 + iVar9];
          iVar22 = uVar17 * 0x20 + iVar22 + 0x900;
          memw();
          if ((*(uint *)(iVar22 + 8) & 0x2000) == 0) {
            uVar24 = uVar24 + 1 & 0xff;
          }
          else {
            memw();
            *(undefined4 *)(iVar22 + 8) = 0x2000;
            iVar22 = 0;
            uVar25 = uVar14;
            do {
              uVar25 = uVar25 - 1;
              if ((byte)(&DAT_3fcd67a4)[iVar15 + iVar22] == uVar17) {
                (&DAT_3fcd67b4)[iVar9] = (char)(uVar14 - 1);
                uVar12 = uVar12 & 0xffffcfff;
                memmove(&DAT_3fcd67a4 + iVar15 + iVar22,&DAT_3fcd67a5 + iVar22 + iVar15,
                        (uVar14 - 1 & 0xff) - iVar22);
                break;
              }
              iVar22 = iVar22 + 1;
            } while (uVar25 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
            uVar12 = uVar12 & 0xffffcfff;
            uVar7 = fw_dwc2_fifo_priority_eligible(param_1,uVar17);
            uVar12 = uVar12 & 0xffffcfff;
            fw_dwc2_endpoint_queue_insert(&DAT_3fcd67b8 + iVar15,uVar17,uVar7);
          }
          uVar14 = (uint)(byte)(&DAT_3fcd67b4)[iVar9];
          if (uVar14 <= uVar24) break;
          iVar22 = (&DAT_3fcd66e4)[param_1 * 2];
        } while( true );
      }
      if ((*(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 0xf & 0xf) != 0) {
        uVar14 = uVar10 >> 8 & 0x7ff;
        pcVar16 = &DAT_3fcc5978 + param_1 * 0x3e4;
        uVar10 = 1;
        do {
          if (*pcVar16 != '\0') {
            puVar20 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x900 + (uVar10 & 0xffff) * 0x20);
            memw();
            uVar17 = puVar20[4];
            memw();
            uVar24 = uVar17 >> 0x13;
            uVar25 = uVar24 & 0xff;
            if ((int)*puVar20 < 0) {
              if ((byte)pcVar16[2] == uVar25) {
                if (((pcVar16[3] == '\0') && (pcVar16[4] == '\0')) &&
                   ((&DAT_3fcd67c8)[param_1 * 0x11] != '\0')) {
                  uVar12 = uVar12 & 0xffffcfff;
                  iVar9 = fw_dwc2_fifo_priority_eligible(param_1,uVar10);
                  if ((iVar9 == 0) &&
                     ((byte)pcVar16[1] + 1 < (uVar14 - *(ushort *)(pcVar16 + 6) & 0x7ff))) {
                    memw();
                    pcVar16[3] = '\x01';
                    memw();
                    uVar24 = *puVar20;
                    memw();
                    *puVar20 = uVar24 | 0x8000000;
                    memw();
                    uVar24 = *puVar20;
                    memw();
                    *puVar20 = uVar24 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
                    frame.local_24 = 0;
                    do {
                      memw();
                      if (-1 < (int)*puVar20) break;
                      memw();
                      frame.local_24 = frame.local_24 + 1;
                      memw();
                    } while (frame.local_24 < 500);
                    memw();
                    if (-1 < (int)*puVar20) {
                      pcVar16[3] = '\0';
                      memw();
                      if ((puVar20[4] >> 0x13 & 0xff) != 0) {
                        uVar12 = uVar12 & 0xffffcfff;
                        fw_dwc2_rewind_partial_in(param_1,uVar10,puVar20[4] >> 0x13 & 0xff);
                      }
                    }
                  }
                }
              }
              else {
                pcVar16[2] = (char)uVar24;
                *(short *)(pcVar16 + 6) = (short)uVar14;
              }
            }
            else if (pcVar16[3] == '\0') {
              if ((*puVar20 & 0x8000) != 0) {
                uVar12 = uVar12 & 0xffffcfff;
                iVar9 = fw_dwc2_fifo_priority_eligible(param_1,uVar10);
                if (iVar9 != 0) goto LAB_40390539;
              }
              uVar12 = uVar12 & 0xffffcfff;
              fw_dwc2_release_idle_fifo(param_1,uVar10);
            }
            else {
              pcVar16[3] = '\0';
              if (uVar25 != 0) {
                uVar12 = uVar12 & 0xffffcfff;
                fw_dwc2_rewind_partial_in(param_1,uVar10,uVar17 >> 0x13 & 0xff);
              }
            }
          }
LAB_40390539:
          uVar10 = uVar10 + 1;
          pcVar16 = pcVar16 + 0x1c;
        } while ((uVar10 & 0xff) <= (*(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 0xf & 0xf));
      }
      uVar12 = uVar12 & 0xffffcfff;
      fw_dwc2_drain_ready_queue(param_1);
      uVar10 = *(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 0xf & 0xf;
      if (uVar10 == 0) {
        if (((&DAT_3fcd67c8)[param_1 * 0x11] == '\0') && ((&DAT_3fcd67b4)[param_1 * 0x11] == '\0'))
        {
          uVar24 = (uint)(byte)(&DAT_3fcd679c)[param_1];
          uVar14 = 0;
          if (uVar24 != 0) goto LAB_40390779;
LAB_4039083d:
          (&DAT_3fcd67cc)[param_1] = 0;
        }
      }
      else {
        pcVar16 = &DAT_3fcc597b + param_1 * 0x3e4;
        uVar24 = 1;
        uVar14 = 0;
        do {
          uVar25 = uVar24 & 0xffff;
          uVar17 = uVar24 + 0x10;
          uVar24 = uVar24 + 1;
          if (*pcVar16 != '\0') goto LAB_4039030c;
          iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
          pcVar16 = pcVar16 + 0x1c;
          memw();
          if (((*(uint *)(iVar9 + 0x900 + uVar25 * 0x20) & 0x8000) != 0) &&
             ((*(uint *)(&DAT_3fcd6788 + param_1 * 4) >> (uVar17 & 0x1f) & 1) == 0)) {
            uVar14 = uVar14 + 1 & 0xff;
          }
        } while ((uVar24 & 0xff) <= uVar10);
        if ((((&DAT_3fcd67c8)[param_1 * 0x11] == '\0') && ((&DAT_3fcd67b4)[param_1 * 0x11] == '\0'))
           && (uVar24 = (uint)(byte)(&DAT_3fcd679c)[param_1], uVar14 <= uVar24)) {
          pcVar16 = &DAT_3fcc5978 + param_1 * 0x3e4;
          puVar20 = (uint *)(iVar9 + 0x920);
          uVar25 = 0x11;
          uVar14 = 0;
          uVar17 = uVar10;
          do {
            uVar17 = uVar17 - 1;
            memw();
            uVar26 = *puVar20;
            puVar20 = puVar20 + 8;
            if (((uVar26 & 0x8000) != 0) && (*pcVar16 == '\0')) {
              uVar14 = uVar14 + ((*(uint *)(&DAT_3fcd6788 + param_1 * 4) >> (uVar25 & 0x1f) ^
                                 0xffffffff) & 1) & 0xff;
            }
            uVar25 = uVar25 + 1;
            pcVar16 = pcVar16 + 0x1c;
          } while (uVar17 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
          if (uVar24 == 0) {
            if (uVar14 == 0) goto LAB_403907b4;
          }
          else {
LAB_40390779:
            uVar12 = 0;
            uVar17 = 1;
            do {
              uVar25 = uVar17 & 0x1f;
              uVar17 = uVar17 + 1 & 0xff;
              uVar12 = uVar12 + (((byte)(&DAT_3fcd67d0)[param_1] >> uVar25 ^ 0xffffffff) & 1) & 0xff
              ;
            } while (uVar17 <= uVar24);
            if (uVar14 <= uVar12) {
              if (uVar10 == 0) goto LAB_4039083d;
LAB_403907b4:
              pcVar16 = &DAT_3fcc5978 + param_1 * 0x3e4;
              puVar20 = (uint *)((&DAT_3fcd66e4)[param_1 * 2] + 0x920);
              uVar12 = 1;
              do {
                memw();
                if ((((*puVar20 & 0x8000) != 0) && (*pcVar16 == '\0')) &&
                   ((*(uint *)(&DAT_3fcd6788 + param_1 * 4) & 1U << ((char)uVar12 + 0x10U & 0x1f))
                    == 0)) {
                  uVar14 = fw_dwc2_find_free_fifo(param_1,uVar12);
                  *pcVar16 = (char)uVar14;
                  memw();
                  uVar24 = *puVar20;
                  bVar2 = (&DAT_3fcd67d0)[param_1];
                  memw();
                  *puVar20 = uVar24 & 0x3c3fffff | uVar14 << 0x16;
                  (&DAT_3fcd67d0)[param_1] = (byte)(1U << 0x20 - (0x20 - (uVar14 & 0x1f))) | bVar2;
                }
                uVar12 = uVar12 + 1;
                puVar20 = puVar20 + 8;
                pcVar16 = pcVar16 + 0x1c;
              } while ((uVar12 & 0xff) <= uVar10);
              goto LAB_4039083d;
            }
          }
        }
      }
    }
LAB_4039030c:
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85e0);
  }
  fw_sub_4037eebc__gh_args1(param_1);
LAB_4038fc44:
  if ((uVar18 & 0x800) != 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar9 + 0x14) = 0x800;
    fw_usbd_event_suspend_handler(param_1);
  }
  if ((int)uVar18 < 0) {
    iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar9 + 0x14) = 0x80000000;
    fw_usbd_event_resume_handler(param_1);
  }
  if ((uVar18 & 4) == 0) {
    return;
  }
  iVar9 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar10 = *(uint *)(iVar9 + 4);
  memw();
  uVar12 = *(uint *)(iVar9 + 4);
  memw();
  *(uint *)(iVar9 + 4) = uVar12 | uVar10;
  return;
}

/* Native entry 0x40390b50. 0 conflicting call view(s).
 * SHA-256 b885772a0036c2892ff9130b5fe8b2f189dc45044549e492ca41c09fc9cc3dab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390b50 FUN_40390b50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_device_irq_trampoline(undefined1 param_1)
{
  fw_USBD_IRQHandler(param_1);
  return;
}

/* Native entry 0x40390c18. 0 conflicting call view(s).
 * SHA-256 27f10c6cd94ddd3ae54b7735f7ef8a19377512850cd69f87a877a04e5be7fb34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390c18 FUN_40390c18 */

void fw_usb_scheduler_delay_u8(undefined1 param_1)
{
  fw_vTaskDelay(param_1);
  return;
}

/* Native entry 0x40390c24. 0 conflicting call view(s).
 * SHA-256 f25ab82762db2d4149dcca9e296daa4e7860c3021f41d046857ec68347646ed2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390c24 FUN_40390c24 */

undefined4 fw_usbd_dwc2_get_system_clock(void)
{
  return DAT_3fcb85e8;
}

/* Native entry 0x40390c30. 0 conflicting call view(s).
 * SHA-256 2eaf735b906738ad6563186e6869f9b261d35a5e7c9c4ee2f8164f298b29a82d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390c30 FUN_40390c30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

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
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.iStack_28 = 0;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    if (param_3 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (uint)(param_3 * 1000) / 1000;
    }
    iVar1 = fw_xQueueReceive(param_1,param_2,uVar3);
    if (iVar1 != 1) goto LAB_40390c7e;
  }
  else {
    iVar1 = fw_xQueueReceiveFromISR(param_1,param_2,&frame.iStack_28);
    if (iVar1 != 1) {
LAB_40390c7e:
      uVar2 = 0xfffffff2;
      goto LAB_40390c80;
    }
    if (frame.iStack_28 == 1) {
      fw__frxt_setup_switch();
    }
  }
  uVar2 = 0;
LAB_40390c80:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40390cac. 1 conflicting call view(s).
 * SHA-256 208799a1dc646967a8663e83b6b84155947923f4fe01cae94517fbf02d88d2a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390cac FUN_40390cac */

undefined4 fw_usb_osal_mq_send(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined4 auStack_34[3];
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_28 = 0;
  frame.auStack_34[0] = param_2;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    iVar1 = fw_xQueueGenericSend(param_1,frame.auStack_34,0xffffffff,0);
    if (iVar1 == 1) goto LAB_40390cf9;
  }
  else {
    iVar1 = fw_xQueueGenericSendFromISR__gh_args3(param_1,frame.auStack_34,&frame.local_28);
    if (iVar1 == 1) {
      if (frame.local_28 == 1) {
        fw__frxt_setup_switch();
      }
LAB_40390cf9:
      uVar2 = 0;
      goto LAB_40390cde;
    }
  }
  uVar2 = 0xfffffff2;
LAB_40390cde:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40390d14. 3 conflicting call view(s).
 * SHA-256 82b9630b603f15246adc74b6ed771547bf2e95df2a21e890ac7a0483dee29611 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390d14 FUN_40390d14 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fw_usbd_ep0_begin_setup(uint param_1, byte *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 *local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar15 = (uint)*(ushort *)(param_2 + 6);
  memw();
  (&DAT_3fcd66f0)[param_1] = 0;
  if (uVar15 < 0x801) {
    iVar10 = (param_1 & 0xffff) * 0xaf4;
    iVar4 = param_1 * 0xaf4;
    frame.local_28 = (undefined4 *)(&DAT_3fcc4e10 + iVar10);
    *(undefined4 **)(&DAT_3fcc4dfc + iVar4) = frame.local_28;
    *(uint *)(&DAT_3fcc4e00 + iVar4) = uVar15;
    *(uint *)(&DAT_3fcc4e04 + iVar4) = uVar15;
    (&DAT_3fcc4e08)[iVar4] = 0;
    if ((uVar15 != 0) && ((*param_2 & 0x80) == 0)) {
      (&DAT_3fcc5612)[iVar4] = 2;
      fw_usb_device_read__gh_args3(param_1,0,frame.local_28);
      goto LAB_40390dd7;
    }
LAB_40390d72:
    pcVar3 = &DAT_3fcd66dc + param_1;
    memw();
    *pcVar3 = '\0';
    pcVar16 = &DAT_3fcd66d8 + param_1;
    memw();
    *pcVar16 = '\0';
    memw();
    (&DAT_3fcd66d4)[param_1] = '\0';
    uVar15 = 0;
    iVar4 = fw_usbd_setup_request_handler(param_1,param_2,&frame.local_28,&DAT_3fcc4e04 + iVar10);
    if (iVar4 != 0) {
      memw();
      if (*pcVar16 != '\0') {
        memw();
        *pcVar16 = '\0';
        (&DAT_3fcc5612)[param_1 * 0xaf4] = 0;
        goto LAB_40390dd7;
      }
      memw();
      uVar7 = *(uint *)(&DAT_3fcc4e04 + param_1 * 0xaf4);
      if ((&DAT_3fcd66d4)[param_1] == '\0') {
        uVar8 = (uint)*(ushort *)(param_2 + 6);
        uVar7 = (uVar7 < uVar8) * uVar7 + (uVar7 >= uVar8) * uVar8;
        puVar5 = &DAT_3fcc4df4 + param_1 * 0xaf4;
        *(uint *)(&DAT_3fcc4e00 + param_1 * 0xaf4) = uVar7;
      }
      else {
        puVar5 = &DAT_3fcc4df4 + param_1 * 0xaf4;
        *(uint *)(&DAT_3fcc4e00 + param_1 * 0xaf4) = uVar7;
      }
      if (0x800 < uVar7) {
        puVar5[0x81e] = 0;
        fw_usb_device_set_stall(param_1,0x80);
        goto LAB_40390dd7;
      }
      puVar12 = *(undefined4 **)(puVar5 + 8);
      if (puVar12 != frame.local_28) {
        if ((((uint)frame.local_28 ^ (uint)puVar12) & 3) == 0) {
          puVar11 = frame.local_28;
          puVar9 = puVar12;
          if (((uint)puVar12 & 3) != 0) {
            do {
              if (uVar7 == 0) goto LAB_40390eb2;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              *(undefined1 *)puVar9 = *(undefined1 *)puVar11;
              puVar11 = (undefined4 *)((int)puVar11 + 1);
              uVar7 = uVar7 - 1;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            } while (((uint)puVar12 & 3) != 0);
          }
          if (0xf < uVar7) {
            uVar14 = (uVar7 >> 4) - 1 & 0xffff;
            puVar9 = puVar12;
            uVar8 = uVar14;
            while( true ) {
              *puVar9 = *puVar11;
              puVar9[1] = puVar11[1];
              puVar9[2] = puVar11[2];
              puVar13 = puVar11 + 3;
              puVar11 = puVar11 + 4;
              puVar9[3] = *puVar13;
              puVar9 = puVar9 + 4;
              if (uVar8 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
              uVar8 = uVar8 - 1;
            }
            uVar7 = uVar7 & 0xf;
            puVar12 = puVar12 + uVar14 * 4 + 4;
          }
          if (3 < uVar7) {
            uVar15 = (uVar7 >> 2) - 1 & 0xffff;
            puVar13 = puVar11 + uVar15 + 1;
            puVar9 = puVar12;
            do {
              uVar6 = *puVar11;
              puVar11 = puVar11 + 1;
              *puVar9 = uVar6;
              puVar9 = puVar9 + 1;
            } while (puVar13 != puVar11);
            uVar7 = uVar7 & 3;
            puVar12 = puVar12 + uVar15 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar11 + uVar7);
          if (uVar7 != 0) {
            do {
              uVar2 = *(undefined1 *)puVar11;
              puVar11 = (undefined4 *)((int)puVar11 + 1);
              *(undefined1 *)puVar12 = uVar2;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            } while (puVar11 != puVar9);
          }
        }
        else {
          uVar8 = uVar7;
          puVar11 = frame.local_28;
          if (uVar7 != 0) {
LAB_40390e80:
            uVar14 = uVar8;
            uVar7 = uVar7 - 1;
            if (((uint)puVar11 & 3) != 0) goto code_r0x40390e8c;
            if (uVar14 < 0x10) {
              iVar4 = uVar14 - 1;
              uVar8 = uVar14;
              if (3 < uVar14) goto LAB_403910e4;
              goto LAB_40390ea1;
            }
            uVar7 = (uVar14 >> 4) * 0x10 - 0x10 >> 4;
            puVar9 = puVar12;
            puVar13 = puVar11;
            while( true ) {
              uVar6 = *puVar13;
              *(char *)((int)puVar9 + 1) = (char)((uint)uVar6 >> 8);
              *(char *)((int)puVar9 + 2) = (char)((uint)uVar6 >> 0x10);
              *(char *)((int)puVar9 + 3) = (char)((uint)uVar6 >> 0x18);
              *(char *)puVar9 = (char)uVar6;
              uVar6 = puVar13[1];
              *(char *)((int)puVar9 + 5) = (char)((uint)uVar6 >> 8);
              *(char *)((int)puVar9 + 6) = (char)((uint)uVar6 >> 0x10);
              *(char *)((int)puVar9 + 7) = (char)((uint)uVar6 >> 0x18);
              *(char *)(puVar9 + 1) = (char)uVar6;
              uVar6 = puVar13[2];
              *(char *)((int)puVar9 + 9) = (char)((uint)uVar6 >> 8);
              *(char *)((int)puVar9 + 10) = (char)((uint)uVar6 >> 0x10);
              *(char *)((int)puVar9 + 0xb) = (char)((uint)uVar6 >> 0x18);
              *(char *)(puVar9 + 2) = (char)uVar6;
              uVar6 = puVar13[3];
              puVar13 = puVar13 + 4;
              *(char *)(puVar9 + 3) = (char)uVar6;
              *(char *)((int)puVar9 + 0xd) = (char)((uint)uVar6 >> 8);
              *(char *)((int)puVar9 + 0xe) = (char)((uint)uVar6 >> 0x10);
              *(char *)((int)puVar9 + 0xf) = (char)((uint)uVar6 >> 0x18);
              puVar9 = puVar9 + 4;
              if (uVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
              uVar7 = uVar7 - 1;
            }
            uVar15 = (uVar14 >> 4) - 1 & 0xffff;
            puVar12 = puVar12 + uVar15 * 4 + 4;
            uVar8 = uVar14 & 0xf;
            puVar11 = puVar11 + uVar15 * 4 + 4;
            if ((uVar14 >> 2 & 3) != 0) {
LAB_403910e4:
              uVar15 = uVar8 >> 2;
              puVar9 = puVar12;
              puVar13 = puVar11;
              do {
                uVar6 = *puVar13;
                puVar13 = puVar13 + 1;
                *(char *)puVar9 = (char)uVar6;
                *(char *)((int)puVar9 + 1) = (char)((uint)uVar6 >> 8);
                *(char *)((int)puVar9 + 2) = (char)((uint)uVar6 >> 0x10);
                *(char *)((int)puVar9 + 3) = (char)((uint)uVar6 >> 0x18);
                puVar9 = puVar9 + 1;
              } while (puVar9 != puVar12 + uVar15);
              iVar4 = uVar8 - 5;
              uVar8 = uVar8 & 3;
              puVar12 = puVar12 + uVar15;
              puVar11 = puVar11 + uVar15;
              iVar4 = iVar4 + (uVar15 - 1) * -4;
              goto LAB_40390e9f;
            }
            iVar4 = uVar8 - 1;
            goto LAB_40390e9f;
          }
        }
        goto LAB_40390eb2;
      }
      goto LAB_40390eb9;
    }
    memw();
    cVar1 = *pcVar3;
    (&DAT_3fcc5612)[param_1 * 0xaf4] = 0;
    if (cVar1 != '\0') {
      memw();
      *pcVar3 = '\0';
      goto LAB_40390dd7;
    }
    fw_usb_device_set_stall__gh_args1(param_1);
  }
  else if ((*param_2 & 0x80) != 0) {
    iVar10 = (param_1 & 0xffff) * 0xaf4;
    iVar4 = param_1 * 0xaf4;
    frame.local_28 = (undefined4 *)(&DAT_3fcc4e10 + iVar10);
    *(undefined4 **)(&DAT_3fcc4dfc + iVar4) = frame.local_28;
    *(uint *)(&DAT_3fcc4e00 + iVar4) = uVar15;
    *(uint *)(&DAT_3fcc4e04 + iVar4) = uVar15;
    (&DAT_3fcc4e08)[iVar4] = 0;
    goto LAB_40390d72;
  }
  fw_usb_device_set_stall(param_1,0x80);
  goto LAB_40390dd7;
code_r0x40390e8c:
  uVar2 = *(undefined1 *)puVar11;
  puVar11 = (undefined4 *)((int)puVar11 + 1);
  *(undefined1 *)puVar12 = uVar2;
  uVar8 = uVar14 - 1;
  puVar12 = (undefined4 *)((int)puVar12 + 1);
  if (uVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) goto LAB_40390e99;
  goto LAB_40390e80;
LAB_40390e99:
  iVar4 = uVar14 - 2;
LAB_40390e9f:
  if (uVar8 != 0) {
LAB_40390ea1:
    puVar9 = (undefined4 *)((int)puVar11 + iVar4 + 1);
    do {
      uVar2 = *(undefined1 *)puVar11;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      *(undefined1 *)puVar12 = uVar2;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    } while (puVar11 != puVar9);
  }
LAB_40390eb2:
  uVar7 = *(uint *)(&DAT_3fcc4e00 + param_1 * 0xaf4);
LAB_40390eb9:
  if ((uVar7 == 0) && ((*(short *)(param_2 + 6) == 0 || ((*param_2 & 0x80) == 0)))) {
    (&DAT_3fcc5612)[param_1 * 0xaf4] = 3;
  }
  else {
    (&DAT_3fcc5612)[param_1 * 0xaf4] = 1;
    memw();
    (&DAT_3fcd66f0)[param_1] = 1;
    fw_usb_device_read__gh_args3(param_1,0,0);
  }
  iVar4 = param_1 * 0xaf4;
  fw_usb_device_write(param_1,0x80,*(undefined4 *)(&DAT_3fcc4dfc + iVar4),
               *(undefined4 *)(&DAT_3fcc4e00 + iVar4));
  iVar4 = (*(code *)**(undefined4 **)(&DAT_3fcc4e0c + iVar4))((&DAT_3fcc5617)[iVar4]);
  uVar15 = 0x40;
  if ((iVar4 != 0) && (uVar15 = (uint)*(byte *)(iVar4 + 7), uVar15 == 0)) {
    uVar15 = 0x40;
  }
  uVar7 = *(uint *)(&DAT_3fcc4e04 + param_1 * 0xaf4);
  if (((uVar7 != 0) && (uVar7 < *(ushort *)(param_2 + 6))) && (uVar7 % uVar15 == 0)) {
    (&DAT_3fcc4e08)[param_1 * 0xaf4] = 1;
  }
LAB_40390dd7:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40391150. 0 conflicting call view(s).
 * SHA-256 6b2c10050c41f5494e9f0330c28f6283072c0a75a9d7c9257c6643b9c29afaa2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391150 FUN_40391150 */

bool fw_usb_device_is_configured(uint param_1)
{
  return (&DAT_3fcc5610)[(param_1 & 0xff) * 0xaf4] != '\0';
}

/* Native entry 0x40391170. 0 conflicting call view(s).
 * SHA-256 569f1dc4e81e649320d6d5542d4a0ed60e397d145068eb8ae436a1ceff6dfffb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391170 FUN_40391170 */

void fw_usbd_class_event_notify(uint param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;

  pbVar3 = &DAT_3fcc5760 + param_1 * 0xaf4;
  if (*pbVar3 != 0) {
    bVar2 = 0;
    piVar1 = &DAT_3fcc5620 + (param_1 & 0xffff) * 0x2bd;
    iVar4 = *piVar1;
    if (param_3 != 0) {
      do {
        if (((iVar4 == 0) || (*(code **)(iVar4 + 0xc) == (code *)0x0)) ||
           (*(char *)(param_3 + 2) != *(char *)(iVar4 + 0x18))) {
          if (*pbVar3 <= (byte)(bVar2 + 1)) {
            return;
          }
        }
        else {
          (**(code **)(iVar4 + 0xc))(param_1,param_2,param_3);
          if (*pbVar3 <= (byte)(bVar2 + 1)) {
            return;
          }
        }
        bVar2 = bVar2 + 1;
        piVar1 = piVar1 + 1;
        iVar4 = *piVar1;
      } while( true );
    }
    while( true ) {
      if ((iVar4 != 0) && (*(code **)(iVar4 + 0xc) != (code *)0x0)) {
        (**(code **)(iVar4 + 0xc))(param_1,param_2,0);
      }
      bVar2 = bVar2 + 1;
      piVar1 = piVar1 + 1;
      if (*pbVar3 <= bVar2) break;
      iVar4 = *piVar1;
    }
  }
  return;
}

/* Native entry 0x403911f8. 0 conflicting call view(s).
 * SHA-256 1f9cbe0e5ccc3812d7abdaf0c3ab87e070644bc16bf09e028571400bc8fe7cf2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403911f8 FUN_403911f8 */

void fw_ep0_mark_handler_consumed(char param_1)
{
  if (param_1 == '\0') {
    memw();
    DAT_3fcd66dc = 1;
  }
  return;
}

/* Native entry 0x40391210. 0 conflicting call view(s).
 * SHA-256 17fa06e1207415506efa4aae17e9974e19bda27da1e7545ad84133692ca195ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391210 FUN_40391210 */

void fw_ep0_mark_setup_consumed(char param_1)
{
  if (param_1 == '\0') {
    memw();
    DAT_3fcd66d8 = 1;
  }
  return;
}

/* Native entry 0x40391228. 0 conflicting call view(s).
 * SHA-256 0e2085e298ec58e5bd9de991a2e6d63e283cc4fe078d9cfd605f4560e011329c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391228 FUN_40391228 */

void fw_ep0_mark_length_override(char param_1)
{
  if (param_1 == '\0') {
    memw();
    DAT_3fcd66d4 = 1;
  }
  return;
}

/* Native entry 0x40391240. 0 conflicting call view(s).
 * SHA-256 05af350fb765c0ffdc4cdd45d01fa47634aa9685bd054c92edddb321c6efb355 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391240 FUN_40391240 */

void fw_usbd_set_cached_address(uint param_1, undefined1 param_2)
{
  (&DAT_3fcc5611)[(param_1 & 0xff) * 0xaf4] = param_2;
  return;
}

/* Native entry 0x4039125c. 0 conflicting call view(s).
 * SHA-256 edebdda134c6f317e95f0a62f99e97a5fbd6407f27bdacd171ad4ca4ed53781b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039125c FUN_4039125c */

undefined1 fw_usbd_ep0_sync_active(uint param_1)
{
  memw();
  return (&DAT_3fcd66c0)[param_1 & 0xff];
}

/* Native entry 0x40391274. 2 conflicting call view(s).
 * SHA-256 0ecac4645a7be1b70eae8a03acb5bcaf74e4caeda19c00da82711c9c2525c300 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391274 FUN_40391274 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_event_ep0_in_complete_handler(uint param_1, undefined4 param_2, uint param_3)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  param_1 = param_1 & 0xff;
  iVar4 = param_1 * 0xaf4;
  bVar1 = (&DAT_3fcc5612)[iVar4];
  if ((bVar1 & 0xfd) == 1) {
    uVar6 = *(uint *)(&DAT_3fcc4e00 + iVar4);
    iVar3 = (uVar6 < param_3) * uVar6 + (uVar6 >= param_3) * param_3;
    iVar5 = *(int *)(&DAT_3fcc4dfc + iVar4) + iVar3;
    iVar3 = uVar6 - iVar3;
    *(int *)(&DAT_3fcc4dfc + iVar4) = iVar5;
    *(int *)(&DAT_3fcc4e00 + iVar4) = iVar3;
    if (iVar3 != 0) {
      fw_usb_device_write__gh_args3(param_1,0x80,iVar5);
      return;
    }
    if ((&DAT_3fcc4e08)[iVar4] != '\0') {
      (&DAT_3fcc4e08)[iVar4] = 0;
      fw_usb_device_write__gh_args3(param_1,0x80,0);
      return;
    }
    if ((*(short *)(&DAT_3fcc4dfa + iVar4) == 0) || (((&DAT_3fcc4df4)[iVar4] & 0x80) == 0)) {
      if (bVar1 == 3) {
        (&DAT_3fcc5612)[param_1 * 0xaf4] = 0;
        return;
      }
    }
    else {
      memw();
      cVar2 = (&DAT_3fcd66f0)[param_1];
      (&DAT_3fcc5612)[iVar4] = 4;
      if (cVar2 == '\0') {
        fw_usb_device_read(param_1,0,0,0);
        return;
      }
    }
  }
  return;
}

/* Native entry 0x4039130c. 4 conflicting call view(s).
 * SHA-256 83d1d09e680306ccff9de73d39ce91f9043e265ea231e75d37355277834cbcf4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039130c FUN_4039130c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_event_ep0_out_complete_handler(uint param_1, undefined4 param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  param_1 = param_1 & 0xff;
  if (param_3 == 0) {
    iVar1 = param_1 * 0xaf4;
    if ((&DAT_3fcc5612)[iVar1] == '\x01') {
      fw_dwc2_abort_ep0_in__gh_args0();
      *(undefined4 *)(&DAT_3fcc4e00 + iVar1) = 0;
      (&DAT_3fcc4e08)[iVar1] = 0;
      memw();
      (&DAT_3fcd66f0)[param_1] = 0;
      (&DAT_3fcc5612)[param_1 * 0xaf4] = 0;
    }
    else {
      memw();
      (&DAT_3fcd66f0)[param_1] = 0;
      (&DAT_3fcc5612)[param_1 * 0xaf4] = 0;
    }
    return;
  }
  iVar2 = param_1 * 0xaf4;
  uVar3 = *(uint *)(&DAT_3fcc4e00 + iVar2);
  iVar1 = (uVar3 < param_3) * uVar3 + (uVar3 >= param_3) * param_3;
  iVar4 = uVar3 - iVar1;
  *(int *)(&DAT_3fcc4dfc + iVar2) = *(int *)(&DAT_3fcc4dfc + iVar2) + iVar1;
  *(int *)(&DAT_3fcc4e00 + iVar2) = iVar4;
  if (iVar4 != 0) {
    fw_usb_device_read__gh_args2(param_1,0);
    return;
  }
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd66ec + param_1 * 4,1,5);
  iVar1 = fw_usb_osal_mq_send((&DAT_3fcc5618)[param_1 * 0x2bd],2);
  if (iVar1 < 0) {
    fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd66ec + param_1 * 4,1,5);
    return;
  }
  return;
}

/* Native entry 0x403913cc. 2 conflicting call view(s).
 * SHA-256 97015c701451e16d5425bcca52a9c7396d840d1afe0b17cfc573010842a98e62 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403913cc FUN_403913cc */

void fw_usbd_event_ep0_setup_complete_handler(uint param_1, void *param_2)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  uVar2 = param_1 & 0xff;
  memcpy(&DAT_3fcc4df4 + (param_1 & 0xff) * 0xaf4,param_2,8);
  memw();
  piVar3 = (int *)(&DAT_3fcd66ec + uVar2 * 4);
  memw();
  iVar4 = *piVar3;
  memw();
  if (iVar4 == 0) {
    memw();
    memw();
    cVar1 = (&DAT_3fcd66e8)[uVar2];
    memw();
    if ((cVar1 == '\0') && (iVar4 = fw_ep0_can_handle_inline(uVar2,param_2), iVar4 != 0)) {
      fw_usbd_ep0_begin_setup(uVar2,&DAT_3fcc4df4 + (param_1 & 0xff) * 0xaf4);
      return;
    }
  }
  fw___atomic_fetch_add_4__gh_args3(piVar3,1,5);
  iVar4 = fw_usb_osal_mq_send((&DAT_3fcc5618)[uVar2 * 0x2bd],0);
  if (iVar4 < 0) {
    fw___atomic_fetch_sub_4__gh_args3(piVar3,1,5);
    return;
  }
  return;
}

/* Native entry 0x40391460. 0 conflicting call view(s).
 * SHA-256 b53deb3a1a769d9384ad5d569ed763bcad82c38bd2df6373eeb857c80e43289e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391460 FUN_40391460 */

void fw_usbd_event_ep_in_complete_handler(uint param_1, uint param_2, undefined4 param_3)
{
  if (((param_2 >> 4 & 7) == 0) &&
     (*(code **)(&DAT_3fcc576c + (param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4) != (code *)0x0))
  {
    (**(code **)(&DAT_3fcc576c + (param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4))
              (param_1 & 0xff,param_2 & 0xff,param_3);
  }
  return;
}

/* Native entry 0x40391494. 0 conflicting call view(s).
 * SHA-256 a58f0ce1399c271c70637cf90e68614f803352ef7ac956c18684de9911e7c12a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391494 FUN_40391494 */

void fw_usbd_event_ep_out_complete_handler(uint param_1, uint param_2, undefined4 param_3)
{
  if (((param_2 >> 4 & 7) == 0) &&
     (*(code **)(&DAT_3fcc582c + (param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4) != (code *)0x0))
  {
    (**(code **)(&DAT_3fcc582c + (param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4))
              (param_1 & 0xff,param_2 & 0xff,param_3);
  }
  return;
}

/* Native entry 0x403914c8. 0 conflicting call view(s).
 * SHA-256 25a0c01711df2f542a49ddf4b7db42edd4a53e8ac494c8e152d9c4a05adec118 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403914c8 FUN_403914c8 */

undefined1 fw_usbd_get_ep0_next_state(uint param_1)
{
  return (&DAT_3fcc5612)[(param_1 & 0xff) * 0xaf4];
}

/* Native entry 0x403914e4. 0 conflicting call view(s).
 * SHA-256 2316213ce782d652f01b8ac98c0d0e3aa5990758537b87eb88a2e644512df208 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403914e4 FUN_403914e4 */

undefined1 fw_usbd_get_ep_mult(uint param_1, uint param_2)
{
  undefined1 uVar1;

  uVar1 = 0;
  if ((param_2 >> 4 & 7) == 0) {
    if ((char)param_2 < '\0') {
      return (&DAT_3fcc5765)[(param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4];
    }
    uVar1 = (&DAT_3fcc5825)[(param_2 & 0xff) * 0xc + (param_1 & 0xff) * 0xaf4];
  }
  return uVar1;
}

/* Native entry 0x40391534. 0 conflicting call view(s).
 * SHA-256 1a5fb760a03fc4c59a95abdfa09cf0b8d27d77eb19888c4e968b11644d5f9fc8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391534 FUN_40391534 */

bool fw_usbd_open_descriptor_endpoint(int param_1, void *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2b[5];
      undefined1 auStack_2b[2];
      undefined1 uStack_29;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;

  memw();
  bVar1 = *(byte *)((int)param_2 + 2);
  uVar5 = (uint)bVar1;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((bVar1 >> 4 & 7) == 0) {
    uVar4 = *(ushort *)((int)param_2 + 4) & 0x7ff;
    bVar2 = (byte)(*(ushort *)((int)param_2 + 4) >> 0xb) & 3;
    if ((char)bVar1 < '\0') {
      iVar6 = (uVar5 & 0x7f) * 0xc + param_1 * 0xaf4;
      *(ushort *)(&DAT_3fcc5766 + iVar6) = uVar4;
      (&DAT_3fcc5765)[iVar6] = bVar2;
    }
    else {
      iVar6 = uVar5 * 0xc + param_1 * 0xaf4;
      *(ushort *)(&DAT_3fcc5826 + iVar6) = uVar4;
      (&DAT_3fcc5825)[iVar6] = bVar2;
    }
    if (((bVar1 & 0x7f) != 0) && ((*(byte *)((int)param_2 + 3) & 3) == 0)) {
      memcpy(frame.auStack_2b,param_2,7);
      frame.uStack_29 = (undefined1)(uVar5 ^ 0xffffff80);
      iVar6 = (uVar5 & 0x7f) * 0xc + param_1 * 0xaf4;
      if (((uVar5 ^ 0xffffff80) & 0x80) == 0) {
        *(ushort *)(&DAT_3fcc5826 + iVar6) = uVar4;
        (&DAT_3fcc5825)[iVar6] = bVar2;
      }
      else {
        *(ushort *)(&DAT_3fcc5766 + iVar6) = uVar4;
        (&DAT_3fcc5765)[iVar6] = bVar2;
      }
      iVar6 = fw_usbd_ep_open(param_1,frame.auStack_2b);
      if (iVar6 != 0) goto LAB_4039162c;
    }
    iVar6 = fw_usbd_ep_open(param_1,param_2);
    bVar3 = iVar6 == 0;
  }
  else {
LAB_4039162c:
    bVar3 = false;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar3;
}

/* Native entry 0x4039164c. 3 conflicting call view(s).
 * SHA-256 159d7cabcfbc82d039a4ebf647d75b241c92b9bd1040e2b7440500d8fca43fe5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039164c FUN_4039164c */

uint fw_usbd_setup_request_handler(uint param_1, byte *param_2, int *param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_25[3];
      char cStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  byte *pbVar6;
  char *__s;
  size_t sVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  ushort uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  byte bVar21;
  ushort uVar22;
  uint uVar23;
  ushort uVar24;
  uint uVar25;
  code *pcVar26;
  uint uVar27;

  bVar21 = *param_2;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar25 = bVar21 & 0x60;
  if (uVar25 == 0x20) {
    uVar25 = bVar21 & 0x1f;
    if (uVar25 == 1) {
      if ((byte)(&DAT_3fcc5760)[param_1 * 0xaf4] != 0) {
        piVar17 = &DAT_3fcc5620 + (param_1 & 0xffff) * 0x2bd;
        do {
          piVar16 = (int *)*piVar17;
          if (((piVar16 != (int *)0x0) && (pcVar26 = (code *)*piVar16, pcVar26 != (code *)0x0)) &&
             (*(byte *)(piVar16 + 6) == param_2[4])) goto LAB_40391887;
          piVar17 = piVar17 + 1;
        } while (&DAT_3fcc5620 +
                 (param_1 & 0xffff) * 0x2bd + (uint)(byte)(&DAT_3fcc5760)[param_1 * 0xaf4] !=
                 piVar17);
      }
    }
    else if ((uVar25 == 2) && ((byte)(&DAT_3fcc5760)[param_1 * 0xaf4] != 0)) {
      piVar17 = &DAT_3fcc5620 + (param_1 & 0xffff) * 0x2bd;
      do {
        if ((*piVar17 != 0) && (pcVar26 = *(code **)(*piVar17 + 4), pcVar26 != (code *)0x0))
        goto LAB_40391887;
        piVar17 = piVar17 + 1;
      } while (piVar17 !=
               &DAT_3fcc5620 +
               (param_1 & 0xffff) * 0x2bd + (uint)(byte)(&DAT_3fcc5760)[param_1 * 0xaf4]);
    }
  }
  else {
    if (uVar25 != 0x40) {
      if ((bVar21 & 0x60) != 0) goto LAB_4039167c;
      *param_4 = uVar25;
      iVar5 = fw_ep0_apply_request_override(param_1,param_2,param_3,param_4);
      if (iVar5 < 1) {
        if (iVar5 == 0) {
          uVar25 = 1;
        }
        goto LAB_40391822;
      }
      iVar5 = fw_ep0_effective_recipient(param_1,param_2);
      if (iVar5 == 1) {
        iVar5 = param_1 * 0xaf4;
        uVar8 = *(ushort *)(param_2 + 2);
        uVar10 = (uint)*(ushort *)(param_2 + 4);
        pbVar12 = (byte *)(**(code **)(*(int *)(&DAT_3fcc4e0c + iVar5) + 4))((&DAT_3fcc5617)[iVar5])
        ;
        uVar25 = fw_ep0_configuration_bytes_left(param_1,pbVar12);
        if ((&DAT_3fcc5610)[iVar5] != '\0') {
          bVar21 = param_2[1];
          if (bVar21 == 10) {
            *(undefined *)*param_3 = (&DAT_3fcc4df4)[(uVar10 & 0xff) + iVar5 + 0x86c];
            *param_4 = 1;
            uVar25 = 1;
            goto LAB_40391822;
          }
          if (bVar21 < 0xb) {
            if (bVar21 == 0) {
              uVar25 = 1;
              *(undefined1 *)*param_3 = 0;
              *(undefined1 *)(*param_3 + 1) = 0;
              *param_4 = 2;
              goto LAB_40391822;
            }
            if (bVar21 == 6) {
              if (uVar8 >> 8 == 0x21) {
                iVar5 = 0;
                uVar23 = 0xff;
                uVar11 = 0;
                uVar27 = 0;
                do {
                  if (uVar25 == 0) {
                    uVar20 = (uint)*pbVar12;
                    if (uVar20 == 0) {
                      uVar25 = 0;
                      goto LAB_40391822;
                    }
                  }
                  else if (((uVar25 < iVar5 + 2U) || (uVar20 = (uint)*pbVar12, uVar20 == 0)) ||
                          (uVar25 < uVar20 + iVar5)) goto LAB_4039167c;
                  bVar21 = pbVar12[1];
                  if (bVar21 == 4) {
                    uVar23 = (uint)pbVar12[2];
                  }
                  else if (bVar21 == 0x21) {
                    if ((uVar10 & 0xff) == uVar23) {
                      *param_3 = (int)pbVar12;
                      uVar25 = 1;
                      *param_4 = (uint)*pbVar12;
                      goto LAB_40391822;
                    }
                  }
                  else if (bVar21 == 2) {
                    uVar27 = (uint)*(ushort *)(pbVar12 + 2);
                    uVar11 = 0;
                  }
                  uVar11 = uVar11 + uVar20;
                  iVar5 = iVar5 + uVar20;
                  pbVar12 = pbVar12 + uVar20;
                } while (uVar11 <= uVar27 - 1);
                uVar25 = 0;
                goto LAB_40391822;
              }
              if (uVar8 >> 8 != 0x22) {
                iVar5 = fw_ep0_forward_unhandled_request__gh_args4(param_1,param_2,param_3,param_4);
                uVar25 = (uint)(iVar5 == 0);
                goto LAB_40391822;
              }
              if ((byte)(&DAT_3fcc5760)[param_1 * 0xaf4] != 0) {
                piVar17 = &DAT_3fcc5620 + (param_1 & 0xffff) * 0x2bd;
                do {
                  iVar5 = *piVar17;
                  if ((iVar5 != 0) && ((uint)*(byte *)(iVar5 + 0x18) == (uVar10 & 0xff))) {
                    uVar25 = *(uint *)(iVar5 + 0x14);
                    *param_3 = *(int *)(iVar5 + 0x10);
                    *param_4 = uVar25;
                    uVar25 = 1;
                    goto LAB_40391822;
                  }
                  piVar17 = piVar17 + 1;
                } while (&DAT_3fcc5620 +
                         (param_1 & 0xffff) * 0x2bd + (uint)(byte)(&DAT_3fcc5760)[param_1 * 0xaf4]
                         != piVar17);
                uVar25 = 0;
                goto LAB_40391822;
              }
            }
          }
          else if (bVar21 == 0xb) {
            uVar8 = *(ushort *)(param_2 + 2);
            uVar14 = uVar8 & 0xff;
            (&DAT_3fcc4df4)[(uVar10 & 0xff) + iVar5 + 0x86c] = (char)uVar8;
            uVar9 = *(ushort *)(param_2 + 4);
            iVar5 = fw_device_apply_alternate_setting(param_1,uVar9 & 0xff,uVar14);
            if (iVar5 == 0) {
              uVar9 = uVar9 & 0xff;
              pbVar6 = (byte *)(**(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 4))
                                         ((&DAT_3fcc5617)[param_1 * 0xaf4]);
              uVar25 = fw_ep0_configuration_bytes_left(param_1,pbVar6);
              pbVar12 = (byte *)0x0;
              uVar24 = 0xff;
              uVar10 = 0;
              uVar23 = 0;
              iVar5 = 0;
              uVar22 = 0xff;
              do {
                if (uVar25 == 0) {
                  uVar11 = (uint)*pbVar6;
                  if (uVar11 == 0) break;
                }
                else if (((uVar25 < iVar5 + 2U) || (uVar11 = (uint)*pbVar6, uVar11 == 0)) ||
                        (uVar25 < uVar11 + iVar5)) break;
                bVar21 = pbVar6[1];
                if (bVar21 == 4) {
                  uVar22 = (ushort)pbVar6[3];
                  uVar24 = (ushort)pbVar6[2];
                  pbVar19 = pbVar6;
                  if (uVar14 != uVar22) {
                    pbVar19 = pbVar12;
                  }
                  if (uVar9 == uVar24) {
                    pbVar12 = pbVar19;
                  }
                }
                else if (bVar21 == 5) {
                  if (uVar9 == uVar24) {
                    if ((uVar8 & 0xff) == 0) {
                      fw_usbd_ep_close(param_1,pbVar6[2]);
                      uVar11 = (uint)*pbVar6;
                    }
                    else if (uVar14 == uVar22) {
                      fw_usbd_open_descriptor_endpoint(param_1,pbVar6);
                      uVar11 = (uint)*pbVar6;
                    }
                  }
                }
                else if (bVar21 == 2) {
                  uVar23 = (uint)*(ushort *)(pbVar6 + 2);
                  uVar10 = 0;
                }
                uVar10 = uVar10 + uVar11;
                iVar5 = iVar5 + uVar11;
                pbVar6 = pbVar6 + uVar11;
              } while (uVar10 <= uVar23 - 1);
              fw_usbd_class_event_notify(param_1,8,pbVar12);
            }
LAB_40391bc5:
            *param_4 = 0;
            uVar25 = 1;
            goto LAB_40391822;
          }
        }
      }
      else if (iVar5 == 2) {
        uVar8 = *(ushort *)(param_2 + 4);
        bVar21 = param_2[1];
        if ((&DAT_3fcc5610)[param_1 * 0xaf4] == '\0') {
          if ((bVar21 == 0) && (bVar21 = (byte)uVar8 & 0x7f, (uVar8 & 0x7f) == 0)) {
            *(byte *)*param_3 = bVar21;
            *(byte *)(*param_3 + 1) = bVar21;
            *param_4 = 2;
            uVar25 = 1;
            goto LAB_40391822;
          }
        }
        else if (bVar21 == 1) {
          if (*(short *)(param_2 + 2) != 0) {
LAB_40391d17:
            *param_4 = 0;
            uVar25 = 0;
            goto LAB_40391822;
          }
          uVar8 = uVar8 & 0xff;
          iVar5 = fw_device_relay_endpoint_halt__gh_args2(param_1,uVar8);
          if (iVar5 != 0) {
            fw_usb_device_clear_stall(param_1,uVar8);
            fw_sub_403a4a84(param_1,uVar8,0);
            uVar25 = 1;
            goto LAB_40391822;
          }
        }
        else if (bVar21 == 3) {
          if (*(short *)(param_2 + 2) != 0) goto LAB_40391d17;
          uVar8 = uVar8 & 0xff;
          iVar5 = fw_device_relay_endpoint_halt(param_1,uVar8,1);
          if (iVar5 != 0) {
            fw_usb_device_set_stall(param_1,uVar8);
            fw_sub_403a4a84(param_1,uVar8,1);
            goto LAB_40391bc5;
          }
        }
        else if (bVar21 == 0) {
          fw_usbd_ep_is_stalled(param_1,uVar8 & 0xff,&frame.cStack_25);
          *(bool *)*param_3 = frame.cStack_25 != '\0';
          *(undefined1 *)(*param_3 + 1) = 0;
          *param_4 = 2;
          uVar25 = 1;
          goto LAB_40391822;
        }
      }
      else if (iVar5 == 0) {
        bVar21 = param_2[1];
        uVar8 = *(ushort *)(param_2 + 2);
        uVar10 = (uint)uVar8;
        uVar3 = (undefined1)uVar8;
        if (bVar21 == 5) {
          (&DAT_3fcc5611)[param_1 * 0xaf4] = uVar3;
          fw_usbd_set_address(param_1,uVar10 & 0xff);
          *param_4 = 0;
          uVar25 = 1;
          goto LAB_40391822;
        }
        if (bVar21 < 6) {
          if ((bVar21 & 0xfd) == 1) {
            if (uVar10 == 1) {
              if (bVar21 == 3) {
                pcVar26 = (code *)(&DAT_3fcc58e4)[param_1 * 0x2bd];
                (&DAT_3fcc5615)[param_1 * 0xaf4] = uVar3;
                (*pcVar26)(param_1,9);
              }
              else {
                pcVar26 = (code *)(&DAT_3fcc58e4)[param_1 * 0x2bd];
                (&DAT_3fcc5615)[param_1 * 0xaf4] = 0;
                (*pcVar26)(param_1,10);
              }
            }
            goto LAB_40391bc5;
          }
          if (bVar21 == 0) {
            uVar4 = fw_ep0_filter_device_status(param_1,(uint)(byte)(&DAT_3fcc5613)[param_1 * 0xaf4] |
                                         (uint)(byte)(&DAT_3fcc5615)[param_1 * 0xaf4] * 2);
            uVar25 = 1;
            *(char *)*param_3 = (char)uVar4;
            *(char *)(*param_3 + 1) = (char)((ushort)uVar4 >> 8);
            *param_4 = 2;
            goto LAB_40391822;
          }
          goto LAB_4039167c;
        }
        if (bVar21 == 8) {
          uVar25 = 1;
          *(undefined *)*param_3 = (&DAT_3fcc5610)[param_1 * 0xaf4];
          *param_4 = 1;
          goto LAB_40391822;
        }
        if (bVar21 != 9) {
          if (bVar21 != 6) goto LAB_4039167c;
          iVar5 = fw_ep0_get_special_descriptor(param_1,param_2,param_3,param_4);
          uVar25 = (uint)(iVar5 == 0);
          if (iVar5 < 1) goto LAB_40391822;
          uVar9 = uVar8 >> 8;
          if (uVar9 == 3) {
            if ((uVar10 & 0xff) == 0xee) {
              puVar13 = *(undefined4 **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 0x14);
              if (puVar13 != (undefined4 *)0x0) {
                pbVar12 = (byte *)*puVar13;
                uVar25 = (uint)*pbVar12;
                *param_3 = (int)pbVar12;
                goto LAB_4039177c;
              }
            }
            else {
              pcVar26 = *(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 0x10);
              if ((pcVar26 != (code *)0x0) &&
                 (__s = (char *)(*pcVar26)((&DAT_3fcc5617)[param_1 * 0xaf4],uVar10 & 0xff),
                 __s != (char *)0x0)) {
                uVar3 = (undefined1)(uVar8 >> 8);
                if ((uVar8 & 0xff) == 0) {
                  *(undefined1 *)*param_3 = 4;
                  uVar25 = 1;
                  *(undefined1 *)(*param_3 + 1) = uVar3;
                  *(char *)(*param_3 + 2) = *__s;
                  *(char *)(*param_3 + 3) = __s[1];
                  *param_4 = 4;
                  goto LAB_40391822;
                }
                sVar7 = strlen(__s);
                uVar25 = ((sVar7 & 0xffff) + 1) * 2 & 0xffff;
                if (0x800 < uVar25) goto LAB_4039167c;
                iVar5 = 2;
                *(char *)*param_3 = (char)uVar25;
                *(undefined1 *)(*param_3 + 1) = uVar3;
                for (uVar10 = 0; (uVar10 & 0xffff) < (sVar7 & 0xffff); uVar10 = uVar10 + 1) {
                  *(char *)(*param_3 + iVar5) = __s[uVar10];
                  *(undefined1 *)(*param_3 + iVar5 + 1) = 0;
                  iVar5 = iVar5 + 2;
                }
                *param_4 = uVar25;
LAB_4039177e:
                uVar25 = 1;
                goto LAB_40391822;
              }
            }
          }
          else if (uVar9 < 4) {
            if (uVar9 == 1) {
              uVar3 = fw_usbd_get_port_speed(param_1);
              (&DAT_3fcc5617)[param_1 * 0xaf4] = uVar3;
              if (((code *)**(undefined4 **)(&DAT_3fcc4e0c + param_1 * 0xaf4) != (code *)0x0) &&
                 (pbVar12 = (byte *)(*(code *)**(undefined4 **)(&DAT_3fcc4e0c + param_1 * 0xaf4))(),
                 pbVar12 != (byte *)0x0)) {
                uVar25 = (uint)*pbVar12;
                *param_3 = (int)pbVar12;
                goto LAB_4039177c;
              }
            }
            else if (uVar9 == 2) {
              if ((*(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 4) != (code *)0x0) &&
                 (iVar5 = (**(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 4))
                                    ((&DAT_3fcc5617)[param_1 * 0xaf4]), iVar5 != 0)) {
                uVar8 = *(ushort *)(iVar5 + 2);
                uVar25 = fw_ep0_configuration_bytes_left(param_1,iVar5);
                if ((uVar25 == 0) || (uVar8 <= uVar25)) {
                  uVar25 = (uint)uVar8;
                }
                if (((&DAT_3fcc5610)[param_1 * 0xaf4] == '\0') ||
                   (*(char *)(iVar5 + 5) == (&DAT_3fcc5610)[param_1 * 0xaf4])) {
                  (&DAT_3fcc5613)[param_1 * 0xaf4] = *(byte *)(iVar5 + 7) >> 6 & 1;
                  (&DAT_3fcc5614)[param_1 * 0xaf4] = *(byte *)(iVar5 + 7) >> 5 & 1;
                  *param_3 = iVar5;
                }
                else {
                  *param_3 = iVar5;
                }
                goto LAB_4039177c;
              }
            }
          }
          else if (uVar9 == 7) {
            if ((*(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 0xc) != (code *)0x0) &&
               (iVar5 = (**(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 0xc))
                                  ((&DAT_3fcc5617)[param_1 * 0xaf4]), iVar5 != 0)) {
              uVar25 = (uint)*(ushort *)(iVar5 + 2);
              *param_3 = iVar5;
              goto LAB_4039177c;
            }
          }
          else if ((uVar9 == 0xf) &&
                  (piVar17 = *(int **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 0x20),
                  piVar17 != (int *)0x0)) {
            uVar25 = piVar17[1];
            *param_3 = *piVar17;
LAB_4039177c:
            *param_4 = uVar25;
            goto LAB_4039177e;
          }
          goto LAB_4039167c;
        }
        if ((uVar8 & 0xff) == 0) {
          memset((void *)((param_1 & 0xffff) * 0xaf4 + 0x3fcc5660),uVar10 & 0xff,0x100);
          pcVar26 = (code *)(&DAT_3fcc58e4)[param_1 * 0x2bd];
          (&DAT_3fcc5610)[param_1 * 0xaf4] = uVar3;
          (*pcVar26)(param_1,7);
LAB_40391c89:
          uVar25 = 1;
        }
        else {
          pbVar12 = (byte *)(**(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 4))
                                      ((&DAT_3fcc5617)[param_1 * 0xaf4]);
          uVar25 = fw_ep0_configuration_bytes_left(param_1,pbVar12);
          iVar5 = 0;
          uVar27 = 0;
          bVar2 = false;
          bVar21 = 0xff;
          uVar11 = 0;
          uVar23 = 0xff;
          do {
            if (uVar25 == 0) {
              uVar20 = (uint)*pbVar12;
              if (uVar20 == 0) break;
            }
            else if (((uVar25 < iVar5 + 2U) || (uVar20 = (uint)*pbVar12, uVar20 == 0)) ||
                    (uVar25 < uVar20 + iVar5)) break;
            bVar1 = pbVar12[1];
            if (bVar1 == 4) {
              bVar21 = pbVar12[3];
            }
            else if (bVar1 == 5) {
              if (((uVar10 & 0xff) == uVar23) && (bVar21 == 0)) {
                fw_usbd_open_descriptor_endpoint(param_1,pbVar12);
                uVar20 = (uint)*pbVar12;
              }
            }
            else if ((bVar1 == 2) && (uVar23 = (uint)pbVar12[5], (uVar10 & 0xff) == uVar23)) {
              uVar11 = (uint)*(ushort *)(pbVar12 + 2);
              uVar27 = 0;
              bVar2 = true;
            }
            uVar27 = uVar27 + uVar20;
            iVar5 = iVar5 + uVar20;
            pbVar12 = pbVar12 + uVar20;
          } while (uVar27 <= uVar11 - 1);
          uVar25 = 0;
          if (bVar2) {
            memset((void *)((param_1 & 0xffff) * 0xaf4 + 0x3fcc5660),0,0x100);
            pbVar12 = (byte *)(**(code **)(*(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4) + 4))
                                        ((&DAT_3fcc5617)[param_1 * 0xaf4]);
            uVar25 = fw_ep0_configuration_bytes_left(param_1,pbVar12);
            uVar23 = 0;
            if (pbVar12 != (byte *)0x0) {
              for (; uVar11 = (uint)*pbVar12, uVar11 != 0; pbVar12 = pbVar12 + uVar11) {
                if (uVar25 == 0) {
                  if (0x1fff < uVar23) break;
                }
                else if ((uVar25 < uVar23 + 2) || (uVar25 < uVar11 + uVar23)) break;
                if ((pbVar12[1] == 2) && ((uint)pbVar12[5] == (uVar10 & 0xff))) {
                  (&DAT_3fcc5613)[param_1 * 0xaf4] = pbVar12[7] >> 6 & 1;
                  (&DAT_3fcc5614)[param_1 * 0xaf4] = pbVar12[7] >> 5 & 1;
                  break;
                }
                uVar23 = uVar23 + uVar11;
              }
            }
            (&DAT_3fcc5610)[param_1 * 0xaf4] = uVar3;
            (&DAT_3fcc5616)[param_1 * 0xaf4] = 0;
            fw_usbd_class_event_notify(param_1,7,0);
            (*(code *)(&DAT_3fcc58e4)[param_1 * 0x2bd])(param_1,7);
            goto LAB_40391c89;
          }
        }
        *param_4 = 0;
        goto LAB_40391822;
      }
LAB_4039167c:
      uVar25 = 0;
      goto LAB_40391822;
    }
    iVar5 = *(int *)(&DAT_3fcc4e0c + param_1 * 0xaf4);
    iVar15 = *(int *)(iVar5 + 0x14);
    if (iVar15 == 0) {
      piVar17 = *(int **)(iVar5 + 0x18);
      if ((piVar17 != (int *)0x0) && (param_2[1] == *(byte *)((int)piVar17 + 6))) {
        if (*(short *)(param_2 + 4) == 7) {
          uVar8 = *(ushort *)(piVar17 + 1);
          *param_3 = *piVar17;
          *param_4 = (uint)uVar8;
          uVar25 = 1;
          goto LAB_40391822;
        }
        goto LAB_4039167c;
      }
    }
    else if (param_2[1] == *(byte *)(iVar15 + 4)) {
      if (*(short *)(param_2 + 4) == 4) {
        puVar18 = *(uint **)(iVar15 + 8);
      }
      else {
        if (*(short *)(param_2 + 4) != 5) goto LAB_4039167c;
        puVar18 = *(uint **)((uint)*(ushort *)(param_2 + 2) * 4 + *(int *)(iVar15 + 0xc));
      }
      uVar25 = *puVar18;
      *param_3 = (int)puVar18;
      *param_4 = uVar25;
      uVar25 = 1;
      goto LAB_40391822;
    }
    pbVar12 = *(byte **)(iVar5 + 0x1c);
    if ((pbVar12 != (byte *)0x0) && (param_2[1] == *pbVar12)) {
      if (*(short *)(param_2 + 4) == 2) {
        uVar25 = *(uint *)(pbVar12 + 5);
        *param_3 = *(int *)(pbVar12 + 1);
        *param_4 = uVar25;
        uVar25 = 1;
        goto LAB_40391822;
      }
      goto LAB_4039167c;
    }
    if ((&DAT_3fcc5760)[param_1 * 0xaf4] != 0) {
      piVar17 = &DAT_3fcc5620 + (param_1 & 0xffff) * 0x2bd;
      bVar21 = 0;
      do {
        if (((*piVar17 != 0) && (pcVar26 = *(code **)(*piVar17 + 8), pcVar26 != (code *)0x0)) &&
           (iVar5 = (*pcVar26)(param_1,param_2,param_3,param_4), iVar5 == 0)) goto LAB_4039177e;
        bVar21 = bVar21 + 1;
        piVar17 = piVar17 + 1;
      } while (bVar21 < (byte)(&DAT_3fcc5760)[param_1 * 0xaf4]);
    }
  }
  iVar5 = fw_ep0_forward_unhandled_request__gh_args4(param_1,param_2,param_3,param_4);
  goto LAB_4039181d;
LAB_40391887:
  iVar5 = (*pcVar26)(param_1,param_2,param_3,param_4);
LAB_4039181d:
  uVar25 = (iVar5 >> 0x1f) + 1;
LAB_40391822:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar25;
}

/* Native entry 0x403921a8. 4 conflicting call view(s).
 * SHA-256 5da6f2806ac07de45628d2b8b4e338dc983e784f1cbfb89ba2cbed75bd1a0110 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403921a8 FUN_403921a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_ep0_thread(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      int local_30;
      undefined *puStack_2c;
      int iStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;

  uVar5 = param_1 & 0xff;
  iVar6 = (param_1 & 0xff) * 0xaf4;
  memw();
  iVar8 = uVar5 * 0xaf4;
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  do {
    while( true ) {
      do {
        memw();
        (&DAT_3fcd66e8)[uVar5] = 0;
        memw();
        iVar3 = fw_usb_osal_mq_recv((&DAT_3fcc5618)[uVar5 * 0x2bd],&frame.local_30,0xffffffff);
      } while (iVar3 < 0);
      memw();
      memw();
      (&DAT_3fcd66e8)[uVar5] = 1;
      memw();
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd66ec + uVar5 * 4,1,5);
      if (frame.local_30 == 2) break;
      if (frame.local_30 == 3) {
        memw();
        (&DAT_3fcd66dc)[uVar5] = 0;
        memw();
        (&DAT_3fcd66d8)[uVar5] = 0;
        memw();
        (&DAT_3fcd66d4)[uVar5] = 0;
        memw();
        (&DAT_3fcd66c0)[uVar5] = 1;
        frame.iStack_28 = 0;
        frame.puStack_2c = &DAT_3fcc4e10 + iVar6;
        uVar2 = fw_usbd_setup_request_handler(uVar5,&DAT_3fcd66cc + uVar5 * 8,&frame.puStack_2c,&frame.iStack_28);
        memw();
        (&DAT_3fcd66c4)[uVar5] = uVar2;
        memw();
        (&DAT_3fcd66c0)[uVar5] = 0;
        memw();
        (&DAT_3fcd66d4)[uVar5] = 0;
        memw();
        (&DAT_3fcd66d8)[uVar5] = 0;
        memw();
        (&DAT_3fcd66dc)[uVar5] = 0;
        fw_sub_42046724__gh_args1(uVar5);
        fw_usb_osal_sem_give((&DAT_3fcd66c8)[uVar5]);
      }
      else if (frame.local_30 == 0) {
        fw_usbd_ep0_begin_setup(uVar5,&DAT_3fcc4df4 + iVar6);
      }
    }
    pcVar4 = &DAT_3fcd66dc + uVar5;
    memw();
    *pcVar4 = '\0';
    pcVar7 = &DAT_3fcd66d4 + uVar5;
    *(undefined **)(&DAT_3fcc4dfc + iVar8) = &DAT_3fcc4e10 + iVar6;
    memw();
    *pcVar7 = '\0';
    iVar3 = fw_usbd_setup_request_handler(uVar5,&DAT_3fcc4df4 + iVar6,&DAT_3fcc4dfc + iVar6,&DAT_3fcc4e04 + iVar6);
    memw();
    if (*pcVar4 == '\0') {
      if (iVar3 == 0) {
        (&DAT_3fcc5612)[iVar8] = 0;
        fw_usb_device_set_stall(uVar5,0x80);
      }
      else {
        memw();
        cVar1 = *pcVar7;
        (&DAT_3fcc5612)[iVar8] = 3;
        if ((cVar1 == '\0') || (*(int *)(&DAT_3fcc4e04 + iVar8) == 0)) {
          fw_usb_device_write__gh_args3(uVar5,0x80,0);
        }
        else {
          uVar9 = *(undefined4 *)(&DAT_3fcc4dfc + iVar8);
          memw();
          *pcVar7 = '\0';
          fw_usb_device_write__gh_args3(uVar5,0x80,uVar9);
        }
      }
    }
    else {
      memw();
      *pcVar4 = '\0';
      (&DAT_3fcc5612)[iVar8] = 0;
    }
  } while( true );
}

/* Native entry 0x403a1f9c. 0 conflicting call view(s).
 * SHA-256 628d56bf27fbbbf0bda8e5272f535eb2fc68ad387ae0b35f3ccdd045c5cbee19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1f9c FUN_403a1f9c */

void fw_usb_iso_in_complete(undefined4 param_1, char param_2)
{
  byte bVar1;
  char *pcVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8500,0xffffffff);
  if (DAT_3fcd3579 != 0) {
    pcVar2 = &DAT_3fcd35ac;
    bVar1 = 0;
    do {
      while (*pcVar2 == param_2) {
        fw_sub_403a1b74(pcVar2,0xffffffff);
        bVar1 = bVar1 + 1;
        pcVar2 = pcVar2 + 0x14;
        if (DAT_3fcd3579 <= bVar1) goto LAB_403a1fe8;
      }
      bVar1 = bVar1 + 1;
      pcVar2 = pcVar2 + 0x14;
    } while (bVar1 < DAT_3fcd3579);
  }
LAB_403a1fe8:
  fw_vPortExitCritical(&DAT_3fcb8500);
  return;
}

