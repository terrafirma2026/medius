/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037fb0c. 1 conflicting call view(s).
 * SHA-256 8cfcae51cd91c455902317ff690081cff9844300a6f20e245013a8058ba2155e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fb0c FUN_4037fb0c */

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
  uint uVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;

  uVar9 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  DAT_3fcd4e5c = DAT_3fcd4e5c + 1;
  memw();
  memw();
  uVar3 = UART_INT_ST_REG_UART1;
  if ((uVar3 & 0x101) != 0) {
    memw();
    uVar6 = UART_STATUS_REG_UART1;
    for (uVar6 = uVar6 & 0x3ff; uVar6 != 0; uVar6 = uVar6 - iVar7) {
      iVar7 = (uVar6 < 0x40) * uVar6 + (uint)(uVar6 >= 0x40) * 0x40;
      puVar11 = frame.local_64;
      iVar8 = (uint)(1 < iVar7) * iVar7 + (uint)(1 >= iVar7);
      do {
        iVar8 = iVar8 + -1;
        memw();
        uVar2 = DR_REG_UART1_BASE;
        *puVar11 = (char)uVar2;
        puVar11 = puVar11 + 1;
      } while (iVar8 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
      uVar9 = uVar9 & 0xffffcfff;
      fw_link_parser_feed(&DAT_3fcd5980,frame.local_64,iVar7);
    }
    memw();
    UART_INT_CLR_REG_UART1 = 0x101;
  }
  if ((uVar3 & 0x10) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0x10;
    memw();
    uVar9 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar9 | 0x20000;
    memw();
    uVar9 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar9 & 0xfffdffff;
    fw_link_parser_reset(&DAT_3fcd5980);
    memw();
    DAT_3fcd5bf4 = DAT_3fcd5bf4 + 1;
    memw();
  }
  if ((uVar3 & 0xc) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 0xc;
    iVar8 = fw_leaf_40381e18_is_clear(&DAT_3fcd5980);
    if (iVar8 == 0) {
      DAT_3fcd5998 = DAT_3fcd5998 + 1;
    }
    fw_link_parser_reset(&DAT_3fcd5980);
  }
  if (DAT_3fcd5998 != 0) {
    memw();
    if (DAT_3fcd5bb1 != '\0') {
      iVar8 = fw_esp_timer_get_time();
      memw();
      if (iVar8 - DAT_3fcd5bb4 < 0x16e361) {
        memw();
        DAT_3fcd5bf0 = DAT_3fcd5bf0 + DAT_3fcd5998;
        memw();
      }
    }
    DAT_3fcd5998 = 0;
  }
  if ((uVar3 & 2) != 0) {
    memw();
    UART_INT_CLR_REG_UART1 = 2;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    iVar8 = DAT_3fcd5bc8;
    uVar5 = DAT_3fcd5bc4;
    memw();
    uVar6 = (uint)DAT_3fcd5bc4;
    fw_vPortExitCritical(&DAT_3fca6168);
    memw();
    uVar9 = UART_STATUS_REG_UART1;
    uVar9 = -((uVar9 >> 0x10 & 0x3ff) - 0x80);
    iVar7 = (uVar6 < uVar9) * uVar6 + (uVar6 >= uVar9) * uVar9;
    if (iVar7 != 0) {
      if (uVar9 < uVar6) {
        if (iVar7 == 0) goto LAB_4037fc8e;
      }
      else {
        memw();
        UART_INT_CLR_REG_UART1 = 0x4000;
      }
      iVar12 = 0;
      iVar10 = (uint)(1 < iVar7) * iVar7 + (uint)(1 >= iVar7);
      do {
        bVar1 = *(byte *)(iVar8 + iVar12);
        iVar12 = iVar12 + 1;
        memw();
        DR_REG_UART1_BASE = (uint)bVar1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
LAB_4037fc8e:
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    if ((uVar6 != 0) && (memw(), DAT_3fcd5bc4 != 0)) {
      DAT_3fcd5bc8 = iVar8 + iVar7;
      DAT_3fcd5bc4 = uVar5 - (short)iVar7;
      memw();
    }
    memw();
    if ((DAT_3fcd5bc4 == 0) && (DAT_3fcd5bbe != 0)) {
      DAT_3fcd5bbe = DAT_3fcd5bc4;
      fw_sub_4037f914__gh_args1(DAT_3fcd5bc0);
    }
    else {
      memw();
      if (DAT_3fcd5bc4 == 0) {
        memw();
        uVar9 = UART_INT_ENA_REG_UART1;
        memw();
        UART_INT_ENA_REG_UART1 = uVar9 & 0xfffffffd;
        if (DAT_3fcd5bbc != '\0') {
          memw();
          uVar9 = UART_INT_ENA_REG_UART1;
          memw();
          UART_INT_ENA_REG_UART1 = uVar9 | 0x4000;
        }
      }
    }
    fw_vPortExitCritical(&DAT_3fca6168);
  }
  iVar7 = DAT_3fcd5970;
  iVar8 = DAT_3fcd5964;
  if ((uVar3 & 0x4000) == 0) goto LAB_4037fe04;
  frame.local_68 = 0;
  memw();
  UART_INT_CLR_REG_UART1 = 0x4000;
  memw();
  memw();
  memw();
  memw();
  fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
  memw();
  if (DAT_3fcd5bc4 == 0) {
    if (((iVar7 != iVar8) && (memw(), DAT_3fcd5100 == '\0')) &&
       (iVar8 = fw_xQueueReceiveFromISR(DAT_3fcd5940,&DAT_3fcd5110,&frame.local_68), iVar8 == 1)) {
      memw();
      DAT_3fcd5964 = DAT_3fcd5964 + 1;
      fw_sub_4037f914(&DAT_3fcd5112,DAT_3fcd5110);
      goto LAB_4037fdc3;
    }
    cVar4 = DAT_3fcd5bbc;
    memw();
    uVar9 = UART_INT_ENA_REG_UART1;
    memw();
    UART_INT_ENA_REG_UART1 = uVar9 & 0xffffbfff;
    DAT_3fcd5bbc = '\0';
    fw_vPortExitCritical(&DAT_3fca6168);
    if (cVar4 != '\0') {
      fw_xQueueGiveFromISR(DAT_3fcd5bb8,&frame.local_68);
    }
  }
  else {
LAB_4037fdc3:
    fw_vPortExitCritical(&DAT_3fca6168);
  }
  if (frame.local_68 != 0) {
    fw__frxt_setup_switch();
  }
LAB_4037fe04:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037fe1c. 2 conflicting call view(s).
 * SHA-256 3b5634b4a1f62a8d481b0dc0583e33db356a9e1bd991a27263b2c806cbddefa7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fe1c FUN_4037fe1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_uart_transmit_wait(int param_1, int param_2)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = DAT_3fcb3174;
  cVar1 = *(char *)(param_1 + 1);
  memw();
  memw();
  if ((cVar1 == '%') || (cVar1 == '\x02' || cVar1 == '%')) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    memw();
    memw();
    uVar2 = UART_STATUS_REG_UART1;
    fw_esp_timer_get_time();
    fw_vPortExitCritical(&DAT_3fca6168);
    uVar5 = 0xc;
    if (cVar1 == '%') {
      uVar5 = 4;
    }
    fw_link_frame_patch_payload__gh_args3(param_1,param_2,uVar5);
  }
  if (param_2 != 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    memw();
    if (DAT_3fcd5bc4 == 0) {
      fw_sub_4037f914(param_1,param_2);
    }
    else {
      DAT_3fcd5bbe = (undefined2)param_2;
      DAT_3fcd5bc0 = param_1;
    }
    DAT_3fcd5bbc = 1;
    memw();
    DAT_3fcd5950 = 0;
    fw_vPortExitCritical(&DAT_3fca6168);
    iVar4 = fw_xQueueSemaphoreTake(DAT_3fcd5bb8,0x32);
    if (iVar4 != 1) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      uVar2 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar2 & 0xffffbffd;
      fw_vPortExitCritical(&DAT_3fca6168);
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      DAT_3fcd5bbe = 0;
      memw();
      DAT_3fcd5bc4 = 0;
      DAT_3fcd5bbc = 0;
      fw_vPortExitCritical(&DAT_3fca6168);
      fw_xQueueSemaphoreTake(DAT_3fcd5bb8,0);
      uVar5 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(2,&DAT_3fcb2b04,"W (%lu) %s: tx did not drain type=0x%02x len=%u\n",uVar5,
                   &DAT_3fcb2b04,*(undefined1 *)(param_1 + 1),param_2);
    }
  }
  memw();
  memw();
  if (iVar3 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037ff78. 0 conflicting call view(s).
 * SHA-256 9279efb36668299b4e8b0648b3cdc916bb48cb9d197a4a2fe8bc3b866ef348b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ff78 FUN_4037ff78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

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
  frame.iStack_24 = DAT_3fcb3174;
  xthal_set_intclear(DAT_3fcafc58);
  frame.iStack_28 = 0;
  while( true ) {
    uVar3 = DAT_3fcd5bd8;
    memw();
    memw();
    if (DAT_3fcd5bdc == DAT_3fcd5bd8) break;
    memw();
    if ((DAT_3fcafc9c == (code *)0x0) || (iVar5 = fw_spi_flash_cache_enabled(), iVar5 == 0)) {
LAB_4037ffb5:
      fw_xPortEnterCriticalTimeout(&DAT_3fca6170,0xffffffff);
      uVar4 = DAT_3fcd5bdc;
      uVar3 = DAT_3fcd5bd8;
      memw();
      memw();
      memw();
      DAT_3fcd5bd0 = (DAT_3fcd5bd0 + DAT_3fcd5bdc) - DAT_3fcd5bd8;
      memw();
      fw_vPortExitCritical(&DAT_3fca6170);
      param_1 = uVar4;
      uVar6 = uVar4;
      if (uVar4 == uVar3) goto LAB_40380115;
      goto LAB_4038003a;
    }
    iVar5 = (uVar3 & 3) * 0x4c;
    iVar5 = (*DAT_3fcafc9c__ptr)((&DAT_3fcafca0)[iVar5],iVar5 + 0x3fcafca4,
                            *(undefined2 *)(&DAT_3fcafca2 + iVar5));
    if (iVar5 == 0) goto LAB_4037ffb5;
    memw();
    DAT_3fcd5bd8 = DAT_3fcd5bd8 + 1;
    memw();
  }
  goto LAB_40380134;
LAB_4038003a:
  do {
    uVar6 = uVar6 - 1;
    param_1 = uVar6 & 3;
    uVar2 = *(ushort *)(&DAT_3fcafca2 + param_1 * 0x4c);
    if ((uVar2 < 0x49) && (DAT_3fcd5be8 != 0)) {
      DAT_3fcafbf0 = (&DAT_3fcafca0)[param_1 * 0x4c];
      DAT_3fcafbf1 = 0;
      DAT_3fcafbf4 = 1;
      DAT_3fcafbf2 = uVar2;
      memcpy(&DAT_3fcafbf5,(void *)(param_1 * 0x4c + 0x3fcafca4),(uint)uVar2);
      iVar5 = fw_xQueueGenericSendFromISR(DAT_3fcd5be8,&DAT_3fcafbf0,&frame.iStack_28,1);
      if (iVar5 != 1) goto LAB_40380054;
    }
    else {
LAB_40380054:
      fw_xPortEnterCriticalTimeout(&DAT_3fca6170,0xffffffff);
      memw();
      DAT_3fcd5bd0 = DAT_3fcd5bd0 + -1;
      memw();
      fw_vPortExitCritical(&DAT_3fca6170);
      cVar1 = (&DAT_3fcafca0)[param_1 * 0x4c];
      if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) || ((byte)(cVar1 - 0x39U) < 2)) {
        memw();
        DAT_3fcd5bfc = DAT_3fcd5bfc + 1;
        memw();
      }
      else {
        memw();
        DAT_3fcd5bf8 = DAT_3fcd5bf8 + 1;
        memw();
      }
    }
  } while (uVar3 != uVar6);
