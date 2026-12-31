/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40381e38. 0 conflicting call view(s).
 * SHA-256 41279119be30e3badf07e8294e73b92484e1340cf2bbb000b857d1b47b4dc3fe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381e38 FUN_40381e38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_hc_interrupt_cb(undefined1 param_1)
{
  fw_USBH_IRQHandler(param_1);
  return;
}

/* Native entry 0x40381e44. 9 conflicting call view(s).
 * SHA-256 ec4b94107ed54f8ccd2f35f92398b4dd9ebbd6f358fe28bd7049eac5bd25956e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381e44 FUN_40381e44 */

/* WARNING: Type propagation algorithm not settling */

void fw_USBH_IRQHandler(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      int iStack_50;
      byte pad_1_local_28[36];
      uint local_28;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined *puVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;

  param_1 = param_1 & 0xff;
  puVar1 = &DAT_3fcb41f0 + param_1 * 0xd3;
  iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
  memw();
  uVar14 = *(uint *)(iVar5 + 0x14);
  memw();
  uVar12 = *(uint *)(iVar5 + 0x18);
  memw();
  uVar14 = uVar14 & uVar12;
  uVar12 = *(uint *)(iVar5 + 0x14) ^ 0xffffffff;
  if ((uVar12 & 1) == 0) {
    uVar3 = 1;
    if (uVar14 != 0) {
      uVar3 = uVar12 & 1;
    }
    if (uVar3 == 0) {
      if ((uVar14 & 0x1000000) != 0) {
        puVar4 = (uint *)(iVar5 + 0x440);
        memw();
        uVar12 = *puVar4;
        memw();
        memw();
        frame.local_28 = *puVar4;
        memw();
        memw();
        frame.local_28 = frame.local_28 & 0xffffff51;
        memw();
        memw();
        if ((uVar12 & 2) != 0) {
          memw();
          if ((uVar12 & 1) != 0) {
            **(undefined1 **)(&DAT_3fcb4510 + param_1 * 0x34c) = 2;
            fw_usbh_notify_hub(&DAT_3fcb4200 + param_1 * 0x34c);
            iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
            puVar4 = (uint *)(iVar5 + 0x440);
          }
          memw();
          frame.local_28 = frame.local_28 | 2;
          memw();
          bVar8 = (&DAT_3fcb41fc)[param_1 * 0x34c];
          memw();
          (&DAT_3fcb3db4)[(uint)bVar8 * 0x3dc] = 1;
        }
        memw();
        if ((uVar12 & 8) != 0) {
          memw();
          frame.local_28 = frame.local_28 | 8;
          memw();
          bVar8 = (&DAT_3fcb41fc)[param_1 * 0x34c];
          memw();
          (&DAT_3fcb3db5)[(uint)bVar8 * 0x3dc] = 1;
          memw();
          if ((uVar12 & 4) != 0) {
            puVar6 = (uint *)(iVar5 + 0x400);
            if ((&DAT_3fcb3dd0)[(uint)bVar8 * 0x3dc] == '\0') {
              memw();
              if ((uVar12 >> 0x11 & 3) == 2) {
                memw();
                if ((*puVar6 & 3) != 2) {
                  memw();
                  uVar3 = *puVar6;
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  *puVar6 = uVar3 & 0xfffffffc | 2;
                }
              }
              else {
                memw();
                if ((*puVar6 & 3) != 1) {
                  memw();
                  uVar3 = *puVar6;
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  *puVar6 = uVar3 & 0xfffffffc | 1;
                }
              }
            }
            memw();
            uVar10 = *(uint *)(iVar5 + 0x404);
            memw();
            memw();
            memw();
            uVar3 = fw_dwc2_calc_frame_interval(puVar1);
            memw();
            memw();
            memw();
            memw();
            *(uint *)(iVar5 + 0x404) = uVar3 | uVar10 & 0xffff0000;
          }
        }
        memw();
        if ((uVar12 & 0x20) != 0) {
          memw();
          frame.local_28 = frame.local_28 | 0x20;
          memw();
          bVar8 = (&DAT_3fcb41fc)[param_1 * 0x34c];
          memw();
          (&DAT_3fcb3db6)[(uint)bVar8 * 0x3dc] = 1;
        }
        memw();
        memw();
        *puVar4 = frame.local_28;
      }
      if ((uVar14 & 0x20000000) != 0) {
        bVar8 = (&DAT_3fcb41fc)[param_1 * 0x34c];
        puVar15 = *(undefined1 **)(&DAT_3fcb4510 + param_1 * 0x34c);
        memw();
        (&DAT_3fcb3db4)[(uint)bVar8 * 0x3dc] = 1;
        *puVar15 = 2;
        fw_usbh_notify_hub(&DAT_3fcb4200 + param_1 * 0x34c);
        iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
        memw();
        *(undefined4 *)(iVar5 + 0x14) = 0x20000000;
      }
      if ((uVar14 & 0x2000000) != 0) {
        uVar12 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c];
        iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
        uVar3 = *(uint *)(&DAT_3fcb3dc0 + uVar12 * 0x3dc);
        memw();
        uVar10 = *(uint *)(iVar5 + 0x414);
        memw();
        uVar16 = *(uint *)(iVar5 + 0x418);
        if ((uVar3 >> 6 & 0x1f) != 0) {
          uVar3 = 0;
          do {
            if ((uVar10 & uVar16 & 0xffff & 1U << ((byte)uVar3 & 0xf)) == 0) goto LAB_403829b0;
            iVar7 = (&DAT_3fcb41f8)[param_1 * 0xd3];
            iVar23 = uVar3 * 0x20;
            puVar4 = (uint *)(iVar7 + 0x500 + iVar23);
            iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc;
            memw();
            iVar18 = *(int *)(&DAT_3fcb3e34 + iVar5);
            if ((*puVar4 & 0x8000) == 0) {
              memw();
              uVar22 = puVar4[2];
              puVar17 = &DAT_3fcb3e10 + uVar3 * 0x38 + uVar12 * 0x3dc;
              if (iVar18 == 0) {
                frame.iStack_50 = *(int *)(&DAT_3fcb3e24 + iVar5);
                iVar18 = fw_sub_4202690c__gh_args4(puVar1,uVar3,puVar17,frame.iStack_50);
                if ((iVar18 == 0) && ((uVar22 & 2) != 0)) {
                  memw();
                  puVar4[2] = uVar22;
                  if ((uVar22 & 1) == 0) {
                    if ((uVar22 & 4) == 0) {
                      if ((uVar22 & 8) != 0) {
                        *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff8;
                        iVar5 = *(int *)(frame.iStack_50 + 4);
                        if (*(int *)(frame.iStack_50 + 0x2c) == 0) {
                          fw_usbh_critical_enter();
                          *(undefined4 *)(iVar5 + 0x1c) = 0;
                          *(undefined1 *)(iVar5 + 0x20) = 0;
                          if (*(int *)(iVar5 + 0x14) != 0) {
                            *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4) = 0;
                            *(undefined4 *)(iVar5 + 0x14) = 0;
                          }
                          goto LAB_40382950;
                        }
                        goto LAB_40382933;
                      }
                      if ((uVar22 & 0x10) == 0) {
                        if ((uVar22 & 0x20) == 0) {
                          if ((uVar22 & 0x40) == 0) {
                            if ((uVar22 & 0x80) != 0) goto LAB_40382926;
                            if ((uVar22 & 0x100) == 0) {
                              if ((uVar22 & 0x400) == 0) {
                                if ((uVar22 & 0x200) != 0) goto LAB_403829a4;
                              }
                              else {
LAB_4038298f:
                                *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff5;
                                fw_sub_40382fd4(frame.iStack_50);
                              }
                            }
                            else {
                              *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff7;
                              fw_sub_40382fd4(frame.iStack_50);
                            }
                          }
                          else {
                            iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc;
                            if ((&DAT_3fcb3e1a)[iVar5] == '\0') goto LAB_40382916;
                            memw();
                            uVar12 = *(uint *)(iVar7 + 0x408);
                            iVar23 = *(int *)(frame.iStack_50 + 0xc);
                            (&DAT_3fcb3e1b)[iVar5] = 1;
                            *(ushort *)(iVar5 + 0x3fcb3e1e) = (ushort)(uVar12 >> 3) & 0x7ff;
                            bVar9 = *(byte *)(iVar23 + 3);
                            if ((bVar9 & 3) == 0) goto LAB_403828d9;
LAB_403828cb:
                            bVar9 = bVar9 & 3;
joined_r0x403828d1:
                            if ((byte)(bVar9 - 2) < 2) {
                              fw_dwc2_host_start_noncontrol(puVar1,uVar3,frame.iStack_50,
                                           *(int *)(frame.iStack_50 + 0x1c) + *(int *)(frame.iStack_50 + 0x28),
                                           *(undefined4 *)(frame.iStack_50 + 0x20));
                            }
                          }
                        }
                        else {
                          iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc;
                          if ((&DAT_3fcb3e1a)[iVar5] != '\0') {
LAB_40382869:
                            memw();
                            uVar12 = *(uint *)(iVar7 + 0x408);
                            iVar23 = *(int *)(frame.iStack_50 + 0xc);
                            (&DAT_3fcb3e1b)[iVar5] = 1;
                            *(ushort *)(iVar5 + 0x3fcb3e1e) = (ushort)(uVar12 >> 3) & 0x7ff;
                            bVar9 = *(byte *)(iVar23 + 3);
                            if ((bVar9 & 3) != 0) goto LAB_403828cb;
LAB_403828d9:
                            fw_dwc2_host_start_control(puVar1,uVar3,frame.iStack_50,*(undefined4 *)(frame.iStack_50 + 0x18),
                                         *(int *)(frame.iStack_50 + 0x1c) +
                                         *(int *)(frame.iStack_50 + 0x28) + -8,
                                         *(undefined4 *)(frame.iStack_50 + 0x20));
                          }
                        }
                      }
                      else {
                        if ((&DAT_3fcb3e1a)[iVar5] == '\0') goto LAB_40382916;
                        bVar8 = *(byte *)(*(int *)(frame.iStack_50 + 0xc) + 3) & 3;
LAB_403827af:
                        if (bVar8 == 2) {
                          iVar5 = *(int *)(frame.iStack_50 + 0x28);
                          iVar23 = *(int *)(frame.iStack_50 + 0x1c);
                          uVar21 = *(undefined4 *)(frame.iStack_50 + 0x20);
                          (&DAT_3fcb3e1b)[uVar3 * 0x38 + uVar12 * 0x3dc] = 0;
                          fw_dwc2_host_start_noncontrol(puVar1,uVar3,frame.iStack_50,iVar23 + iVar5,uVar21);
                        }
                        else {
                          if (bVar8 == 3) {
                            memw();
                            uVar22 = puVar4[1];
                            (&DAT_3fcb3e1b)[uVar3 * 0x38 + uVar12 * 0x3dc] = 0;
                            memw();
                            puVar4[1] = uVar22 & 0xfffeffff;
                            goto LAB_40382916;
                          }
                          if (bVar8 == 0) {
                            iVar5 = *(int *)(frame.iStack_50 + 0x28);
                            iVar23 = *(int *)(frame.iStack_50 + 0x1c);
                            uVar24 = *(undefined4 *)(frame.iStack_50 + 0x20);
                            uVar21 = *(undefined4 *)(frame.iStack_50 + 0x18);
                            (&DAT_3fcb3e1b)[uVar3 * 0x38 + uVar12 * 0x3dc] = 0;
                            fw_dwc2_host_start_control(puVar1,uVar3,frame.iStack_50,uVar21,iVar23 + iVar5 + -8,uVar24);
                          }
                        }
                      }
                    }
                    else {
LAB_40382926:
                      iVar23 = *(int *)(frame.iStack_50 + 0x2c);
                      *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff4;
                      iVar5 = *(int *)(frame.iStack_50 + 4);
joined_r0x403824fb:
                      if (iVar23 == 0) {
                        fw_usbh_critical_enter();
                        *(undefined4 *)(iVar5 + 0x1c) = 0;
                        *(undefined1 *)(iVar5 + 0x20) = 0;
                        if (*(int *)(iVar5 + 0x14) != 0) {
                          *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4) = 0;
                          *(undefined4 *)(iVar5 + 0x14) = 0;
                        }
LAB_40382950:
                        *(undefined1 *)(iVar5 + 9) = 0;
                        fw_usbh_critical_exit();
                      }
                      else {
LAB_40382933:
                        fw_usb_osal_sem_give(*(undefined4 *)(iVar5 + 0x10));
                      }
LAB_40382959:
                      if (*(code **)(frame.iStack_50 + 0x3c) != (code *)0x0) {
                        iVar5 = *(int *)(frame.iStack_50 + 0x30);
                        if (-1 < iVar5) {
                          iVar5 = *(int *)(frame.iStack_50 + 0x28);
                        }
                        (**(code **)(frame.iStack_50 + 0x3c))(*(undefined4 *)(frame.iStack_50 + 0x40),iVar5);
                      }
                    }
                  }
                  else {
                    memw();
                    uVar22 = puVar4[4];
                    iVar18 = *(int *)(frame.iStack_50 + 0xc);
                    memw();
                    uVar22 = ((*(ushort *)(&DAT_3fcb3e12 + iVar5) - 1) - (puVar4[4] >> 0x13 & 0x3ff)
                             ) * (*(ushort *)(iVar18 + 4) & 0x7ff) + (uVar22 & 0x7ffff);
                    iVar7 = uVar22 + *(int *)(frame.iStack_50 + 0x28);
                    memw();
                    uVar13 = puVar4[4];
                    *(int *)(frame.iStack_50 + 0x28) = iVar7;
                    cVar2 = (&DAT_3fcb3e10)[iVar5];
                    if ((cVar2 == '\x02') || (*(int *)(frame.iStack_50 + 0x18) == 0)) {
                      if (uVar22 < *(uint *)(frame.iStack_50 + 0x20)) {
                        *(uint *)(frame.iStack_50 + 0x20) = *(uint *)(frame.iStack_50 + 0x20) - uVar22;
                      }
                      else {
                        *(undefined4 *)(frame.iStack_50 + 0x20) = 0;
                      }
                    }
                    iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc;
                    *(bool *)(frame.iStack_50 + 0x10) = (uVar13 >> 0x1d & 3) != 0;
                    if ((&DAT_3fcb3e1b)[iVar5] != '\0') {
                      iVar11 = (&DAT_3fcb41f8)[param_1 * 0xd3];
                      (&DAT_3fcb3e1b)[iVar5] = 0;
                      iVar23 = iVar11 + 0x500 + iVar23;
                      memw();
                      uVar22 = *(uint *)(iVar23 + 4);
                      memw();
                      *(uint *)(iVar23 + 4) = uVar22 & 0xfffeffff;
                    }
                    bVar8 = *(byte *)(iVar18 + 3);
                    uVar22 = bVar8 & 3;
                    if ((bVar8 & 3) == 0) {
                      if (cVar2 == '\0') {
                        pcVar20 = *(char **)(frame.iStack_50 + 0x18);
                        cVar2 = '\x03';
                        if (*(short *)(pcVar20 + 6) != 0) {
                          cVar2 = (*pcVar20 >> 7) + '\x02';
                        }
                        (&DAT_3fcb3e10)[uVar3 * 0x38 + uVar12 * 0x3dc] = cVar2;
                        fw_dwc2_host_start_control(puVar1,uVar3,frame.iStack_50,pcVar20,
                                     *(undefined4 *)(frame.iStack_50 + 0x1c),
                                     *(undefined4 *)(frame.iStack_50 + 0x20));
                      }
                      else if (cVar2 == '\x02') {
                        uVar21 = *(undefined4 *)(frame.iStack_50 + 0x18);
                        iVar5 = *(int *)(frame.iStack_50 + 0x1c);
                        if (((&DAT_3fcb3e1a)[uVar3 * 0x38 + uVar12 * 0x3dc] == '\0') ||
                           (*(int *)(frame.iStack_50 + 0x20) == 0)) {
                          (&DAT_3fcb3e10)[uVar3 * 0x38 + uVar12 * 0x3dc] = 3;
                          fw_dwc2_host_start_control__gh_args5(puVar1,uVar3,frame.iStack_50,uVar21,iVar5);
                        }
                        else {
                          fw_dwc2_host_start_control__gh_args5(puVar1,uVar3,frame.iStack_50,uVar21,iVar5 + iVar7 + -8);
                        }
                      }
                      else if (cVar2 == '\x04') {
                        (&DAT_3fcb3e10)[uVar3 * 0x38 + uVar12 * 0x3dc] = (char)uVar22;
                        iVar23 = *(int *)(frame.iStack_50 + 0x2c);
                        *(uint *)(frame.iStack_50 + 0x30) = uVar22;
                        iVar5 = *(int *)(frame.iStack_50 + 4);
                        goto joined_r0x403824fb;
                      }
                    }
                    else if (uVar22 != 1) {
                      if (((&DAT_3fcb3e1a)[uVar3 * 0x38 + uVar12 * 0x3dc] == '\0') ||
                         (*(int *)(frame.iStack_50 + 0x20) == 0)) {
                        iVar23 = *(int *)(frame.iStack_50 + 0x2c);
                        *(undefined4 *)(frame.iStack_50 + 0x30) = 0;
                        iVar5 = *(int *)(frame.iStack_50 + 4);
                        goto joined_r0x403824fb;
                      }
                      fw_dwc2_host_start_noncontrol__gh_args4(puVar1,uVar3,frame.iStack_50,*(int *)(frame.iStack_50 + 0x1c) + iVar7);
                    }
                  }
                }
                goto LAB_403829b0;
              }
LAB_4038253f:
              fw_sub_40382f34(puVar1,uVar3,puVar17,uVar22);
            }
            else {
              memw();
              uVar22 = puVar4[2];
              puVar17 = &DAT_3fcb3e10 + uVar3 * 0x38 + uVar12 * 0x3dc;
              if (iVar18 != 0) goto LAB_4038253f;
              frame.iStack_50 = *(int *)(&DAT_3fcb3e24 + iVar5);
              iVar18 = fw_sub_4202690c__gh_args2(puVar1,uVar3);
              if ((iVar18 != 0) || ((uVar22 & 2) == 0)) goto LAB_403829b0;
              memw();
              puVar4[2] = uVar22;
              if ((uVar22 & 1) == 0) {
                if ((uVar22 & 4) != 0) goto LAB_40382926;
                if ((uVar22 & 8) != 0) {
                  *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff8;
                  iVar5 = *(int *)(frame.iStack_50 + 4);
                  if (*(int *)(frame.iStack_50 + 0x2c) != 0) goto LAB_40382933;
                  fw_usbh_critical_enter();
                  *(undefined4 *)(iVar5 + 0x1c) = 0;
                  *(undefined1 *)(iVar5 + 0x20) = 0;
                  if (*(int *)(iVar5 + 0x14) != 0) {
                    *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4) = 0;
                    *(undefined4 *)(iVar5 + 0x14) = 0;
                  }
                  goto LAB_40382950;
                }
                if ((uVar22 & 0x10) != 0) {
                  bVar8 = *(byte *)(*(int *)(frame.iStack_50 + 0xc) + 3) & 3;
                  if ((&DAT_3fcb3e1a)[iVar5] != '\0') goto LAB_403827af;
                  if ((bVar8 == 3) &&
                     ((*(int *)(frame.iStack_50 + 0x28) != 0 ||
                      (memw(), *(uint *)(&DAT_3fcb3e14 + uVar3 * 0x38 + uVar12 * 0x3dc) !=
                               (puVar4[4] & 0x7ffff))))) goto LAB_4038246a;
LAB_40382916:
                  iVar23 = *(int *)(frame.iStack_50 + 0x2c);
                  *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff6;
                  iVar5 = *(int *)(frame.iStack_50 + 4);
                  goto joined_r0x403824fb;
                }
                if ((uVar22 & 0x20) == 0) {
                  if ((uVar22 & 0x40) != 0) {
                    iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc;
                    if ((&DAT_3fcb3e1a)[iVar5] != '\0') goto LAB_40382869;
                    goto LAB_40382916;
                  }
                  if ((uVar22 & 0x80) == 0) {
                    if ((uVar22 & 0x100) != 0) {
                      iVar23 = *(int *)(frame.iStack_50 + 0x2c);
                      *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff7;
                      iVar5 = *(int *)(frame.iStack_50 + 4);
                      goto joined_r0x403824fb;
                    }
                    if ((uVar22 & 0x400) == 0) {
                      if (((uVar22 & 0x200) != 0) &&
                         (iVar5 = fw_sub_40382e20(puVar1,uVar3,puVar17,frame.iStack_50), iVar5 == 0))
                      goto LAB_403829a4;
                    }
                    else {
                      iVar5 = fw_sub_40382e20(puVar1,uVar3,puVar17,frame.iStack_50);
                      if (iVar5 == 0) goto LAB_4038298f;
                    }
                  }
                  else {
                    if (((((~*(byte *)(*(int *)(frame.iStack_50 + 0xc) + 3) & 3) == 0) &&
                         (iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc, (&DAT_3fcb3e1a)[iVar5] == '\0')) &&
                        (*(int *)(frame.iStack_50 + 0x28) != 0)) && ((byte)(&DAT_3fcb3e30)[iVar5] < 3)) {
                      (&DAT_3fcb3e30)[iVar5] = (&DAT_3fcb3e30)[iVar5] + 1;
                      *(undefined4 *)(&DAT_3fcb3e2c + iVar5) = 0;
                      iVar5 = fw_usbh_rearm_in_with_alignment__gh_args2(puVar1,uVar3);
                      if (iVar5 != 0) goto LAB_403829b0;
                    }
LAB_403829a4:
                    *(undefined4 *)(frame.iStack_50 + 0x30) = 0xfffffff4;
                    fw_sub_40382fd4(frame.iStack_50);
                  }
                }
                else {
                  iVar5 = uVar3 * 0x38 + uVar12 * 0x3dc;
                  bVar8 = *(byte *)(*(int *)(frame.iStack_50 + 0xc) + 3);
                  bVar9 = bVar8 & 3;
                  if ((&DAT_3fcb3e1a)[iVar5] != '\0') {
                    memw();
                    uVar12 = *(uint *)(iVar7 + 0x408);
                    (&DAT_3fcb3e1b)[iVar5] = 1;
                    *(ushort *)(iVar5 + 0x3fcb3e1e) = (ushort)(uVar12 >> 3) & 0x7ff;
                    if ((bVar8 & 3) == 0) goto LAB_403828d9;
                    goto joined_r0x403828d1;
                  }
                  if (bVar9 != 3) goto LAB_403829b0;
LAB_4038246a:
                  fw_sub_40382e5c(puVar1,uVar3,puVar17,frame.iStack_50);
                }
              }
              else {
                iVar18 = *(int *)(&DAT_3fcb3e14 + iVar5);
                iVar7 = (&DAT_3fcb41f8)[param_1 * 0xd3];
                memw();
                uVar22 = iVar18 - (*(uint *)(iVar7 + iVar23 + 0x510) & 0x7ffff);
                if (*(void **)(&DAT_3fcb3e2c + iVar5) != (void *)0x0) {
                  uVar22 = (uVar22 < 0x40) * uVar22 + (uint)(uVar22 >= 0x40) * 0x40;
                  memcpy(*(void **)(&DAT_3fcb3e2c + iVar5),&DAT_3fca828c + uVar3 * 0x40,uVar22);
                  iVar7 = (&DAT_3fcb41f8)[param_1 * 0xd3];
                  *(undefined4 *)(&DAT_3fcb3e2c + iVar5) = 0;
                  puVar4 = (uint *)(iVar7 + 0x500 + iVar23);
                }
                memw();
                iVar7 = uVar3 * 0x38 + uVar12 * 0x3dc;
                *(bool *)(frame.iStack_50 + 0x10) = (puVar4[4] >> 0x1d & 3) != 0;
                cVar2 = (&DAT_3fcb3e1b)[iVar7];
                iVar5 = uVar22 + *(int *)(frame.iStack_50 + 0x28);
                iVar18 = *(int *)(frame.iStack_50 + 0x20) - uVar22;
                *(int *)(frame.iStack_50 + 0x28) = iVar5;
                *(int *)(frame.iStack_50 + 0x20) = iVar18;
                if (cVar2 != '\0') {
                  iVar11 = (&DAT_3fcb41f8)[param_1 * 0xd3];
                  (&DAT_3fcb3e1b)[iVar7] = 0;
                  iVar23 = iVar11 + 0x500 + iVar23;
                  memw();
                  uVar13 = *(uint *)(iVar23 + 4);
                  memw();
                  *(uint *)(iVar23 + 4) = uVar13 & 0xfffeffff;
                }
                iVar23 = *(int *)(frame.iStack_50 + 0xc);
                uVar13 = *(byte *)(iVar23 + 3) & 3;
                if ((*(byte *)(iVar23 + 3) & 3) == 0) {
                  iVar7 = uVar3 * 0x38 + uVar12 * 0x3dc;
                  if ((&DAT_3fcb3e10)[iVar7] == '\x01') {
                    uVar21 = *(undefined4 *)(frame.iStack_50 + 0x18);
                    iVar11 = *(int *)(frame.iStack_50 + 0x1c);
                    if ((&DAT_3fcb3e1a)[iVar7] == '\0') {
LAB_403822c9:
                      (&DAT_3fcb3e10)[uVar3 * 0x38 + uVar12 * 0x3dc] = 4;
                    }
                    else {
                      uVar19 = 1;
                      if (iVar18 == 0) {
                        uVar19 = uVar13;
                      }
                      if ((uVar19 == 0) || ((*(ushort *)(iVar23 + 4) & 0x7ff) != uVar22))
                      goto LAB_403822c9;
                      iVar11 = iVar11 + iVar5 + -8;
                    }
                    fw_dwc2_host_start_control(puVar1,uVar3,frame.iStack_50,uVar21,iVar11,iVar18);
                  }
                  else if ((&DAT_3fcb3e10)[iVar7] == '\x03') {
                    (&DAT_3fcb3e10)[iVar7] = (char)uVar13;
                    iVar23 = *(int *)(frame.iStack_50 + 0x2c);
                    memw();
                    DAT_3fcb3db0 = uVar22;
                    *(uint *)(frame.iStack_50 + 0x30) = uVar13;
                    iVar5 = *(int *)(frame.iStack_50 + 4);
                    goto joined_r0x403824fb;
                  }
                }
                else if (uVar13 != 1) {
                  if ((((&DAT_3fcb3e1a)[uVar3 * 0x38 + uVar12 * 0x3dc] == '\0') || (iVar18 == 0)) ||
                     ((*(ushort *)(iVar23 + 4) & 0x7ff) != uVar22)) {
                    *(undefined4 *)(frame.iStack_50 + 0x30) = 0;
                    iVar5 = *(int *)(frame.iStack_50 + 4);
                    if (*(int *)(frame.iStack_50 + 0x2c) == 0) {
                      fw_usbh_critical_enter();
                      *(undefined4 *)(iVar5 + 0x1c) = 0;
                      *(undefined1 *)(iVar5 + 0x20) = 0;
                      if (*(int *)(iVar5 + 0x14) != 0) {
                        *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4) = 0;
                        *(undefined4 *)(iVar5 + 0x14) = 0;
                      }
                      *(undefined1 *)(iVar5 + 9) = 0;
                      fw_usbh_critical_exit();
                    }
                    else {
                      fw_usb_osal_sem_give(*(undefined4 *)(iVar5 + 0x10));
                    }
                    goto LAB_40382959;
                  }
                  fw_dwc2_host_start_noncontrol__gh_args4(puVar1,uVar3,frame.iStack_50,*(int *)(frame.iStack_50 + 0x1c) + iVar5);
                }
              }
            }
LAB_403829b0:
            uVar12 = (uint)(byte)(&DAT_3fcb41fc)[param_1 * 0x34c];
            uVar3 = uVar3 + 1;
          } while ((uVar3 & 0xff) < (*(uint *)(&DAT_3fcb3dc0 + uVar12 * 0x3dc) >> 6 & 0x1f));
          iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
        }
        memw();
        *(undefined4 *)(iVar5 + 0x14) = 0x2000000;
      }
      if ((uVar14 & 8) != 0) {
        iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
        memw();
        *(undefined4 *)(iVar5 + 0x14) = 8;
        fw_sub_4038f088__gh_args1(param_1);
      }
      if ((int)uVar14 < 0) {
        iVar5 = (&DAT_3fcb41f8)[param_1 * 0xd3];
        memw();
        *(undefined4 *)(iVar5 + 0x14) = 0x80000000;
        memw();
        uVar12 = *(uint *)(iVar5 + 0x18);
        memw();
        *(uint *)(iVar5 + 0x18) = uVar12 & 0x7fffffff;
        fw_dwc2_host_clock_gate(puVar1,0);
        memw();
        uVar12 = *(uint *)(iVar5 + 0x440);
        memw();
        *(uint *)(iVar5 + 0x440) = uVar12 & 0xffffff11 | 0x40;
        fw_sub_4203cc18__gh_args1(param_1);
      }
    }
  }
  return;
}

