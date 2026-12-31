/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42034b28. 0 conflicting call view(s).
 * SHA-256 a2fc1b13e3ee7771550b504d213c93d77612592dedc36ebd9a1bdeabdd1d8f25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034b28 FUN_42034b28 */

int fw_hid_fetch_report_descriptor(int param_1, undefined4 param_2, size_t param_3)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = 0;
  while( true ) {
    memset(&DAT_3fca9cfc,0,param_3);
    puVar3 = *(undefined1 **)(param_1 + 0x48);
    *puVar3 = 0x81;
    puVar3[1] = 6;
    puVar3[3] = 0x22;
    puVar3[5] = (char)((uint)param_2 >> 8);
    puVar3[2] = 0;
    puVar3[4] = (char)param_2;
    puVar3[6] = (char)param_3;
    puVar3[7] = (char)(param_3 >> 8);
    iVar1 = fw_usbh_control_transfer(param_1,puVar3,&DAT_3fca9cfc);
    iVar2 = iVar2 + 1;
    if (((iVar2 == 3) || (7 < iVar1)) || (iVar1 == -8)) break;
    fw_vTaskDelay(10);
  }
  return iVar1;
}

/* Native entry 0x42034ea8. 0 conflicting call view(s).
 * SHA-256 1c4bbce589348299d4a41e3ff8484594f4118f096b71a5b4a758f3fc1944e62a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034ea8 FUN_42034ea8 */

uint fw_hid_max_input_report_size(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      uint local_90;
      uint uStack_8c;
      uint uStack_88;
      int iStack_84;
      byte pad_1_local_74[12];
      uint local_74[16];
      byte local_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  memw();
  puVar6 = frame.local_74;
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar11 = 0xf;
  while( true ) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
  }
  uVar3 = 1;
  uVar7 = 0;
  frame.iStack_84 = 0;
  frame.local_34[0] = 0;
  frame.local_34[1] = 0;
  frame.local_34[2] = 0;
  frame.local_34[3] = 0;
  frame.local_34[4] = 0;
  frame.local_34[5] = 0;
  frame.local_34[6] = 0;
  frame.local_34[7] = 0;
  frame.local_34[8] = 0;
  frame.local_34[9] = 0;
  frame.local_34[10] = 0;
  frame.local_34[0xb] = 0;
  frame.local_34[0xc] = 0;
  frame.local_34[0xd] = 0;
  frame.local_34[0xe] = 0;
  frame.local_34[0xf] = 0;
  frame.uStack_88 = 0;
  frame.local_90 = 0;
  frame.uStack_8c = 0;
  do {
    bVar1 = (&DAT_3fca9cfc)[uVar7];
    if (bVar1 == 0xfe) {
      if ((param_1 <= uVar7 + 2) ||
         (uVar7 = (uint)(byte)(&DAT_3fca9cfd)[uVar7] + uVar7 + 3, param_1 < uVar7))
      goto LAB_42034ef9;
      uVar7 = uVar7 & 0xffff;
    }
    else {
      uVar8 = bVar1 & 3;
      if (uVar8 == 3) {
        if (param_1 < uVar7 + 5) goto LAB_42034ef9;
        uVar10 = 4;
LAB_42034f31:
        uVar9 = 0;
        uVar5 = uVar10 * 8 - 8 >> 3;
        pbVar4 = &DAT_3fca9cfd + uVar7;
        uVar8 = 0;
        while( true ) {
          bVar2 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          uVar8 = uVar8 | (uint)bVar2 << 0x20 - (0x20 - (uVar9 & 0x1f));
          uVar9 = uVar9 + 8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        }
      }
      else {
        if (param_1 < uVar7 + 1 + uVar8) goto LAB_42034ef9;
        uVar10 = uVar8;
        if ((bVar1 & 3) != 0) goto LAB_42034f31;
      }
      uVar5 = bVar1 >> 2 & 3;
      uVar7 = uVar10 + uVar7 + 1 & 0xffff;
      bVar2 = bVar1 >> 4;
      if (uVar5 == 1) {
        if (bVar2 == 7) {
          frame.local_90 = uVar8;
        }
        else if (bVar2 == 9) {
          frame.uStack_88 = uVar8;
        }
        else if (bVar2 == 8) {
          frame.uStack_8c = uVar8 & 0xff;
          frame.iStack_84 = 1;
        }
        else if ((byte)(bVar2 - 10) < 2) goto LAB_42034ef9;
      }
      else if (((bVar1 >> 2 & 3) == 0) && (bVar2 == 8)) {
        if (uVar3 == 0) {
          uVar5 = 0;
        }
        else {
          pbVar4 = frame.local_34;
          do {
            if (*pbVar4 == frame.uStack_8c) {
              if (uVar5 != uVar3) goto LAB_42034fcc;
              break;
            }
            uVar5 = uVar5 + 1 & 0xff;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != uVar3);
          if (uVar3 == 0x10) goto LAB_42034ef9;
        }
        frame.local_34[uVar3] = (byte)frame.uStack_8c;
        frame.local_74[uVar3] = 0;
        uVar3 = uVar3 + 1 & 0xff;
LAB_42034fcc:
        if ((((int)((ulonglong)frame.local_90 * (ulonglong)frame.uStack_88 >> 0x20) != 0) ||
            (0x2000 < frame.local_90 * frame.uStack_88)) ||
           (uVar8 = frame.local_74[uVar5] + frame.local_90 * frame.uStack_88, frame.local_74[uVar5] = uVar8, 0x2000 < uVar8)
           ) goto LAB_42034ef9;
      }
    }
  } while (uVar7 < param_1);
  if (uVar3 != 0) {
    uVar7 = uVar3 * 4 - 4 >> 2;
    puVar6 = frame.local_74;
    uVar3 = 0;
    while( true ) {
      uVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar8 = (uVar3 < uVar10) * uVar10 + (uVar3 >= uVar10) * uVar3;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      uVar3 = uVar8;
    }
    if ((uVar10 != 0 || uVar3 != 0) && (uVar3 = (uVar8 + 7 >> 3) + frame.iStack_84, uVar3 < 0x10000)) {
      uVar3 = uVar3 & 0xffff;
      goto LAB_4203503c;
    }
  }
