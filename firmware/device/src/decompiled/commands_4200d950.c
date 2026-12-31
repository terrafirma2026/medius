/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200d950. 0 conflicting call view(s).
 * SHA-256 433f7e4253e29d3e62737e4921abf04cca779557fd7ba82502423c5868f432f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d950 FUN_4200d950 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_snapshot_set_reserve(undefined4 param_1)
{
  DAT_3fcd1b04 = param_1;
  return;
}

/* Native entry 0x4200d95c. 0 conflicting call view(s).
 * SHA-256 9b0213a47797491ac7a823f04c43a85b9a3e2282780c00fad38a1443570ba5ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d95c FUN_4200d95c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_snapshot_budget_allows(int param_1)
{
  uint uVar1;

  uVar1 = fw_heap_caps_get_free_size(0x800);
  if ((uint)(DAT_3fcd1b04 + 0x2000 + param_1) < uVar1) {
    uVar1 = fw_heap_caps_get_free_size(0x808);
    return (uint)(DAT_3fcd1b04 + 0x800 + param_1) < uVar1;
  }
  return false;
}

/* Native entry 0x4200d998. 2 conflicting call view(s).
 * SHA-256 8397f1ac286f980dacd13940b8d046f6014a706c8b8f940166fe77fba59e0097 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d998 FUN_4200d998 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_link_51_process_records(char *param_1, uint param_2, void *param_3)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  /* gh_abi.at_4200d998_extraout_a3 is an unresolved call output. */
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  void *__dest;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;

  if ((param_2 & 0xffff) < 0xd) {
    return 0;
  }
  bVar1 = param_1[1];
  uVar15 = (uint)(byte)param_1[10];
  if (1 < (byte)(param_1[10] | bVar1)) {
    return 0;
  }
  bVar2 = param_1[0xc];
  uVar14 = (uint)bVar2;
  if (0xf < (uVar14 - 1 & 0xff)) {
    return 0;
  }
  bVar3 = param_1[0xb];
  uVar16 = (uint)bVar3;
  uVar8 = 0xf8;
  if (uVar15 != 0) {
    uVar8 = 0x78;
  }
  uVar9 = uVar16 & uVar8;
  if ((uVar16 & uVar8) != 0) {
    return 0;
  }
  iVar7 = (uVar16 & 1) + 2 + (bVar3 >> 1 & 1) + (bVar3 >> 2 & 1);
  if ((param_2 & 0xffff) != uVar14 * iVar7 + 0xd) {
    return 0;
  }
  pcVar13 = param_1 + 0xd;
  do {
    uVar9 = uVar9 + 1 & 0xff;
    if ((uint)(*pcVar13 == -1) != ((uVar15 ^ 0xffffffff) & 1)) {
      return 0;
    }
    pcVar13 = pcVar13 + iVar7;
  } while (uVar14 != uVar9);
  cVar4 = *param_1;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  uVar8 = (uint)DAT_3fcd1b6e;
  if (DAT_3fcd1ba8 == 0) {
    if ((uVar8 == 0) || (DAT_3fcd1bb4 != cVar4)) goto LAB_4200da57;
  }
  else {
    if (DAT_3fcd1bb4 != cVar4) goto LAB_4200da57;
    if (uVar8 == 0) {
      fw_vPortExitCritical__gh_args3(&DAT_3fcb84dc,gh_abi.at_4200d998_extraout_a3,bVar1);
      uVar6 = 1;
      goto LAB_4200da7a;
    }
  }
  if ((DAT_3fcd1b94 != 0) &&
     ((iVar5 = fw_sub_4038040c__gh_args2(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 6)), iVar5 != 0
      && (uVar9 = (iVar5 - DAT_3fcd1ba4 >> 2) * -0x33333333, (uVar9 & 0xffff) < uVar8)))) {
    uVar9 = uVar9 & 0xffff;
    uVar8 = (uint)*(byte *)(DAT_3fcd1b78 + uVar9);
    if ((uVar8 != 0xff) && ((uVar16 & 7) == (*(byte *)(iVar5 + 0xf) & 7))) {
      iVar5 = uVar8 * 2 + uVar15;
      pbVar11 = (byte *)(iVar5 * 4 + DAT_3fcd1b74);
      if ((*pbVar11 != 0) && (pbVar11[2] != 0)) {
        DAT_3fcd1b6c = DAT_3fcd1b6c + -1;
      }
      *pbVar11 = 0;
      pbVar12 = (byte *)(param_1 + 0xe);
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1 & 0xff;
        if ((*pbVar12 < 0xfe) || (pbVar11[1] != 0xff)) {
          __dest = (void *)(DAT_3fcd1b70 + iVar5 * 0x50);
          pbVar11[2] = bVar3 >> 7;
          memcpy(__dest,param_1 + 0xd,uVar14 * iVar7);
          DAT_3fcd1b6c = (ushort)(bVar3 >> 7) + DAT_3fcd1b6c;
          *pbVar11 = bVar2;
          break;
        }
        pbVar12 = pbVar12 + iVar7;
      } while (uVar10 < uVar14);
      fw_sub_40380618(uVar8,uVar15,uVar16 & 7);
      fw_sub_40380688(uVar9,DAT_3fcd1b64);
      uVar6 = 0;
      fw_vPortExitCritical(&DAT_3fcb84dc);
LAB_4200da7a:
      memcpy(param_3,param_1,0xb);
      *(undefined1 *)((int)param_3 + 0xb) = uVar6;
      return 0xc;
    }
  }
LAB_4200da57:
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return 0;
}

/* Native entry 0x4200dc08. 0 conflicting call view(s).
 * SHA-256 caba79ca5300805f9dcc8725ec1eeeada42f92bbea38f12da7395d000919e9d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc08 FUN_4200dc08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_snapshot_extra_bytes(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if ((uint)DAT_3fcd1bb8 < (param_2 & 0xffff)) {
    iVar3 = (param_2 & 0xffff) * 0x14;
  }
  uVar1 = (uint)(DAT_3fcd1b94 == 0) * 0x100 + (param_1 & 0xffff) + iVar3;
  if (DAT_3fcd1b90 == 0) {
    uVar1 = uVar1 + 0x208;
    if (DAT_3fcd1ba0 == 0) goto LAB_4200dc60;
LAB_4200dc63:
    if (DAT_3fcd1bc0 == '\0') {
      return uVar1;
    }
  }
  else {
    if (DAT_3fcd1ba0 == 0) {
LAB_4200dc60:
      uVar1 = uVar1 + 0x200;
      goto LAB_4200dc63;
    }
    uVar2 = 0;
    if (DAT_3fcd1bc0 == '\0') goto LAB_4200dc52;
  }
  uVar2 = (uint)DAT_3fcd1bc2;
LAB_4200dc52:
  if (uVar2 < uVar1) {
    return uVar1 - uVar2;
  }
  return 0;
}

/* Native entry 0x4200dc70. 0 conflicting call view(s).
 * SHA-256 684dba66ee278160ef07720db33763f87daa1133a5e58162eebc1db295030472 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc70 FUN_4200dc70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_link_51_has_pending(void)
{
  bool bVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  bVar1 = DAT_3fcd1ba8 != 0;
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return bVar1;
}

/* Native entry 0x420131b0. 0 conflicting call view(s).
 * SHA-256 8cb7f5f56c0c13b42641071919de2f3209ed1470fce5b295fc60ef5fac596a3d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420131b0 FUN_420131b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_extended_caps_pointer(void)
{
  int iVar1;

  iVar1 = DAT_3fcd3bcc;
  if (DAT_3fcd3bcc != 0) {
    iVar1 = DAT_3fcd3bcc + 0x10;
  }
  return iVar1;
}

/* Native entry 0x42013a78. 0 conflicting call view(s).
 * SHA-256 c96d6a7c0f0db366a5bdab25ad4820233c598be6c0c5e1ff960700cdfbd3468c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013a78 FUN_42013a78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_uart_register_isr(undefined4 *param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_intr_alloc(0x1b,0x400,fw_control_uart_interrupt_handler,0,&DAT_3fcd43e0);
  *param_1 = uVar1;
  return;
}

/* Native entry 0x42013a98. 0 conflicting call view(s).
 * SHA-256 9fef467e7fa413b99a520c49aa21f1c7d105e1e4c66dfc97b6bcf35f4b311be1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013a98 FUN_42013a98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_control_tx_enqueue(byte *param_1, uint param_2)
{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8578,0xffffffff);
  memw();
  memw();
  uVar2 = DAT_3fcd43dc - DAT_3fcd43d8 & 0xfff;
  if (0xfff < param_2 + uVar2) {
    fw_vPortExitCritical(&DAT_3fcb8578);
    return 0;
  }
  if (uVar2 == 0) {
    memw();
    uVar2 = UART_STATUS_REG_UART0;
    uVar2 = -((uVar2 >> 0x10 & 0x3ff) - 0x80);
    iVar4 = (uVar2 < param_2) * uVar2 + (uVar2 >= param_2) * param_2;
    pbVar3 = param_1;
    iVar5 = iVar4;
    if (iVar4 != 0) {
      do {
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        memw();
        DR_REG_UART_BASE = (uint)bVar1;
      } while (iVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
    }
    param_2 = param_2 - iVar4 & 0xffff;
    if (param_2 == 0) goto LAB_42013b49;
    param_1 = param_1 + iVar4;
  }
  memw();
  uVar2 = DAT_3fcd43dc & 0xfff;
  uVar6 = -(uVar2 - 0x1000);
  __n = (uVar6 < param_2) * uVar6 + (uVar6 >= param_2) * param_2;
  memcpy(&DAT_3fcbd274 + uVar2,param_1,__n);
  if (uVar6 < param_2) {
    memcpy(&DAT_3fcbd274,param_1 + __n,param_2 - __n);
    memw();
    memw();
    uVar6 = UART_INT_ENA_REG_UART0;
    memw();
    UART_INT_ENA_REG_UART0 = uVar6 | 2;
    DAT_3fcd43dc = uVar2 + param_2 & 0xfff;
  }
  else {
    memw();
    memw();
    uVar6 = UART_INT_ENA_REG_UART0;
    memw();
    UART_INT_ENA_REG_UART0 = uVar6 | 2;
    DAT_3fcd43dc = uVar2 + param_2 & 0xfff;
  }
LAB_42013b49:
  fw_vPortExitCritical(&DAT_3fcb8578);
  return 1;
}

/* Native entry 0x42013b90. 0 conflicting call view(s).
 * SHA-256 13e273387e144ab08ac8b133fda9358d7d25f042418de55c9a91dfc3ee5ba793 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013b90 FUN_42013b90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_control_rx_drop_count(void)
{
  memw();
  memw();
  return DAT_3fcd4440 + DAT_3fcd443c;
}

/* Native entry 0x42013ba8. 0 conflicting call view(s).
 * SHA-256 cb1cb321660fdec88db714651f91b385557f423fe435280a2777e3695ef7f2ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013ba8 FUN_42013ba8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_set_rx_empty_hook(undefined4 param_1)
{
  DAT_3fcd41b0 = param_1;
  return;
}

/* Native entry 0x42013bb4. 0 conflicting call view(s).
 * SHA-256 d2bbafcc117005d13e3fda87f8d858f6715e4a91c367054d0b894522b66d560d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013bb4 FUN_42013bb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_set_frame_handler(undefined4 param_1, undefined4 param_2)
{
  DAT_3fcd41b4 = param_1;
  DAT_3fcd41ac = param_2;
  return;
}

/* Native entry 0x42013d18. 0 conflicting call view(s).
 * SHA-256 a59fd1b8ad8c82bf50289adfafda979425919a5bdab27326db4cac193f9569b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013d18 FUN_42013d18 */

/* Non-returning call at 0x42013d13 to abort followed by an aligned windowed ENTRY at 0x42013d18. */

int fw_control_tx_pending_bytes(void)
{
  uint uVar1;
  uint uVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8578,0xffffffff);
  memw();
  memw();
  uVar2 = DAT_3fcd43dc - DAT_3fcd43d8;
  memw();
  uVar1 = UART_STATUS_REG_UART0;
  fw_vPortExitCritical(&DAT_3fcb8578);
  return (uVar2 & 0xfff) + (uVar1 >> 0x10 & 0x3ff);
}