LAB_40380115:
  memw();
  DAT_3fcd5bd8 = uVar4;
  if (DAT_3fcd5be4 != 0) {
    fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd5be4,0,&frame.iStack_28);
  }
  if (frame.iStack_28 != 0) {
    fw__frxt_setup_switch();
  }
LAB_40380134:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return param_1;
}

/* Native entry 0x4038014c. 2 conflicting call view(s).
 * SHA-256 be64466e9bb84669870d42d380168c5b2e88e1129a48744e45beb4dda6e88b32 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038014c FUN_4038014c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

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
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint __n;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar3 = param_1 & 0xff;
  __n = param_4 & 0xffff;
  if ((DAT_3fcafea0 != (code *)0x0) && (DAT_3fcafe9c == uVar3)) {
    memw();
    iVar4 = (*DAT_3fcafea0__ptr)(param_2,param_3,__n,DAT_3fcd5bec != 0);
    if (iVar4 != 0) {
      DAT_3fcd5bb4 = fw_esp_timer_get_time();
      memw();
      memw();
      DAT_3fcd5bb1 = 1;
      goto LAB_40380577;
    }
  }
  uVar6 = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
  iVar4 = (uVar3 >> 5) * 4;
  uVar8 = (undefined2)param_4;
  if ((((DAT_3fcafc58 != 0) && ((uVar6 & *(uint *)(&DAT_3fcafc7c + (uVar3 >> 5) * 4)) != 0)) &&
      (memw(), DAT_3fcd5bd0 == 0)) && (__n < 0x49)) {
    memw();
    memw();
    if (DAT_3fcd5bdc - DAT_3fcd5bd8 < 4) {
      memw();
      uVar3 = DAT_3fcd5bdc & 3;
      iVar4 = uVar3 * 0x4c;
      (&DAT_3fcafca0)[iVar4] = (char)param_1;
      *(undefined2 *)(&DAT_3fcafca2 + iVar4) = uVar8;
      if (__n != 0) {
        memcpy((void *)(uVar3 * 0x4c + 0x3fcafca4),param_3,__n);
      }
      memw();
      memw();
      DAT_3fcd5bdc = DAT_3fcd5bdc + 1;
      memw();
      DAT_3fcd5bb4 = fw_esp_timer_get_time();
      memw();
      memw();
      DAT_3fcd5bb1 = 1;
      fw_sub_4039589c(DAT_3fcafc58);
      goto LAB_40380577;
    }
  }
  uVar10 = *(uint *)(&DAT_3fcafe58 + iVar4);
  uVar9 = (ushort)uVar3 | (ushort)param_2 << 8;
  if ((((uVar6 & uVar10) == 0) || (memw(), DAT_3fcd5be0 != 0)) ||
     ((0x60 < __n || ((DAT_3fcd5be8 == 0 || (uVar5 = fw_uxQueueMessagesWaitingFromISR__gh_args0(), 3 < uVar5)))))) {
LAB_40380355:
    uVar5 = DAT_3fcd5c0c;
    memw();
    memw();
    uVar7 = (DAT_3fcd5c0c + 1) % 0x60;
    uVar13 = DAT_3fcd5c04;
    if (DAT_3fcd5c08 != uVar7) {
      memw();
      memw();
      uVar11 = DAT_3fcd5c04 - DAT_3fcd5c00 & 0x1fff;
      if (DAT_3fcd5c04 + __n < 0x2001) {
        if (uVar11 + __n < 0x2000) {
          uVar13 = DAT_3fcd5c04 + __n & 0x1fff;
          memw();
          if (-1 < (int)DAT_3fcd5c04) {
            uVar11 = DAT_3fcd5c04;
            DAT_3fcd5c04 = uVar13;
            goto LAB_4038041c;
          }
        }
      }
      else if ((uVar11 - (DAT_3fcd5c04 - 0x2000)) + __n < 0x2000) {
        memw();
        uVar11 = 0;
        DAT_3fcd5c04 = param_4 & 0x1fff;
LAB_4038041c:
        if (__n != 0) {
          memcpy(&DAT_3fcb04a8 + uVar11,param_3,__n);
        }
        iVar15 = uVar5 * 0x10;
        *(ushort *)(&DAT_3fcafea8 + iVar15) = uVar9;
        *(undefined2 *)(&DAT_3fcafeaa + iVar15) = uVar8;
        *(short *)(&DAT_3fcafeac + iVar15) = (short)uVar11;
        uVar13 = (uint)(uVar3 == 0x25);
        if (uVar3 == 0x25) {
LAB_40380462:
          uVar13 = fw_esp_timer_get_time();
        }
        else {
          uVar11 = 1;
          if (uVar3 != 2) {
            uVar11 = uVar13;
          }
          if (uVar11 != 0) goto LAB_40380462;
        }
        cVar14 = DAT_3fcafe78;
        *(uint *)(&DAT_3fcafeb0 + iVar15) = uVar13;
        cVar1 = DAT_3fcafe36;
        if (cVar14 != '\0') {
          if ((DAT_3fcafe9c == uVar3) || ((uVar6 & *(uint *)(&DAT_3fcafe7c + iVar4)) != 0)) {
            cVar14 = '\0';
          }
          else {
            memw();
            DAT_3fcd5bec = DAT_3fcd5bec + 1;
            memw();
          }
        }
        (&DAT_3fcafeb4)[iVar15] = cVar14;
        if (cVar1 == '\0') {
          (&DAT_3fcafeb5)[iVar15] = 0;
        }
        else if (((uVar6 & uVar10) == 0) && ((uVar6 & *(uint *)(&DAT_3fcafe38 + iVar4)) != 0)) {
          (&DAT_3fcafeb5)[iVar15] = 0;
        }
        else {
          memw();
          DAT_3fcd5be0 = DAT_3fcd5be0 + 1;
          (&DAT_3fcafeb5)[iVar15] = 1;
          memw();
        }
        uVar10 = DAT_3fcd5c08;
        pcVar2 = DAT_3fcafea4;
        uVar12 = 0;
        if ((DAT_3fcafc9c != 0) && ((uVar6 & *(uint *)(&DAT_3fcafc5c + iVar4)) == 0)) {
          uVar12 = 1;
          memw();
          DAT_3fcd5bd0 = DAT_3fcd5bd0 + 1;
          memw();
        }
        memw();
        (&DAT_3fcafeb6)[iVar15] = uVar12;
        if ((pcVar2 != (code *)0x0) &&
           (((uVar3 == 0x10 && (5 < __n)) || ((uVar3 == 0x1c && (7 < __n)))))) {
          (*pcVar2)(uVar3,param_2,param_3,__n);
        }
        memw();
        DAT_3fcd5c0c = uVar7;
        DAT_3fcd5bb4 = fw_esp_timer_get_time();
        memw();
        memw();
        DAT_3fcd5bb1 = 1;
        if ((uVar10 != uVar5) || (DAT_3fcd5be4 == 0)) goto LAB_40380577;
        frame.local_28 = 0;
        fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd5be4,0,&frame.local_28);
        goto joined_r0x4038034e;
      }
    }
    DAT_3fcd5c04 = uVar13;
    if (((uVar3 == 0x10) || (uVar3 == 0x36 || uVar3 == 0x10)) || ((uVar3 - 0x39 & 0xff) < 2)) {
      memw();
      DAT_3fcd5bfc = DAT_3fcd5bfc + 1;
      memw();
    }
    else {
      memw();
      DAT_3fcd5bf8 = DAT_3fcd5bf8 + 1;
      memw();
    }
  }
  else {
    DAT_3fcafdd4 = '\0';
    if ((DAT_3fcafc9c != 0) && ((uVar6 & *(uint *)(&DAT_3fcafc5c + iVar4)) == 0)) {
      DAT_3fcafdd4 = '\x01';
    }
    DAT_3fcafdd0 = uVar9;
    DAT_3fcafdd2 = uVar8;
    if (__n != 0) {
      memcpy(&DAT_3fcafdd5,param_3,__n);
    }
    frame.local_28 = 0;
    iVar15 = fw_xQueueGenericSendFromISR__gh_args3(DAT_3fcd5be8,&DAT_3fcafdd0,&frame.local_28);
    if (iVar15 != 1) goto LAB_40380355;
    if (DAT_3fcafdd4 != '\0') {
      memw();
      DAT_3fcd5bd0 = DAT_3fcd5bd0 + 1;
      memw();
    }
    DAT_3fcd5bb4 = fw_esp_timer_get_time();
    memw();
    memw();
    DAT_3fcd5bb1 = 1;
    if (DAT_3fcd5be4 != 0) {
      fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd5be4,0,&frame.local_28);
    }
joined_r0x4038034e:
    if (frame.local_28 != 0) {
      fw__frxt_setup_switch();
    }
  }
LAB_40380577:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40380b64. 2 conflicting call view(s).
 * SHA-256 008a3f89469a40b00fa7775ede155897e1c15f5f7a2e618dd0701ec4286b8bee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380b64 FUN_40380b64 */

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
  frame.local_24 = DAT_3fcb3174;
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40380c34. 1 conflicting call view(s).
 * SHA-256 59e7e11a291eb6a97f6c4d1f7be5be6977b50e60df05b6f6b2ca1d2fb5b7fab0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380c34 FUN_40380c34 */