LAB_42034ef9:
  uVar3 = 0;
LAB_4203503c:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x420355f8. 0 conflicting call view(s).
 * SHA-256 edb551b95979857c9b5ab078414263cb8e7a67d31619d6df715cb667c3678f96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420355f8 FUN_420355f8 */

void fw_pick_interrupt_endpoints(int param_1, uint param_2, uint param_3, int *param_4, int *param_5)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x28);
  memw();
  uVar1 = *(ushort *)(param_1 + 0x2c);
  memw();
  if (((iVar3 != 0) && (*(int *)(param_1 + 0x28) == iVar3)) && (param_2 < uVar1)) {
    iVar3 = iVar3 + param_2 * 0x20;
    uVar2 = (uint)*(byte *)(iVar3 + 0x1c);
    if (uVar2 != 0) {
      uVar2 = uVar2 * 0x10 - 0x10 >> 4;
      iVar3 = *(int *)(iVar3 + 0x18);
      while( true ) {
        if (*(byte *)(iVar3 + 3) == param_3) {
          *param_5 = 0;
          *param_4 = 0;
          uVar2 = (uint)*(byte *)(iVar3 + 4);
          if (uVar2 == 0) {
            return;
          }
          iVar3 = *(int *)(iVar3 + 0xc);
          do {
            uVar2 = uVar2 - 1;
            if (((~*(byte *)(iVar3 + 3) & 3) == 0) && ((*(byte *)(iVar3 + 2) & 0x7f) < 7)) {
              if ((char)*(byte *)(iVar3 + 2) < '\0') {
                if (*param_4 == 0) {
                  *param_4 = iVar3;
                }
              }
              else if (*param_5 == 0) {
                *param_5 = iVar3;
              }
            }
            iVar3 = iVar3 + 7;
          } while (uVar2 != 0);
          return;
        }
        iVar3 = iVar3 + 0x10;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      }
    }
  }
  *param_5 = 0;
  *param_4 = 0;
  return;
}

/* Native entry 0x420362d0. 0 conflicting call view(s).
 * SHA-256 bb6d9302bba4e37a70283f54a16896f40caa926c388c84c9b7da517a2168407e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420362d0 FUN_420362d0 */