/* Native entry 0x42013d54. 1 conflicting call view(s).
 * SHA-256 606992402c8b065edfee7a3ce85201ccb21f1866ac76a627a03e3e3665deb3e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013d54 FUN_42013d54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_send_frame(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined2 param_4)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (DAT_3fcd43d4 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcd43d4,0xffffffff);
    uVar1 = fw_link_frame_encode(&DAT_3fcd3f78,0x208,param_1,param_2,param_3,param_4);
    iVar3 = 200;
    if (-1 < (int)uVar1) {
      do {
        iVar2 = fw_control_tx_enqueue(&DAT_3fcd3f78,uVar1 & 0xffff);
        if (iVar2 != 0) break;
        iVar3 = iVar3 + -1;
        fw_vTaskDelay(1);
      } while (iVar3 != 0);
    }
    fw_xQueueGenericSend__gh_args3(DAT_3fcd43d4,0,0);
  }
  return;
}

/* Native entry 0x42013dc4. 0 conflicting call view(s).
 * SHA-256 4a15c066973d4e4248e5dd127770df7826f39ccb588792cee1c9ef6be5578289 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013dc4 FUN_42013dc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_control_tx_budget_bytes(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (DAT_3fcd43d4 != 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8578,0xffffffff);
    iVar2 = DAT_3fcd43dc;
    iVar1 = DAT_3fcd43d8;
    memw();
    memw();
    memw();
    uVar3 = UART_STATUS_REG_UART0;
    fw_vPortExitCritical(&DAT_3fcb8578);
    uVar3 = (iVar2 - iVar1 & 0xfffU) + (uVar3 >> 0x10 & 0x3ff);
    if (uVar3 < 0x800) {
      return -(uVar3 - 0x800) & 0xffff;
    }
  }
  return 0;
}

/* Native entry 0x42013e24. 1 conflicting call view(s).
 * SHA-256 8e47731a80a102eb45a617b56d6f20ad15ce9d3ca5a85b47bb2f23d418c65669 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013e24 FUN_42013e24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_control_try_send_encoded(undefined4 param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  param_2 = param_2 & 0xffff;
  if (DAT_3fcd43d4 == 0 || param_2 == 0) {
    return 0;
  }
  fw_xQueueSemaphoreTake(DAT_3fcd43d4,0xffffffff);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8578,0xffffffff);
  iVar3 = DAT_3fcd43dc;
  iVar2 = DAT_3fcd43d8;
  memw();
  memw();
  memw();
  uVar1 = UART_STATUS_REG_UART0;
  fw_vPortExitCritical(&DAT_3fcb8578);
  uVar4 = 0;
  if ((iVar3 - iVar2 & 0xfffU) + (uVar1 >> 0x10 & 0x3ff) + param_2 < 0x801) {
    uVar4 = fw_control_tx_enqueue(param_1,param_2);
  }
  fw_xQueueGenericSend__gh_args3(DAT_3fcd43d4,0,0);
  return uVar4;
}

/* Native entry 0x42013ee4. 0 conflicting call view(s).
 * SHA-256 9149e2a7595545ae010cd4204422457a3b1fe5c0c988130b6dc883696fd3420c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013ee4 FUN_42013ee4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_control_received_frame_count(void)
{
  memw();
  return DAT_3fcd4188;
}

/* Native entry 0x42013f00. 7 conflicting call view(s).
 * SHA-256 b2802149c71443a4826c2f77ba136137d40b282d3d03ca05e365e0efc1119282 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013f00 FUN_42013f00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_event_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xf0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_ef[1];
      undefined1 uStack_ef;
      undefined1 uStack_ee;
      undefined1 uStack_ed;
      short sStack_ec;
      undefined2 uStack_ea;
      undefined4 uStack_e8;
      undefined1 auStack_e4[192];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  undefined8 uVar11;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  fw_xTaskGetCurrentTaskHandle();
  fw_control_set_event_task__gh_args0();
  fw_log_watchdog_subscription();
  uVar11 = fw_get_42041d6c();
  uVar7 = 0;
  bVar1 = false;
  iVar6 = (int)uVar11;
LAB_42013f30:
  do {
    fw_feed_current_task_watchdog__gh_args2((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    iVar3 = fw_control_transfer_reply_peek(&frame.uStack_ed,&frame.uStack_e8,&frame.uStack_ea);
    if (iVar3 == 0) goto LAB_42013f86;
    while ((uVar4 = fw_link_frame_encode(&DAT_3fcd5498,0x1ce,0x1b,frame.uStack_ed,frame.uStack_e8,frame.uStack_ea),
           (int)uVar4 < 1 || (iVar3 = fw_control_try_send_encoded(&DAT_3fcd5498,uVar4 & 0xffff), iVar3 == 0))) {
      while( true ) {
        fw_vTaskDelay(1);
        fw_feed_current_task_watchdog();
        iVar3 = fw_control_transfer_reply_peek(&frame.uStack_ed,&frame.uStack_e8,&frame.uStack_ea);
        if (iVar3 != 0) break;
LAB_42013f86:
        bVar2 = false;
        iVar3 = fw_get_42041d6c();
        if (iVar6 != iVar3) {
          uVar4 = fw_control_tx_budget_bytes();
          uVar5 = fw_control_tx_pending_bytes();
          bVar10 = 0x400 < uVar5;
LAB_42013f9e:
          bVar1 = bVar2;
          if (uVar4 < 0x15) {
LAB_420140a2:
            uVar11 = fw_vTaskDelay__gh_args1_r64(1);
            uVar7 = 0;
            iVar6 = iVar3;
            goto LAB_42013f30;
          }
          iVar6 = fw_control_event_take__gh_args4(&frame.uStack_ef,&frame.uStack_ee,frame.auStack_e4,&frame.sStack_ec);
          if (iVar6 != 0) {
            uVar4 = (uVar4 < 0x400) * uVar4 + (uint)(uVar4 >= 0x400) * 0x400;
LAB_42014010:
            uVar7 = 0;
            goto LAB_42014031;
          }
          if (uVar5 < 0x401) {
            iVar6 = fw_sub_4204700c(1000);
            uVar11 = fw_ulTaskGenericNotifyTake__gh_args3_r64(0,1,(uint)(iVar6 * 1000) / 1000);
          }
          else {
            uVar11 = fw_vTaskDelay__gh_args1_r64(1);
          }
          uVar7 = 0;
          bVar1 = false;
          iVar6 = iVar3;
          goto LAB_42013f30;
        }
        uVar4 = fw_control_tx_budget_bytes();
        uVar5 = fw_control_tx_pending_bytes();
        if (uVar7 == 0) {
          bVar10 = 0x400 < uVar5;
          if (!bVar1) goto LAB_42013f9e;
          if ((ushort)(frame.sStack_ec + 8) <= uVar4) {
            uVar4 = (uVar4 < 0x400) * uVar4 + (uint)(uVar4 >= 0x400) * 0x400;
            goto LAB_42014010;
          }
          goto LAB_420140a2;
        }
        uVar11 = fw_control_try_send_encoded(&DAT_3fcd5098,uVar7);
        if ((int)uVar11 != 0) {
          uVar7 = 0;
          goto LAB_42013f30;
        }
      }
    }
    uVar11 = fw_sub_42046ed0__gh_args0_r64();
  } while( true );
  while( true ) {
    uVar11 = fw_control_event_take(puVar8,puVar9,frame.auStack_e4,&frame.sStack_ec,bVar10);
    puVar9 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
    puVar8 = (undefined1 *)0x0;
    if ((int)uVar11 == 0) break;
LAB_42014031:
    iVar6 = fw_link_frame_encode(&DAT_3fcd5098 + uVar7,(uVar4 & 0xffff) - uVar7,frame.uStack_ef,frame.uStack_ee,
                         frame.auStack_e4,frame.sStack_ec);
    puVar9 = &frame.uStack_ee;
    puVar8 = &frame.uStack_ef;
    uVar11 = CONCAT44(puVar9,puVar8);
    if (iVar6 < 0) {
      bVar1 = true;
      if (uVar7 == 0) goto LAB_42014061;
      goto LAB_42014068;
    }
    uVar7 = uVar7 + iVar6 & 0xffff;
    if ((uVar4 & 0xffff) <= uVar7 + 199) break;
  }
  uVar11 = CONCAT44(puVar9,puVar8);
  bVar1 = bVar2;
  if (uVar7 != 0) {
LAB_42014068:
    uVar11 = fw_control_try_send_encoded(&DAT_3fcd5098,uVar7);
    if ((int)uVar11 == 0) {
      iVar6 = iVar3;
      goto LAB_42013f30;
    }
  }
LAB_42014061:
  uVar7 = 0;
  iVar6 = iVar3;
  goto LAB_42013f30;
}

/* Native entry 0x420140dc. 0 conflicting call view(s).
 * SHA-256 efaf20ccf6d9556cdca2bf4829c140b5660becabdb8f0635d8d327e36fb26bae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420140dc FUN_420140dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_query_device_send(undefined4 param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_b9[7];
      byte bStack_b9;
      undefined2 uStack_b8;
      undefined2 uStack_b6;
      undefined2 uStack_b4;
      ushort uStack_b2;
      undefined2 uStack_b0;
      undefined2 uStack_ae;
      undefined2 uStack_ac;
      undefined2 uStack_aa;
      ushort uStack_a8;
      undefined1 uStack_a6;
      undefined1 auStack_a5[129];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  void *__src;
  uint __n;
  uint uVar6;
  int iVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.uStack_b8 = 0;
  frame.uStack_b6 = 0;
  frame.uStack_b4 = 0;
  frame.uStack_b2 = 0;
  frame.bStack_b9 = 0;
  if (param_2 == 0) {
    frame.uStack_b0 = 2;
    frame.uStack_ae = 0;
    frame.uStack_ac = 0;
    frame.uStack_aa = 0;
    frame.uStack_a8 = 0;
    frame.uStack_a6 = 0;
  }
  else {
    uVar6 = 0;
    fw_device_info_get(&frame.uStack_b8,&frame.uStack_b6,&frame.uStack_b4,&frame.uStack_b2,&frame.bStack_b9);
    uVar5 = frame.uStack_b2;
    uVar4 = frame.uStack_b4;
    uVar3 = frame.uStack_b6;
    uVar2 = frame.uStack_b8;
    bVar1 = frame.bStack_b9;
    uVar6 = uVar6 & 0xffffcfff;
    frame.uStack_a6 = fw_device_kind_get();
    frame.uStack_a8 = uVar5 >> 8 | (ushort)bVar1 << 8;
    frame.uStack_b0 = CONCAT11((char)uVar2,2);
    frame.uStack_ae = CONCAT11((char)uVar3,(char)((ushort)uVar2 >> 8));
    frame.uStack_ac = CONCAT11((char)uVar4,(char)((ushort)uVar3 >> 8));
    frame.uStack_aa = CONCAT11((char)uVar5,(char)((ushort)uVar4 >> 8));
    uVar6 = uVar6 & 0xffffcfff;
    __src = (void *)fw_device_product_get();
    __n = 0;
    if (__src != (void *)0x0) {
      iVar7 = 0x7e;
      while (*(char *)((int)__src + __n) != '\0') {
        __n = __n + 1;
        if (iVar7 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
          uVar6 = 0x8a;
          goto LAB_420141c0;
        }
        iVar7 = iVar7 + -1;
      }
      __n = __n & 0xffff;
      uVar6 = __n + 0xb & 0xffff;
      if (__n != 0) {
LAB_420141c0:
        memcpy(frame.auStack_a5,__src,__n);
        goto LAB_42014123;
      }
    }
  }
  uVar6 = 0xb;
LAB_42014123:
  fw_control_send_frame(6,param_1,&frame.uStack_b0,uVar6);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420141e4. 0 conflicting call view(s).
 * SHA-256 49ecb27206cc0d74d3e9c2c2e75d657033f08b8b70bb23f0adeed13893f48289 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420141e4 FUN_420141e4 */