undefined4 fw_link_frame_patch_payload(int param_1, uint param_2, uint param_3, void *param_4, uint param_5)
{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = 0;
  if (((6 < param_2) && (uVar3 = (uint)*(ushort *)(param_1 + 3), uVar3 + 7 == param_2)) &&
     ((param_3 & 0xffff) + (param_5 & 0xffff) <= uVar3)) {
    memcpy((void *)(param_1 + (param_3 & 0xffff) + 5),param_4,param_5 & 0xffff);
    uVar1 = fw_crc16_update__gh_args3_r32(0xffff,param_1 + 1,uVar3 + 4);
    *(char *)(param_1 + uVar3 + 5) = (char)uVar1;
    *(char *)(param_1 + uVar3 + 6) = (char)((ushort)uVar1 >> 8);
    uVar2 = 1;
  }
  return uVar2;
}

/* Native entry 0x40380c84. 2 conflicting call view(s).
 * SHA-256 0a4742ae4592ae374b4447c9180260431f4825e10c67c1e03e237887dd78043e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380c84 FUN_40380c84 */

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
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  ushort uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_3 != 0) {
    pbVar3 = param_2 + param_3;
    do {
      iVar4 = param_1[2];
      bVar1 = *param_2;
      if (iVar4 == 4) {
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
      }
      else if (iVar4 < 5) {
        if (iVar4 == 2) {
          *(byte *)((int)param_1 + 0xd) = bVar1;
          param_1[2] = 3;
        }
        else if (iVar4 == 3) {
          *(ushort *)((int)param_1 + 0xe) = (ushort)bVar1;
          param_1[2] = 4;
        }
        else if (iVar4 == 0) {
          if (bVar1 == 0xa5) {
            param_1[2] = 1;
          }
        }
        else {
          if (iVar4 != 1) goto LAB_40380db2;
          *(byte *)(param_1 + 3) = bVar1;
          param_1[2] = 2;
        }
      }
      else if (iVar4 == 6) {
        *(ushort *)((int)param_1 + 0x12) = (ushort)bVar1;
        param_1[2] = 7;
      }
      else {
        if (iVar4 == 7) {
          frame.uStack_28 = param_1[3];
          *(ushort *)((int)param_1 + 0x12) = (ushort)bVar1 << 8 | *(ushort *)((int)param_1 + 0x12);
          uVar2 = fw_crc16_update__gh_args3_r32(0xffff,&frame.uStack_28,4);
          if (*(short *)((int)param_1 + 0xe) != 0) {
            uVar2 = fw_crc16_update__gh_args2_r32(uVar2,param_1 + 7);
          }
          if (*(ushort *)((int)param_1 + 0x12) == uVar2) {
            if ((code *)*param_1 != (code *)0x0) {
              (*(code *)*param_1)(*(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd),
                                  param_1 + 7,*(undefined2 *)((int)param_1 + 0xe),param_1[1]);
            }
          }
          else {
            param_1[6] = param_1[6] + 1;
          }
        }
        else if (iVar4 == 5) {
          uVar2 = (uint)*(ushort *)(param_1 + 4);
          if (uVar2 < 0x200) {
            *(short *)(param_1 + 4) = (short)(uVar2 + 1);
            *(byte *)((int)param_1 + uVar2 + 0x1c) = bVar1;
            if ((uint)*(ushort *)((int)param_1 + 0xe) <= (uVar2 + 1 & 0xffff)) {
              param_1[2] = 6;
            }
          }
          else {
            param_1[2] = 0;
          }
          goto LAB_40380db5;
        }
LAB_40380db2:
        param_1[2] = 0;
      }
LAB_40380db5:
      param_2 = param_2 + 1;
    } while (param_2 != pbVar3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40380dd4. 0 conflicting call view(s).
 * SHA-256 8eedda5e1d5e8b004ddeb03ba212a00f92e527decec70674c244cf04112caa13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380dd4 FUN_40380dd4 */

void fw_crc16_update(undefined4 param_1, undefined4 param_2, int param_3)
{
  for (; param_3 != 0; param_3 = param_3 + -1) {
  }
  return;
}

/* Native entry 0x40381e28. 0 conflicting call view(s).
 * SHA-256 a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381e28 FUN_40381e28 */

void fw_link_parser_reset(int param_1)
{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}

/* Native entry 0x40383aa4. 0 conflicting call view(s).
 * SHA-256 3bc21a9b475184d4726e6f64e332ffa3a077fbd3ae0cc8f5ed1b932091f37010 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383aa4 FUN_40383aa4 */

undefined4 fw_link_frame_enqueue(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    int param_5)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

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
  iVar2 = fw_xQueueSemaphoreTake((&DAT_3fcd5b9c)[iVar3],-(uint)(param_5 != 0));
  if (iVar2 == 1) {
    piVar4 = &DAT_3fcd5954 + iVar3;
    memw();
    iVar2 = *piVar4;
    do {
      iVar8 = *piVar4;
      if (iVar8 == iVar2) {
        *piVar4 = iVar2 + 1;
      }
      iVar7 = iVar8 - iVar2;
      bVar1 = iVar8 != iVar2;
      iVar2 = iVar8;
    } while (bVar1);
    iVar2 = fw_link_frame_encode(iVar3 * 0x20a + 0x3fcd531e,0x208,param_1,param_2,param_3,param_4);
    if (-1 < iVar2) {
      uVar6 = (&DAT_3fcd5940)[iVar3];
      *(short *)(&DAT_3fcd531c + iVar3 * 0x20a) = (short)iVar2;
      iVar2 = fw_xQueueGenericSend(uVar6,&DAT_3fcd531c + iVar3 * 0x20a,param_5,iVar7);
      if (iVar2 == 1) {
        piVar5 = &DAT_3fcd5970 + iVar3;
        memw();
        iVar2 = *piVar5;
        do {
          iVar8 = iVar2 + 1;
          bVar1 = *piVar5 != iVar2;
          iVar2 = *piVar5;
        } while (bVar1);
        *piVar5 = iVar8;
        memw();
        iVar2 = *piVar4;
        do {
          iVar8 = *piVar4;
          if (iVar8 == iVar2) {
            *piVar4 = iVar2 + -1;
          }
          iVar7 = iVar8 - iVar2;
          bVar1 = iVar8 != iVar2;
          iVar2 = iVar8;
        } while (bVar1);
        fw_xQueueGenericSend((&DAT_3fcd5b9c)[iVar3],iVar7,iVar7,iVar7);
        if (DAT_3fcd593c != 0) {
          fw_xTaskGenericNotify(DAT_3fcd593c,iVar7,iVar7,2,iVar7);
        }
        return 1;
      }
    }
    memw();
    iVar2 = *piVar4;
    do {
      iVar8 = *piVar4;
      if (iVar8 == iVar2) {
        *piVar4 = iVar2 + -1;
      }
      iVar7 = iVar8 - iVar2;
      bVar1 = iVar8 != iVar2;
      iVar2 = iVar8;
    } while (bVar1);
    fw_xQueueGenericSend((&DAT_3fcd5b9c)[iVar3],iVar7,iVar7,iVar7);
    if (param_5 != 0) {
      uVar6 = fw_esp_log_timestamp();
      fw_esp_log(2,&DAT_3fcb2b04,s_W___lu___s__tx_drop_type_0x_02x___3fcb2b0c,uVar6,&DAT_3fcb2b04,
                   param_1);
    }
  }
  return 0;
}

/* Native entry 0x40383c3c. 0 conflicting call view(s).
 * SHA-256 d0a2237fd82dc3ab27d351056f22b988c2ccde890c8e58da7d9856429521fc12 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383c3c FUN_40383c3c */

undefined4 fw_link_send_wait100(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined2 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_link_frame_enqueue(param_1,param_2,param_3,param_4,100);
  return uVar1;
}

/* Native entry 0x40383c54. 0 conflicting call view(s).
 * SHA-256 f4bead7942ed16b569204a8258f312265b784fcd98eefd80b4a4ac3a34b84d4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383c54 FUN_40383c54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_link_send_now(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined2 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_link_frame_enqueue(param_1,param_2,param_3,param_4,0);
  return uVar1;
}

/* Native entry 0x40383c70. 2 conflicting call view(s).
 * SHA-256 83297ebd689fed80f3048e12551f04ff3630f5af9f092d2039b151ed4be12758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383c70 FUN_40383c70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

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
  frame.local_24 = DAT_3fcb3174;
  frame.local_44[0] = param_5;
  if ((param_1 != 0x25) || (param_4 < 0x10)) {
    if ((param_1 != 2) || (param_4 < 0x10)) {
      if (DAT_3fcd5bac != (code *)0x0) {
        (*DAT_3fcd5bac__ptr)(param_1,param_2,param_3,param_4,DAT_3fcd5ba8);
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
      if (DAT_3fcd4e78 != 0) {
        fw_xQueueGenericSend__gh_args3(DAT_3fcd4e78,&frame.uStack_34,0);
      }
    }
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fca615c,0xffffffff);
    memset(&DAT_3fcd50f0,0,0x10);
    memcpy(&DAT_3fcd50f0,param_3,8);
    memcpy(&DAT_3fcd50f8,frame.local_44,4);
    DAT_3fcd50ed = (undefined1)param_2;
    memw();
    DAT_3fcd50ec = 1;
    fw_vPortExitCritical(&DAT_3fca615c);
    if (DAT_3fcd593c != 0) {
      fw_xTaskGenericNotify__gh_args4(DAT_3fcd593c,0,0,2);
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

/* Native entry 0x40383d74. 1 conflicting call view(s).
 * SHA-256 5915a132ea25ecda543f2bb7db4aee387924ab5d883be29203960f7cf9cc0a5b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383d74 FUN_40383d74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_receive_task(void)
{
  char cVar1;
  uint uVar2;
  int iVar3;

LAB_40383d83:
  do {
    fw_ulTaskGenericNotifyTake(0,1,100);
    while( true ) {
      while (DAT_3fcd5be8 != 0) {
        iVar3 = fw_xQueueReceive(DAT_3fcd5be8,&DAT_3fcd4da8,0);
        if (iVar3 == 1) {
          if (DAT_3fcd4daa < 0x61) {
            fw_link_frame_dispatch(DAT_3fcd4da8,DAT_3fcd4da9,&DAT_3fcd4dad,DAT_3fcd4daa,0);
          }
          else if (((DAT_3fcd4da8 == '\x10') || (DAT_3fcd4da8 == '6')) ||
                  ((byte)(DAT_3fcd4da8 - 0x39U) < 2)) {
            memw();
            DAT_3fcd5bfc = DAT_3fcd5bfc + 1;
            memw();
          }
          else {
            memw();
            DAT_3fcd5bf8 = DAT_3fcd5bf8 + 1;
            memw();
          }
          if (DAT_3fcd4dac != '\0') {
            fw_xPortEnterCriticalTimeout(&DAT_3fca6170,0xffffffff);
            memw();
            DAT_3fcd5bd0 = DAT_3fcd5bd0 + -1;
            memw();
            fw_vPortExitCritical(&DAT_3fca6170);
          }
        }
        else {
          memw();
          memw();
          if (DAT_3fcd5c08 == DAT_3fcd5c0c) goto LAB_40383d83;
          if ((DAT_3fcd5be8 == 0) || (iVar3 = fw_uxQueueMessagesWaitingFromISR__gh_args0(), iVar3 == 0)) goto LAB_40383e3c;
        }
      }
      memw();
      memw();
      if (DAT_3fcd5c0c == DAT_3fcd5c08) break;
LAB_40383e3c:
      uVar2 = DAT_3fcd5c08;
      memw();
      iVar3 = DAT_3fcd5c08 * 0x10;
      cVar1 = (&DAT_3fcafea8)[iVar3];
      if ((uint)*(ushort *)(&DAT_3fcafeaa + iVar3) + (uint)*(ushort *)(&DAT_3fcafeac + iVar3) <
          0x2001) {
        fw_link_frame_dispatch(cVar1,(&DAT_3fcafea9)[iVar3],&DAT_3fcb04a8 + *(ushort *)(&DAT_3fcafeac + iVar3)
                     ,(uint)*(ushort *)(&DAT_3fcafeaa + iVar3),
                     *(undefined4 *)(&DAT_3fcafeb0 + iVar3));
      }
      else if (((cVar1 == '\x10') || (cVar1 == '6' || cVar1 == '\x10')) ||
              ((byte)(cVar1 - 0x39U) < 2)) {
        memw();
        DAT_3fcd5bfc = DAT_3fcd5bfc + 1;
        memw();
      }
      else {
        memw();
        DAT_3fcd5bf8 = DAT_3fcd5bf8 + 1;
        memw();
      }
      if ((((&DAT_3fcafeb4)[iVar3] != '\0') || ((&DAT_3fcafeb5)[iVar3] != '\0')) ||
         ((&DAT_3fcafeb6)[iVar3] != '\0')) {
        fw_xPortEnterCriticalTimeout(&DAT_3fca6170,0xffffffff);
        if ((&DAT_3fcafeb4)[iVar3] != '\0') {
          memw();
          DAT_3fcd5bec = DAT_3fcd5bec + -1;
          memw();
        }
        if ((&DAT_3fcafeb5)[iVar3] != '\0') {
          memw();
          DAT_3fcd5be0 = DAT_3fcd5be0 + -1;
          memw();
        }
        if ((&DAT_3fcafeb6)[iVar3] != '\0') {
          memw();
          DAT_3fcd5bd0 = DAT_3fcd5bd0 + -1;
          memw();
        }
        fw_vPortExitCritical(&DAT_3fca6170);
      }
      DAT_3fcd5c00 = (uint)*(ushort *)(&DAT_3fcafeac + iVar3) +
                     (uint)*(ushort *)(&DAT_3fcafeaa + iVar3) & 0x1fff;
      memw();
      DAT_3fcd5c08 = (uVar2 + 1) % 0x60;
      memw();
    }
  } while( true );
}

/* Native entry 0x4038f49c. 21 conflicting call view(s).
 * SHA-256 f2f221abb1eebb132b546351605ea7c38f71eccb874bbefb5d2d009430e1bb39 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f49c FUN_4038f49c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_link_message(char param_1, undefined1 param_2, char *param_3, ushort param_4)
{
  undefined4 uVar1;
  undefined1 uVar2;

  if (param_1 == '\x04') {
    if ((param_4 == 0) || (*param_3 != '\x01')) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(2,&DAT_3fcb2a94,s_W___lu___s__link_REBOOT_DL____ho_3fcb2acc,uVar1,&DAT_3fcb2a94);
      fw_host_reboot_to_download__gh_args0();
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(2,&DAT_3fcb2a94,s_W___lu___s__link_REBOOT____host_r_3fcb2a9c,uVar1,&DAT_3fcb2a94)
      ;
      fw_ota_confirm_image();
      fw_host_reboot_to_run__gh_args0();
    }
  }
  else if (param_1 == '\x18') {
    fw_out_handle_short__gh_args1(param_3);
  }
  else if (param_1 == '\x1d') {
    fw_out_handle_extended__gh_args1(param_3);
  }
  else if (param_1 == 'X') {
    fw_host_iso_receive_out__gh_args1(param_3);
  }
  else if (param_1 == '>') {
    fw_out_handle_query__gh_args1(param_3);
  }
  else if (param_1 == '?') {
    fw_ordered_endpoint_halt_request__gh_args1(param_3);
  }
  else if (param_1 == '\x1f') {
    fw_ordered_interface_request__gh_args1(param_3);
  }
  else if (((byte)(param_1 + 0xbbU) < 4) || (param_1 == 'L')) {
    uVar1 = fw_host_get_queued_generation();
    fw_host_enqueue_link_work(param_1,param_3,param_4,uVar1);
  }
  else if (param_1 == '$') {
    fw_ordered_configuration_request__gh_args1(param_3);
  }
  else if (param_1 == '5') {
    fw_ordered_generation_marker();
  }
  else if (param_1 == 'A') {
    fw_ordered_power_request__gh_args1(param_3);
  }
  else if (param_1 == 'B') {
    fw_ordered_remote_wakeup_request__gh_args1(param_3);
  }
  else if (param_1 == 'M') {
    fw_ordered_request_4d__gh_args1(param_3);
  }
  else if (param_1 == 'N') {
    fw_ordered_request_4e__gh_args1(param_3);
  }
  else if (param_1 == 'T') {
    fw_host_accept_status_54__gh_args1(param_3);
  }
  else if (param_1 == 'P') {
    fw_ordered_request_50__gh_args1(param_3);
  }
  else if (param_1 == '1') {
    uVar1 = fw_host_get_queued_generation();
    fw_host_enqueue_transfer_31(param_2,param_3,param_4,uVar1);
  }
  else if (param_1 == '3') {
    fw_host_enqueue_transfer_33(param_2,param_3,param_4);
  }
  else if (param_1 == '\x15') {
    uVar2 = 0;
    if ((param_4 != 0) && (uVar2 = 1, *param_3 == '\0')) {
      uVar2 = 0;
    }
    fw_clone_publish_request(uVar2);
  }
  else if (param_1 == 'R') {
    fw_host_receive_status_52__gh_args1(param_3);
  }
  else if ((param_1 != '0') || (param_4 == 0)) {
    if ((param_1 != 'V') || (param_4 == 0)) {
      if ((param_1 == '\x16') && (3 < param_4)) {
        fw_hid_get_report_enqueue(param_2,*param_3,param_3[1],*(undefined2 *)(param_3 + 2));
      }
      else if (param_1 == '8') {
        fw_motion_configuration_receive__gh_args1(param_3);
      }
      else if (param_1 == '9') {
        fw_motion_samples_receive(param_2,param_3,param_4);
      }
      else if (param_1 == ':') {
        fw_motion_cancel_requeue__gh_args1(param_3);
      }
      else if (param_1 == ';') {
        fw_host_update_frame_controller__gh_args1(param_3);
        fw_hid_apply_poll_phases(param_3,param_4);
      }
      else if ((param_1 == '\x1b') && (1 < param_4)) {
        fw_host_led_override_set(*param_3,param_3[1]);
      }
      else if ((byte)(param_1 - 0x27U) < 9) {
        fw_host_update_link_dispatch(param_1,param_3,param_4);
      }
    }
    else {
      fw_host_set_exact_polling_state(*param_3 != '\0');
      fw_hid_set_exact_polling(*param_3 != '\0');
    }
  }
  else {
    fw_hid_set_poll_override(*param_3);
  }
  return;
}