char fw_select_enumeration_configuration(int param_1)
{
  char cVar1;

  cVar1 = '\0';
  if (param_1 != 0) {
    memw();
    cVar1 = '\0';
    if (DAT_3fcbb88d != '\0') {
      cVar1 = '\0';
      if (((uint)DAT_3fcbb87c ==
           ((*(uint *)(param_1 + 0x10) & 0xff) << 8 | (uint)*(byte *)(param_1 + 0xf))) &&
         ((*(uint *)(param_1 + 0x10) >> 8 & 0xffff) == (uint)DAT_3fcbb87a)) {
        memw();
        cVar1 = DAT_3fcbb88d;
      }
    }
  }
  return cVar1;
}

/* Native entry 0x42036318. 0 conflicting call view(s).
 * SHA-256 15f70565c5976987c09f8d4528ad1ccfe8d34ab6fc92c6df329d615b86a21f25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036318 FUN_42036318 */

undefined4 fw_host_get_control_generation(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_xTaskGetCurrentTaskHandle();
  uVar2 = 0xffffffff;
  if (iVar1 == DAT_3fcb49a4) {
    memw();
    uVar2 = DAT_3fca60ac;
  }
  return uVar2;
}

/* Native entry 0x42036338. 0 conflicting call view(s).
 * SHA-256 51549b766a8389379e0017b9f97f2059f459257d2d26b2c1927e7bd6d58032f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036338 FUN_42036338 */

undefined4 fw_host_get_current_generation(void)
{
  memw();
  return DAT_3fcb49a8;
}

/* Native entry 0x42036a14. 4 conflicting call view(s).
 * SHA-256 ed17e7975f22eb2a49d792ea7f6553bf85e1cc395ded32b3563584ace6f33737 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036a14 FUN_42036a14 */