void fw_query_statistics_send(undefined4 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_8c[4];
      uint local_8c[4];
      uint uStack_7c;
      uint uStack_78;
      uint uStack_74;
      uint uStack_70;
      undefined4 uStack_6c;
      undefined4 uStack_68;
      int iStack_64;
      undefined2 uStack_60;
      byte pad_1_uStack_5c[2];
      uint uStack_5c;
      undefined1 auStack_58[4];
      undefined1 auStack_54[7];
      undefined1 local_4d;
      undefined1 uStack_4c;
      undefined1 uStack_4b;
      undefined1 uStack_4a;
      undefined1 uStack_49;
      undefined1 uStack_48;
      undefined1 uStack_47;
      undefined1 uStack_46;
      undefined1 uStack_45;
      char cStack_44;
      char cStack_43;
      undefined1 uStack_42;
      undefined1 uStack_41;
      undefined1 uStack_40;
      undefined1 uStack_3f;
      undefined1 uStack_3e;
      undefined1 uStack_3d;
      undefined1 uStack_3c;
      undefined1 uStack_3b;
      undefined1 uStack_3a;
      undefined1 uStack_39;
      undefined1 uStack_38;
      undefined1 uStack_37;
      undefined1 uStack_36;
      undefined1 uStack_35;
      undefined1 uStack_34;
      undefined1 uStack_33;
      undefined1 uStack_32;
      undefined1 uStack_31;
      undefined1 uStack_30;
      undefined1 uStack_2f;
      undefined1 uStack_2e;
      undefined1 uStack_2d;
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  memw();
  puVar3 = frame.local_8c;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar6 = 0xe;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  frame.local_8c[0] = fw_input_emission_count();
  frame.local_8c[1] = fw_report_primary_fallback_drop_count();
  frame.local_8c[2] = fw_report_merge_accept_count();
  frame.local_8c[3] = fw_report_queue_depth_high_water();
  frame.uStack_7c = fw_report_busy_watchdog_count();
  frame.uStack_78 = fw_report_wakeup_resume_count();
  frame.uStack_74 = fw_usbd_get_reset_count();
  frame.uStack_70 = fw_usbd_get_configuration_event_count();
  frame.uStack_6c = fw_link_get_selected_and_fifo_rx_drops();
  frame.uStack_68 = fw_status_get_host_counted_rx_drops();
  iVar6 = fw_forwarding_drop_count();
  iVar1 = fw_link_get_other_rx_drops();
  frame.iStack_64 = fw_control_rx_drop_count();
  frame.iStack_64 = iVar6 + iVar1 + frame.iStack_64;
  frame.uStack_60 = param_2;
  frame.uStack_5c = fw_status_host_counter_regressions();
  fw_statistics_tail_totals(frame.auStack_58,frame.auStack_54);
  iVar6 = (frame.local_8c[1] < 0xffff) * frame.local_8c[1] + (uint)(frame.local_8c[1] >= 0xffff) * 0xffff;
  iVar2 = (frame.local_8c[2] < 0xffff) * frame.local_8c[2] + (uint)(frame.local_8c[2] >= 0xffff) * 0xffff;
  frame.cStack_44 = (0xff >= frame.local_8c[3]) * (char)frame.local_8c[3] - (0xff < frame.local_8c[3]);
  iVar1 = (frame.uStack_78 < 0xffff) * frame.uStack_78 + (uint)(frame.uStack_78 >= 0xffff) * 0xffff;
  iVar5 = (frame.uStack_74 < 0xffff) * frame.uStack_74 + (uint)(frame.uStack_74 >= 0xffff) * 0xffff;
  frame.cStack_43 = (0xff >= frame.uStack_7c) * (char)frame.uStack_7c - (0xff < frame.uStack_7c);
  iVar4 = (frame.uStack_70 < 0xffff) * frame.uStack_70 + (uint)(frame.uStack_70 >= 0xffff) * 0xffff;
  frame.local_4d = 5;
  frame.uStack_4b = (undefined1)(frame.local_8c[0] >> 8);
  frame.uStack_4c = (undefined1)frame.local_8c[0];
  frame.uStack_4a = (undefined1)(frame.local_8c[0] >> 0x10);
  frame.uStack_48 = (undefined1)iVar6;
  frame.uStack_49 = (undefined1)(frame.local_8c[0] >> 0x18);
  frame.uStack_47 = (undefined1)((uint)iVar6 >> 8);
  frame.uStack_45 = (undefined1)((uint)iVar2 >> 8);
  iVar6 = (frame.uStack_5c < 0xffff) * frame.uStack_5c + (uint)(frame.uStack_5c >= 0xffff) * 0xffff;
  frame.uStack_41 = (undefined1)((uint)iVar1 >> 8);
  frame.uStack_3f = (undefined1)((uint)iVar5 >> 8);
  frame.uStack_3d = (undefined1)((uint)iVar4 >> 8);
  frame.uStack_46 = (undefined1)iVar2;
  frame.uStack_3b = (undefined1)((uint)frame.uStack_6c >> 8);
  frame.uStack_42 = (undefined1)iVar1;
  frame.uStack_3a = (undefined1)((uint)frame.uStack_6c >> 0x10);
  frame.uStack_40 = (undefined1)iVar5;
  frame.uStack_3e = (undefined1)iVar4;
  frame.uStack_3c = (undefined1)frame.uStack_6c;
  frame.uStack_39 = (undefined1)((uint)frame.uStack_6c >> 0x18);
  frame.uStack_38 = (undefined1)frame.uStack_68;
  frame.uStack_36 = (undefined1)((uint)frame.uStack_68 >> 0x10);
  frame.uStack_35 = (undefined1)((uint)frame.uStack_68 >> 0x18);
  frame.uStack_33 = (undefined1)((uint)frame.iStack_64 >> 8);
  frame.uStack_32 = (undefined1)((uint)frame.iStack_64 >> 0x10);
  frame.uStack_31 = (undefined1)((uint)frame.iStack_64 >> 0x18);
  frame.uStack_2f = (undefined1)((ushort)frame.uStack_60 >> 8);
  frame.uStack_2d = (undefined1)((uint)iVar6 >> 8);
  frame.uStack_2b = frame.auStack_58[1];
  frame.uStack_29 = frame.auStack_58[3];
  frame.uStack_2a = frame.auStack_58[2];
  frame.uStack_2e = (undefined1)iVar6;
  frame.uStack_37 = (undefined1)((uint)frame.uStack_68 >> 8);
  frame.uStack_34 = (undefined1)frame.iStack_64;
  frame.uStack_30 = (undefined1)frame.uStack_60;
  frame.uStack_2c = frame.auStack_58[0];
  frame.uStack_28 = frame.auStack_54[0];
  frame.uStack_27 = frame.auStack_54[1];
  frame.uStack_26 = frame.auStack_54[2];
  frame.uStack_25 = frame.auStack_54[3];
  fw_control_send_frame(6,param_1,&frame.local_4d,0x29);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420143f0. 0 conflicting call view(s).
 * SHA-256 9f8f582c4f963dbb10a066c7f4ca25a1c931524b75fd948fa84679673f3dca4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420143f0 FUN_420143f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_flush_deferred_queries(void)
{
  char *pcVar1;
  byte bVar2;

  fw_control_rx_idle_service();
  pcVar1 = &DAT_3fcd5668;
  bVar2 = 0;
  if (DAT_3fcd5667 != 0) {
    do {
      while (*pcVar1 != '\x05') {
        bVar2 = bVar2 + 1;
        fw_query_device_send(pcVar1[1],pcVar1[2]);
        pcVar1 = pcVar1 + 6;
        if (DAT_3fcd5667 <= bVar2) {
          DAT_3fcd5666 = 0;
          DAT_3fcd5667 = 0;
          return;
        }
      }
      bVar2 = bVar2 + 1;
      fw_query_statistics_send(pcVar1[1],*(undefined2 *)(pcVar1 + 4));
      pcVar1 = pcVar1 + 6;
    } while (bVar2 < DAT_3fcd5667);
  }
  DAT_3fcd5666 = 0;
  DAT_3fcd5667 = 0;
  return;
}

/* Native entry 0x42014448. 1 conflicting call view(s).
 * SHA-256 8a348d098a1ac9d0bcfd62f1e95009a51710526adf05da83ca28ef926bedc118 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014448 FUN_42014448 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_control_release_led_overrides(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8580,0xffffffff);
  bVar1 = DAT_3fcd5689;
  memw();
  if (DAT_3fcd5689 != 0) {
    fw_led_override_set__gh_args1(0);
    memw();
    DAT_3fcd5689 = 0;
  }
  bVar2 = DAT_3fcd568b;
  memw();
  if (DAT_3fcd5688 != '\0') {
    memw();
    if (DAT_3fcd568b != 0) {
      memw();
      DAT_3fcd5688 = '\0';
      fw_vPortExitCritical(&DAT_3fcb8580);
      frame.uStack_26 = 0;
      fw_link_send_wait100(0x1b,0,&frame.uStack_26,2);
      goto LAB_4201449a;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8580);
  bVar2 = bVar1;
LAB_4201449a:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar2;
}

/* Native entry 0x42014510. 1 conflicting call view(s).
 * SHA-256 e12a9e198565f7074b486bb02f47fbbcfb03702ddd6b6dde9c020f0ff098cf3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014510 FUN_42014510 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_query_version_send(undefined1 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_4f[1];
      undefined1 auStack_4f[5];
      undefined1 uStack_4a;
      undefined1 local_49[4];
      undefined1 uStack_45;
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar6 = 0;
  memcpy(frame.auStack_4f,&DAT_3c057054,6);
  puVar4 = frame.local_49;
  iVar5 = 0x24;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  memw();
  uVar1 = DAT_60007044;
  memw();
  uVar2 = DAT_60007048;
  frame.local_49[0] = (undefined1)uVar2;
  frame.uStack_45 = (undefined1)uVar1;
  frame.uStack_4a = (undefined1)((uint)uVar2 >> 8);
  frame.local_49[1] = (undefined1)((uint)uVar1 >> 0x18);
  frame.local_49[2] = (undefined1)((uint)uVar1 >> 0x10);
  frame.local_49[3] = (undefined1)((uint)uVar1 >> 8);
  sVar3 = fw_query_copy_version_text__gh_args2_r32(frame.auStack_44,0x20);
  fw_control_send_frame(6,param_1,frame.auStack_4f,sVar3 + 0xb);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420145a4. 5 conflicting call view(s).
 * SHA-256 610011dc0b5e8ca496f07c43ad01918806e5df6b7645f9085309faab2f081cc7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420145a4 FUN_420145a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_command_dispatch_slow(uint param_1, undefined4 param_2, byte *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x250. */
  union {
    struct __attribute__((packed)) {
      undefined1 uStack_250;
      byte bStack_24f;
      undefined2 local_24e;
      undefined2 uStack_24c;
      undefined2 local_24a;
      undefined4 uStack_248;
      undefined4 uStack_244;
      uint uStack_240;
      uint uStack_23c;
      undefined4 uStack_238;
      undefined4 uStack_234;
      byte pad_1_uStack_22c[4];
      undefined2 uStack_22c;
      byte bStack_22a;
      byte bStack_229;
      byte bStack_228;
      byte bStack_227;
      char cStack_226;
      char cStack_225;
      undefined2 uStack_224;
      undefined2 uStack_222;
      undefined2 uStack_220;
      undefined2 uStack_21e;
      undefined2 uStack_21c;
      ushort uStack_21a;
      undefined1 uStack_218;
      undefined1 uStack_217;
      undefined1 uStack_216;
      undefined1 uStack_215;
      undefined2 uStack_214;
      undefined1 uStack_212;
      undefined1 uStack_211;
      undefined1 uStack_210;
      undefined1 uStack_20f;
      undefined1 uStack_20e;
      undefined1 uStack_20d;
      undefined1 uStack_20c;
      undefined1 uStack_20b;
      undefined1 uStack_20a;
      undefined1 uStack_209;
      undefined1 uStack_208;
      byte pad_1_local_24[483];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  uint3 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  size_t __n;
  uint uVar10;
  uint uVar11;
  char cVar12;
  undefined8 uVar13;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0x14) {
    if (param_4 == 3) {
      fw_clip_set(*param_3,*(undefined2 *)(param_3 + 1));
    }
    goto LAB_420146e3;
  }
  if (param_1 < 0x15) {
    if (param_1 == 10) {
      if (5 < param_4) {
        fw_lock_input(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],(int)*(short *)(param_3 + 4));
      }
    }
    else if (param_1 < 0xb) {
      uVar5 = GH_SLICE3(frame.uStack_248,1);
      if (param_1 == 7) {
        if (param_4 != 0) {
          bVar3 = *param_3;
          frame.local_24a = frame.local_24a & 0xff00;
          frame.uStack_248 = CONCAT31(GH_SLICE3(frame.uStack_248,1),1);
          if (bVar3 == 2) {
            fw_ota_confirm_image();
            fw_control_prepare_reboot();
            fw_reboot_to_run();
          }
          else if (bVar3 < 3) {
            if (bVar3 == 0) {
              fw_control_prepare_reboot();
              fw_reboot_to_download();
            }
            else {
              fw_control_prepare_reboot();
              fw_link_send_wait100(4,0,&frame.local_24a,1);
            }
          }
          else if (bVar3 == 3) {
            fw_control_prepare_reboot();
            fw_link_send_wait100(4,0,&frame.uStack_248,1);
          }
        }
      }
      else if (param_1 < 8) {
        if (param_1 == 4) {
          if ((param_4 != 0) && (*param_3 < 2)) {
            fw_session_reset();
            fw_control_release_led_overrides();
            if ((*param_3 & 1) != 0) {
              fw_factory_reset_storage();
              fw_ota_confirm_image();
              fw_control_prepare_reboot();
              fw_reboot_to_run();
            }
          }
        }
        else if ((param_1 == 5) && (param_4 != 0)) {
          bVar3 = *param_3;
          if (bVar3 == 0) {
            fw_query_version_send(param_2);
          }
          else if (bVar3 == 1) {
            uVar10 = fw_health_flags_get();
            memw();
            memw();
            uVar10 = uVar10 | (uint)DAT_3fcd568b | (uint)DAT_3fcd568a * 2;
            frame.uStack_224 = CONCAT11((char)uVar10,1);
            frame.uStack_222 = CONCAT11(GH_SLICE1(frame.uStack_222,1),(char)(uVar10 >> 8));
            fw_control_send_frame(6,param_2,&frame.uStack_224,3);
          }
          else if (bVar3 == 2) {
            uVar9 = fw_clone_get_attached();
            fw_query_device_send(param_2,uVar9);
          }
          else if (bVar3 == 3) {
            frame.uStack_250 = 0;
            frame.bStack_24f = 0;
            frame.local_24e = (ushort)GH_SLICE1(frame.local_24e,1) << 8;
            fw_mouse_caps_get(&frame.uStack_250,&frame.bStack_24f,&frame.local_24e);
            frame.uStack_24c = frame.uStack_24c & 0xff00;
            frame.local_24a = frame.local_24a & 0xff00;
            fw_keyboard_caps_get(&frame.uStack_24c,&frame.local_24a);
            cVar12 = '\x02';
            if ((char)frame.uStack_24c == '\0') {
              cVar12 = ((char)frame.local_24a != '\0') * '\x02';
            }
            frame.uStack_248 = 0;
            frame.uStack_244 = 0;
            frame.uStack_240 = 0;
            frame.uStack_23c = 0;
            frame.uStack_238 = 0;
            frame.uStack_234 = 0;
            fw_extended_caps_get(&frame.uStack_248);
            frame.uStack_220 = CONCAT11((char)frame.local_24a,(char)frame.uStack_24c);
            frame.uStack_224 = CONCAT11(frame.uStack_250,3);
            frame.uStack_222 = CONCAT11((undefined1)frame.local_24e,frame.bStack_24f);
            frame.uStack_21e = CONCAT11(GH_SLICE1(frame.uStack_21e,1),cVar12);
            memset((void *)((int)&frame.uStack_21e + 1),0,0x16);
            frame.uStack_21e = CONCAT11((undefined1)frame.uStack_248,(undefined1)frame.uStack_21e);
            frame.uStack_21c = (undefined2)frame.uStack_240;
            frame.uStack_218 = (undefined1)frame.uStack_23c;
            frame.uStack_217 = (undefined1)(frame.uStack_23c >> 8);
            frame.uStack_216 = (undefined1)(frame.uStack_23c >> 0x10);
            frame.uStack_215 = (undefined1)(frame.uStack_23c >> 0x18);
            frame.uStack_21a = (ushort)(frame.uStack_240 >> 0x10);
            frame.uStack_214 = (undefined2)frame.uStack_238;
            frame.uStack_212 = GH_SLICE1(frame.uStack_238,2);
            frame.uStack_211 = (undefined1)frame.uStack_234;
            frame.uStack_210 = (undefined1)((uint)frame.uStack_234 >> 8);
            uVar13 = fw_input_capability_mask_get();
            frame.uStack_20d = (undefined1)((ulonglong)uVar13 >> 0x10);
            frame.uStack_20c = (undefined1)((ulonglong)uVar13 >> 0x18);
            frame.uStack_209 = (undefined1)((ulonglong)uVar13 >> 0x30);
            frame.uStack_208 = (undefined1)((ulonglong)uVar13 >> 0x38);
            frame.uStack_20e = (undefined1)((ulonglong)uVar13 >> 8);
            frame.uStack_20f = (undefined1)uVar13;
            frame.uStack_20b = (undefined1)((ulonglong)uVar13 >> 0x20);
            frame.uStack_20a = (undefined1)((ulonglong)uVar13 >> 0x28);
            fw_control_send_frame(6,param_2,&frame.uStack_224,0x1d);
          }
          else if (bVar3 == 4) {
            frame.local_24a = 0;
            frame.uStack_248 = (uint)GH_SLICE2(frame.uStack_248,2) << 0x10;
            frame.local_24e = (ushort)GH_SLICE1(frame.local_24e,1) << 8;
            frame.uStack_24c = (ushort)GH_SLICE1(frame.uStack_24c,1) << 8;
            fw_rate_get(&frame.local_24a,&frame.uStack_248,&frame.local_24e,&frame.uStack_24c);
            frame.uStack_220 = (ushort)frame.uStack_248 >> 8 | ((frame.uStack_24c & 0xff) * 2 | frame.local_24e & 0xff) << 8
            ;
            frame.uStack_224 = CONCAT11((char)frame.local_24a,4);
            frame.uStack_222 = CONCAT11((char)frame.uStack_248,(char)(frame.local_24a >> 8));
            fw_control_send_frame__gh_args3(6,param_2,&frame.uStack_224);
          }
          else if (bVar3 == 5) {
            uVar9 = fw_input_change_epoch();
            fw_query_statistics_send(param_2,uVar9);
          }
          else if (bVar3 == 6) {
            uVar9 = fw_locks_encode__gh_args1_r32(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 7) {
            uVar9 = fw_catch_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 9) {
            if (param_4 != 1) {
              bVar3 = param_3[1];
              if (bVar3 == 0) {
                frame.uStack_24c = (ushort)GH_SLICE1(frame.uStack_24c,1) << 8;
                frame.local_24a = (ushort)GH_SLICE1(frame.local_24a,1) << 8;
                frame.uStack_248 = (uint)uVar5 << 8;
                fw_option_get_imperfect(&frame.uStack_24c,&frame.local_24a,&frame.uStack_248);
                frame.uStack_222 = CONCAT11((char)frame.local_24a,(char)frame.uStack_24c);
                frame.uStack_224 = 9;
                frame.uStack_220 = CONCAT11(GH_SLICE1(frame.uStack_220,1),(undefined1)frame.uStack_248);
                fw_control_send_frame(6,param_2,&frame.uStack_224,5);
              }
              else if (bVar3 == 1) {
                frame.uStack_222 = fw_option_get_movement_riding_ms();
                frame.uStack_224 = 0x109;
                fw_control_send_frame(6,param_2,&frame.uStack_224,4);
              }
              else if (bVar3 == 2) {
                frame.uStack_250 = 0;
                frame.bStack_24f = 0;
                frame.local_24e = 0;
                frame.uStack_24c = 0;
                frame.local_24a = 0;
                frame.uStack_248 = (uint)GH_SLICE2(frame.uStack_248,2) << 0x10;
                fw_option_get_emit(&frame.uStack_250,&frame.local_24e,&frame.uStack_24c,&frame.local_24a,&frame.uStack_248,&frame.bStack_24f);
                frame.uStack_21a = (ushort)(frame.uStack_248 >> 8) & 0xff | (ushort)frame.bStack_24f << 8;
                frame.uStack_222 = CONCAT11((char)frame.local_24e,frame.uStack_250);
                frame.uStack_224 = 0x209;
                frame.uStack_220 = CONCAT11((char)frame.uStack_24c,(char)(frame.local_24e >> 8));
                frame.uStack_21e = CONCAT11((char)frame.local_24a,(char)(frame.uStack_24c >> 8));
                frame.uStack_21c = CONCAT11((char)frame.uStack_248,(char)(frame.local_24a >> 8));
                fw_control_send_frame(6,param_2,&frame.uStack_224,0xc);
              }
              else if (bVar3 == 4) {
                uVar7 = fw_option_get_bearing_window_ms();
                uVar6 = fw_option_get_bearing_coupled();
                frame.uStack_224 = 0x409;
                frame.uStack_220 = CONCAT11(GH_SLICE1(frame.uStack_220,1),uVar6);
                frame.uStack_222 = uVar7;
                fw_control_send_frame(6,param_2,&frame.uStack_224,5);
              }
              else if (bVar3 == 5) {
                frame.uStack_24c = (ushort)GH_SLICE1(frame.uStack_24c,1) << 8;
                frame.local_24a = (ushort)GH_SLICE1(frame.local_24a,1) << 8;
                frame.uStack_248 = (uint)uVar5 << 8;
                fw_option_get_render(&frame.uStack_24c,&frame.local_24a,&frame.uStack_248);
                frame.uStack_222 = CONCAT11((char)frame.local_24a,(char)frame.uStack_24c);
                frame.uStack_224 = 0x509;
                frame.uStack_220 = CONCAT11(GH_SLICE1(frame.uStack_220,1),(undefined1)frame.uStack_248);
                fw_control_send_frame(6,param_2,&frame.uStack_224,5);
              }
              else if (bVar3 == 6) {
                frame.local_24a = 0;
                frame.uStack_248 = 0;
                fw_option_get_spread(&frame.local_24a,&frame.uStack_248);
                frame.uStack_224 = 0x609;
                frame.uStack_222 = frame.local_24a;
                frame.uStack_220 = (ushort)frame.uStack_248;
                frame.uStack_21e = GH_SLICE2(frame.uStack_248,2);
                fw_control_send_frame(6,param_2,&frame.uStack_224,8);
              }
              else if (bVar3 == 7) {
                uVar6 = fw_option_get_exact_polling();
                frame.uStack_224 = 0x709;
                frame.uStack_222 = CONCAT11(GH_SLICE1(frame.uStack_222,1),uVar6);
                fw_control_send_frame(6,param_2,&frame.uStack_224,3);
              }
            }
          }
          else if (bVar3 == 0xb) {
            uVar9 = fw_firmware_info_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 10) {
            uVar9 = fw_clip_status_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 0x11) {
            uVar9 = fw_clip_triggers_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 0xc) {
            uVar9 = fw_rewrite_summary_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 0xd) {
            if ((param_4 != 1) &&
               (uVar10 = fw_rewrite_rule_encode(&DAT_3fcd4864,0x834,param_3[1]), uVar10 != 0)) {
              fw_control_send_frame(6,param_2,&DAT_3fcd4864,
                           (uVar10 < 0x200) * uVar10 + (uint)(uVar10 >= 0x200) * 0x200 & 0xffff);
            }
          }
          else if (bVar3 == 0xe) {
            uVar9 = fw_patches_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
          else if (bVar3 == 0xf) {
            if ((param_4 != 1) &&
               (uVar10 = fw_patch_entry_encode(&DAT_3fcd4454,0x410,param_3[1]), uVar10 != 0)) {
              fw_control_send_frame(6,param_2,&DAT_3fcd4454,
                           (uVar10 < 0x200) * uVar10 + (uint)(uVar10 >= 0x200) * 0x200 & 0xffff);
            }
          }
          else if (bVar3 == 0x10) {
            uVar9 = fw_transforms_encode(&frame.uStack_224);
            fw_control_send_frame(6,param_2,&frame.uStack_224,uVar9);
          }
        }
      }
      else if ((param_1 == 9) && (2 < param_4)) {
        bVar3 = *param_3;
        bVar1 = param_3[1];
        uVar4 = *(undefined2 *)(param_3 + 1);
        bVar2 = param_3[2];
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8580,0xffffffff);
        if ((bVar3 & 0xfd) == 0) {
          fw_led_override_set(bVar1,bVar2);
          DAT_3fcd5689 = 1;
          if (bVar1 == 0) {
            DAT_3fcd5689 = bVar3 & 0xfd;
          }
          memw();
        }
        if ((byte)(bVar3 - 1) < 2) {
          DAT_3fcd5688 = bVar1 != 0;
          memw();
          fw_vPortExitCritical(&DAT_3fcb8580);
          frame.uStack_224 = uVar4;
          fw_link_send_wait100(0x1b,0,&frame.uStack_224,2);
        }
        else {
          fw_vPortExitCritical(&DAT_3fcb8580);
        }
      }
    }
    else if (param_1 == 0x12) {
      fw_clip_append(param_3,param_4,param_2);
    }
    else if (param_1 == 0x13) {
      if (param_4 != 0) {
        fw_clip_control(*param_3);
      }
    }
    else if (param_1 == 0xb) {
      if (5 < param_4) {
        fw_capture_subscription_update(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5]);
      }
    }
    else if ((param_1 == 0x11) && (param_4 != 0)) {
      bVar3 = *param_3;
      if (bVar3 == 4) {
        if (3 < param_4) {
          fw_option_set_bearing(*(undefined2 *)(param_3 + 1),param_3[3]);
        }
      }
      else if (bVar3 < 5) {
        if (bVar3 == 2) {
          if (param_4 < 6) goto LAB_420146e3;
          iVar8 = fw_option_set_emit(param_3[1],*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4))
          ;
        }
        else {
          if (bVar3 == 3) {
            fw_option_set_name(param_3 + 1,param_4 - 1 & 0xffff);
            goto LAB_420146e3;
          }
          if (bVar3 != 0) {
            if (2 < param_4) {
              fw_option_set_movement_riding(*(undefined2 *)(param_3 + 1));
            }
            goto LAB_420146e3;
          }
          if (param_4 == 1) goto LAB_420146e3;
          iVar8 = fw_option_set_imperfect(param_3[1] != 0);
        }
        if (iVar8 != 0) {
          fw_control_prepare_reboot();
          fw_reboot_to_run();
        }
      }
      else if (bVar3 == 6) {
        if (2 < param_4) {
          fw_option_set_spread(*(undefined2 *)(param_3 + 1));
        }
      }
      else if (bVar3 == 7) {
        if (param_4 != 1) {
          fw_option_set_exact_polling(param_3[1] != 0);
        }
      }
      else if ((bVar3 == 5) && (2 < param_4)) {
        fw_option_set_render(param_3[1],param_3[2]);
      }
    }
    goto LAB_420146e3;
  }
  if (param_1 == 0x1c) {
    if (8 < param_4) {
      iVar8 = (uint)param_3[8] * 2;
      if ((iVar8 + 9U <= param_4) &&
         (iVar8 + 0xb + ((param_4 - 9) + (uint)param_3[8] * -2 & 0xffff) < 0x201)) {
        fw_rewrite_command__gh_args6(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5],
                     *(undefined2 *)(param_3 + 6));
      }
    }
    goto LAB_420146e3;
  }
  if (param_1 < 0x1d) {
    if (param_1 == 0x19) {
      if (1 < param_4) {
        frame.uStack_24c = frame.uStack_24c & 0xff00;
        fw_option_get_imperfect(&frame.uStack_24c,&frame.local_24a,&frame.uStack_248);
        if ((char)frame.uStack_24c != '\0') {
          fw_raw_endpoint_send(*param_3,param_3[1],param_3 + 2,param_4 - 2 & 0xffff);
        }
      }
    }
    else if (param_1 < 0x1a) {
      if (param_1 == 0x15) {
        if ((param_4 == 0) || (5 < (byte)(*param_3 - 4))) {
          fw_clip_input_trigger_update(param_3,param_4);
        }
        else if ((7 < param_4) && ((param_3[7] + 4) * 2 <= param_4)) {
          fw_clip_packet_trigger_update__gh_args6(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5],
                       param_3[6]);
        }
      }
      else if (param_1 == 0x17) {
        fw_update_command_dispatch(param_2,param_3,param_4);
      }
    }
    else if ((param_1 == 0x1a) && (10 < param_4)) {
      frame.uStack_24c = (ushort)GH_SLICE1(frame.uStack_24c,1) << 8;
      fw_option_get_imperfect(&frame.uStack_24c,&frame.local_24a,&frame.uStack_248);
      if (((char)frame.uStack_24c == '\0') || (iVar8 = fw_control_transfer_submit(param_2,param_3,param_4), iVar8 == 0))
      {
        frame.uStack_220 = 0;
        frame.uStack_224 = CONCAT11(0xfc,*param_3);
        frame.uStack_222 = 0x100;
        fw_control_send_frame(0x1b,param_2,&frame.uStack_224,6);
      }
    }
    goto LAB_420146e3;
  }
  if (param_1 == 0x1e) {
    uVar10 = param_4 - 8 & 0xfff7;
    if ((param_4 - 8 & 0xfff7) == 0) {
      uVar11 = 1;
      if (param_4 != 0x10) {
        uVar11 = uVar10;
      }
      frame.uStack_238 = CONCAT31(GH_SLICE3(frame.uStack_238,1),(char)uVar11);
      frame.uStack_244 = CONCAT22(*(undefined2 *)(param_3 + 5),*(undefined2 *)(param_3 + 2));
      frame.uStack_248 = CONCAT13(param_3[7],CONCAT12(param_3[4],*(undefined2 *)param_3));
      frame.uStack_240 = uVar10;
      if (param_4 == 0x10) {
        frame.uStack_240 = *(uint *)(param_3 + 8);
        uVar10 = *(uint *)(param_3 + 0xc);
      }
      frame.uStack_23c = uVar10;
      fw_transform_update__gh_args0();
    }
    goto LAB_420146e3;
  }
  if (param_1 != 0x1f) {
    if ((param_1 == 0x1d) && (param_4 != 0)) {
      bVar3 = *param_3;
      if (bVar3 == 0xfe) {
        fw_descriptor_patch_apply();
      }
      else if (bVar3 == 0xff) {
        fw_descriptor_patch_clear();
      }
      else if ((4 < param_4) && (param_4 + 2 < 0x201)) {
        fw_descriptor_patch_command(bVar3,param_3[1],param_3[2],*(undefined2 *)(param_3 + 3),param_3 + 5,
                     param_4 - 5 & 0xffff);
      }
    }
    goto LAB_420146e3;
  }
  if (((param_4 == 0) || (memset(&frame.uStack_22c,0,8), param_4 < 4)) || (bVar3 = param_3[3], 1 < bVar3))
  goto LAB_420146e3;
  uVar7 = *(ushort *)(param_3 + 1);
  if (*param_3 == 0x11) {
    if (0x3e < (ushort)(uVar7 - 1)) goto LAB_420146e3;
LAB_42014b42:
    __n = 1;
  }
  else {
    if (*param_3 != 0x10) goto LAB_420146e3;
    if (uVar7 < 4) {
      __n = 2;
    }
    else if ((ushort)(uVar7 - 6) < 2) {
      __n = 5;
    }
    else {
      if (uVar7 != 8) {
        if (2 < (ushort)(uVar7 - 9)) goto LAB_420146e3;
        goto LAB_42014b42;
      }
      __n = 3;
    }
  }
  if (bVar3 == 0) {
    frame.uStack_22c = *(undefined2 *)param_3;
    frame.bStack_22a = bVar3;
    memcpy(&frame.bStack_229,param_3 + 4,0);
    uVar10 = 4;
  }
  else {
    if ((int)param_4 <= (int)(__n + 3)) goto LAB_420146e3;
    frame.bStack_22a = 1;
    frame.uStack_22c = *(undefined2 *)param_3;
    memcpy(&frame.bStack_229,param_3 + 4,__n);
    if ((char)frame.uStack_22c == '\x11') {
      if (1 < frame.bStack_229) goto LAB_420146e3;
      uVar10 = 5;
    }
    else if (__n == 5) {
      if (frame.bStack_229 == 0) {
LAB_42014f55:
        uVar10 = __n + 4;
      }
      else {
        if (((3 < frame.bStack_229) || (frame.bStack_227 < frame.bStack_228)) ||
           ((9 < frame.bStack_227 || (7 < (byte)(frame.cStack_226 - 1U))))) goto LAB_420146e3;
        if (frame.bStack_229 == 2) {
          if ((frame.bStack_228 < 2 || frame.bStack_227 <= frame.bStack_228) || (frame.bStack_227 == 9)) goto LAB_420146e3;
          uVar10 = 9;
        }
        else {
          if (frame.bStack_229 != 3) goto LAB_42014f55;
          if ((frame.cStack_225 == '\0') || (GH_SLICE1(frame.uStack_22c,1) == '\n')) goto LAB_420146e3;
          uVar10 = 9;
        }
      }
    }
    else {
      if (GH_SLICE1(frame.uStack_22c,1) != '\n') goto LAB_42014f55;
      if (2 < frame.bStack_229) goto LAB_420146e3;
      uVar10 = __n + 4;
    }
  }
  if (param_4 == uVar10) {
    fw_input_setting_update(&frame.uStack_22c);
  }