void fw_hid_store_report_descriptor(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
{
  size_t __n;
  int iVar1;
  uint uVar2;

  iVar1 = (uint)(param_2 < 7) * 7 + (uint)(param_2 >= 7) * param_2 + -8;
  __n = (uint)(iVar1 < param_3) * iVar1 + (uint)(iVar1 >= param_3) * param_3;
  fw_xQueueSemaphoreTake(DAT_3fcbb8e4,0xffffffff);
  if ((int)__n < 1) {
    if (param_2 == -8) {
      uVar2 = (uint)DAT_3fcb8b50;
      if (uVar2 + 3 < 0x1801) {
        (&DAT_500000cc)[uVar2] = (char)param_1;
        (&DAT_500000cc)[uVar2 + 1 & 0xffff] = 0;
        DAT_500000cc = DAT_500000cc + '\x01';
        (&DAT_500000cc)[uVar2 + 2 & 0xffff] = 0;
        DAT_3fcb8b50 = (ushort)(uVar2 + 3);
        fw_sub_42036398__gh_args2("intf %u STALLs its report descriptor",param_1);
        goto LAB_42036af4;
      }
    }
    fw_sub_42036398__gh_args4("rptdesc fail intf %u: report_size=%u r=%d",param_1,param_4,param_2);
  }
  else {
    uVar2 = (uint)DAT_3fcb8b50;
    if (__n + uVar2 + 3 < 0x1801) {
      (&DAT_500000cc)[uVar2] = (char)param_1;
      (&DAT_500000cc)[uVar2 + 1 & 0xffff] = (char)__n;
      (&DAT_500000cc)[uVar2 + 2 & 0xffff] = (char)(__n >> 8);
      DAT_3fcb8b50 = (ushort)(uVar2 + 3);
      memcpy(&DAT_500000cf + uVar2,&DAT_3fca9cfc,__n);
      DAT_3fcb8b50 = (short)__n + DAT_3fcb8b50;
      DAT_500000cc = DAT_500000cc + '\x01';
    }
    else {
      fw_sub_42036398__gh_args2("blob full; intf %u report dropped",param_1);
    }
  }
LAB_42036af4:
  fw_xQueueGenericSend__gh_args3(DAT_3fcbb8e4,0,0);
  return;
}

/* Native entry 0x42039104. 4 conflicting call view(s).
 * SHA-256 a6e159306ed3b0a3ff3c7bc4d0b7e2d8064d402a86659e8a65304d7741b8580c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039104 FUN_42039104 */

/* WARNING: Removing unreachable block (ram,0x42039246) */

void fw_host_teardown_interfaces(void)
{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;

  memw();
  DAT_3fcb4995 = 0;
  if ((DAT_3fcb937d != '\0') || (DAT_3fcb9810 != 0)) {
    memw();
    DAT_3fcb980c = 1;
    memw();
    if (DAT_3fcb499c != 2) {
      memw();
      DAT_3fcb499c = 0;
    }
    memw();
    DAT_3fcb49a1 = 0;
    uVar5 = 0;
    fw_invoke_420174fc();
    uVar5 = uVar5 & 0xffffcfff;
    fw_esp_timer_stop(DAT_3fcb9378);
    uVar5 = uVar5 & 0xffffcfff;
    fw_xQueueSemaphoreTake(DAT_3fcbb8e4,0xffffffff);
    DAT_3fcbb88e = 0;
    uVar5 = uVar5 & 0xffffcfff;
    fw_xQueueGenericSend__gh_args3(DAT_3fcbb8e4,0,0);
    uVar5 = uVar5 & 0xffffcfff;
    fw_hid_release_all_streams();
    puVar2 = &DAT_3fcb9814;
    DAT_3fcb9810 = 0;
    iVar4 = 5;
    while( true ) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 3;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
      iVar4 = iVar4 + -1;
    }
    memset(&DAT_3fcb970c,0,0x100);
    uVar5 = DAT_3fcb4b38;
    DAT_3fcb937d = '\0';
    memw();
    if (DAT_3fcb4b38 != 0) {
      fw_out_unregister(DAT_3fcb4b38,0);
    }
    memw();
    uVar1 = (uint)DAT_3fcbb878;
    if (uVar1 == 0) {
      fw_host_stop_mode_worker();
      memw();
      memw();
      DAT_3fcb4b38 = uVar1;
      DAT_3fcb4b3c = uVar1;
      fw_vendor_release_hid_remainders();
      lVar6 = fw_esp_timer_get_time();
      memw();
      if (DAT_3fcb4b34 != '\0') {
        do {
          lVar7 = fw_esp_timer_get_time();
          if (lVar6 + 600000 <= lVar7) break;
          fw_vTaskDelay(1);
          memw();
        } while (DAT_3fcb4b34 != '\0');
      }
      if (uVar5 != 0) {
        fw_out_unregister(uVar5,0);
      }
      fw_host_release_periodic_channels(0xffffffff);
      memw();
      DAT_3fcb980c = 0;
      memw();
      DAT_3fcb49a2 = 0;
      memw();
      DAT_3fcb4996 = 0;
      memw();
      DAT_3fcb4971 = 0;
      memw();
      DAT_3fcb4970 = 0;
      if (DAT_3fcb4974 != '\0') {
        fw_dwc2_host_resume_control__gh_args1(0);
        fw_host_set_frame_clock_blocked(0);
      }
      DAT_3fcb4974 = '\0';
      DAT_3fcb4977 = 0;
      DAT_3fcb4978 = 0;
      DAT_3fcb4964 = 0;
      fw_vendor_reset_selection_state();
      fw_out_reset_toggles_resume();
      memw();
      if ((DAT_3fcbb88c == '\0') && (memw(), DAT_3fcbb878 == 0)) {
        memw();
        uVar5 = (uint)DAT_3fcbb876;
        if (uVar5 == 0) {
          memw();
          DAT_3fcbb869 = DAT_3fcbb876;
          memw();
          DAT_3fcb4990 = DAT_3fcbb876;
          memw();
          DAT_3fcbb877 = DAT_3fcbb876;
          DAT_3fcb4988 = uVar5;
          DAT_3fcb498c = uVar5;
          fw_link_send_wait100(0x12,0,0,0);
          fw_sub_42036398__gh_args1("detached");
          return;
        }
      }
      memw();
      pcVar3 = "pre-capture";
      if (DAT_3fcbb88c != '\0') {
        pcVar3 = "configuration switch";
      }
      fw_sub_42036398__gh_args2("stack restart of our own (%s); no detach sent",pcVar3);
    }
    else {
      memw();
      DAT_3fcb4b38 = 0;
      fw_vendor_release_hid_remainders();
      memw();
      DAT_3fcb980c = 0;
      fw_vendor_reset_selection_state();
      fw_out_reset_toggles_resume();
    }
  }
  return;
}

/* Native entry 0x42039b38. 1 conflicting call view(s).
 * SHA-256 b2bc7f075673bb8082e585424718a672685f2f83ed8c4a22c58ef67594318758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039b38 FUN_42039b38 */

int fw_hid_initialize_endpoint(undefined4 *param_1, undefined4 param_2)
{
  uint uVar1;
  int iVar2;

  uVar1 = DAT_3fcb9810;
  if ((int)DAT_3fcb9810 < 6) {
    memw();
    (&DAT_3fcb9380)[DAT_3fcb9810] = 0;
    iVar2 = fw_hid_allocate_stream(*param_1,*(undefined1 *)((int)param_1 + 0x97),uVar1 & 0xff,param_1 + 3,
                         param_1[1],param_2,&PTR_FUN_3fca90ec);
    if (iVar2 != 0) {
      (&DAT_3fcb9814)[uVar1 * 3] = param_1;
      (&DAT_3fcb9818)[uVar1 * 3] = iVar2;
      DAT_3fcb9810 = DAT_3fcb9810 + 1;
      return iVar2;
    }
  }
  fw_sub_42036398__gh_args2("intf %u: no free stream (not polled)",*(undefined1 *)((int)param_1 + 0x97));
  return 0;
}

/* Native entry 0x4203c980. 2 conflicting call view(s).
 * SHA-256 f8f1a071f80fb4f0965e06806c0246a4141fa5cf2c5dbd2b17fb91ee4d4aef32 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c980 FUN_4203c980 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_host_event_callback(undefined1 param_1, char param_2, char param_3, undefined4 param_4, byte param_5)
{
  int iVar1;
  undefined8 uVar2;

  if (param_5 == 5) {
    memw();
    DAT_3fcb9860 = 0;
    DAT_3fcb985c = 0;
    iVar1 = fw_usbh_find_hubport__gh_args1(param_1);
    if (((iVar1 != 0) && (*(char *)(iVar1 + 0xb) != '\t')) && (DAT_3fcb937d == '\0')) {
      fw_host_read_configurations_and_strings__gh_args0();
    }
  }
  else if (param_5 < 6) {
    if (param_5 == 3) {
      uVar2 = fw_esp_timer_get_time();
      iVar1 = __divdi3((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1000,0);
      DAT_3fcb9860 = (uint)(iVar1 == 0) + (uint)(iVar1 != 0) * iVar1;
      memw();
    }
    else if (param_5 == 4) {
      memw();
      DAT_3fcb9860 = 0;
      memw();
      if (((DAT_3fcbb88c == '\0') && (memw(), DAT_3fcbb878 == '\0')) &&
         (memw(), DAT_3fcbb876 == '\0')) {
        memw();
        DAT_3fcbb88d = DAT_3fcbb876;
      }
    }
  }
  else if (((param_5 == 0xb) && (memw(), DAT_3fcb4b38 != 0)) &&
          ((*(int *)(DAT_3fcb4b38 + 0x4c) != 0 &&
           ((*(char *)(*(int *)(DAT_3fcb4b38 + 0x4c) + 2) == param_2 &&
            (*(char *)(DAT_3fcb4b38 + 1) == param_3)))))) {
    fw_host_teardown_interfaces();
  }
  return;
}

/* Native entry 0x4203ca60. 0 conflicting call view(s).
 * SHA-256 2b7cf58d5c8ffeb81f540c2b282f631c5275e1873b263eded052591ad3e6564a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ca60 FUN_4203ca60 */

byte fw_host_forwarding_indicator(void)
{
  byte bVar1;
  int iVar2;

  if (((DAT_3fcb9810 < 1) && (iVar2 = fw_vendor_first_active(), iVar2 == 0)) ||
     (iVar2 = fw_host_get_stream_retry(), iVar2 != 0)) {
    bVar1 = 0;
  }
  else {
    memw();
    bVar1 = DAT_3fcbb8ea ^ 1;
  }
  return bVar1;
}

/* Native entry 0x4203d614. 0 conflicting call view(s).
 * SHA-256 baba5e5e022439f4cc5f72abdca08a11164b3f91be03aebd7428b1ea5afa7996 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d614 FUN_4203d614 */