LAB_420146e3:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42015580. 0 conflicting call view(s).
 * SHA-256 99f0a7cee9e2d739e6371a8cf021fd107ed973ec32285de5e56d47469bea0dda */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015580 FUN_42015580 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_send_initial_version(void)
{
  fw_query_version_send(0);
  return;
}

/* Native entry 0x42015934. 2 conflicting call view(s).
 * SHA-256 b4c16e04baba81c7a1a01168ff553d813881ec386b008042b9421fc486bad8a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015934 FUN_42015934 */

void fw_update_command_dispatch(undefined1 param_1, byte *param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_31[7];
      byte local_31;
      undefined4 local_30;
      byte pad_1_local_2b[1];
      byte local_2b;
      byte bStack_2a;
      byte bStack_29;
      byte bStack_28;
      byte bStack_27;
      byte bStack_26;
      byte bStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  undefined8 uVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 < 2) goto LAB_420159a4;
  frame.local_30 = 0;
  bVar1 = *param_2;
  bVar2 = param_2[1];
  DAT_3fcd56b8 = fw_esp_timer_get_time();
  bVar4 = DAT_3fcd56a4;
  if (bVar1 == 4) {
    if (DAT_3fcd56a4 == 0) {
      iVar7 = fw_update_state_byte(&DAT_3fcd56d0);
      if ((iVar7 == 0) && (DAT_3fcd56c1 == 0)) {
        frame.bStack_29 = 0x19;
        frame.bStack_2a = DAT_3fcd56c1;
        frame.local_2b = bVar1;
      }
      else {
        DAT_3fcd56a0 = DAT_3fcd56b8;
        DAT_3fcd569c = DAT_3fcd56b8;
        DAT_3fcd568c = param_1;
        if (DAT_3fcd56c1 == 0) {
          DAT_3fcd56a4 = 2;
          goto LAB_420159a4;
        }
        if (DAT_3fcd56ae != 0) {
          if (DAT_3fcb858a != -1) {
            DAT_3fcb8588 = DAT_3fcb858a;
            DAT_3fcd56a8 = DAT_3fcd56ac;
            DAT_3fcd56c8 = 0;
            DAT_3fcd56c9 = 1;
            fw_link_send_wait100(0x2f,0,0,0);
            DAT_3fcd56a4 = 1;
            goto LAB_420159a4;
          }
          frame.local_2b = 4;
          frame.bStack_2a = 0;
          frame.bStack_29 = 0x17;
          goto LAB_42015a26;
        }
        frame.local_2b = 4;
        frame.bStack_2a = DAT_3fcd56ae;
        frame.bStack_29 = 0x17;
      }
    }
    else {
      frame.bStack_29 = 0x10;
      frame.bStack_2a = 0;
      frame.local_2b = bVar1;
    }
    frame.bStack_28 = frame.bStack_2a;
LAB_42015992:
    frame.bStack_25 = frame.bStack_2a;
  }
  else {
    if (1 < bVar2) goto LAB_420159a4;
    if (DAT_3fcd56a4 == 0) {
      uVar8 = param_3 - 2;
      if (bVar2 != 1) {
        if (bVar1 == 2) {
          iVar7 = fw_sub_4201d43c(&DAT_3fcd56d0,&frame.local_30);
          fw_sub_42015670(2,0,iVar7,frame.local_30,param_1);
          if (iVar7 == 3) goto LAB_420159a4;
        }
        else {
          if (2 < bVar1) {
            if (bVar1 != 3) goto LAB_420159a4;
            fw_invoke_4201d4e0(&DAT_3fcd56d0);
            frame.bStack_2a = bVar4;
            frame.bStack_29 = bVar4;
            frame.bStack_25 = bVar4;
            frame.local_2b = bVar1;
            goto LAB_42015b5a;
          }
          if (bVar1 == 0) {
            if (uVar8 < 0x24) {
              frame.bStack_29 = 0x1a;
              frame.bStack_28 = 0;
              frame.bStack_25 = 0;
              frame.local_2b = bVar1;
              frame.bStack_2a = 0;
              goto LAB_4201599d;
            }
            DAT_3fcd56ca = 1;
            fw_device_stop_clone_for_update();
            iVar7 = fw_sub_4201d2bc(&DAT_3fcd56d0,*(undefined4 *)(param_2 + 2),param_2 + 6,&frame.local_30);
            DAT_3fcd56ca = bVar1;
            fw_sub_42015670(0,0,iVar7,frame.local_30,param_1);
            if (iVar7 == 1) goto LAB_420159a4;
          }
          else {
            if (uVar8 < 3) {
              frame.local_2b = 1;
              frame.bStack_2a = DAT_3fcd56a4;
              frame.bStack_29 = 0x1a;
              frame.bStack_28 = 1;
              goto LAB_42015992;
            }
            frame.local_31 = DAT_3fcd56a4;
            uVar9 = fw_sub_4201d34c(&DAT_3fcd56d0,*(undefined2 *)(param_2 + 2),param_2 + 4,param_3 - 4,
                                 &frame.local_30,&frame.local_31);
            uVar5 = frame.local_30;
            if ((int)uVar9 == 0) {
              if (frame.local_31 != 0) {
                uVar6 = fw_sub_4201564c__gh_args3_r32(0,(int)((ulonglong)uVar9 >> 0x20),0);
                fw_sub_42015670(1,0,2,uVar5,uVar6);
              }
              goto LAB_420159a4;
            }
            fw_sub_42015670(1,0,(int)uVar9,frame.local_30,param_1);
          }
        }
LAB_42015d6e:
        fw_sub_42015830();
        goto LAB_420159a4;
      }
      if (DAT_3fcd56ae == 0) {
        frame.bStack_29 = 0x17;
        frame.bStack_28 = DAT_3fcd56ae;
        frame.bStack_25 = DAT_3fcd56ae;
        frame.local_2b = bVar1;
        frame.bStack_2a = bVar2;
      }
      else {
        if (bVar1 == 2) {
          uVar8 = 0;
          param_2 = (byte *)0x0;
          uVar6 = 2;
          uVar5 = 0x2a;
LAB_42015cb4:
          fw_device_relay_update_frame(uVar5,uVar6,param_1,param_2,uVar8);
          goto LAB_420159a4;
        }
        if (2 < bVar1) {
          if (bVar1 != 3) goto LAB_420159a4;
          DAT_3fcd56c1 = DAT_3fcd56a4;
          iVar7 = fw_device_relay_update_frame(0x2b,3,param_1,0,0);
          if (iVar7 != 0) goto LAB_42015d6e;
          DAT_3fcd56cb = 0;
          frame.local_2b = 3;
          frame.bStack_2a = 1;
          frame.bStack_29 = 0x17;
          frame.bStack_25 = 0;
LAB_42015b5a:
          frame.bStack_28 = frame.bStack_25;
          frame.bStack_27 = frame.bStack_25;
          frame.bStack_26 = frame.bStack_25;
          fw_control_send_frame(0x18,param_1,&frame.local_2b,7);
          goto LAB_42015d6e;
        }
        param_2 = param_2 + 2;
        if (bVar1 == 0) {
          if (uVar8 < 0x24) {
            frame.bStack_2a = 1;
            frame.local_2b = 0;
            frame.bStack_29 = 0x1a;
          }
          else {
            fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
            bVar1 = DAT_3fcd56cb;
            if (DAT_3fcd56cb == 0) {
              DAT_3fcd56c0 = DAT_3fcd56cb;
              DAT_3fcd56cb = 1;
              DAT_3fcd5690 = fw_esp_timer_get_time();
              DAT_3fcb858c = 0xff00;
              fw_vPortExitCritical(&DAT_3fcb8590);
              fw_device_stop_clone_for_update();
              DAT_3fcd56c1 = bVar1;
              iVar7 = fw_device_relay_update_frame(0x27,0,param_1,param_2,0x24);
              if (iVar7 != 0) goto LAB_420159a4;
              DAT_3fcd56cb = 0;
              frame.local_2b = 0;
              frame.bStack_2a = 1;
              frame.bStack_29 = 0x17;
              frame.bStack_25 = 0;
              goto LAB_42015b5a;
            }
            fw_vPortExitCritical(&DAT_3fcb8590);
            frame.bStack_2a = 1;
            frame.local_2b = 0;
            frame.bStack_29 = 0x10;
          }
LAB_42015a26:
          frame.bStack_28 = 0;
        }
        else {
          if (2 < uVar8) {
            uVar6 = 1;
            uVar5 = 0x28;
            goto LAB_42015cb4;
          }
          frame.local_2b = 1;
          frame.bStack_2a = 1;
          frame.bStack_28 = 1;
          frame.bStack_29 = 0x1a;
        }
        frame.bStack_25 = 0;
      }
    }
    else {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
      bVar3 = false;
      if ((bVar1 == 3) && (DAT_3fcd56a4 == 1)) {
        DAT_3fcd56a4 = 0;
        DAT_3fcb858c = 0xff00;
        DAT_3fcd56c9 = 0;
        DAT_3fcd56c8 = 0;
        bVar3 = true;
      }
      fw_vPortExitCritical(&DAT_3fcb8590);
      if (bVar3) {
        uVar5 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3c05359f,"W (%lu) %s: activate abandoned by the control PC\n",uVar5,
                     &DAT_3c05359f);
        frame.local_2b = 4;
        frame.bStack_29 = 0x18;
        frame.bStack_2a = 0;
        frame.bStack_28 = 0;
        frame.bStack_27 = 0;
        frame.bStack_26 = 0;
        frame.bStack_25 = 0;
        fw_control_send_frame(0x18,DAT_3fcd568c,&frame.local_2b,7);
        fw_invoke_4201d4e0(&DAT_3fcd56d0);
        DAT_3fcd56c1 = 0;
        DAT_3fcd56cb = 0;
        fw_sub_420156c8();
        frame.bStack_29 = 0;
        frame.bStack_25 = 0;
        frame.local_2b = bVar1;
        frame.bStack_2a = bVar2;
        goto LAB_42015b5a;
      }
      frame.bStack_29 = 0x10;
      frame.bStack_28 = 0;
      frame.bStack_25 = 0;
      frame.local_2b = bVar1;
      frame.bStack_2a = bVar2;
    }
  }