bool fw_host_prepare_enumeration(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  memw();
  if (DAT_3fcb499c == 2) {
    uVar3 = fw_esp_timer_get_time();
    iVar2 = DAT_3fcb4998;
    memw();
    iVar1 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if ((uint)(iVar1 - iVar2) < 10000) {
      iVar2 = fw_host_has_vendor_47d0(param_1);
      DAT_3fcb499c = 3;
      if (iVar2 == 0) {
        DAT_3fcb499c = 0;
      }
      goto LAB_4203d663;
    }
  }
  DAT_3fcb499c = fw_host_has_vendor_47d0(param_1);
LAB_4203d663:
  memw();
  fw_host_allocate_iso_packet_memory(param_1);
  memw();
  return DAT_3fcb499c != 3;
}

/* Native entry 0x4203d67c. 8 conflicting call view(s).
 * SHA-256 44f1bfe4118c465a2a08e31d0f27f6f4df8eafade9476fbcc1ccb432f66d20f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d67c FUN_4203d67c */

void fw_hid_attach_interface(undefined4 *param_1)
{
  byte bVar1;
  undefined2 uVar2;
  uint __n;
  undefined *__src;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  ushort uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;

  uVar13 = 0;
  uVar3 = *param_1;
  if (DAT_3fcb937d == '\0') {
    uVar13 = 0;
    fw_host_read_configurations_and_strings(uVar3);
  }
  __n = (uint)*(ushort *)(param_1 + 0x25);
  if (0x7ff < (__n - 1 & 0xffff)) {
    __n = 0x800;
  }
  uVar12 = (uint)*(byte *)((int)param_1 + 0x97);
  memw();
  if (((DAT_3fcbb877 != '\0') && (DAT_3fcb8b57 != -1)) && (uVar4 = (uint)DAT_3fca60c2, 3 < uVar4)) {
    uVar5 = 0;
    while( true ) {
      pcVar9 = PTR_DAT_3fca60bc + uVar5;
      uVar6 = uVar5 + *(ushort *)(pcVar9 + 2) + 4 & 0xffff;
      if (uVar4 < *(ushort *)(pcVar9 + 2) + 4 + uVar5) break;
      if ((*pcVar9 == DAT_3fcb8b57) && ((byte)pcVar9[1] == uVar12)) {
        if ((uVar5 + 4 <= uVar4) &&
           ((uVar6 = (uint)*(ushort *)(PTR_DAT_3fca60bc + uVar5 + 2), uVar5 + uVar6 + 4 <= uVar4 &&
            (uVar6 <= __n)))) {
          __src = PTR_DAT_3fca60bc + uVar5 + 4;
          memset(&DAT_3fca9cfc,0,__n);
          memcpy(&DAT_3fca9cfc,__src,uVar6);
          uVar13 = uVar6 + 8 & 0xffff;
          if (uVar6 == 0) {
            uVar13 = 0xfffffff8;
          }
          goto LAB_4203d7a4;
        }
        break;
      }
      if ((uVar4 <= uVar6 + 3) || (uVar5 = uVar6, uVar4 < uVar6 + 4)) break;
    }
  }
  uVar4 = (uint)DAT_3fcb48d2;
  if (uVar4 != 0) {
    pbVar7 = &DAT_3fcb48cc;
    iVar8 = 0;
    do {
      uVar4 = uVar4 - 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      if (bVar1 == uVar12) {
        *(undefined2 *)(&DAT_3fcb950c + uVar12 * 2) = (&DAT_3fcb48c0)[iVar8];
        goto LAB_4203d7c5;
      }
      iVar8 = iVar8 + 1;
    } while (uVar4 != 0 && !(bool)((byte)(uVar13 >> 4) & 1));
  }
  uVar13 = fw_hid_fetch_report_descriptor(uVar3,uVar12,__n);
LAB_4203d7a4:
  iVar8 = fw_hid_store_report_descriptor__gh_args4_r32(*(undefined1 *)((int)param_1 + 0x97),uVar13,__n,
                       *(undefined2 *)(param_1 + 0x25));
  uVar2 = 0;
  if (0 < iVar8) {
    uVar2 = fw_hid_max_input_report_size__gh_args0();
  }
  uVar12 = (uint)*(byte *)((int)param_1 + 0x97);
  *(undefined2 *)(&DAT_3fcb950c + uVar12 * 2) = uVar2;
LAB_4203d7c5:
  fw_pick_interrupt_endpoints(uVar3,uVar12,0,param_1 + 1,param_1 + 2);
  uVar11 = 0;
  (&DAT_3fcb970c)[*(byte *)((int)param_1 + 0x97)] = 0;
  if (param_1[1] != 0) {
    uVar11 = param_1[2];
  }
  fw_vendor_initialize_hid_remainder(uVar3,*(undefined1 *)((int)param_1 + 0x97),param_1[1],uVar11);
  iVar8 = param_1[1];
  if (iVar8 == 0) {
LAB_4203d88c:
    fw_sub_42036398__gh_args2("intf %u has no interrupt-IN ep",*(undefined1 *)((int)param_1 + 0x97));
  }
  else {
    if (param_1[2] != 0) {
      fw_out_register__gh_args1(uVar3);
      iVar8 = param_1[1];
      if (iVar8 == 0) goto LAB_4203d88c;
    }
    uVar10 = *(ushort *)(iVar8 + 4) & 0x7ff;
    if ((ushort)(uVar10 - 1) < 0x40) {
      if ((DAT_3fcb9810 < 6) &&
         (iVar8 = fw_hid_initialize_endpoint(param_1,*(undefined2 *)
                                        (&DAT_3fcb950c + (uint)*(byte *)((int)param_1 + 0x97) * 2)),
         iVar8 != 0)) {
        uVar3 = 0;
        memw();
        if (DAT_3fcbb877 == '\0') {
          uVar3 = fw_usbh_hid_set_idle__gh_args2(param_1,0);
        }
        memw();
        fw_sub_42036398__gh_args5("intf %u set_idle=%d xfer=%uB poll=%ums",*(undefined1 *)((int)param_1 + 0x97),
                     uVar3,*(undefined2 *)(iVar8 + 0x26),*(undefined2 *)(iVar8 + 0x28));
        iVar8 = fw_hid_start_stream(iVar8);
        if (iVar8 < 0) {
          fw_sub_42036398__gh_args2("intf %u submit fail",*(undefined1 *)((int)param_1 + 0x97));
        }
      }
    }
    else {
      fw_sub_42036398__gh_args4("intf %u interrupt IN packet %uB outside 1-%u, not polled",
                   *(undefined1 *)((int)param_1 + 0x97),uVar10,0x40);
    }
  }
  return;
}

/* Native entry 0x4203d8a8. 0 conflicting call view(s).
 * SHA-256 818f7a6f14e7ed65930fdbd1d509e7410440ed990568148237e177a7cb13e877 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d8a8 FUN_4203d8a8 */

void fw_host_report_enumeration_limit(int param_1, undefined1 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      undefined1 local_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      ushort uStack_28;
      undefined1 uStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 == 0) {
    frame.uStack_28 = 0;
    frame.uStack_26 = 0;
    frame.uStack_29 = 0;
  }
  else {
    frame.uStack_29 = *(undefined1 *)(param_1 + 0xf);
    uVar1 = *(uint *)(param_1 + 0x10) >> 8 & 0xffff;
    frame.uStack_28 = (ushort)*(uint *)(param_1 + 0x10) & 0xff | (ushort)(uVar1 << 8);
    frame.uStack_26 = (undefined1)(uVar1 >> 8);
  }
  frame.uStack_2b = (undefined1)param_3;
  frame.uStack_2a = (undefined1)((uint)param_3 >> 8);
  frame.local_2c = param_2;
  fw_link_send_wait100(0x3c,0,&frame.local_2c,7);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203d920. 0 conflicting call view(s).
 * SHA-256 731064dc7004e0268765d3fbc44d5990869051fc15ba65b5cce7a13b8bfd8870 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d920 FUN_4203d920 */

void fw_host_enumeration_timer_restart(int param_1)
{
  /* gh_abi.at_4203d920_extraout_a3 is an unresolved call output. */

  if ((((DAT_3fcb937d != '\0') && (DAT_3fcb937c == '\0')) && (memw(), DAT_3fcb4b38 == param_1)) &&
     (memw(), DAT_3fcb499c != 2)) {
    fw_esp_timer_stop(DAT_3fcb9378);
    fw_esp_timer_start_once(DAT_3fcb9378,gh_abi.at_4203d920_extraout_a3,15000,0);
  }
  return;
}

/* Native entry 0x4203d964. 0 conflicting call view(s).
 * SHA-256 1f12fba46c677afea8b1bc53d7bdb040ba762e87963d2b869f775e8e1120ae75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d964 FUN_4203d964 */

void fw_hid_on_class_removed(void)
{
  fw_host_teardown_interfaces();
  return;
}