LAB_4201599d:
  frame.bStack_27 = frame.bStack_25;
  frame.bStack_26 = frame.bStack_25;
  fw_control_send_frame(0x18,param_1,&frame.local_2b,7);
LAB_420159a4:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42015e08. 1 conflicting call view(s).
 * SHA-256 648853d2b2d94be02f9cfa89a5f9248ebebc7b01b88e3606167506d1e2a81390 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015e08 FUN_42015e08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_update_receive_link_reply(char param_1, byte *param_2, ushort param_3)
{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 == '.') {
    if (param_3 < 6) {
      return;
    }
    DAT_3fcb8589 = param_2[4];
    DAT_3fcb858a = param_2[3];
    DAT_3fcd56a5 = *param_2;
    DAT_3fcd56a6 = param_2[1];
    DAT_3fcd56a7 = param_2[2];
    DAT_3fcd56aa = 1;
    DAT_3fcd56ac = DAT_3fcd56ac + 1;
    DAT_3fcd56c1 = param_2[5] != 0;
    return;
  }
  if (param_1 != ')') {
    return;
  }
  if (param_3 < 5) {
    return;
  }
  uVar2 = *(undefined4 *)(param_2 + 1);
  bVar1 = *param_2;
  DAT_3fcd56b8 = fw_esp_timer_get_time();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
  if ((DAT_3fcd56c0 != '\0') && (iVar6 = fw_esp_timer_get_time(), 500000 < iVar6 - DAT_3fcd56bc)) {
    DAT_3fcd56c0 = '\0';
  }
  cVar5 = DAT_3fcd56c9;
  cVar4 = DAT_3fcd56c0;
  uVar3 = DAT_3fcb858c;
  if (DAT_3fcd56c0 != '\0') {
    DAT_3fcd56c0 = DAT_3fcd56c0 + -1;
  }
  if (DAT_3fcd56c9 != '\0') {
    DAT_3fcd56c9 = '\0';
  }
  uVar8 = (uint)DAT_3fcb858c;
  fw_vPortExitCritical(&DAT_3fcb8590);
  if (cVar4 != '\0') {
    return;
  }
  if (cVar5 != '\0') {
    if (bVar1 == 0) {
      return;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
    DAT_3fcd56c4 = uVar2;
    DAT_3fcd56c8 = bVar1;
    fw_vPortExitCritical(&DAT_3fcb8590);
    return;
  }
  uVar9 = (uint)(uVar3 >> 8);
  if (uVar9 == 0xff) {
    return;
  }
  uVar7 = uVar9;
  if ((param_3 != 5) && (uVar7 = (uint)param_2[5], 4 < param_2[5])) {
    uVar7 = uVar9;
  }
  if (bVar1 == 3) {
    DAT_3fcd56c1 = 1;
  }
  if ((2 < bVar1) && (uVar7 == uVar9)) {
    DAT_3fcd56cb = 0;
  }
  if ((uVar7 - 2 & 0xff) < 2) {
    DAT_3fcd56cb = 0;
  }
  else if (uVar7 == 1) {
    uVar8 = fw_sub_4201564c__gh_args0_r32();
    goto LAB_42015f8d;
  }
  uVar8 = uVar8 & 0xff;
  if (uVar7 != uVar9) {
    uVar8 = (uint)(byte)(&DAT_3fcd56b0)[uVar7];
  }
LAB_42015f8d:
  fw_sub_42015670(uVar7,1,bVar1,uVar2,uVar8);
  if ((uVar7 != 3) || (uVar7 != uVar9)) {
    if ((bVar1 < 4) && (uVar7 != 3)) {
      return;
    }
  }
  else {
    DAT_3fcb858c = 0xff00;
  }
  fw_sub_42015830();
  return;
}

/* Native entry 0x4201602c. 0 conflicting call view(s).
 * SHA-256 42546f3300b2fd4cf99dec781f412a140176c763d149ea3d17a6c01efe6d57c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201602c FUN_4201602c */

undefined4 fw_firmware_info_encode(undefined1 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      undefined1 local_26;
      undefined1 local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  undefined1 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_firmware_get_slot_pair(&frame.local_26,&frame.local_25);
  cVar2 = '\0';
  if (DAT_3fcd56ae != '\0') {
    cVar2 = DAT_3fcd56aa;
  }
  *param_1 = 0xb;
  param_1[1] = 3;
  param_1[2] = 6;
  param_1[3] = 2;
  param_1[6] = cVar2;
  param_1[4] = frame.local_26;
  param_1[5] = frame.local_25;
  if (cVar2 == '\0') {
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0xff;
    uVar3 = 0xff;
  }
  else {
    param_1[7] = DAT_3fcd56a5;
    uVar3 = DAT_3fcd56a7;
    param_1[8] = DAT_3fcd56a6;
    param_1[9] = uVar3;
    param_1[10] = DAT_3fcb858a;
    uVar3 = DAT_3fcb8589;
  }
  param_1[0xb] = uVar3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0xf;
  bVar1 = fw_update_state_byte(&DAT_3fcd56d0);
  param_1[0x10] = DAT_3fcd56c1 * '\x02' | bVar1;
  if (DAT_3fcd56ae != '\0') {
    fw_link_send_wait100(0x2d,0,0,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0x11;
}

/* Native entry 0x4201cfe4. 0 conflicting call view(s).
 * SHA-256 64448888a2eeac17f0930c945cefc5231576999b4aed6ef16ab95e91f6d60089 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cfe4 FUN_4201cfe4 */

void fw_link_parser_init(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  memset(param_1,0,0x21c);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  return;
}

/* Native entry 0x4201d030. 0 conflicting call view(s).
 * SHA-256 fb656323cdac63319c1a7a9eefa3282d1248bf92db284e9404c60027b5e058d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d030 FUN_4201d030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_snapshot_accept_fragment(int param_1, char param_2, byte *param_3, uint param_4)
{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint __n;
  uint uVar7;
  int iVar8;

  if ((param_4 & 0xffff) < 7) goto LAB_4201d040;
  uVar1 = *(ushort *)(param_3 + 5);
  __n = (uint)uVar1;
  if ((__n + 7 & 0xffff) != (param_4 & 0xffff)) goto LAB_4201d040;
  uVar2 = *(ushort *)(param_3 + 1);
  uVar5 = (uint)*param_3;
  uVar3 = (uint)uVar2;
  uVar4 = (uint)*(ushort *)(param_3 + 3);
  if ((uVar5 == 0) && (uVar4 == 0)) {
    fw_clone_assembly_reset(param_1);
    *(undefined1 *)(param_1 + 0xda) = 1;
    *(char *)(param_1 + 0xdd) = param_2;
  }
  if (*(char *)(param_1 + 0xd9) != '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 0xda) == '\0') || (*(char *)(param_1 + 0xdd) != param_2)) {
LAB_4201d09f:
    *(undefined1 *)(param_1 + 0xdb) = 1;
LAB_4201d040:
    *(undefined1 *)(param_1 + 0xd9) = 1;
    return 0;
  }
  *(char *)(param_1 + 0xdd) = param_2 + '\x01';
  if (uVar5 == 6) {
    *(undefined1 *)(param_1 + 0xd7) = 1;
  }
  else {
    if (0x12 < uVar5) goto LAB_4201d0c2;
    if (uVar5 == 0xc) {
LAB_4201d1c6:
      uVar7 = 1;
    }
    else if (uVar5 < 0xd) {
      if (uVar5 < 6) {
        uVar7 = 0x7e;
        if (((uVar5 < 3) && (uVar7 = 0x800, uVar5 != 1)) && (uVar7 = 0x1800, uVar5 != 2)) {
          uVar7 = 0x12;
        }
      }
      else {
        if (uVar5 == 10) goto LAB_4201d1c6;
        if (uVar5 == 0xb) {
          uVar7 = 0x1800;
        }
        else {
          uVar7 = 0x100;
          if (uVar5 != 7) goto LAB_4201d0c2;
        }
      }
    }
    else if (uVar5 == 0xf) {
      uVar7 = 3;
    }
    else if (uVar5 < 0x10) {
      uVar7 = 0x600;
      if (uVar5 != 0xd) {
        uVar7 = 0x40f;
      }
    }
    else {
      uVar7 = 0x200;
      if ((uVar5 == 0x11) && (uVar7 = (uint)*(ushort *)(param_1 + 0x50), uVar7 == 0))
      goto LAB_4201d0c2;
    }
    if (uVar5 == 0x11) {
      if (uVar7 < uVar3) goto LAB_4201d0c2;
    }
    else if (uVar7 < uVar3) goto LAB_4201d040;
    if (((uVar3 < uVar4 + __n) || (iVar6 = uVar5 * 2 + param_1, *(ushort *)(iVar6 + 0x78) != uVar4))
       || ((*(char *)(param_1 + uVar5 + 0xc4) != '\0' && (*(ushort *)(iVar6 + 0x9e) != uVar3))))
    goto LAB_4201d040;
    if (uVar5 == 0x11) {
      iVar8 = *(int *)(param_1 + 0x4c);
    }
    else {
      iVar8 = *(int *)(uVar5 * 4 + param_1);
    }
    if (iVar8 == 0) {
      iVar8 = fw_heap_caps_malloc(uVar3 + 1,0x404);
      if (iVar8 == 0) {
        iVar8 = fw_heap_caps_malloc(uVar3 + 1,0x804);
        *(int *)(param_1 + uVar5 * 4) = iVar8;
        if (iVar8 == 0) {
          *(undefined1 *)(param_1 + 0xdc) = 1;
          goto LAB_4201d09f;
        }
      }
      else {
        *(int *)(param_1 + uVar5 * 4) = iVar8;
      }
      *(undefined1 *)(iVar8 + uVar3) = 0;
    }
    if (__n != 0) {
      memcpy((void *)(iVar8 + uVar4),param_3 + 7,__n);
    }
    *(ushort *)(iVar6 + 0x9e) = uVar2;
    *(ushort *)(iVar6 + 0x52) = uVar2;
    *(ushort *)(iVar6 + 0x78) = uVar1 + *(short *)(iVar6 + 0x78);
    *(undefined1 *)(param_1 + uVar5 + 0xc4) = 1;
    if (*(char *)(param_1 + 0xd7) == '\0') {
      *(undefined1 *)(param_1 + 0xd8) = 0;
      goto LAB_4201d0c2;
    }
  }
  fw_snapshot_check_complete(param_1);
LAB_4201d0c2:
  return *(undefined1 *)(param_1 + 0xd8);
}

/* Native entry 0x4201d204. 0 conflicting call view(s).
 * SHA-256 810c22b133b5cfbb124a07dccadd4e5cf124fcff8f0a537ba0309e764ac977d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d204 FUN_4201d204 */

void fw_reboot_to_download(void)
{
  fw_vTaskDelay(0x3c);
  memw();
  DAT_6000812c = 1;
                    /* WARNING: Subroutine does not return */
  fw_esp_restart();
}

/* Native entry 0x4201d220. 0 conflicting call view(s).
 * SHA-256 5872cf5ac047794e67a8fecf1bd95c854eb940318e711d852749b62ca774400b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d220 FUN_4201d220 */

/* Non-returning call at 0x4201d21c to medius_restart_with_hooks followed by an aligned windowed
   ENTRY at 0x4201d220. */

void fw_reboot_to_run(void)
{
  fw_vTaskDelay(0x3c);
                    /* WARNING: Subroutine does not return */
  fw_esp_restart();
}

/* Native entry 0x4201d810. 0 conflicting call view(s).
 * SHA-256 b1ddcfee4ce3937da0690919f95cb0c925d57f7d6e462445e71607ecdf53fc81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d810 FUN_4201d810 */

void fw_firmware_get_slot_pair(undefined1 *param_1, undefined1 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  *param_1 = 0xff;
  *param_2 = 0xff;
  iVar1 = fw_esp_ota_get_running_partition();
  if (iVar1 != 0) {
    uVar3 = *(int *)(iVar1 + 8) - 0x10;
    if (uVar3 < 0x10) {
      *param_1 = (char)uVar3;
    }
    uVar2 = fw_sub_4201d4ec();
    fw_xQueueSemaphoreTake(uVar2,0xffffffff);
    iVar1 = fw_esp_ota_get_state_partition(iVar1,&frame.uStack_28);
    uVar2 = fw_sub_4201d4ec();
    fw_xQueueGenericSend(uVar2,0,0,0);
    if (iVar1 == 0) {
      if (frame.uStack_28 != 2) {
        if (frame.uStack_28 < 3) {
          if (frame.uStack_28 != 0) {
            frame.uStack_28 = 1;
          }
        }
        else if ((frame.uStack_28 != 3) && (frame.uStack_28 != 4)) {
          frame.uStack_28 = 0xffffffff;
        }
      }
      *param_2 = (char)frame.uStack_28;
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

/* Native entry 0x4201dbc4. 0 conflicting call view(s).
 * SHA-256 61857f5d263c31293a0ea55d012707b6e099fbed3b66c0cbf0bb35da6ed2917c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dbc4 FUN_4201dbc4 */

void fw_led_override_set(char param_1, undefined1 param_2)
{
  if (param_1 == '\x02') {
    DAT_3fcd6688 = 1;
    memw();
    DAT_3fcd6684 = 1;
    memw();
    DAT_3fcd6680 = param_2;
  }
  else if (param_1 == '\x03') {
    memw();
    DAT_3fcd6684 = 2;
    memw();
    DAT_3fcd6688 = 1;
    DAT_3fcd6680 = param_2;
  }
  else {
    if (param_1 == '\x01') {
      memw();
      memw();
      memw();
      DAT_3fcd6680 = 0;
      DAT_3fcd6684 = 0;
      DAT_3fcd6688 = 1;
      return;
    }
    DAT_3fcd6688 = 0;
  }
  memw();
  return;
}

/* Native entry 0x420284d8. 0 conflicting call view(s).
 * SHA-256 93555c685f3f65a94d54307f4bd067adbc6ac90b43184976f2e346009306cd07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284d8 FUN_420284d8 */

void fw_clip_trigger_records_encode(undefined4 *param_1, undefined1 *param_2)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined4 uVar9;

  *param_2 = 0x11;
  param_2[1] = 0;
  uVar5 = 2;
  puVar6 = param_1;
  for (bVar7 = 0; (bVar7 < *(byte *)(param_1 + 0x60) && (bVar7 != 0x20)); bVar7 = bVar7 + 1) {
    if ((byte)param_2[1] < 0x20) {
      puVar8 = param_2 + uVar5;
      uVar9 = *puVar6;
      uVar4 = *(undefined2 *)(puVar6 + 1);
      uVar1 = *(undefined1 *)((int)puVar6 + 7);
      uVar2 = *(undefined1 *)(puVar6 + 2);
      uVar3 = *(undefined1 *)((int)puVar6 + 9);
      *puVar8 = *(undefined1 *)((int)puVar6 + 6);
      param_2[uVar5 + 1] = (char)uVar4;
      (param_2 + uVar5 + 1)[1] = (char)((ushort)uVar4 >> 8);
      puVar8[3] = uVar1;
      puVar8[4] = uVar2;
      puVar8[5] = uVar3;
      puVar8 = param_2 + uVar5 + 6;
      *puVar8 = (char)uVar9;
      puVar8[1] = (char)((uint)uVar9 >> 8);
      puVar8[2] = (char)((uint)uVar9 >> 0x10);
      puVar8[3] = (char)((uint)uVar9 >> 0x18);
      param_2[1] = param_2[1] + '\x01';
      uVar5 = uVar5 + 10 & 0xffff;
    }
    puVar6 = puVar6 + 3;
  }
  return;
}

/* Native entry 0x42028fb4. 0 conflicting call view(s).
 * SHA-256 ff63c61669d036aafc725ba0de2ec836aa90947afd3a151dbc5d044fb59b5d74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028fb4 FUN_42028fb4 */

void fw_snapshot_check_complete(int param_1)
{
  char *pcVar1;
  undefined1 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;

  psVar3 = (short *)(param_1 + 0x78);
  pcVar1 = (char *)(param_1 + 0xc4);
  iVar4 = 0;
  iVar5 = 0x12;
  do {
    if (iVar4 < 6) {
      uVar2 = 0;
      if (*pcVar1 == '\0') goto LAB_42028fd0;
LAB_42028fd7:
      if (*psVar3 != psVar3[0x13]) {
        uVar2 = 0;
        goto LAB_42028fd0;
      }
    }
    else if (*pcVar1 != '\0') goto LAB_42028fd7;
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 1;
    pcVar1 = pcVar1 + 1;
    if (iVar5 == 0) {
      uVar2 = 1;
LAB_42028fd0:
      *(undefined1 *)(param_1 + 0xd8) = uVar2;
      return;
    }
    iVar5 = iVar5 + -1;
  } while( true );
}

/* Native entry 0x4202906c. 0 conflicting call view(s).
 * SHA-256 beb71ab790f16619bc72b609fabfa9f232a540e91963fcd1a7dfe43e9a16b34c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202906c FUN_4202906c */

undefined1 fw_update_state_byte(int param_1)
{
  return *(undefined1 *)(param_1 + 0xd);
}

/* Native entry 0x42030ae8. 0 conflicting call view(s).
 * SHA-256 9a3602d33d658748f88412b1a972293db061bac5786fdcbbc3701ec1eab7734e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030ae8 FUN_42030ae8 */

/* WARNING: Removing unreachable block (ram,0x42030c48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_sync_task(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int iStack_48;
      int iStack_44;
      int iStack_40;
      int iStack_3c;
      int iStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  iVar2 = fw_xTaskGetTickCount();
  uVar6 = 0;
  do {
    if ((uVar6 < 0x10) && (param_1 != 0)) {
      iVar2 = iVar2 + 0x14;
      iVar3 = fw_xTaskGetTickCount();
      uVar8 = 0x14;
      if (0x14 < iVar3 - iVar2) {
LAB_42030d75:
        iVar2 = fw_xTaskGetTickCount();
        iVar2 = iVar2 + uVar8;
      }
    }
    else {
      memw();
      uVar8 = DAT_3fcb8598 * 1000;
      iVar3 = fw_xTaskGetTickCount();
      uVar8 = uVar8 / 1000;
      iVar2 = iVar2 + uVar8;
      if ((int)uVar8 < iVar3 - iVar2) goto LAB_42030d75;
    }
    while( true ) {
      iVar3 = fw_xTaskGetTickCount();
      iVar4 = fw_xQueueReceive(DAT_3fcd57f4,&frame.iStack_44,(uint)(-1 < iVar2 - iVar3) * (iVar2 - iVar3));
      iVar3 = frame.iStack_44;
      if (iVar4 != 1) break;
      uVar8 = frame.iStack_3c - frame.iStack_40;
      if (((-1 < (int)(frame.iStack_38 - frame.iStack_44 | uVar8)) &&
          (uVar7 = (frame.iStack_38 - frame.iStack_44) - uVar8, -1 < (int)uVar7)) && ((int)uVar8 < 0x2711)) {
        iVar4 = (frame.iStack_40 - frame.iStack_44) - ((int)uVar7 >> 1);
        if (DAT_3fcd5a64 != '\0') {
          iVar11 = frame.iStack_44 - DAT_3fcd5a58;
          iVar5 = __divdi3(iVar11 * DAT_3fcd5a60,
                           (int)((ulonglong)((longlong)iVar11 * (longlong)DAT_3fcd5a60) >> 0x20),
                           1000000000,0);
          iVar9 = ((int)uVar7 >> 0x1f) + (uint)(DAT_3fcd5a5c + uVar7 < uVar7);
          uVar10 = (iVar4 - iVar5) - DAT_3fcd5a54;
          uVar8 = (int)(CONCAT44(iVar9,DAT_3fcd5a5c + uVar7) >> 1) + 0x32;
          if (iVar11 < 1) {
            iVar11 = -iVar11;
          }
          lVar12 = __divdi3(iVar11,0,5000,0);
          lVar12 = lVar12 + CONCAT44((iVar9 >> 1) + (uint)(uVar8 < 0x32),uVar8);
          if ((int)uVar10 <= lVar12) {
            iVar5 = -(int)((ulonglong)lVar12 >> 0x20);
            if ((int)lVar12 != 0) {
              iVar5 = iVar5 + -1;
            }
            if ((iVar5 <= (int)uVar10 >> 0x1f) &&
               ((iVar5 != (int)uVar10 >> 0x1f || ((uint)-(int)lVar12 <= uVar10))))
            goto LAB_42030c6e;
          }
          memset(&DAT_3fcd57f8,0,0x270);
        }
LAB_42030c6e:
        bVar1 = DAT_3fcd58b8;
        uVar8 = (uint)DAT_3fcd58b9;
        DAT_3fcd58b9 = DAT_3fcd58b9 + 1 & 0xf;
        (&DAT_3fcd57f8)[uVar8] = iVar4;
        (&DAT_3fcd5838)[uVar8] = uVar7;
        (&DAT_3fcd5878)[uVar8] = iVar3;
        if (bVar1 < 0x10) {
          DAT_3fcd58b8 = bVar1 + 1;
        }
        _DAT_3fcd5a64 = CONCAT11(DAT_3fcd5a65,1);
        if (DAT_3fcd5a50 == '\0') {
LAB_42030cf2:
          DAT_3fcd5a40 = iVar3;
          DAT_3fcd5a4c = iVar3;
          DAT_3fcd5a50 = '\x01';
          DAT_3fcd5a44 = uVar7;
          DAT_3fcd5a48 = iVar4;
        }
        else {
          if (999999 < iVar3 - DAT_3fcd5a4c) {
            iVar5 = (uint)DAT_3fcd5a3d * 0xc;
            *(int *)(&DAT_3fcd58bc + iVar5) = DAT_3fcd5a40;
            *(uint *)(&DAT_3fcd58c0 + iVar5) = DAT_3fcd5a44;
            *(int *)(&DAT_3fcd58c4 + iVar5) = DAT_3fcd5a48;
            DAT_3fcd5a3d = DAT_3fcd5a3d + 1 & 0x1f;
            if (DAT_3fcd5a3c < 0x20) {
              DAT_3fcd5a3c = DAT_3fcd5a3c + 1;
            }
            goto LAB_42030cf2;
          }
          if (uVar7 <= DAT_3fcd5a44) {
            DAT_3fcd5a40 = iVar3;
            DAT_3fcd5a44 = uVar7;
            DAT_3fcd5a48 = iVar4;
          }
        }
        fw_sub_4203045c();
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb859c,0xffffffff);
      DAT_3fcd57f0 = _DAT_3fcd5a64;
      DAT_3fcd57e0 = DAT_3fcd5a54;
      DAT_3fcd57e4 = DAT_3fcd5a60;
      DAT_3fcd57e8 = DAT_3fcd5a5c;
      DAT_3fcd57ec = DAT_3fcd5a58;
      fw_vPortExitCritical(&DAT_3fcb859c);
    }
    frame.iStack_48 = DAT_3fcd57dc;
    frame.uStack_34 = 0;
    frame.uStack_30 = 0;
    frame.uStack_2c = 0;
    frame.uStack_28 = 0;
    DAT_3fcd57dc = DAT_3fcd57dc + 1;
    memcpy(&frame.uStack_34,&frame.iStack_48,4);
    fw_link_frame_enqueue(0x25,0,&frame.uStack_34,0x10,0);
    uVar6 = uVar6 + 1;
  } while( true );
}

/* Native entry 0x42030da0. 0 conflicting call view(s).
 * SHA-256 2b4419a256f6432cb06e096fab700d44d84afea43c3eba540e7022d703a5e5ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030da0 FUN_42030da0 */

int fw_link_get_selected_and_fifo_rx_drops(void)
{
  memw();
  memw();
  memw();
  return DAT_3fcd6578 + DAT_3fcd6570 + DAT_3fcd656c;
}

/* Native entry 0x42030dc4. 0 conflicting call view(s).
 * SHA-256 db782768093b4e682ef57b6172d5567bfe49c5eaa46f12c212f7a28c326e8a3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030dc4 FUN_42030dc4 */

undefined4 fw_link_get_other_rx_drops(void)
{
  memw();
  return DAT_3fcd6574;
}

/* Native entry 0x42030dd4. 0 conflicting call view(s).
 * SHA-256 7ef39c7efb572133a1c41f65f0c93526dbda57a43f3ea4a4c6424223b5a85dff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030dd4 FUN_42030dd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_report_rx_hook(undefined4 param_1)
{
  DAT_3fcc25f0 = param_1;
  return;
}

/* Native entry 0x42030de0. 1 conflicting call view(s).
 * SHA-256 eb9140b9455701d158196bcd7b119b094883e1a29fda6675a49d5b9143bf5f0b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030de0 FUN_42030de0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_direct_receiver(undefined1 param_1, undefined4 param_2, int param_3, char param_4)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  memset(&DAT_3fcc25c8,0,0x20);
  DAT_3fcc25c4 = param_3 != 0;
  if ((param_4 == '\0') || (!(bool)DAT_3fcc25c4)) {
    if (param_3 == 0) {
      DAT_3fcc25e8 = param_1;
      DAT_3fcc25ec = param_2;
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
      *(uint *)(&DAT_3fcc25c8 + (uint)(*pbVar1 >> 5) * 4) =
           1U << 0x20 - (0x20 - (*pbVar1 & 0x1f)) |
           *(uint *)(&DAT_3fcc25c8 + (uint)(*pbVar1 >> 5) * 4);
    } while (iVar2 != 0 && !(bool)((byte)(uVar4 >> 4) & 1));
    DAT_3fcc25c4 = true;
  }
  if (DAT_3fcd6564 == 0) {
    DAT_3fcd6564 = fw_xQueueGenericCreate__gh_args2_r32(0x14,0x66);
    DAT_3fcc25e8 = param_1;
    DAT_3fcc25ec = param_2;
    return;
  }
  DAT_3fcc25e8 = param_1;
  DAT_3fcc25ec = param_2;
  return;
}

/* Native entry 0x42030e78. 1 conflicting call view(s).
 * SHA-256 d083b35ff382a60488d8e624924d7885db440424e8b1dc9ab1e217627c0f4f26 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030e78 FUN_42030e78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_priority_types(byte *param_1, uint param_2, byte *param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  memset(&DAT_3fcc25a4,0,0x20);
  param_4 = param_4 & 0xff;
  param_2 = param_2 & 0xff;
  uVar3 = uVar3 & 0xffffcfff;
  memset(&DAT_3fcc2584,0,0x20);
  if (param_2 != 0) {
    uVar2 = param_2;
    do {
      uVar2 = uVar2 - 1;
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *(uint *)(&DAT_3fcc25a4 + (uint)(bVar1 >> 5) * 4) =
           1U << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcc25a4 + (uint)(bVar1 >> 5) * 4);
    } while (uVar2 != 0 && !(bool)((byte)(uVar3 >> 4) & 1));
  }
  if (param_4 != 0) {
    do {
      param_4 = param_4 - 1;
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      *(uint *)(&DAT_3fcc2584 + (uint)(bVar1 >> 5) * 4) =
           1U << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcc2584 + (uint)(bVar1 >> 5) * 4);
    } while (param_4 != 0 && !(bool)((byte)(uVar3 >> 4) & 1));
  }
  if (DAT_3fcd6564 == 0) {
    DAT_3fcd6564 = fw_xQueueGenericCreate__gh_args2_r32(0x14,0x66);
    DAT_3fcc2582 = param_2 != 0;
    return;
  }
  DAT_3fcc2582 = param_2 != 0;
  return;
}

/* Native entry 0x42030f14. 1 conflicting call view(s).
 * SHA-256 d39dd1f4e16bd95ffebdc312c6dfee101409f19344ddec29f750550cca855503 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030f14 FUN_42030f14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_deferred_receiver(byte *param_1, uint param_2, byte *param_3, uint param_4, int param_5)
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
  frame.iStack_24 = DAT_3fcc68c8;
  param_4 = param_4 & 0xff;
  iVar3 = 7;
  puVar2 = frame.local_44;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  memset(&DAT_3fcc23c8,0,0x20);
  memw();
  if (DAT_3fcd6564 == 0) {
    DAT_3fcd6564 = fw_xQueueGenericCreate__gh_args2_r32(0x14,0x66);
  }
  memset(&DAT_3fcc23a8,0,0x20);
  for (; param_4 != 0; param_4 = param_4 - 1) {
    bVar1 = *param_3;
    param_3 = param_3 + 1;
    *(uint *)(&DAT_3fcc23a8 + (uint)(bVar1 >> 5) * 4) =
         1U << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcc23a8 + (uint)(bVar1 >> 5) * 4);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = frame.local_44 + (bVar1 >> 5);
    *puVar2 = 1U << 0x20 - (0x20 - (bVar1 & 0x1f)) | *puVar2;
  }
  memw();
  DAT_3fcc23e8 = param_5;
  if ((param_5 != 0) && (DAT_3fcd6564 != 0)) {
    memcpy(&DAT_3fcc23c8,frame.local_44,0x20);
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42030fe8. 2 conflicting call view(s).
 * SHA-256 9ec6a085d9d8c6815c718658ade7fc27f4a12b671d1aacac052b2f6fd770583b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030fe8 FUN_42030fe8 */

undefined4 fw_link_post_priority_frame(uint param_1, ushort param_2, void *param_3, ushort param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_8a[6];
      ushort uStack_8a;
      ushort uStack_88;
      char cStack_86;
      undefined1 local_85[97];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  bool bVar2;
  uint __n;
  undefined1 *puVar3;
  int iVar4;

  __n = (uint)param_4;
  memw();
  bVar2 = DAT_3fcd6564 == 0 || 0x60 < __n;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd6564 != 0 && 0x60 >= __n) {
    puVar3 = frame.local_85;
    iVar4 = 0x60;
    while( true ) {
      *puVar3 = bVar2;
      puVar3 = puVar3 + 1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    frame.uStack_8a = (ushort)(param_1 & 0xff) | param_2 << 8;
    if (DAT_3fcc23e8 != 0) {
      bVar2 = (1U << 0x20 - (0x20 - (param_1 & 0x1f)) &
              *(uint *)(&DAT_3fcc23a8 + ((param_1 & 0xff) >> 5) * 4)) == 0;
    }
    frame.uStack_88 = param_4;
    frame.cStack_86 = bVar2;
    memcpy(frame.local_85,param_3,__n);
    if (frame.cStack_86 != '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b8,0xffffffff);
      memw();
      DAT_3fcd654c = DAT_3fcd654c + 1;
      memw();
      fw_vPortExitCritical(&DAT_3fcb85b8);
    }
    iVar4 = fw_xQueueGenericSend__gh_args3(DAT_3fcd6564,&frame.uStack_8a,0);
    if (iVar4 == 1) {
      if (DAT_3fcd6560 != 0) {
        fw_xTaskGenericNotify__gh_args4(DAT_3fcd6560,0,0,2);
      }
      uVar1 = 1;
      goto LAB_4203101a;
    }
    if (frame.cStack_86 != '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b8,0xffffffff);
      memw();
      DAT_3fcd654c = DAT_3fcd654c + -1;
      memw();
      fw_vPortExitCritical(&DAT_3fcb85b8);
    }
  }
  uVar1 = 0;
LAB_4203101a:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42031150. 0 conflicting call view(s).
 * SHA-256 45325b7431ad50d3ee58a5e70cbcf86f5ff79b855f9d31272b4e9e0ae51fe7cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031150 FUN_42031150 */

void fw_link_read_sync_status(
    uint *param_1, uint *param_2, short *param_3, undefined2 *param_4, char *param_5,
    char *param_6)
{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb859c,0xffffffff);
  cVar3 = GH_SLICE1(DAT_3fcd57f0,1);
  iVar2 = DAT_3fcd57ec;
  uVar1 = DAT_3fcd57e8;
  uVar9 = DAT_3fcd57e4;
  uVar10 = DAT_3fcd57e0;
  uVar8 = (uint)(byte)DAT_3fcd57f0;
  fw_vPortExitCritical(&DAT_3fcb859c);
  iVar4 = fw_esp_timer_get_time();
  uVar5 = -((59999999 < (uint)(iVar4 - iVar2)) - 1);
  uVar7 = uVar8 & uVar5;
  if ((uVar8 & uVar5) == 0) {
    uVar6 = 0xffff;
    uVar9 = uVar7;
    uVar10 = uVar7;
  }
  else {
    uVar6 = (undefined2)((uint)(iVar4 - iVar2) / 1000);
    if (cVar3 != '\0') {
      *param_5 = cVar3;
      *param_1 = uVar10;
      *param_2 = uVar9;
      *param_3 = (ushort)(uVar1 < 0xffff) * (short)uVar1 - (ushort)(uVar1 >= 0xffff);
      *param_6 = cVar3;
      *param_4 = uVar6;
      return;
    }
    uVar9 = 0;
  }
  *param_5 = (char)uVar7;
  *param_1 = uVar10;
  *param_2 = uVar9;
  *param_3 = (ushort)(uVar1 < 0xffff) * (short)uVar1 - (ushort)(uVar1 >= 0xffff);
  *param_6 = (char)uVar9;
  *param_4 = uVar6;
  return;
}

/* Native entry 0x420311f4. 0 conflicting call view(s).
 * SHA-256 1f6587c794d83f5c466069867a0001f3d1a46e473ec5c81051abf21af8faf299 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420311f4 FUN_420311f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_fast_tx_hook(undefined4 param_1)
{
  DAT_3fcd5a80 = param_1;
  return;
}

/* Native entry 0x4203121c. 0 conflicting call view(s).
 * SHA-256 f6c16a7b41ef32f8aace1836f0bfe34b23c9ebdd8b86b934cfc98c3017b9840f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203121c FUN_4203121c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_frame_handler(undefined4 param_1, undefined4 param_2)
{
  DAT_3fcd6528 = param_1;
  DAT_3fcd6524 = param_2;
  return;
}

/* Native entry 0x42037d60. 0 conflicting call view(s).
 * SHA-256 1f388d3efcdfba4729d31fa34fc9a5dbff5a1b4c0677c9cf1603c8e807a1ba5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037d60 FUN_42037d60 */

uint fw_transform_records_encode(undefined1 *param_1, undefined1 *param_2)
{
  undefined2 uVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;

  pbVar10 = param_1 + 0x600;
  param_2[1] = param_1[0x601];
  *param_2 = 0x10;
  param_2[2] = 0;
  if (*pbVar10 == 0) {
    return 3;
  }
  bVar3 = 0;
  uVar9 = 0;
  uVar2 = 3;
  while( true ) {
    iVar11 = uVar2 + 2;
    iVar6 = uVar2 + 5;
    puVar4 = param_2 + uVar2;
    puVar8 = param_2 + uVar2 + 7;
    puVar5 = param_2 + uVar2 + 0xb;
    uVar9 = uVar9 + 1;
    if (bVar3 < 0x20) {
      uVar2 = uVar2 + 0xf & 0xffff;
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      uVar1 = *(undefined2 *)(param_1 + 4);
      param_2[iVar11] = (char)uVar1;
      (param_2 + iVar11)[1] = (char)((ushort)uVar1 >> 8);
      puVar4[4] = param_1[2];
      uVar1 = *(undefined2 *)(param_1 + 6);
      param_2[iVar6] = (char)uVar1;
      (param_2 + iVar6)[1] = (char)((ushort)uVar1 >> 8);
      uVar7 = *(undefined4 *)(param_1 + 8);
      puVar8[2] = (char)((uint)uVar7 >> 0x10);
      puVar8[3] = (char)((uint)uVar7 >> 0x18);
      *puVar8 = (char)uVar7;
      puVar8[1] = (char)((uint)uVar7 >> 8);
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      *puVar5 = (char)uVar7;
      puVar5[1] = (char)((uint)uVar7 >> 8);
      puVar5[2] = (char)((uint)uVar7 >> 0x10);
      puVar5[3] = (char)((uint)uVar7 >> 0x18);
      param_2[2] = param_2[2] + '\x01';
    }
    param_1 = param_1 + 0x30;
    if (*pbVar10 <= uVar9) break;
    bVar3 = param_2[2];
  }
  return uVar2;
}

/* Native entry 0x4203a9c0. 0 conflicting call view(s).
 * SHA-256 08ef72f3874dd1a21b41eae7a272d78df0ee0fec337443e448cff6df84d46613 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a9c0 FUN_4203a9c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_tagged_57(char param_1, void *param_2, uint param_3)
{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8500,0xffffffff);
  param_3 = param_3 & 0xffff;
  bVar1 = 0;
  pcVar2 = &DAT_3fcd35ac;
  if (DAT_3fcd3579 != 0) {
    do {
      if ((*pcVar2 == param_1) && (pcVar2[1] != '\0')) {
        uVar6 = (uint)(byte)pcVar2[0x10];
        if (uVar6 == (byte)pcVar2[0xe]) {
          uVar5 = uVar6 - 1;
          uVar3 = ((byte)pcVar2[0xf] + 1) % uVar6;
          DAT_3fcd356c = DAT_3fcd356c + 1;
          uVar6 = uVar5 & 0xff;
          pcVar2[0xf] = (char)uVar3;
          pcVar2[0x10] = (char)uVar5;
        }
        uVar3 = (uint)*(ushort *)(pcVar2 + 0xc);
        __n = (param_3 < uVar3) * param_3 + (param_3 >= uVar3) * uVar3;
        puVar4 = (undefined1 *)
                 (*(int *)(pcVar2 + 8) +
                 (((byte)pcVar2[0xf] + uVar6) % (uint)(byte)pcVar2[0xe]) *
                 ((uVar3 + 3 & 0xfffffffc) + 4));
        puVar4[1] = (char)(__n >> 8);
        *puVar4 = (char)__n;
        memcpy(puVar4 + 4,param_2,__n);
        pcVar2[0x10] = pcVar2[0x10] + '\x01';
        fw_sub_403a1b74(pcVar2,0xffffffff);
      }
      bVar1 = bVar1 + 1;
      pcVar2 = pcVar2 + 0x14;
    } while (bVar1 < DAT_3fcd3579);
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb8500);
  return;
}

/* Native entry 0x4203ab24. 0 conflicting call view(s).
 * SHA-256 69c9b699cd3f3fa067cef1a30695e6d0d2ed9f97eb039fe07d70b9baecf629f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ab24 FUN_4203ab24 */

void fw_statistics_read_base_totals(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = DAT_3fcd356c;
  *param_2 = DAT_3fcd3568;
  return;
}

/* Native entry 0x4203b280. 0 conflicting call view(s).
 * SHA-256 dcf98d4fcd73b024a01968c1848ac9fa63e92b82738820d26b887fee8fc9b69f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b280 FUN_4203b280 */

undefined2 fw_device_descriptor_read_u16(int param_1)
{
  undefined2 uVar1;

  uVar1 = 0;
  if (param_1 + 1 < (int)(uint)DAT_3fcd1968) {
    uVar1 = *(undefined2 *)(&DAT_3fcbd0e0 + param_1);
  }
  return uVar1;
}

/* Native entry 0x4203c9d8. 1 conflicting call view(s).
 * SHA-256 4173d38b34190d6cb83dfa187637741a6ea47bccc16660142d6d238ea6215086 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c9d8 FUN_4203c9d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_endpoint_updates_pending(void)
{
  char cVar1;
  char cVar2;
  uint uVar3;

  uVar3 = 1;
  while ((((uint)DAT_3fcc9538 & 1U << ((byte)uVar3 & 0x1f)) == 0 ||
         (cVar1 = (&DAT_3fcc953a)[uVar3], cVar2 = fw_endpoint_outstanding_count__gh_args1((uVar3 | 0xffffff80) & 0xff),
         (&DAT_3fcc9528)[uVar3] == (char)(cVar1 - cVar2)))) {
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x10) {
      return 0;
    }
  }
  return 1;
}

/* Native entry 0x4203e114. 0 conflicting call view(s).
 * SHA-256 58799f363169799d513b09819c36a83653a5174103382a690a4f45f613af85b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203e114 FUN_4203e114 */

undefined4 fw_descriptor_patch_sets_equal(void)
{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  uint __n;

  bVar1 = DAT_3fccc44e;
  pcVar6 = &DAT_3fccbfac;
  uVar2 = 0;
  if (DAT_3fccbfa6 == DAT_3fccc44e) {
    pcVar3 = &DAT_3fccbb04;
    for (bVar5 = 0; (bVar5 < bVar1 && (bVar5 != 0x10)); bVar5 = bVar5 + 1) {
      if ((((*pcVar6 != *pcVar3) ||
           (((pcVar6[1] != pcVar3[1] || (pcVar6[2] != pcVar3[2])) ||
            (*(short *)(pcVar6 + 4) != *(short *)(pcVar3 + 4))))) ||
          (((__n = (uint)*(ushort *)(pcVar3 + 6), __n != *(ushort *)(pcVar6 + 6) ||
            (0x400 < *(ushort *)(pcVar6 + 8) + __n)) || (0x400 < __n + *(ushort *)(pcVar3 + 8)))))
         || (iVar4 = memcmp(&DAT_3fccc04c + *(ushort *)(pcVar6 + 8),
                            &DAT_3fccbba4 + *(ushort *)(pcVar3 + 8),__n), iVar4 != 0)) {
        return 0;
      }
      pcVar3 = pcVar3 + 10;
      pcVar6 = pcVar6 + 10;
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* Native entry 0x42043b10. 0 conflicting call view(s).
 * SHA-256 68bf6a2af3022717752c5bd2b77c16c8d9975633fa2a486ff3ad71c47b631620 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043b10 FUN_42043b10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_report_deliver_flag4(undefined1 param_1, undefined1 *param_2, ushort param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  undefined8 uVar4;

  memw();
  if (((DAT_3fcc9a58 != '\0') && (iVar1 = fw_usb_device_is_configured(0), iVar1 != 0)) &&
     ((uVar2 = fw_report_resolve_endpoint(param_1), param_3 == 0 ||
      (iVar1 = fw_sub_4203dbf8(uVar2,*param_2), iVar1 != 0)))) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    uVar3 = 0;
    while( true ) {
      if ((uVar3 == 6) || (DAT_3fcd0ce4 <= (int)uVar3)) goto LAB_42043bed;
      if ((byte)(&DAT_3fcd0cba)[uVar3] == uVar2) break;
      uVar3 = uVar3 + 1;
    }
    iVar1 = fw_report_slot_context(uVar3);
    if ((((iVar1 != 0) && (memw(), *(char *)(iVar1 + 0x4e) == '\0')) &&
        (memw(), *(char *)(iVar1 + 0x50) == '\0')) && (memw(), *(char *)(iVar1 + 0x4f) == '\0')) {
      __n = 0;
      if (1 < param_3) {
        uVar2 = (uint)(ushort)(param_3 - 1);
        __n = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
      }
      memcpy(&DAT_3fcd093e + (uVar3 & 0xffff) * 0x40,param_2 + 1,__n);
      (&DAT_3fcd0938)[uVar3] = (char)__n;
      uVar4 = fw_esp_timer_get_time();
      *(undefined8 *)(&DAT_3fcd0908 + uVar3 * 2) = uVar4;
      memw();
      *(undefined1 *)(iVar1 + 0x4f) = 1;
      fw_sub_4037c468(uVar3,0);
    }
LAB_42043bed:
    fw_vPortExitCritical(&DAT_3fcb8490);
  }
  return;
}

/* Native entry 0x42043c0c. 0 conflicting call view(s).
 * SHA-256 c5c82430116e22c80036eed5cb69e61776e248cce8bc82ecdddac7142cf7cd24 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043c0c FUN_42043c0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_in_report(undefined1 *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_6b[5];
      byte bStack_6b;
      undefined2 uStack_6a;
      undefined4 uStack_68;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((7 < param_2) && (memw(), DAT_3fcc9a58 != '\0')) && (iVar3 = fw_usb_device_is_configured(0), iVar3 != 0))
     && (iVar3 = fw_sub_40377b20(*param_1,(byte)param_1[7] >> 1 & 1), iVar3 != 0)) {
    bVar1 = param_1[7];
    if ((bVar1 & 2) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 1);
      iVar3 = fw_sub_4203e864(7,*param_1,1,param_1 + 8,param_2 - 8,frame.auStack_64,&frame.uStack_68,&frame.uStack_6a,
                           &frame.bStack_6b);
      if (iVar3 == 0) {
        fw_sub_403a18a4(*param_1,frame.uStack_68,frame.uStack_6a,1,uVar2,0,bVar1 & 1 | frame.bStack_6b);
      }
    }
    else if (((ushort)(param_2 - 8) == 0) || (iVar3 = fw_sub_4203dbf8(*param_1,param_1[8]), iVar3 != 0)
            ) {
      fw_sub_403a1840(*param_1);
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

/* Native entry 0x42045f70. 0 conflicting call view(s).
 * SHA-256 ff06fca6870947d7c4d1e7bd668722f8d3e99071acf0b7def8a5c05ee12533c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42045f70 FUN_42045f70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_note_report_endpoint(uint param_1)
{
  char cVar1;
  int iVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  fw_endpoint_decrement_pending(param_1 & 0xff);
  cVar1 = (&DAT_3fcc92fa)[param_1 & 0xf];
  if (cVar1 != '\0') {
    (&DAT_3fcc92fa)[param_1 & 0xf] = cVar1 + -1;
  }
  fw_esp_timer_get_time();
  iVar2 = fw_endpoint_updates_pending();
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (iVar2 != 0) {
    fw_link_kick_fast_tx();
  }
  return;
}

/* Native entry 0x42045fbc. 1 conflicting call view(s).
 * SHA-256 5b3f281f3fe4dbedfedd340d050487ceabd8583d22bb8d35aa17a361e8c7c607 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42045fbc FUN_42045fbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_out_completion(byte *param_1, ushort param_2)
{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;

  if (param_2 < 3) {
    return;
  }
  uVar11 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  uVar11 = uVar11 & 0xffffcfff;
  iVar5 = fw_sub_40377270(*param_1);
  bVar3 = false;
  bVar4 = false;
  if (iVar5 == 0) goto LAB_420461cc;
  bVar1 = param_1[1];
  uVar7 = (uint)bVar1 - (uint)*(byte *)(iVar5 + 9) & 0xff;
  if ((uVar7 == 0) || (((uint)*(byte *)(iVar5 + 8) - (uint)*(byte *)(iVar5 + 9) & 0xff) < uVar7))
  goto LAB_420461cc;
  *(byte *)(iVar5 + 9) = bVar1;
  if ((*(char *)(iVar5 + 0xf) != '\0') &&
     ((*(char *)(iVar5 + 0xb) == '\0' && ('\0' < (char)(bVar1 - *(char *)(iVar5 + 10)))))) {
    *(undefined1 *)(iVar5 + 0xf) = 0;
  }
  iVar8 = uVar7 + *(byte *)(iVar5 + 7);
  *(char *)(iVar5 + 7) = (char)iVar8;
  if (*(char *)(iVar5 + 0xd) != '\0') {
    bVar1 = *(byte *)(iVar5 + 6);
    uVar11 = uVar11 & 0xffffcfff;
    uVar6 = fw_leaf_40388124_select_count(iVar5 + 6);
    if (((uint)bVar1 - iVar8 & 0xff) < uVar6) {
      *(undefined1 *)(iVar5 + 0xd) = 0;
    }
  }
  bVar1 = param_1[2];
  pcVar9 = &DAT_3fcd0768;
  uVar6 = 0;
  iVar10 = 0xb;
  while( true ) {
    if (*pcVar9 != '\0') {
      bVar2 = pcVar9[0xc];
      uVar6 = uVar6 + (byte)(((bVar2 < 2) * '\x02' + (bVar2 >= 2) * bVar2) - 2);
    }
    pcVar9 = pcVar9 + 0x20;
    if (iVar10 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
    iVar10 = iVar10 + -1;
  }
  uVar11 = 0;
  if (uVar6 < 6) {
    uVar11 = -(uVar6 - 6) & 0xff;
  }
  bVar2 = *(byte *)(iVar5 + 0xc);
  if (bVar2 == 0) {
    *(bool *)(iVar5 + 0x11) = bVar1 != 0;
  }
  else if (bVar1 == 0) {
    if (((-((7 < bVar2) + -1) & *(byte *)(iVar5 + 0x10)) != 0) && (uVar11 != 0)) {
      *(byte *)(iVar5 + 0xc) = bVar2 + 1;
    }
  }
  else {
    *(undefined1 *)(iVar5 + 0xc) = 2;
  }
  bVar2 = *(byte *)(iVar5 + 6);
  *(bool *)(iVar5 + 0x10) = bVar1 == 0;
  uVar11 = fw_leaf_40388124_select_count(iVar5 + 6);
  *(char *)(iVar5 + 0xd) = -((((uint)bVar2 - iVar8 & 0xff) < uVar11) + -1);
  uVar12 = fw_esp_timer_get_time();
  *(undefined8 *)(iVar5 + 0x18) = uVar12;
  if (param_1[2] == 1) {
    if (*(char *)(iVar5 + 0xe) == '\0') {
      if ((*(char *)(iVar5 + 0xf) == '\0') ||
         (bVar3 = false, '\0' < (char)(param_1[1] - *(char *)(iVar5 + 10)))) {
        *(undefined1 *)(iVar5 + 0xe) = 1;
        bVar1 = *param_1;
        iVar5 = fw_sub_403771d0((uint)bVar1);
        bVar3 = true;
        if (iVar5 != 0) {
          fw___atomic_fetch_or_4__gh_args3(&DAT_3fcd020c,1U << 0x20 - (0x20 - ((uint)(bVar1 >> 7) << 4 | bVar1 & 0xf)),0
                      );
          goto LAB_42046108;
        }
        goto LAB_4204610a;
      }
    }
    else {
      bVar3 = false;
    }
  }
  else {
LAB_42046108:
    bVar3 = false;
LAB_4204610a:
    if ((param_1[2] - 2 & 0xfd) == 0) {
      memw();
      DAT_3fcd0760 = uVar7 + DAT_3fcd0760;
      memw();
    }
  }
  bVar1 = param_1[2];
  memw();
  uVar11 = (uint)DAT_3fcd0b68;
  if ((bVar1 == 4) && (bVar1 = *param_1, (bVar1 & 0xf) != 0)) {
    memw();
    uVar7 = 1U << 0x20 - (0x20 - (bVar1 & 0xf));
    DAT_3fcd0b68 = (ushort)uVar7 | DAT_3fcd0b68;
    memw();
    if (((uVar11 & uVar7) != 0) && (memw(), (uVar7 & DAT_3fcd0b6a) == 0)) {
      memw();
      DAT_3fcd0b64 = (ushort)uVar7 | DAT_3fcd0b6a;
      memw();
      memw();
      memw();
      DAT_3fcd0b62 = DAT_3fccdc96;
      memw();
      DAT_3fcd0b60 = DAT_3fccdc94;
      memw();
      DAT_3fcd0b66 = 1;
      DAT_3fcd0b6a = DAT_3fcd0b64;
    }
  }
  bVar4 = true;
  if (bVar3) {
    iVar5 = fw_usb_device_is_configured(0);
    if (iVar5 != 0) {
      fw_usb_device_set_stall(0,*param_1);
    }
    bVar4 = true;
  }
LAB_420461cc:
  fw_vPortExitCritical(&DAT_3fcb84a8);
  iVar5 = fw_usb_device_is_configured(0);
  if (((iVar5 != 0) && (!bVar3)) && (bVar4)) {
    fw_sub_403a3e00(*param_1);
  }
  return;
}

/* Native entry 0x420465ec. 1 conflicting call view(s).
 * SHA-256 12225dba56e61a96963bb5a05d6ec93ed7d5a3bdfc27d8a3d0487a2f059bfadb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420465ec FUN_420465ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_hid_reply(char *param_1, ushort param_2)
{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  if (1 < param_2) {
    cVar1 = *param_1;
    cVar2 = param_1[1];
    uVar10 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84c4,0xffffffff);
    pcVar6 = &DAT_3fcc95a6;
    cVar5 = '\0';
    iVar8 = 0;
    iVar9 = 3;
    while( true ) {
      cVar3 = *pcVar6;
      if ((cVar3 != '\0') && ((&DAT_3fcc95ab)[iVar8] == cVar1)) {
        *pcVar6 = '\0';
        cVar5 = cVar3;
      }
      iVar8 = iVar8 + 1;
      pcVar6 = pcVar6 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    uVar10 = uVar10 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb84c4);
    if ((cVar5 == '\x01') && (cVar2 != '\0')) {
      memw();
      DAT_3fcc95b0 = DAT_3fcc95b0 + 1;
      memw();
      uVar10 = uVar10 & 0xffffcfff;
      uVar4 = fw_esp_log_timestamp();
      pcVar6 = "no answer";
      if (cVar2 == -3) {
        pcVar6 = "refused";
      }
      uVar10 = uVar10 & 0xffffcfff;
      fw_esp_log__gh_args7(2,"usbdev","W (%lu) %s: hid request %u: real device %s\n",uVar4,"usbdev",cVar1,
                   pcVar6);
    }
    uVar10 = uVar10 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    uVar7 = 1;
    iVar8 = 0xe;
    while( true ) {
      if ((((uint)DAT_3fcd1c8c & 1U << ((byte)uVar7 & 0x1f)) != 0) &&
         ((*param_1 - (&DAT_3fcd08e8)[uVar7] & 0x80U) == 0)) {
        DAT_3fcd1c8c = (ushort)(1U << 0x20 - (0x20 - (uVar7 & 0x1f))) & DAT_3fcd1c8c ^ DAT_3fcd1c8c;
      }
      uVar7 = uVar7 + 1;
      if (iVar8 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar8 = iVar8 + -1;
    }
    fw_vPortExitCritical(&DAT_3fcb8490);
    memw();
    if ((DAT_3fcc92e6 != '\0') && (cVar1 = *param_1, memw(), cVar1 == DAT_3fcc92e5)) {
      DAT_3fcc92e4 = param_1[1];
      memw();
      memw();
      DAT_3fcc92e6 = '\0';
      memw();
      if ((DAT_3fcc9a4b != '\0') && (DAT_3fcc9a4c != 0)) {
        memw();
        DAT_3fcc9a4b = '\0';
        fw_xQueueGenericSend(DAT_3fcc9a4c,0,0,0);
      }
    }
  }
  return;
}

/* Native entry 0x420468e8. 0 conflicting call view(s).
 * SHA-256 074ad699356eac94b5d61c557d6a51ad0a513969019c63ab55c5d162afa36c9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420468e8 FUN_420468e8 */

void fw_control_set_timestamp_source(undefined4 param_1)
{
  DAT_3fcc92ac = param_1;
  return;
}

/* Native entry 0x420469b8. 0 conflicting call view(s).
 * SHA-256 48c55b4f2162a9bdcee87d6e8b6268cf4a023f73bbe7d31ef641bb0d03ad85c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420469b8 FUN_420469b8 */

undefined4 fw_usbd_get_reset_count(void)
{
  memw();
  return DAT_3fcc909c;
}

/* Native entry 0x420469c8. 0 conflicting call view(s).
 * SHA-256 a798e6944598c00a1b8ca5c1abc6f9edd56cf17641e840648c40687d172b6ef6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420469c8 FUN_420469c8 */

undefined4 fw_usbd_get_configuration_event_count(void)
{
  memw();
  return DAT_3fcc9098;
}

/* Native entry 0x42046ac0. 0 conflicting call view(s).
 * SHA-256 5608e306b4340d1bc6293fb15eb689c5848a860fef8f4d46a7c18e32331a7a29 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046ac0 FUN_42046ac0 */

void fw_control_prepare_reboot(void)
{
  fw_sub_40378388();
  memw();
  if (DAT_3fcc9a58 != '\0') {
    fw_sub_42043114();
  }
  fw_sub_4037835c();
  return;
}

/* Native entry 0x42046cc0. 0 conflicting call view(s).
 * SHA-256 264c7d56e730cded988210035fc4450f3e8df93c029361e8c5fefb3fbc5e7f8f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046cc0 FUN_42046cc0 */

int fw_control_transfer_submit(undefined1 param_1, undefined1 *param_2, short param_3)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  if ((ushort)(param_3 - 0xbU) < 0x1f6) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7600,0xffffffff);
    bVar1 = DAT_3fcc99da;
    uVar3 = (uint)DAT_3fcc99da;
    if (uVar3 == 0) {
      DAT_3fcc99da = 1;
      DAT_3fcc99d9 = DAT_3fcc99d9 + 1 & 0x7f;
      DAT_3fcc962f = bVar1;
      DAT_3fcc9630 = bVar1;
      DAT_3fcc99c8 = (ushort)bVar1;
      DAT_3fcc962e = 0;
      DAT_3fcc9628 = *param_2;
      DAT_3fcc99c4 = uVar3;
      DAT_3fcc99d8 = param_1;
      uVar5 = fw_esp_timer_get_time();
      DAT_3fcc99d4 = (int)((ulonglong)uVar5 >> 0x20);
      uVar4 = (uint)*(ushort *)(param_2 + 1) * 1000 + (int)uVar5;
      if (uVar4 < (uint)*(ushort *)(param_2 + 1) * 1000) {
        DAT_3fcc99d4 = DAT_3fcc99d4 + 1;
      }
      DAT_3fcc99d0 = uVar4 + 500000;
      if (DAT_3fcc99d0 < 500000) {
        DAT_3fcc99d4 = DAT_3fcc99d4 + 1;
      }
    }
    fw_vPortExitCritical(&DAT_3fcb7600);
    if (uVar3 == 0) {
      memw();
      fw_device_service_reset_generation(DAT_3fcd0294);
      iVar2 = fw_link_send_wait100(0x31,DAT_3fcc99d9,param_2,param_3);
      if (iVar2 != 0) {
        if (DAT_3fcc9a70 == 0) {
          return iVar2;
        }
        fw_xTaskGenericNotify(DAT_3fcc9a70,0,0,2,0);
        return iVar2;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7600,0xffffffff);
      DAT_3fcc99da = bVar1;
      fw_vPortExitCritical(&DAT_3fcb7600);
    }
  }
  return 0;
}

/* Native entry 0x42046dc0. 0 conflicting call view(s).
 * SHA-256 1bdc4deed25f95908bdd5a38dc13b42339eccaea7ddfd7fc7195de007bc55a00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046dc0 FUN_42046dc0 */

/* WARNING: Removing unreachable block (ram,0x42046e74) */

byte fw_control_transfer_reply_peek(undefined1 *param_1, undefined4 *param_2, undefined2 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2a[6];
      undefined1 local_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7600,0xffffffff);
  lVar6 = fw_esp_timer_get_time();
  bVar2 = DAT_3fcc99da;
  if (DAT_3fcc99da == 0) goto LAB_42046e41;
  if (DAT_3fcc962f == '\0') {
    if (lVar6 <= CONCAT44(DAT_3fcc99d4,DAT_3fcc99d0)) {
      bVar2 = 0;
      goto LAB_42046e41;
    }
    bVar1 = false;
LAB_42046e7b:
    frame.local_2a = DAT_3fcc9628;
    frame.uStack_29 = 0xfe;
    frame.uStack_27 = 1;
    frame.uStack_28 = bVar1 || DAT_3fcc99c4 != 0;
    frame.uStack_26 = (undefined1)DAT_3fcc99c4;
    frame.uStack_25 = (undefined1)((uint)DAT_3fcc99c4 >> 8);
    memcpy(&DAT_3fcc9628,&frame.local_2a,6);
    DAT_3fcc962e = 1;
    *param_2 = &DAT_3fcc9628;
    uVar3 = 6;
  }
  else {
    iVar5 = (int)((ulonglong)lVar6 >> 0x20) - DAT_3fcc9624;
    if ((uint)lVar6 < DAT_3fcc9620) {
      iVar5 = iVar5 + -1;
    }
    if ((0 < iVar5) || ((iVar5 == 0 && (999999 < (uint)lVar6 - DAT_3fcc9620)))) {
      bVar1 = true;
      goto LAB_42046e7b;
    }
    uVar4 = (uint)DAT_3fcc9630;
    *param_2 = &DAT_3fcc9634 + uVar4 * 0x1c8;
    uVar3 = *(undefined2 *)(&DAT_3fcc9632 + uVar4 * 0x1c8);
  }
  *param_3 = uVar3;
LAB_42046e41:
  *param_1 = DAT_3fcc99d8;
  fw_vPortExitCritical(&DAT_3fcb7600);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar2;
}

