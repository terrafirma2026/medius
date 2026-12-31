/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420343b8. 0 conflicting call view(s).
 * SHA-256 02dbab07f9d20c396a7c9c405693759585d4ccf9448f4e12bb3cd4e67a758db1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420343b8 FUN_420343b8 */

undefined4 fw_sub_420343b8(int param_1, ushort param_2, undefined1 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x188. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_184[4];
      uint uStack_184;
      uint uStack_180;
      uint uStack_17c;
      uint uStack_178;
      uint uStack_174;
      byte pad_1_uStack_16c[4];
      uint uStack_16c;
      uint uStack_168;
      byte pad_1_uStack_160[4];
      uint uStack_160;
      uint uStack_15c;
      uint uStack_158;
      uint uStack_154;
      uint uStack_150;
      uint uStack_14c;
      uint uStack_148;
      uint uStack_144;
      uint uStack_140;
      uint uStack_13c;
      uint uStack_138;
      uint uStack_134;
      uint uStack_130;
      uint uStack_12c;
      uint uStack_128;
      uint uStack_124;
      uint auStack_120[7];
      uint *puStack_104;
      byte pad_1_auStack_f4[12];
      ushort auStack_f4[16];
      uint local_d4[15];
      byte pad_1_cStack_95[3];
      char cStack_95;
      ushort local_94[7];
      short asStack_86[16];
      undefined2 auStack_66[17];
      byte local_44;
      byte local_43;
      byte local_42[14];
      byte local_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint *puVar9;
  ushort uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined2 *puVar16;
  byte bVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined2 uVar23;
  undefined4 *puVar24;
  ushort *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined4 uVar30;
  uint uVar31;

  memw();
  uVar6 = (uint)param_2;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar31 = 0;
  memset(param_3,0,0x130);
  if (param_1 != 0) {
    uVar31 = uVar31 & 0xffffcfff;
    memset(frame.local_94,0,0x52);
    if (uVar6 == 0) {
      *(ushort *)(param_3 + 0x11c) = param_2;
      if (param_3[0xe4] != '\0') {
        param_3[0xdb] = 0;
LAB_42035043:
        frame.uStack_160 = 0;
        frame.auStack_120[0] = 0;
        bVar3 = false;
        frame.auStack_120[2] = 0;
        frame.auStack_120[3] = 0;
        frame.uStack_134 = 0;
        frame.auStack_120[1] = 0;
        uVar21 = 0;
        frame.uStack_150 = 0;
        frame.uStack_138 = 0;
LAB_4203451c:
        param_3[0xda] = 0;
        goto LAB_42034521;
      }
      param_3[0xda] = param_3[0x11a] != '\0';
      if (param_3[0x11a] != '\0') {
        param_3[0xdb] = 0;
        goto LAB_42035043;
      }
      param_3[0x11e] = param_3[0x125] != '\0';
      uVar21 = 0;
      if (param_3[0x125] != '\0') {
        uVar21 = 0;
        frame.uStack_138 = 0;
        goto LAB_42034b74;
      }
LAB_42034a23:
      frame.uStack_150 = uVar21;
      uVar21 = (uint)(byte)param_3[5];
      param_3[4] = 0;
LAB_42034635:
      bVar17 = uVar21 == 0 || frame.uStack_150 == 0;
      if ((uVar21 != 0 && frame.uStack_150 != 0) && ((frame.uStack_150 & 7) == 0)) {
        *(undefined2 *)(param_3 + 0x12e) = 0xffff;
        if (frame.local_44 != 0) {
          uVar31 = 1;
          do {
            if (*(char *)((int)frame.local_94 + (uVar31 - 1)) == param_3[4]) {
              sVar2 = frame.asStack_86[uVar31];
              *(uint *)(param_3 + 300) = CONCAT22(frame.auStack_66[uVar31],sVar2);
              bVar17 = sVar2 == 0;
              goto LAB_4203468e;
            }
            uVar6 = uVar31 & 0xff;
            bVar3 = uVar31 != 0x10;
            uVar31 = uVar31 + 1;
          } while (uVar6 < frame.local_44 && (bVar3 || (bool)bVar17));
        }
        if (*(short *)(param_3 + 300) == 0) {
          bVar17 = frame.local_43 ^ 1;
        }
LAB_4203468e:
        param_3[0x12a] = bVar17;
        *(short *)(param_3 + 2) = (short)(frame.uStack_150 >> 3);
        if (((frame.uStack_150 >> 3) - 1 & 0xffff) < 0x40) {
          *param_3 = 1;
          uVar11 = 1;
          goto LAB_42034770;
        }
      }
    }
    else {
      frame.uStack_138 = 0;
      frame.uStack_174 = 0;
      frame.uStack_134 = 0;
      frame.uStack_130 = 0;
      frame.uStack_154 = 0;
      frame.uStack_12c = 0;
      frame.uStack_144 = 0;
      frame.uStack_148 = 0;
      frame.uStack_150 = 0;
      frame.auStack_120[1] = 0;
      frame.auStack_120[0] = 0;
      frame.auStack_120[2] = 0;
      frame.auStack_120[3] = 0;
      frame.uStack_160 = 0;
      frame.uStack_178 = 0;
      bVar3 = false;
      frame.uStack_158 = 0;
      frame.uStack_15c = 0;
      frame.uStack_180 = 0;
      frame.uStack_184 = 0;
      frame.uStack_13c = 0;
      frame.uStack_140 = 0;
      frame.uStack_17c = 0;
      frame.uStack_16c = 0;
      uVar21 = 0;
      frame.uStack_14c = 0;
      frame.uStack_168 = 0;
      uVar5 = 0;
      uVar26 = 0;
      uVar8 = 0;
      do {
        bVar17 = frame.local_44;
        uVar29 = (uint)*(byte *)(param_1 + uVar26);
        if (uVar29 == 0xfe) goto LAB_42034769;
        uVar27 = uVar26 + 1;
        uVar12 = uVar29 & 3;
        uVar14 = uVar27 & 0xffff;
        if (uVar12 == 3) {
          if (uVar6 < uVar14 + 4) goto LAB_42034769;
          uVar12 = 4;
LAB_4203446c:
          uVar26 = 0;
          uVar28 = 0;
          iVar20 = (uVar12 - 1 & 0xff) + 1;
          if (uVar12 == 0) {
            iVar20 = 1;
          }
          do {
            iVar20 = iVar20 + -1;
            uVar28 = uVar28 | (uint)*(byte *)(param_1 + uVar27 + uVar26) <<
                              0x20 - ((uVar26 & 3) * -8 + 0x20);
            uVar26 = uVar26 + 1;
          } while (iVar20 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
        }
        else {
          if (uVar6 < uVar12 + uVar14) goto LAB_42034769;
          uVar28 = 0;
          if ((*(byte *)(param_1 + uVar26) & 3) != 0) goto LAB_4203446c;
        }
        uVar26 = uVar29 & 0xfffffffc;
        if (uVar26 == 0x74) {
          uVar5 = uVar28 & 0xff;
        }
        else if (uVar26 < 0x75) {
          if (uVar26 == 0x18) {
            frame.uStack_184 = 1;
            frame.uStack_140 = uVar28;
          }
          else if (uVar26 < 0x19) {
            if (uVar26 == 8) {
              if (frame.uStack_17c < 0x10) {
                frame.local_d4[frame.uStack_17c] = uVar28;
                frame.uStack_17c = frame.uStack_17c + 1 & 0xff;
              }
              frame.uStack_180 = frame.uStack_180 | uVar12 == 4;
            }
            else if (uVar26 == 0x14) {
              frame.uStack_15c = uVar28;
              if ((uVar12 - 1 & 0xff) < 3) {
                uVar26 = (short)uVar12 * 8;
                if ((1U << 0x20 - (0x20 - (uVar26 - 1 & 0x1f)) & uVar28) != 0) {
                  uVar28 = -(1U << 0x20 - (0x20 - (uVar26 & 0x1f))) | uVar28;
                }
                frame.uStack_15c = uVar28;
              }
            }
            else {
              if (uVar26 == 4) {
                frame.uStack_16c = uVar28 & 0xffff;
              }
            }
          }
          else if (uVar26 == 0x24) {
            frame.uStack_158 = uVar28;
            if ((uVar12 - 1 & 0xff) < 3) {
              uVar26 = (short)uVar12 * 8;
              if ((1U << 0x20 - (0x20 - (uVar26 - 1 & 0x1f)) & uVar28) != 0) {
                uVar28 = -(1U << 0x20 - (0x20 - (uVar26 & 0x1f))) | uVar28;
              }
              frame.uStack_158 = uVar28;
            }
          }
          else if (uVar26 == 0x28) {
            frame.uStack_184 = 1;
            frame.uStack_13c = uVar28;
          }
          else {
          }
        }
        else if (uVar26 == 0x94) {
          frame.uStack_168 = uVar28 & 0xff;
          frame.uStack_14c = uVar28;
        }
        else if (uVar26 < 0x95) {
          bVar7 = (byte)uVar8;
          uVar10 = (ushort)uVar21;
          if (uVar26 == 0x80) {
            uVar13 = (undefined1)uVar5;
            uVar18 = (undefined1)frame.uStack_168;
            if (uVar12 == 0) {
              if (uVar5 == 0) goto LAB_42034769;
              if (frame.uStack_180 == 0) {
LAB_4203494c:
                frame.auStack_120[5] = 0;
                uVar29 = 0;
                bVar4 = frame.uStack_16c == 7 || frame.uStack_16c == 0xc;
                uVar26 = frame.uStack_180;
LAB_4203496c:
                frame.uStack_180 = (uint)bVar4;
                frame.uStack_124 = uVar29;
                if (frame.uStack_180 == 0) {
                  frame.auStack_120[4] = frame.uStack_180;
                  frame.uStack_180 = 1;
                  goto LAB_420347f5;
                }
                uVar27 = (uint)frame.local_44;
                if (uVar27 != 0) {
                  frame.auStack_120[4] = 0;
                  uVar27 = (uVar27 < 0x10) * uVar27 + (uint)(uVar27 >= 0x10) * 0x10;
                  frame.uStack_128 = 0;
                  goto LAB_42034810;
                }
                frame.auStack_66[1] = 0xffff;
                GH_SLICE1(frame.local_94[0],0) = bVar7;
                frame.asStack_86[1] = (ushort)frame.local_44;
                frame.local_44 = 1;
                frame.auStack_120[4] = 0;
              }
              else {
                uVar26 = 0;
                uVar29 = 0;
                frame.uStack_124 = 0;
                frame.auStack_120[4] = 0;
                frame.auStack_120[5] = 0;
LAB_420347f5:
                uVar27 = (uint)frame.local_44;
                frame.uStack_128 = uVar5 * frame.uStack_14c;
                if (uVar27 == 0) {
                  frame.auStack_120[6] = 1;
                  uVar27 = 0;
                }
                else {
                  uVar27 = (uVar27 < 0x10) * uVar27 + (uint)(uVar27 >= 0x10) * 0x10;
LAB_42034810:
                  puVar25 = frame.local_94;
                  uVar28 = 0;
                  do {
                    if ((byte)*puVar25 == uVar8) {
                      if (uVar27 != uVar28) {
                        if (frame.uStack_128 == 0) goto LAB_42034865;
                        iVar22 = uVar28 + 0x18;
                        iVar20 = uVar28 + 8;
                        if (frame.local_94[iVar22] == 0xffff) goto LAB_42034be5;
                        goto LAB_42034850;
                      }
                      break;
                    }
                    uVar28 = uVar28 + 1 & 0xff;
                    puVar25 = (ushort *)((int)puVar25 + 1);
                  } while (uVar28 != uVar27);
                  if (0xf < frame.local_44) {
                    frame.local_43 = 1;
                    goto LAB_42034865;
                  }
                  frame.auStack_120[6] = uVar27 + 1;
                }
                iVar20 = uVar27 + 8;
                iVar22 = uVar27 + 0x18;
                *(byte *)((int)frame.local_94 + uVar27) = bVar7;
                frame.local_94[iVar20] = 0;
                frame.local_94[iVar22] = 0xffff;
                frame.local_44 = (byte)frame.auStack_120[6];
                if (frame.uStack_128 != 0) {
LAB_42034be5:
                  frame.local_94[iVar22] = uVar10;
LAB_42034850:
                  frame.uStack_128 = frame.local_94[iVar20] + frame.uStack_128;
                  frame.local_94[iVar20] =
                       (ushort)(frame.uStack_128 < 0xffff) * (short)frame.uStack_128 -
                       (ushort)(frame.uStack_128 >= 0xffff);
                }
              }
LAB_42034865:
              if (frame.uStack_124 != 0) goto LAB_4203486b;
              uVar27 = frame.uStack_180 & frame.auStack_120[5] == 0;
              if ((frame.uStack_180 & frame.auStack_120[5] == 0) != 0) {
                uVar19 = (undefined2)frame.uStack_140;
                uVar23 = (undefined2)frame.uStack_13c;
                if (frame.uStack_16c == 7) {
                  iVar20 = frame.uStack_134 - uVar8;
                  uVar28 = frame.uStack_174 & iVar20 == 0;
                  if (param_3[0xe4] != '\0') goto LAB_42034a6f;
                  if (frame.uStack_144 == 0) {
                    frame.uStack_148 = uVar8;
                  }
                  else if (uVar8 != frame.uStack_148) {
                    frame.uStack_180 = frame.uStack_174;
                    frame.uStack_128 = frame.uStack_124;
                    frame.uStack_174 = uVar28;
                    goto LAB_42034a93;
                  }
                  *(ushort *)(param_3 + 0xe2) = uVar10;
                  param_3[0xe4] = uVar18;
                  param_3[0xe5] = uVar13;
                  if (frame.uStack_184 == 0) {
                    uVar19 = 0;
                    uVar23 = 0;
                  }
                  *(undefined2 *)(param_3 + 0xe6) = uVar19;
                  *(undefined2 *)(param_3 + 0xe8) = uVar23;
                  frame.uStack_180 = frame.uStack_174;
                  frame.uStack_174 = uVar28;
                  frame.uStack_144 = uVar27;
                  frame.uStack_128 = uVar27;
                  goto LAB_42034a93;
                }
                iVar22 = uVar8 - frame.uStack_148;
                frame.uStack_128 = frame.uStack_144 & iVar22 == 0;
                iVar20 = frame.uStack_134 - uVar8;
                if ((frame.uStack_16c != 0xc) || (param_3[0x125] != '\0')) goto LAB_42034a75;
                if (frame.uStack_174 == 0) {
                  frame.uStack_134 = uVar8;
LAB_42034c3b:
                  *(ushort *)(param_3 + 0x122) = uVar10;
                  param_3[0x124] = uVar13;
                  param_3[0x125] = uVar18;
                  if (frame.uStack_184 == 0) {
                    uVar19 = 0;
                    uVar23 = 0;
                  }
                  *(undefined2 *)(param_3 + 0x126) = uVar19;
                  *(undefined2 *)(param_3 + 0x128) = uVar23;
                  frame.uStack_180 = uVar27;
                  frame.uStack_174 = uVar27;
                  goto LAB_42034a93;
                }
                if (frame.uStack_134 == uVar8) goto LAB_42034c3b;
                goto LAB_42034cc8;
              }
              iVar20 = frame.uStack_134 - uVar8;
LAB_42034a6f:
              iVar22 = uVar8 - frame.uStack_148;
LAB_42034a75:
              frame.uStack_180 = frame.uStack_174;
              frame.uStack_128 = frame.uStack_144 & iVar22 == 0;
              frame.uStack_174 = frame.uStack_174 & iVar20 == 0;
LAB_42034a93:
              frame.uStack_184 = uVar26;
              if (frame.uStack_168 == 0) {
                frame.uStack_184 = frame.uStack_168;
              }
              else {
LAB_42034a98:
                frame.uStack_184 = frame.auStack_120[4] | uVar29 & frame.uStack_184 ^ 1;
                if (frame.uStack_184 == 0) {
                  frame.auStack_120[5] = 0;
                  do {
                    bVar17 = param_3[5];
                    uVar26 = (uint)bVar17;
                    frame.uStack_184 = (uint)(0x20 < uVar5 || 0xb < uVar26);
                    frame.auStack_120[4] = uVar6;
                    if (frame.uStack_184 != 0) break;
                    *(short *)(param_3 + uVar26 * 0xc + 8) = (short)uVar21;
                    param_3[uVar26 * 0xc + 10] = uVar13;
                    *(uint *)(param_3 + uVar26 * 0xc + 0xc) = frame.uStack_15c;
                    *(uint *)(param_3 + uVar26 * 0xc + 0x10) = frame.uStack_158;
                    frame.local_42[uVar26 + 2] = bVar7;
                    param_3[5] = bVar17 + 1;
                    uVar21 = uVar5 + uVar21 & 0xffff;
                    if (0x200 < uVar21) {
                      frame.uStack_184 = 1;
                      goto LAB_42034b23;
                    }
                    frame.auStack_120[5] = frame.auStack_120[5] + 1 & 0xff;
                  } while (frame.uStack_168 != frame.auStack_120[5]);
                }
                else {
                  uVar26 = 0;
                  do {
                    uVar21 = uVar5 + uVar21 & 0xffff;
                    if (0x200 < uVar21) goto LAB_42034b23;
                    if (uVar26 + 1 == frame.uStack_168) break;
                    uVar21 = uVar5 + uVar21 & 0xffff;
                    if (0x200 < uVar21) goto LAB_42034b23;
                    uVar26 = uVar26 + 2 & 0xff;
                  } while (frame.uStack_168 != uVar26);
                  frame.uStack_184 = 0;
                }
              }
            }
            else {
              if (uVar5 == 0) goto LAB_42034769;
              bVar1 = *(byte *)(param_1 + uVar27);
              frame.auStack_120[5] = bVar1 & 2;
              frame.auStack_120[4] = bVar1 & 1;
              uVar27 = bVar1 >> 2 & 1;
              uVar29 = frame.auStack_120[5] >> 1;
              uVar26 = uVar27;
              if ((bVar1 & 1) != 0) {
                frame.uStack_180 = 0;
                frame.uStack_124 = 0;
                goto LAB_420347f5;
              }
              if (frame.uStack_180 != 0) {
                frame.uStack_124 = uVar29;
                goto LAB_420347f5;
              }
              uVar26 = uVar29 & uVar27;
              if (uVar26 == 0) {
                if ((bVar1 & 2) == 0) {
                  frame.uStack_180 = uVar27;
                  goto LAB_4203494c;
                }
                bVar4 = frame.uStack_16c == 9 && uVar5 == 1;
                frame.auStack_120[5] = 2;
                uVar29 = 1;
                goto LAB_4203496c;
              }
              uVar27 = (uint)frame.local_44;
              uVar29 = uVar26;
              if (uVar27 != 0) {
                frame.auStack_120[4] = frame.uStack_180;
                uVar27 = (uVar27 < 0x10) * uVar27 + (uint)(uVar27 >= 0x10) * 0x10;
                frame.uStack_128 = 0;
                frame.uStack_180 = uVar26;
                frame.uStack_124 = uVar26;
                goto LAB_42034810;
              }
              frame.auStack_66[1] = 0xffff;
              frame.local_44 = 1;
              GH_SLICE1(frame.local_94[0],0) = bVar7;
              frame.asStack_86[1] = (ushort)bVar17;
              frame.auStack_120[4] = frame.uStack_180;
LAB_4203486b:
              frame.uStack_124 = frame.uStack_174 & frame.uStack_134 == uVar8;
              bVar4 = uVar5 == 1;
              if (frame.uStack_16c == 9) {
                if ((param_3[0xca] != '\0') || (!bVar4)) {
                  frame.uStack_128 = frame.uStack_144 & uVar8 == frame.uStack_148;
LAB_42034cc8:
                  frame.uStack_180 = frame.uStack_174;
                  frame.uStack_174 = frame.uStack_124;
                }
                else {
                  frame.uStack_180 = frame.uStack_174;
                  *(ushort *)(param_3 + 200) = uVar10;
                  param_3[0xca] = uVar18;
                  frame.uStack_174 = frame.uStack_124;
                  frame.uStack_128 = frame.uStack_144 & uVar8 == frame.uStack_148;
                  frame.auStack_120[1] = uVar8;
                }
                goto LAB_42034a93;
              }
              uVar27 = (uint)(bVar4 && frame.uStack_16c == 7);
              if (bVar4 && frame.uStack_16c == 7) {
                frame.uStack_128 = uVar27;
                if (frame.uStack_184 == 0) {
                  if (frame.uStack_17c != 0) {
                    uVar28 = frame.local_d4[0];
                    goto LAB_42034c6a;
                  }
                  uVar19 = 0;
                  if (frame.uStack_144 == 0) goto LAB_42034f2f;
                  uVar19 = 0;
LAB_42034d26:
                  frame.uStack_128 = (uint)(uVar8 == frame.uStack_148);
                  uVar28 = frame.uStack_130 + frame.uStack_168;
                  if (uVar8 == frame.uStack_148) {
LAB_42034f3f:
                    frame.uStack_130 = frame.uStack_130 + frame.uStack_168;
                    bVar17 = param_3[0x11a];
                    uVar28 = (uint)bVar17;
                    if (uVar28 < 8) {
                      *(undefined2 *)(param_3 + uVar28 * 6 + 0xee) = uVar19;
                      *(short *)(param_3 + uVar28 * 6 + 0xec) = (short)frame.uStack_168;
                      *(ushort *)(param_3 + uVar28 * 6 + 0xea) = uVar10;
                      param_3[0x11a] = bVar17 + 1;
                      param_3[0xe1] = 1;
                      frame.uStack_180 = frame.uStack_174;
                      frame.uStack_174 = frame.uStack_124;
                      frame.uStack_144 = uVar27;
                      goto LAB_42034a93;
                    }
                    uVar28 = frame.uStack_130;
                    frame.uStack_12c = uVar27;
                  }
                }
                else {
                  uVar28 = frame.uStack_140;
LAB_42034c6a:
                  uVar19 = (undefined2)uVar28;
                  if (frame.uStack_144 == 0) {
                    frame.uStack_148 = uVar8;
                    if (7 < (uVar28 - 0xe0 & 0xffff)) {
LAB_42034f2f:
                      frame.uStack_148 = uVar8;
                      goto LAB_42034f3f;
                    }
                  }
                  else {
                    if (7 < (uVar28 - 0xe0 & 0xffff)) goto LAB_42034d26;
                    if (uVar8 != frame.uStack_148) {
                      frame.uStack_180 = frame.uStack_174;
                      frame.uStack_128 = 0;
                      frame.uStack_174 = frame.uStack_124;
                      goto LAB_42034a93;
                    }
                  }
                  uVar28 = frame.uStack_130;
                  if (param_3[0xe0] == '\0') {
                    *(ushort *)(param_3 + 0xde) = uVar10;
                    frame.uStack_180 = frame.uStack_174;
                    param_3[0xe0] = uVar18;
                    frame.uStack_174 = frame.uStack_124;
                    frame.uStack_144 = uVar27;
                    goto LAB_42034a93;
                  }
                }
                frame.uStack_130 = uVar28;
                frame.uStack_180 = frame.uStack_174;
                frame.uStack_174 = frame.uStack_124;
                frame.uStack_144 = uVar27;
                goto LAB_42034a93;
              }
              frame.auStack_120[5] = uVar27;
              if (frame.uStack_16c == 1) {
                frame.auStack_120[5] = 1;
              }
              frame.uStack_128 = uVar27;
              if (uVar8 == frame.uStack_148) {
                frame.uStack_128 = 1;
              }
              frame.auStack_120[5] = uVar26 & frame.auStack_120[5];
              frame.uStack_128 = frame.uStack_144 & frame.uStack_128;
              if (frame.auStack_120[5] != 0) {
                if (frame.uStack_168 == 0) {
LAB_42035230:
                  frame.uStack_180 = frame.uStack_174;
                  frame.uStack_184 = frame.uStack_168;
                  frame.uStack_174 = frame.uStack_124;
                  goto LAB_42034b23;
                }
                if (frame.uStack_17c != 0) {
                  uVar26 = uVar21;
LAB_42034d93:
                  uVar28 = frame.local_d4[uVar27];
                  if (uVar28 == 0x30) goto LAB_42034df1;
                  do {
                    uVar19 = (undefined2)uVar26;
                    if (uVar28 == 0x31) {
                      if (param_3[0xa7] == '\0') {
                        *(undefined2 *)(param_3 + 0xa4) = uVar19;
                        *(uint *)(param_3 + 0xa8) = frame.uStack_15c;
                        param_3[0xa6] = uVar13;
                        param_3[0xa7] = 1;
                        *(uint *)(param_3 + 0xac) = frame.uStack_158;
                        frame.auStack_120[3] = uVar8;
                      }
                    }
                    else if (uVar28 == 0x38) {
                      if (param_3[0xb3] == '\0') {
                        *(undefined2 *)(param_3 + 0xb0) = uVar19;
                        *(uint *)(param_3 + 0xb4) = frame.uStack_15c;
                        param_3[0xb2] = uVar13;
                        param_3[0xb3] = 1;
                        *(uint *)(param_3 + 0xb8) = frame.uStack_158;
                        frame.auStack_120[2] = uVar8;
                      }
                    }
                    else if (uVar28 == 0xc0238) {
                      if (param_3[0xbf] == '\0') {
                        *(undefined2 *)(param_3 + 0xbc) = uVar19;
                        *(uint *)(param_3 + 0xc0) = frame.uStack_15c;
                        param_3[0xbe] = uVar13;
                        param_3[0xbf] = 1;
                        *(uint *)(param_3 + 0xc4) = frame.uStack_158;
                        frame.auStack_120[0] = uVar8;
                      }
                    }
                    while( true ) {
                      uVar27 = uVar27 + 1;
                      if (frame.uStack_168 == uVar27) goto LAB_420350b1;
                      uVar26 = uVar5 + uVar26;
                      if ((uVar27 & 0xff) < frame.uStack_17c) goto LAB_42034d93;
                      if (frame.uStack_17c == 0) goto LAB_42035101;
                      uVar28 = frame.local_d4[frame.uStack_17c - 1];
                      if (uVar28 != 0x30) break;
LAB_42034df1:
                      if (param_3[0x9b] == '\0') {
                        *(short *)(param_3 + 0x98) = (short)uVar26;
                        *(uint *)(param_3 + 0x9c) = frame.uStack_15c;
                        param_3[0x9a] = uVar13;
                        param_3[0x9b] = 1;
                        *(uint *)(param_3 + 0xa0) = frame.uStack_158;
                        frame.uStack_160 = uVar8;
                      }
                    }
                  } while( true );
                }
                uVar27 = 1;
                if (frame.uStack_168 != 1) {
LAB_42035101:
                  do {
                    if (frame.uStack_168 == uVar27 + 1) break;
                    uVar27 = uVar27 + 2;
                  } while (frame.uStack_168 != uVar27);
                }
LAB_420350b1:
                frame.uStack_180 = frame.uStack_174;
                frame.uStack_184 = frame.auStack_120[5];
                frame.uStack_174 = frame.uStack_124;
                goto LAB_42034a98;
              }
              frame.uStack_184 = uVar26 & frame.uStack_16c == 0xc;
              if (frame.uStack_184 != 0) {
                if (frame.uStack_168 != 0) {
                  if (frame.uStack_17c != 0) {
                    frame.auStack_120[5] = 0xc0238;
                    puVar9 = frame.local_d4;
                    frame.puStack_104 = frame.auStack_120 + (frame.uStack_17c - 1);
                    uVar26 = 0;
                    frame.uStack_180 = uVar21;
                    do {
                      uVar27 = *puVar9;
                      while( true ) {
                        if (((uVar27 == 0xc0238) || (uVar27 == 0x238)) && (param_3[0xbf] == '\0')) {
                          param_3[0xbe] = uVar13;
                          *(short *)(param_3 + 0xbc) = (short)frame.uStack_180;
                          param_3[0xbf] = 1;
                          *(uint *)(param_3 + 0xc0) = frame.uStack_15c;
                          *(uint *)(param_3 + 0xc4) = frame.uStack_158;
                          frame.auStack_120[0] = uVar8;
                        }
                        uVar26 = uVar26 + 1 & 0xff;
                        frame.auStack_120[6] = uVar29;
                        if (uVar26 == frame.uStack_168) goto LAB_42034911;
                        puVar9 = puVar9 + 1;
                        frame.uStack_180 = uVar5 + frame.uStack_180;
                        if (uVar26 < frame.uStack_17c) break;
                        if (frame.uStack_17c == 0) goto LAB_420348ff;
                        uVar27 = frame.local_d4[frame.uStack_17c - 1];
                      }
                    } while( true );
                  }
                  uVar26 = 1;
                  if (frame.uStack_168 != 1) {
LAB_420348ff:
                    do {
                      if ((uVar26 + 1 & 0xff) == frame.uStack_168) break;
                      uVar26 = uVar26 + 2 & 0xff;
                    } while (frame.uStack_168 != uVar26);
                  }
LAB_42034911:
                  frame.uStack_180 = frame.uStack_174;
                  frame.uStack_174 = frame.uStack_124;
                  goto LAB_42034a98;
                }
                goto LAB_42035230;
              }
              if ((((uint)(uVar5 == 8) & frame.uStack_15c >> 0x1f) == 0) || (frame.uStack_16c < 0xff00))
              goto LAB_42034cc8;
              if (frame.uStack_168 != 0) {
                uVar27 = uVar21;
                do {
                  bVar17 = param_3[0xd8];
                  uVar28 = (uint)bVar17;
                  if (1 < uVar28) break;
                  if ((uVar27 & 7) == 0) {
                    *(short *)(param_3 + uVar28 * 6 + 0xcc) = (short)(uVar27 >> 3);
                    *(short *)(param_3 + uVar28 * 6 + 0xce) = (short)frame.uStack_15c;
                    *(short *)(param_3 + uVar28 * 6 + 0xd0) = (short)frame.uStack_158;
                    frame.local_42[uVar28] = bVar7;
                    param_3[0xd8] = bVar17 + 1;
                  }
                  uVar27 = uVar27 + 8 & 0xffff;
                } while (uVar27 != (frame.uStack_168 * 8 + uVar21 & 0xffff));
                frame.uStack_180 = frame.uStack_174;
                frame.uStack_184 = uVar26;
                frame.uStack_174 = frame.uStack_124;
                goto LAB_42034a98;
              }
              frame.uStack_180 = frame.uStack_174;
              frame.uStack_174 = frame.uStack_124;
            }
LAB_42034b23:
            uVar26 = uVar21;
            if (uVar8 != frame.uStack_160) {
              uVar26 = frame.uStack_150;
            }
            if (param_3[0x9b] != '\0') {
              frame.uStack_150 = uVar26;
            }
            if (frame.uStack_128 != 0) {
              frame.uStack_154 = uVar21;
            }
            if (frame.uStack_174 == 0) {
              frame.uStack_174 = frame.uStack_180;
            }
            else {
              frame.uStack_138 = uVar21;
            }
            if (frame.uStack_184 != 0) goto LAB_42034769;
            frame.uStack_180 = frame.uStack_184;
            frame.uStack_17c = frame.uStack_184;
          }
          else {
            if (uVar26 != 0x84) {
              if (uVar26 == 0x90) goto LAB_42034939;
              goto LAB_420344cd;
            }
            uVar28 = uVar28 & 0xff;
            if (frame.uStack_178 == 0) {
LAB_420346fe:
              pbVar15 = frame.local_34 + frame.uStack_178;
              frame.auStack_f4[frame.uStack_178] = uVar10;
              frame.uStack_178 = frame.uStack_178 + 1 & 0xff;
              *pbVar15 = bVar7;
            }
            else {
              pbVar15 = frame.local_34;
              iVar20 = 0;
              uVar21 = frame.uStack_178;
              do {
                uVar21 = uVar21 - 1;
                if (*pbVar15 == uVar8) {
                  frame.auStack_f4[iVar20] = uVar10;
                  goto LAB_42034712;
                }
                iVar20 = iVar20 + 1;
                pbVar15 = pbVar15 + 1;
              } while (uVar21 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
              if (frame.uStack_178 != 0x10) goto LAB_420346fe;
            }
LAB_42034712:
            pbVar15 = frame.local_34;
            iVar20 = 0;
            uVar21 = frame.uStack_178;
            do {
              uVar21 = uVar21 - 1;
              uVar8 = uVar28;
              if (*pbVar15 == uVar28) {
                uVar21 = (uint)frame.auStack_f4[iVar20];
                bVar3 = true;
                goto LAB_420344cd;
              }
              iVar20 = iVar20 + 1;
              pbVar15 = pbVar15 + 1;
            } while (uVar21 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
            bVar3 = true;
            uVar21 = 8;
          }
        }
        else {
          uVar29 = uVar29 & 0xffffffec;
          if (uVar29 == 0xa4) goto LAB_42034769;
          if (uVar29 != 0xa0) {
            if (!(uVar26 == 0xc0 || uVar29 == 0xa0)) goto LAB_420344cd;
          }
LAB_42034939:
          frame.uStack_180 = 0;
          frame.uStack_184 = 0;
          frame.uStack_17c = 0;
        }
LAB_420344cd:
        uVar26 = uVar12 + uVar14 & 0xffff;
      } while (uVar26 < uVar6);
      *(ushort *)(param_3 + 0x11c) =
           (ushort)(frame.uStack_130 < 0xffff) * (short)frame.uStack_130 - (ushort)(frame.uStack_130 >= 0xffff);
      if (param_3[0xe4] == '\0') {
        if (frame.uStack_12c != 0) goto LAB_42034a2e;
        param_3[0xda] = param_3[0x11a] != '\0';
        if (param_3[0x11a] != '\0') goto LAB_420344fa;
      }
      else {
        if (frame.uStack_12c == 0) {
          param_3[0xda] = 1;
LAB_420344fa:
          uVar13 = (undefined1)frame.uStack_148;
          if (!bVar3) {
            uVar13 = 0;
          }
          param_3[0xdb] = uVar13;
          if (((frame.uStack_154 - 1 & 0xffff) < 0x200) && ((frame.uStack_154 & 7) == 0)) {
            *(short *)(param_3 + 0xdc) = (short)(frame.uStack_154 >> 3);
            goto LAB_42034521;
          }
          goto LAB_4203451c;
        }
LAB_42034a2e:
        param_3[0xda] = 0;
      }
LAB_42034521:
      param_3[0x11e] = param_3[0x125] != '\0';
      if (param_3[0x125] == '\0') {
        if (!bVar3) goto LAB_42034a23;
      }
      else {
        if (!bVar3) {
LAB_42034b74:
          param_3[0x11f] = 0;
          if ((frame.uStack_138 == 0) || ((frame.uStack_138 & 7) != 0)) {
            param_3[0x11e] = 0;
          }
          else if (frame.uStack_138 < 0x201) {
            *(short *)(param_3 + 0x120) = (short)(frame.uStack_138 >> 3);
          }
          else {
            param_3[0x11e] = 0;
          }
          goto LAB_42034a23;
        }
        param_3[0x11f] = (char)frame.uStack_134;
        if ((frame.uStack_138 == 0) || ((frame.uStack_138 & 7) != 0)) {
          param_3[0x11e] = 0;
        }
        else if (frame.uStack_138 < 0x201) {
          *(short *)(param_3 + 0x120) = (short)(frame.uStack_138 >> 3);
        }
        else {
          param_3[0x11e] = 0;
        }
      }
      if (param_3[0x9b] != '\0') {
        param_3[4] = (byte)frame.uStack_160;
        if ((param_3[0xa7] != '\0') && (frame.auStack_120[3] != frame.uStack_160)) {
          param_3[0xa7] = 0;
        }
        if ((param_3[0xb3] != '\0') && (frame.auStack_120[2] != frame.uStack_160)) {
          param_3[0xb3] = 0;
        }
        if ((param_3[0xbf] != '\0') && (frame.auStack_120[0] != frame.uStack_160)) {
          param_3[0xbf] = 0;
        }
        if ((param_3[0xca] != '\0') && (frame.auStack_120[1] != frame.uStack_160)) {
          param_3[0xca] = 0;
        }
        uVar6 = (uint)(byte)param_3[5];
        uVar21 = 0;
        if (uVar6 != 0) {
          pbVar15 = frame.local_42 + 2;
          puVar24 = (undefined4 *)(param_3 + 8);
          uVar8 = 0;
          do {
            uVar6 = uVar6 - 1;
            uVar21 = uVar8;
            if (*pbVar15 == frame.uStack_160) {
              uVar11 = puVar24[1];
              *(undefined4 *)(param_3 + uVar8 * 0xc + 8) = *puVar24;
              uVar30 = puVar24[2];
              uVar21 = uVar8 + 1 & 0xff;
              *(undefined4 *)(param_3 + uVar8 * 0xc + 0xc) = uVar11;
              *(undefined4 *)(param_3 + uVar8 * 0xc + 0x10) = uVar30;
            }
            pbVar15 = pbVar15 + 1;
            puVar24 = puVar24 + 3;
            uVar8 = uVar21;
          } while (uVar6 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
        }
        bVar17 = param_3[0xd8];
        param_3[5] = (char)uVar21;
        uVar31 = 0;
        if (bVar17 != 0) {
          puVar16 = (undefined2 *)(param_3 + 0xcc);
          uVar31 = 0;
          pbVar15 = frame.local_42;
          do {
            if (*pbVar15 == frame.uStack_160) {
              uVar19 = puVar16[1];
              *(undefined2 *)(param_3 + uVar31 * 6 + 0xcc) = *puVar16;
              uVar23 = puVar16[2];
              *(undefined2 *)(param_3 + uVar31 * 6 + 0xce) = uVar19;
              *(undefined2 *)(param_3 + uVar31 * 6 + 0xd0) = uVar23;
              frame.local_42[uVar31] = (byte)frame.uStack_160;
              uVar31 = uVar31 + 1 & 0xff;
            }
            pbVar15 = pbVar15 + 1;
            puVar16 = puVar16 + 3;
          } while (pbVar15 != frame.local_42 + bVar17);
        }
        param_3[0xd8] = (char)uVar31;
        goto LAB_42034635;
      }
    }
LAB_42034769:
    *param_3 = 0;
  }
  uVar11 = 0;
LAB_42034770:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar11;
}

/* Native entry 0x4203526c. 0 conflicting call view(s).
 * SHA-256 04fcf82f5abf57cb256a65efdf57b1b8ae61eb91ecf3f93d8d5bafc284ca1c3d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203526c FUN_4203526c */

void fw_sub_4203526c(int param_1)
{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1 + 0x19c;
  uVar5 = 0xfc;
  uVar4 = 0;
  do {
    puVar1 = (undefined2 *)(iVar6 + -8);
    iVar7 = 3;
    while( true ) {
      puVar3 = puVar1;
      if (3 < uVar4) {
        puVar3 = puVar1 + (uVar5 - uVar4) * 4 + 0x46;
      }
      *puVar3 = 100;
      puVar1 = puVar1 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1 & 0xff;
    iVar6 = iVar6 + 8;
  } while (uVar4 != 0x14);
  puVar2 = (undefined4 *)(param_1 + 0x194);
  iVar6 = 3;
  while( true ) {
    *puVar2 = 0x640064;
    puVar2[1] = 0x640064;
    puVar2 = puVar2 + 2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  return;
}

/* Native entry 0x420352e4. 0 conflicting call view(s).
 * SHA-256 ee2ec825182f24c07c67d382b127c2b2203ef343a4d9c137a5cd02d24b2fef30 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420352e4 FUN_420352e4 */

void fw_sub_420352e4(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_54[4];
      undefined4 uStack_54;
      undefined4 uStack_50;
      undefined4 uStack_4c;
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = DAT_3fcc68c8;
  iVar2 = *param_1;
  frame.uStack_48 = *(undefined4 *)(iVar2 + 0xa4);
  frame.uStack_44 = *(undefined4 *)(iVar2 + 0xa8);
  frame.uStack_40 = *(undefined4 *)(iVar2 + 0xac);
  frame.uStack_3c = *(undefined4 *)(iVar2 + 0xb0);
  memw();
  frame.uStack_54 = *(undefined4 *)(iVar2 + 0x98);
  frame.uStack_50 = *(undefined4 *)(iVar2 + 0x9c);
  frame.uStack_34 = *(undefined4 *)(iVar2 + 0xb8);
  frame.uStack_30 = *(undefined4 *)(iVar2 + 0xbc);
  frame.uStack_2c = *(undefined4 *)(iVar2 + 0xc0);
  frame.uStack_38 = *(undefined4 *)(iVar2 + 0xb4);
  frame.uStack_28 = *(undefined4 *)(iVar2 + 0xc4);
  frame.uStack_4c = *(undefined4 *)(iVar2 + 0xa0);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  puVar3 = &frame.uStack_54;
  param_1 = param_1 + 0x7c;
  iVar2 = 3;
  while( true ) {
    iVar4 = puVar3[2];
    iVar6 = puVar3[1];
    *(bool *)(param_1 + 2) = *(char *)((int)puVar3 + 3) != '\0';
    if (iVar4 <= iVar6) {
      uVar5 = (uint)*(byte *)((int)puVar3 + 2);
      iVar4 = 0;
      iVar6 = 0;
      if (uVar5 != 0) {
        if (uVar5 < 0x20) {
          uVar5 = 1U << 0x20 - (0x20 - (uVar5 - 1 & 0x1f));
          iVar4 = uVar5 - 1;
          iVar6 = -uVar5;
        }
        else {
          iVar4 = 0x7fffffff;
          iVar6 = -0x80000000;
        }
      }
    }
    *param_1 = iVar4;
    param_1[1] = iVar6;
    puVar3 = puVar3 + 3;
    param_1 = param_1 + 3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420353c8. 0 conflicting call view(s).
 * SHA-256 a1da22ea27f8bab30d59b48b482f9a87f5be768245804159cb6a312927ea03b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420353c8 FUN_420353c8 */

/* Non-returning call at 0x420353c3 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x420353c8. */

void fw_sub_420353c8(int *param_1, void *param_2, uint param_3, void *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_a4[4];
      uint local_a4[7];
      uint uStack_88;
      uint local_84[8];
      uint local_64[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint *puVar16;
  ushort *puVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  byte *pbVar25;

  uVar19 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  iVar12 = *param_1;
  memw();
  uVar8 = (uint)*(ushort *)(iVar12 + 0xdc);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  puVar16 = frame.local_84;
  uVar5 = (uVar8 < uVar19) * uVar8 + (uVar8 >= uVar19) * uVar19;
  uVar8 = 0;
  memcpy(param_4,param_2,uVar19);
  uVar8 = uVar8 & 0xffffcfff;
  iVar4 = fw_sub_4039c364(param_1,param_2,uVar5,frame.local_a4,puVar16);
  iVar9 = param_1[0xce];
  if ((iVar9 != 0) && ((*(byte *)(iVar9 + 0x603) & 2) != 0)) {
    uVar8 = uVar8 & 0xffffcfff;
    fw_leaf_4039dcf4_merge_mask(iVar9,puVar16);
    uVar8 = uVar8 & 0xffffcfff;
    fw_sub_4039cd1c(param_1[0xce],puVar16);
  }
  puVar22 = frame.local_a4;
  puVar13 = (uint *)(param_1 + 0x34);
  puVar11 = frame.local_64;
  uVar19 = 0;
  iVar9 = 7;
  puVar7 = puVar22;
  puVar23 = puVar16;
  while( true ) {
    uVar20 = *puVar7;
    uVar10 = puVar13[8] & (*puVar23 | puVar13[0x9c]) ^ (*puVar23 | puVar13[0x9c]) | *puVar13;
    *puVar23 = uVar10;
    uVar19 = uVar19 | uVar10 ^ uVar20;
    puVar23 = puVar23 + 1;
    puVar13 = puVar13 + 1;
    puVar7 = puVar7 + 1;
    if (iVar9 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar9 = iVar9 + -1;
  }
  if (uVar19 != 0) {
    uVar19 = 0;
    if (*(char *)(iVar12 + 0xe0) != '\0') {
      uVar20 = 0;
      uVar10 = 0;
      do {
        uVar19 = frame.local_84[7] >> (uVar20 & 0x1f);
        if (((frame.uStack_88 >> (uVar20 & 0x1f) ^ uVar19) & 1) == 0) {
LAB_42035478:
          uVar19 = (uint)*(byte *)(iVar12 + 0xe0);
          uVar10 = uVar10 + 1 & 0xff;
          if (uVar19 <= uVar10) break;
        }
        else {
          uVar15 = uVar20 + *(ushort *)(iVar12 + 0xde);
          uVar24 = uVar15 >> 3 & 0x1fff;
          if (uVar5 <= uVar24) goto LAB_42035478;
          pbVar25 = (byte *)((int)param_4 + uVar24);
          bVar21 = *pbVar25;
          bVar2 = (byte)(1U << 0x20 - (0x20 - (uVar15 & 7)));
          if ((uVar19 & 1) == 0) {
            *pbVar25 = bVar2 & bVar21 ^ bVar21;
            goto LAB_42035478;
          }
          *pbVar25 = bVar2 | bVar21;
          uVar19 = (uint)*(byte *)(iVar12 + 0xe0);
          uVar10 = uVar10 + 1 & 0xff;
          if (uVar19 <= uVar10) break;
        }
        uVar20 = uVar20 + 1;
      } while (uVar10 != 8);
    }
    if (iVar4 != 0) {
      uVar19 = 1U << 0x20 - (0x20 - ((uVar19 < 8) * uVar19 + (uint)(uVar19 >= 8) * 8 & 0x1f));
      if (*(char *)(iVar12 + 0xe1) == '\0') {
        uVar10 = (uint)*(byte *)(iVar12 + 0xe4);
        uVar8 = (uint)(*(ushort *)(iVar12 + 0xe2) >> 3);
        if (uVar10 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0;
          uVar15 = uVar8;
          do {
            if ((int)uVar5 <= (int)uVar15) break;
            bVar21 = *(byte *)((int)param_2 + uVar15);
            if (1 < bVar21) {
              uVar24 = puVar16[bVar21 >> 5];
              if ((uVar24 & 1U << (bVar21 & 0x1f)) != 0) {
                if (uVar20 < 0x40) {
                  *(byte *)((int)puVar11 + uVar20) = bVar21;
                  uVar20 = uVar20 + 1 & 0xffff;
                }
                puVar16[bVar21 >> 5] = 1U << 0x20 - (0x20 - (bVar21 & 0x1f)) & uVar24 ^ uVar24;
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar10 + uVar8 != uVar15);
        }
        frame.local_84[7] = frame.local_84[7] & -uVar19;
        cVar6 = '\0';
        do {
          for (uVar19 = *puVar16; uVar19 != 0; uVar19 = uVar19 & uVar19 - 1) {
            if (uVar20 < 0x40) {
              *(char *)((int)puVar11 + uVar20) = cVar6 - ((char)LZCOUNT(-uVar19 & uVar19) + -0x1f);
            }
            uVar20 = uVar20 + 1 & 0xffff;
          }
          puVar16 = puVar16 + 1;
          cVar6 = cVar6 + ' ';
        } while (puVar11 != puVar16);
        if (uVar10 != 0) {
          puVar14 = (undefined1 *)((int)param_4 + uVar8);
          uVar8 = 0;
          do {
            while( true ) {
              if ((int)uVar5 <= (int)puVar14 - (int)param_4) goto LAB_420355d6;
              uVar18 = 1;
              if (((uVar10 < 0x40) * uVar10 + (uint)(uVar10 >= 0x40) * 0x40 < uVar20) ||
                 (uVar18 = 0, uVar20 <= (uVar8 & 0xffff))) break;
              uVar8 = uVar8 + 1;
              *puVar14 = (char)*puVar11;
              puVar11 = (uint *)((int)puVar11 + 1);
              puVar14 = puVar14 + 1;
              if (uVar10 == uVar8) goto LAB_420355d6;
            }
            *puVar14 = uVar18;
            uVar8 = uVar8 + 1;
            puVar14 = puVar14 + 1;
            puVar11 = (uint *)((int)puVar11 + 1);
          } while (uVar10 != uVar8);
        }
      }
      else {
        iVar4 = 7;
        puVar7 = puVar16;
        while( true ) {
          uVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          *puVar22 = *puVar22 ^ uVar10;
          puVar22 = puVar22 + 1;
          if (iVar4 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
          iVar4 = iVar4 + -1;
        }
        frame.uStack_88 = uVar19 - 1 & frame.local_84[7] & frame.uStack_88 ^ frame.uStack_88;
        if (*(char *)(iVar12 + 0x11a) != '\0') {
          bVar21 = 0;
          puVar17 = (ushort *)(iVar12 + 0xea);
          do {
            uVar19 = (uint)puVar17[1];
            uVar8 = 0;
            if (uVar19 != 0) {
              do {
                while( true ) {
                  uVar10 = uVar8 + puVar17[2] >> 5 & 7;
                  bVar2 = (byte)(uVar8 + puVar17[2]);
                  if ((frame.local_a4[uVar10] & 1U << (bVar2 & 0x1f)) != 0) break;
LAB_4203565b:
                  uVar8 = uVar8 + 1 & 0xffff;
                  if (uVar19 <= uVar8) goto LAB_420356b2;
                }
                uVar20 = uVar8 + *puVar17 >> 3 & 0x1fff;
                if (uVar5 <= uVar20) goto LAB_4203565b;
                pbVar25 = (byte *)((int)param_4 + uVar20);
                bVar1 = *pbVar25;
                bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar8 + *puVar17 & 7)));
                if ((puVar16[uVar10] & 1U << (bVar2 & 0x1f)) == 0) {
                  *pbVar25 = bVar3 & bVar1 ^ bVar1;
                  uVar19 = (uint)puVar17[1];
                  goto LAB_4203565b;
                }
                *pbVar25 = bVar3 | bVar1;
                uVar19 = (uint)puVar17[1];
                uVar8 = uVar8 + 1 & 0xffff;
              } while (uVar8 < uVar19);
            }
LAB_420356b2:
            bVar21 = bVar21 + 1;
            puVar17 = puVar17 + 3;
          } while ((bVar21 < *(byte *)(iVar12 + 0x11a)) && (bVar21 != 8));
        }
      }
    }
  }
LAB_420355d6:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420356e4. 3 conflicting call view(s).
 * SHA-256 0bfdf21ee214b724b558478cae5c6dd88acb3acf791cbba4803d4e1e30c1f9e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420356e4 FUN_420356e4 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x420356df to
   __stack_chk_fail. Xtensa ENTRY at 0x420356e4 begins a new frame. */

void fw_sub_420356e4(int *param_1, void *param_2, uint param_3, void *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      uint uStack_c8;
      byte pad_1_uStack_bc[8];
      uint uStack_bc;
      uint uStack_b8;
      byte pad_1_bStack_95[31];
      byte bStack_95;
      int *local_94[4];
      int *local_84;
      int *local_80[2];
      undefined1 uStack_78;
      byte pad_1_ppiStack_74[3];
      int **ppiStack_74;
      undefined1 uStack_70;
      byte pad_1_iStack_6c[3];
      int iStack_6c;
      char cStack_68;
      byte pad_1_apiStack_64[3];
      int *apiStack_64[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int **ppiVar7;
  uint uVar8;
  ushort *puVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int **ppiVar14;
  uint uVar15;
  int *piVar16;
  ushort *puVar17;
  uint uVar18;
  short *psVar19;
  ushort *puVar20;
  uint uVar21;
  ushort uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;

  uVar23 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  iVar11 = *param_1;
  memw();
  uVar4 = (uint)*(ushort *)(iVar11 + 0x120);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar5 = (uVar4 < uVar23) * uVar4 + (uVar4 >= uVar23) * uVar23;
  uVar4 = 0;
  memcpy(param_4,param_2,uVar23);
  uVar4 = uVar4 & 0xffffcfff;
  uVar6 = fw_sub_4039c5ec__gh_args5_r32(param_1,param_2,uVar5,frame.local_94,&frame.bStack_95);
  iVar13 = param_1[0xce];
  if ((iVar13 == 0) ||
     (uVar22 = *(byte *)(iVar13 + 0x603) >> 2 & 1, (*(byte *)(iVar13 + 0x603) & 4) == 0)) {
    piVar16 = param_1 + 0x44;
    iVar25 = 7;
LAB_42035804:
    if (((short)*piVar16 == 0) && ((short)piVar16[4] == 0)) {
      piVar16 = (int *)((int)piVar16 + 2);
      if (iVar25 != 0 && !(bool)((byte)(uVar4 >> 4) & 1)) goto code_r0x4203580f;
      uVar22 = (ushort)*(byte *)((int)param_1 + 0x336);
      puVar20 = (ushort *)((int)param_1 + 0x306);
      iVar25 = 7;
      while( true ) {
        uVar1 = *puVar20;
        puVar9 = puVar20 + 8;
        puVar20 = puVar20 + 1;
        uVar22 = uVar22 | uVar1 | *puVar9;
        if (iVar25 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
        iVar25 = iVar25 + -1;
      }
      if (uVar22 == 0) {
        piVar16 = param_1 + 0xd8;
        iVar25 = 7;
        while ((short)*piVar16 == 0) {
          piVar16 = (int *)((int)piVar16 + 2);
          if (iVar25 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) goto LAB_42035948;
          iVar25 = iVar25 + -1;
        }
      }
    }
    uVar1 = *(ushort *)(iVar11 + 0x122);
    frame.uStack_b8 = (uint)(uVar1 >> 3);
    if (((*(char *)(iVar11 + 0x124) == '\x10') && (uVar22 = uVar1 & 7, (uVar1 & 7) == 0)) &&
       (uVar23 = (uint)*(byte *)(iVar11 + 0x125), uVar23 != 0)) goto LAB_420359be;
    uVar3 = 0;
    frame.uStack_c8 = 0;
    uVar22 = 0;
    goto LAB_4203586b;
  }
  frame.uStack_b8 = (uint)(*(ushort *)(iVar11 + 0x122) >> 3);
  if ((*(char *)(iVar11 + 0x124) == '\x10') && ((*(ushort *)(iVar11 + 0x122) & 7) == 0)) {
    uVar23 = (uint)*(byte *)(iVar11 + 0x125);
    if (uVar23 == 0) {
      frame.uStack_c8 = 0;
      goto LAB_42035753;
    }
LAB_420359be:
    frame.uStack_c8 = 0;
    uVar18 = frame.uStack_b8 + 1;
    do {
      if (uVar5 <= uVar18) {
        uVar3 = 0;
        if (uVar22 == 0) goto LAB_42035781;
        goto LAB_42035753;
      }
      frame.uStack_c8 = frame.uStack_c8 + 1 & 0xff;
      uVar18 = uVar18 + 2;
    } while (frame.uStack_c8 < uVar23);
    if (uVar22 != 0) goto LAB_42035753;
    uVar3 = 0;
  }
  else {
    frame.uStack_c8 = 0;
LAB_42035753:
    uVar4 = uVar4 & 0xffffcfff;
    fw_sub_4039cbcc(iVar13,frame.local_94,uVar6);
    uVar4 = uVar4 & 0xffffcfff;
    uVar3 = fw_sub_4039dda0__gh_args5_r32(param_1[0xce],frame.local_94,uVar6,frame.apiStack_64,0x20);
    uVar22 = 1;
LAB_42035781:
    if (frame.uStack_c8 == 0) goto LAB_4203586b;
  }
  psVar12 = (short *)(frame.uStack_b8 + (int)param_4);
  psVar10 = psVar12 + frame.uStack_c8;
  do {
    if (((uint)((int)psVar12 - ((int)param_4 + -1)) < uVar5) && (sVar2 = *psVar12, sVar2 != 0)) {
      if ((*(byte *)((int)param_1 + 0x336) & 1) == 0) {
        psVar19 = (short *)((int)param_1 + 0x306);
        do {
          if (*psVar19 == sVar2) goto LAB_42035a39;
          psVar19 = psVar19 + 1;
        } while (psVar19 != (short *)((int)param_1 + 0x316));
LAB_420357d9:
        piVar16 = param_1 + 0x48;
        do {
          if ((short)*piVar16 == sVar2) goto LAB_42035a4a;
          piVar16 = (int *)((int)piVar16 + 2);
        } while (piVar16 != param_1 + 0x4c);
        if (uVar22 != 0) {
          uVar4 = uVar4 & 0xffffcfff;
          iVar11 = fw_sub_4039dd2c__gh_args2(param_1[0xce],2);
          if (iVar11 != 0) {
            *(undefined1 *)psVar12 = 0;
            *(undefined1 *)((int)psVar12 + 1) = 0;
          }
        }
      }
      else {
LAB_42035a39:
        ppiVar7 = frame.local_94;
        do {
          if (*(short *)ppiVar7 == sVar2) goto LAB_420357d9;
          ppiVar7 = (int **)((int)ppiVar7 + 2);
        } while (&frame.local_84 != ppiVar7);
LAB_42035a4a:
        *(undefined1 *)psVar12 = 0;
        *(undefined1 *)((int)psVar12 + 1) = 0;
      }
    }
    psVar12 = psVar12 + 1;
  } while (psVar12 != psVar10);
LAB_4203586b:
  ppiVar7 = &frame.local_84;
  ppiVar14 = frame.local_80;
  do {
    *ppiVar14 = (int *)0x0;
    ppiVar14 = ppiVar14 + 1;
  } while (frame.apiStack_64 != ppiVar14);
  iVar11 = 0;
  frame.local_84 = param_1 + 0x44;
  frame.iStack_6c = (int)frame.local_94 + (uint)frame.bStack_95 * 2;
  GH_SLICE1(frame.local_80[0],0) = 8;
  frame.local_80[1] = param_1 + 0xd8;
  frame.uStack_78 = 8;
  frame.ppiStack_74 = frame.apiStack_64;
  frame.uStack_70 = uVar3;
  frame.cStack_68 = (char)uVar6 - frame.bStack_95;
  frame.uStack_bc = 0;
  do {
    if (*(byte *)(ppiVar7 + 1) != 0) {
      puVar20 = (ushort *)*ppiVar7;
      puVar9 = puVar20 + *(byte *)(ppiVar7 + 1);
      do {
        uVar23 = (uint)*puVar20;
        if (uVar23 != 0) {
          if (iVar11 == 0) {
LAB_420358de:
            if (frame.uStack_c8 != 0) {
              uVar8 = 0xffffffff;
              uVar15 = frame.uStack_b8 + 1;
              uVar24 = 0xffffffff;
              puVar17 = (ushort *)((int)param_4 + frame.uStack_b8);
              uVar21 = 0;
              uVar18 = frame.uStack_c8;
              do {
                uVar18 = uVar18 - 1;
                if (uVar15 < uVar5) {
                  if (*puVar17 == uVar23) {
                    uVar18 = uVar15 - 1;
                    uVar24 = uVar21;
                    goto LAB_42035a15;
                  }
                  if (*puVar17 == 0) goto LAB_420358fe;
                  if (uVar8 == 0xffffffff) {
                    if (uVar21 < 0x20) {
                      if ((frame.uStack_bc >> (uVar21 & 0x1f) & 1) == 0) {
                        uVar8 = uVar21;
                      }
                    }
                    else {
                      uVar8 = uVar21;
                    }
                  }
                }
                else {
LAB_420358fe:
                  if (uVar24 == 0xffffffff) {
                    uVar24 = uVar21;
                  }
                }
                uVar21 = uVar21 + 1;
                uVar15 = uVar15 + 2;
                puVar17 = puVar17 + 1;
              } while (uVar18 != 0 && !(bool)((byte)(uVar4 >> 4) & 1));
              if (uVar24 == 0xffffffff) {
                if (uVar8 == 0xffffffff) goto joined_r0x42035937;
                uVar24 = uVar8;
              }
              uVar18 = uVar24 * 2 + frame.uStack_b8 & 0xffff;
              uVar15 = uVar18 + 1;
              if (uVar15 < uVar5) {
LAB_42035a15:
                *(char *)((int)param_4 + uVar18) = (char)uVar23;
                *(char *)((int)param_4 + uVar15) = (char)(uVar23 >> 8);
              }
              if ((int)uVar24 < 0x20) {
                frame.uStack_bc = frame.uStack_bc | 1U << 0x20 - (0x20 - (uVar24 & 0x1f));
              }
            }
          }
          else {
            do {
              puVar17 = (ushort *)(param_1 + 0x48);
              do {
                if (*puVar17 == uVar23) goto LAB_42035991;
                puVar17 = puVar17 + 1;
              } while (puVar17 != (ushort *)(param_1 + 0x4c));
              if ((uVar22 & iVar11 == 3) == 0) goto LAB_420358de;
              uVar4 = uVar4 & 0xffffcfff;
              iVar13 = fw_sub_4039dd2c(param_1[0xce],2,uVar23);
              if (iVar13 == 0) goto LAB_420358de;
LAB_42035991:
              puVar20 = puVar20 + 1;
              if (puVar9 == puVar20) goto LAB_4203593e;
              uVar23 = (uint)*puVar20;
            } while (uVar23 != 0);
          }
        }
joined_r0x42035937:
        puVar20 = puVar20 + 1;
      } while (puVar9 != puVar20);
    }
LAB_4203593e:
    iVar11 = iVar11 + 1;
    ppiVar7 = ppiVar7 + 2;
  } while (iVar11 != 4);
LAB_42035948:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
code_r0x4203580f:
  iVar25 = iVar25 + -1;
  goto LAB_42035804;
}

/* Native entry 0x42035ac4. 0 conflicting call view(s).
 * SHA-256 7a62ff37b556edd4983164b092a0f9b9adebfddfd0c9d7923f9f40ce2baf9241 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035ac4 FUN_42035ac4 */

void fw_sub_42035ac4(int *param_1, int param_2, uint param_3, uint param_4)
{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  ushort *puVar9;
  ushort uVar10;
  uint *puVar11;
  ushort uVar12;
  ushort *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  uint uVar20;
  int iVar21;

  uVar8 = (undefined1)param_1[0xdc];
  *(undefined1 *)(param_1 + 0xdc) = 0;
  uVar15 = param_4 & 0x3f;
  if ((param_4 & 0x40) == 0) {
    cVar2 = (char)param_4;
    if (param_2 == 1) {
      if (0xfb < (param_3 - 4 & 0xffff)) goto LAB_42035ba7;
      uVar17 = param_3 >> 5 & 7;
      puVar14 = (uint *)(param_1 + uVar17 + 0x34);
      puVar11 = (uint *)(param_1 + uVar17 + 0x3c);
      uVar20 = *puVar14;
      uVar5 = uVar20 >> (param_3 & 0x1f);
      uVar18 = *puVar11 >> (param_3 & 0x1f);
      uVar4 = uVar5 & 1;
      uVar6 = uVar18 & 1;
      if (uVar15 == 1) {
        if (cVar2 < '\0') {
          if (((uVar6 ^ 1) & uVar4) != 0) goto LAB_42035ba7;
          uVar5 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
          *puVar14 = uVar5 | uVar20;
          uVar5 = uVar5 ^ 0xffffffff;
        }
        else {
          uVar5 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
          param_1[uVar17 + 0x4d] = param_1[uVar17 + 0x4d] | uVar5;
          puVar16 = (uint *)(param_1 + uVar17 + 0x55);
          *puVar16 = uVar5 & *puVar16 ^ *puVar16;
          if (((uVar6 ^ 1) & uVar4) != 0) goto LAB_42035ba7;
          uVar15 = uVar5 | *puVar14;
LAB_42035e6a:
          *puVar14 = uVar15;
          uVar5 = uVar5 ^ 0xffffffff;
        }
      }
      else {
        if (uVar15 == 2) {
          if (cVar2 < '\0') {
            if (((uVar4 ^ 1) & uVar6) != 0) goto LAB_42035ba7;
            uVar15 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
            uVar20 = uVar15 & uVar20 ^ uVar20;
          }
          else {
            uVar15 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
            param_1[uVar17 + 0x4d] = param_1[uVar17 + 0x4d] & (uVar15 ^ 0xffffffff);
            param_1[uVar17 + 0x55] = param_1[uVar17 + 0x55] | uVar15;
            if (((uVar4 ^ 1) & uVar6) != 0) goto LAB_42035ba7;
            uVar20 = (uVar15 ^ 0xffffffff) & *puVar14;
          }
          *puVar14 = uVar20;
          *puVar11 = uVar15 | *puVar11;
          goto LAB_42035b84;
        }
        if (uVar15 != 0) goto LAB_42035ba7;
        if (param_4 == 0) {
          uVar5 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
          uVar15 = uVar5 ^ 0xffffffff;
          param_1[uVar17 + 0x4d] = param_1[uVar17 + 0x4d] & uVar15;
          param_1[uVar17 + 0x55] = param_1[uVar17 + 0x55] & uVar15;
          if (((uVar4 ^ 1) & (uVar6 ^ 1)) != 0) goto LAB_42035ba7;
          uVar15 = uVar15 & *puVar14;
          goto LAB_42035e6a;
        }
        if (((uVar5 | uVar18) & 1) == 0) goto LAB_42035ba7;
        uVar5 = 1U << 0x20 - (0x20 - (param_3 & 0x1f)) ^ 0xffffffff;
        *puVar14 = uVar5 & uVar20;
      }
      *puVar11 = uVar5 & *puVar11;
    }
    else if (param_2 == 2) {
      if (param_3 == 0) goto LAB_42035ba7;
      puVar13 = (ushort *)(param_1 + 0x44);
      puVar9 = (ushort *)(param_1 + 0x48);
      iVar21 = 7;
      while (uVar10 = *puVar13, puVar13 = puVar13 + 1, uVar10 != param_3) {
        if (iVar21 == 0) {
          uVar4 = 0;
          goto LAB_42035bcf;
        }
        iVar21 = iVar21 + -1;
      }
      uVar4 = 1;
LAB_42035bcf:
      do {
        uVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        if (uVar10 == param_3) {
          iVar21 = 1;
          goto LAB_42035be6;
        }
      } while (puVar9 != (ushort *)(param_1 + 0x4c));
      iVar21 = 0;
LAB_42035be6:
      if (uVar15 == 1) {
        iVar7 = 0;
      }
      else if (uVar15 == 2) {
        iVar7 = 1;
        uVar15 = 0;
      }
      else {
        if (uVar15 != 0) goto LAB_42035ba7;
        iVar7 = 0;
      }
      if (-1 < cVar2) {
        fw_leaf_42037144_update_set(param_1 + 0x5d,param_3,uVar15);
        fw_leaf_42037144_update_set(param_1 + 0x61,param_3,iVar7);
      }
      if ((uVar15 == uVar4) && (iVar7 == iVar21)) goto LAB_42035ba7;
      fw_leaf_42037144_update_set(param_1 + 0x44,param_3,uVar15);
      fw_leaf_42037144_update_set(param_1 + 0x48,param_3,iVar7);
    }
    else {
      if ((param_2 != 0) || (0xf < param_3)) goto LAB_42035ba7;
      if (uVar15 == 0) {
        uVar10 = *(ushort *)((int)param_1 + 0xca);
        uVar12 = *(ushort *)(param_1 + 0x33);
        uVar4 = (int)(uint)uVar10 >> (param_3 & 0x1f);
        uVar5 = (int)(uint)uVar12 >> (param_3 & 0x1f);
        if (param_4 == 0) {
          uVar19 = (ushort)(0xfffffffefffffffe >> 0x20 - (param_3 & 0x1f));
          uVar3 = uVar19 & *(ushort *)(param_1 + 0x4c);
          uVar4 = uVar4 & 1;
          uVar5 = uVar5 & 1;
          uVar15 = 0;
LAB_42035b1d:
          *(ushort *)(param_1 + 0x4c) = uVar3;
          *(ushort *)((int)param_1 + 0x132) = uVar19 & *(ushort *)((int)param_1 + 0x132);
          if ((uVar4 == uVar15) && (uVar5 != 1)) goto LAB_42035ba7;
          uVar19 = (ushort)(1U << 0x20 - (0x20 - (param_3 & 0x1f)));
          if (uVar15 == 0) {
            *(ushort *)((int)param_1 + 0xca) = uVar10 & (uVar19 ^ 0xffff);
          }
          else {
            *(ushort *)((int)param_1 + 0xca) = uVar19 | uVar10;
          }
          uVar12 = (uVar19 ^ 0xffff) & uVar12;
        }
        else {
          if (((uVar5 | uVar4) & 1) == 0) goto LAB_42035ba7;
          uVar19 = (ushort)(0xfffffffefffffffe >> 0x20 - (param_3 & 0x1f));
          *(ushort *)((int)param_1 + 0xca) = uVar10 & uVar19;
          uVar12 = uVar19 & uVar12;
        }
      }
      else {
        if ((*param_1 == 0) || ((uint)*(byte *)(*param_1 + 0xca) <= (param_3 & 0xff)))
        goto LAB_42035ba7;
        uVar10 = *(ushort *)((int)param_1 + 0xca);
        uVar12 = *(ushort *)(param_1 + 0x33);
        uVar4 = (int)(uint)uVar10 >> (param_3 & 0x1f) & 1;
        uVar5 = (int)(uint)uVar12 >> (param_3 & 0x1f) & 1;
        if (uVar15 != 1) {
          if (uVar15 != 2) goto LAB_42035ba7;
          if (cVar2 < '\0') {
            if (((uVar4 ^ 1) & uVar5) != 0) goto LAB_42035ba7;
            uVar19 = (ushort)(1U << 0x20 - (0x20 - (param_3 & 0x1f)));
            uVar10 = uVar19 & uVar10 ^ uVar10;
          }
          else {
            uVar19 = (ushort)(1U << 0x20 - (0x20 - (param_3 & 0x1f)));
            *(ushort *)((int)param_1 + 0x132) = uVar19 | *(ushort *)((int)param_1 + 0x132);
            *(ushort *)(param_1 + 0x4c) = (uVar19 ^ 0xffff) & *(ushort *)(param_1 + 0x4c);
            if (((uVar4 ^ 1) & uVar5) != 0) goto LAB_42035ba7;
            uVar10 = uVar10 & (uVar19 ^ 0xffff);
          }
          *(ushort *)((int)param_1 + 0xca) = uVar10;
          *(ushort *)(param_1 + 0x33) = uVar19 | uVar12;
          goto LAB_42035b84;
        }
        if (-1 < cVar2) {
          uVar15 = 1;
          uVar19 = (ushort)(1U << 0x20 - (0x20 - (param_3 & 0x1f)));
          uVar3 = uVar19 | *(ushort *)(param_1 + 0x4c);
          uVar19 = uVar19 ^ 0xffff;
          goto LAB_42035b1d;
        }
        if (((uVar5 ^ 1) & uVar4) != 0) goto LAB_42035ba7;
        uVar19 = (ushort)(1U << 0x20 - (0x20 - (param_3 & 0x1f)));
        *(ushort *)((int)param_1 + 0xca) = uVar10 | uVar19;
        uVar12 = (uVar19 ^ 0xffff) & uVar12;
      }
      *(ushort *)(param_1 + 0x33) = uVar12;
    }
  }
  else if (param_2 == 1) {
    if (0xff < param_3) goto LAB_42035ba7;
    uVar6 = param_1[(param_3 >> 5 & 7) + 0xd0];
    uVar5 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
    uVar4 = uVar5 | uVar6;
    if (uVar15 != 1) {
      uVar4 = uVar5 & uVar6 ^ uVar6;
    }
    param_1[(param_3 >> 5 & 7) + 0xd0] = uVar4;
  }
  else if (param_2 == 2) {
    fw_leaf_42037144_update_set(param_1 + 0xd8,param_3,uVar15 == 1);
  }
  else {
    if ((param_2 != 0) || (0xf < param_3)) goto LAB_42035ba7;
    uVar10 = *(ushort *)((int)param_1 + 0x33e);
    uVar12 = (ushort)(1U << 0x20 - (0x20 - (param_3 & 0x1f)));
    uVar19 = uVar10 | uVar12;
    if (uVar15 != 1) {
      uVar19 = uVar12 & uVar10 ^ uVar10;
    }
    *(ushort *)((int)param_1 + 0x33e) = uVar19;
  }
LAB_42035b84:
  if (param_1[0xdd] != 0) {
    bVar1 = *(byte *)(param_1 + 0xde);
    if (bVar1 < 0x10) {
      *(byte *)(param_1 + 0xde) = bVar1 + 1;
      puVar9 = (ushort *)((uint)bVar1 * 4 + param_1[0xdd]);
      *puVar9 = (ushort)param_2 | (ushort)(param_4 << 8);
      puVar9[1] = (ushort)param_3;
    }
  }
  uVar8 = 1;
LAB_42035ba7:
  *(undefined1 *)(param_1 + 0xdc) = uVar8;
  return;
}

/* Native entry 0x42035f48. 0 conflicting call view(s).
 * SHA-256 55d378a2177984498bc3404c1ff0d86c64549ba4c9c7156767d790ca4fd5c07f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035f48 FUN_42035f48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42035f48(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar5 = *(int *)(param_1 + 0x374);
  if (iVar5 == 0) {
LAB_4203601e:
    fw_sub_42035ac4(param_1,param_2,param_3,param_4);
    return;
  }
  uVar9 = (uint)*(byte *)(param_1 + 0x37e);
  if (uVar9 == 0) {
    iVar7 = fw_sub_42037094(param_1,param_2,param_3);
    if (iVar7 == 0) goto LAB_4203601e;
    uVar8 = (uint)*(byte *)(iVar5 + 0x44);
    uVar2 = (uint)*(byte *)(param_1 + 0x37f);
    bVar6 = 1;
    if (uVar8 == 0) {
      iVar7 = *(int *)(iVar5 + 0x40);
      uVar9 = 0;
      goto LAB_42036015;
    }
LAB_42035f67:
    uVar2 = uVar2 + uVar9;
    iVar5 = *(int *)(iVar5 + 0x40);
    uVar1 = (ushort)param_2 | (ushort)(param_4 << 8);
    if (uVar2 < uVar8) goto LAB_42035f7b;
  }
  else {
    uVar8 = (uint)*(byte *)(iVar5 + 0x44);
    uVar2 = (uint)*(byte *)(param_1 + 0x37f);
    bVar6 = *(byte *)(param_1 + 0x37e) + 1;
    if (uVar9 != uVar8) goto LAB_42035f67;
    iVar7 = *(int *)(iVar5 + 0x40);
    if (uVar9 <= uVar2) {
LAB_42036015:
      uVar2 = uVar2 - uVar9;
    }
    puVar4 = (undefined1 *)(iVar7 + uVar2 * 4);
    fw_sub_42035ac4(param_1,*puVar4,*(undefined2 *)(puVar4 + 2),puVar4[1]);
    uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x374) + 0x44);
    uVar9 = *(byte *)(param_1 + 0x37f) + 1;
    uVar2 = uVar9 & 0xff;
    if (uVar8 <= uVar9) {
      uVar2 = uVar2 - uVar8 & 0xff;
    }
    bVar6 = *(byte *)(param_1 + 0x37e);
    *(char *)(param_1 + 0x37f) = (char)uVar2;
    uVar8 = (uint)*(byte *)(iVar5 + 0x44);
    uVar2 = uVar2 + (bVar6 - 1 & 0xff);
    iVar5 = *(int *)(iVar5 + 0x40);
    uVar1 = (ushort)param_2 | (ushort)(param_4 << 8);
    if (uVar2 < uVar8) goto LAB_42035f7b;
  }
  uVar2 = uVar2 - uVar8;
LAB_42035f7b:
  puVar3 = (ushort *)(iVar5 + uVar2 * 4);
  *puVar3 = uVar1;
  puVar3[1] = (ushort)param_3;
  *(byte *)(param_1 + 0x37e) = bVar6;
  return;
}

/* Native entry 0x42036030. 0 conflicting call view(s).
 * SHA-256 1db007ad71a60b54be476cb3ac5579540128c8faaab02e92ad8508f2ea25f2af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036030 FUN_42036030 */

void fw_sub_42036030(int *param_1, int param_2)
{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  *param_1 = param_2;
  uVar12 = 0;
  fw_sub_420352e4(param_1);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (*(byte *)(param_1 + 0x2e) == 0) {
    iVar6 = 0;
    iVar9 = 0;
    iVar10 = 0;
    iVar11 = 0;
  }
  else {
    iVar9 = 0;
    uVar8 = (uint)*(byte *)(param_1 + 0x2e) * 0x10 - 0x10 >> 4;
    piVar3 = param_1 + 0xe;
    iVar6 = 0;
    while( true ) {
      iVar6 = iVar6 + (short)*piVar3;
      iVar9 = iVar9 + *(short *)((int)piVar3 + 2);
      piVar3 = piVar3 + 4;
      if (uVar8 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
      uVar8 = uVar8 - 1;
    }
    iVar10 = iVar9 >> 0x1f;
    iVar11 = iVar6 >> 0x1f;
  }
  pcVar4 = (code *)param_1[1];
  pcVar7 = pcVar4 + iVar6;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  iVar6 = (uint)(pcVar7 < pcVar4) + ((int)pcVar4 >> 0x1f) + iVar11;
  if ((iVar6 < -1) || ((iVar6 == -1 && (pcVar7 < (code *)0xc0000000)))) {
    pcVar7 = (code *)0xc0000000;
  }
  else if ((0 < iVar6) || ((iVar6 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar7)))) {
    pcVar7 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar4 = (code *)param_1[2];
  param_1[1] = (int)pcVar7;
  pcVar7 = pcVar4 + iVar9;
  iVar6 = (uint)(pcVar7 < pcVar4) + ((int)pcVar4 >> 0x1f) + iVar10;
  if ((iVar6 < -1) || ((iVar6 == -1 && (pcVar7 < (code *)0xc0000000)))) {
    param_1[2] = -0x40000000;
    cVar1 = *(char *)(param_2 + 0xd8);
  }
  else {
    if ((0 < iVar6) || ((iVar6 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar7)))) {
      pcVar7 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    param_1[2] = (int)pcVar7;
    cVar1 = *(char *)(param_2 + 0xd8);
  }
  if (cVar1 == '\0') {
    uVar2 = 0xff;
    uVar5 = 0xff;
  }
  else if (cVar1 == '\x01') {
    uVar2 = 0;
    uVar5 = 0xff;
  }
  else {
    uVar2 = 0;
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x32) = uVar2;
  *(undefined1 *)((int)param_1 + 0xc9) = uVar5;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  memset(param_1 + 0xb9,0,0x20);
  memset((void *)((int)param_1 + 0x326),0,0x10);
  return;
}

/* Native entry 0x42036144. 0 conflicting call view(s).
 * SHA-256 116e1616d21c6c7b056e02db9cd9818f2df61c39c4df55d2b783270241d0f1e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036144 FUN_42036144 */

void fw_sub_42036144(void *param_1, undefined4 param_2)
{
  memset(param_1,0,0x380);
  fw_sub_4203526c(param_1);
  fw_sub_42036030(param_1,param_2);
  return;
}

/* Native entry 0x42036164. 0 conflicting call view(s).
 * SHA-256 ff77cd5bb5d27d2b50801c7c65d7be268e192b05bc79a6717def6f3773bc076f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036164 FUN_42036164 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42036164(
    int param_1, short param_2, short param_3, short param_4, short param_5,
    undefined4 param_6, int param_7, int param_8, uint param_9)
{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;

  pcVar1 = (code *)(int)param_2;
  pcVar6 = pcVar1 + *(int *)(param_1 + 4);
  iVar4 = (uint)(pcVar6 < pcVar1) + (*(int *)(param_1 + 4) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  pcVar1 = (code *)(int)param_3;
  pcVar2 = (code *)(int)param_4;
  pcVar3 = (code *)(int)param_5;
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar6 < (code *)0xc0000000)))) {
    pcVar6 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar6)))) {
    pcVar6 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar5 = pcVar1 + *(int *)(param_1 + 8);
  *(code **)(param_1 + 4) = pcVar6;
  iVar4 = (uint)(pcVar5 < pcVar1) + (*(int *)(param_1 + 8) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar1 = pcVar2 + *(int *)(param_1 + 0xc);
  *(code **)(param_1 + 8) = pcVar5;
  iVar4 = (uint)(pcVar1 < pcVar2) + (*(int *)(param_1 + 0xc) >> 0x1f) + ((int)pcVar2 >> 0x1f);
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar1 < (code *)0xc0000000)))) {
    pcVar1 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar1)))) {
    pcVar1 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar2 = pcVar3 + *(int *)(param_1 + 0x10);
  *(code **)(param_1 + 0xc) = pcVar1;
  iVar4 = (uint)(pcVar2 < pcVar3) + (*(int *)(param_1 + 0x10) >> 0x1f) + ((int)pcVar3 >> 0x1f);
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar2 < (code *)0xc0000000)))) {
    pcVar2 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (&UNK_40000001 <= pcVar2)))) {
    pcVar2 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  *(code **)(param_1 + 0x10) = pcVar2;
  if ((param_9 != 0) && (param_2 != 0 || param_3 != 0)) {
    if (*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x2c) == 0) {
      *(int *)(param_1 + 0x30) = param_7;
      *(int *)(param_1 + 0x34) = param_8;
    }
    *(uint *)(param_1 + 0x28) = param_9 + param_7;
    *(uint *)(param_1 + 0x2c) = param_8 + (uint)(param_9 + param_7 < param_9);
  }
  return;
}

/* Native entry 0x4203629c. 1 conflicting call view(s).
 * SHA-256 681bd153b950c57fb915faba878193aebf749fa54270d0624fe5f781332553a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203629c FUN_4203629c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203629c(
    int param_1, short param_2, short param_3, undefined4 param_4, int param_5,
    int param_6 , uint param_7, uint param_8, uint param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      uint uStack_44;
      byte pad_1_iStack_3c[4];
      int iStack_3c;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar6 = 1;
  if ((((param_7 == 0) || (param_8 == 0 || param_7 == 0)) || (param_9 == 0)) ||
     (uVar9 = (uint)(param_8 < param_7), param_8 < param_7)) {
LAB_420363ea:
    fw_sub_42036164__gh_args4(param_1,(int)param_2,(int)param_3,0);
    return;
  }
  uVar4 = param_8 + 0x119;
  uVar7 = (uint)(uVar4 < 0x119);
  frame.iStack_3c = 4;
  uVar2 = uVar7;
  uVar10 = param_8;
  uVar3 = uVar4;
  uVar8 = uVar9;
  frame.uStack_44 = uVar9;
  while( true ) {
    if (((uVar8 == 0) && (uVar10 <= param_9)) && ((uVar2 != 0 || (param_9 <= uVar3)))) {
      if (frame.uStack_44 != 0) goto LAB_4203638c;
      frame.uStack_44 = uVar6;
    }
    uVar8 = (uVar10 + param_8 < uVar10) + uVar8;
    uVar6 = uVar6 + 1 & 0xff;
    uVar2 = (uint)(uVar3 + uVar4 < uVar3) + uVar2 + uVar7;
    frame.iStack_3c = frame.iStack_3c + -1;
    if (frame.iStack_3c == 0) break;
    uVar10 = uVar10 + param_8;
    uVar3 = uVar3 + uVar4;
  }
  if (frame.uStack_44 == 0) {
    uVar9 = 0;
  }
  else if (param_2 == 0 && param_3 == 0) {
    frame.uStack_44 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xb8);
    if (bVar1 < 8) {
      iVar5 = param_1 + (uint)bVar1 * 0x10;
      *(undefined4 *)(iVar5 + 0x3c) = 0;
      *(uint *)(iVar5 + 0x38) = CONCAT22(param_3,param_2);
      *(uint *)(iVar5 + 0x40) = param_7 + param_5;
      *(uint *)(iVar5 + 0x44) = param_6 + (uint)(param_7 + param_5 < param_7);
      *(ushort *)(param_1 + 0xb8) = bVar1 + 1 & 0xff | (ushort)(frame.uStack_44 << 8);
      *(uint *)(param_1 + 0xbc) = param_9;
      return;
    }
LAB_4203638c:
    frame.uStack_44 = 0;
  }
  uVar3 = 1;
  frame.iStack_3c = 4;
  uVar6 = param_8;
  uVar2 = uVar4;
  uVar10 = uVar7;
  do {
    if (((uVar9 == 0) && (uVar6 <= param_9)) && ((uVar10 != 0 || (param_9 <= uVar2)))) {
      if (frame.uStack_44 != 0) goto LAB_420363ea;
      frame.uStack_44 = uVar3;
    }
    uVar9 = (uVar6 + param_8 < uVar6) + uVar9;
    uVar3 = uVar3 + 1 & 0xff;
    uVar10 = (uint)(uVar2 + uVar4 < uVar2) + uVar10 + uVar7;
    frame.iStack_3c = frame.iStack_3c + -1;
    if (frame.iStack_3c == 0) goto LAB_420363ea;
    uVar6 = uVar6 + param_8;
    uVar2 = uVar2 + uVar4;
  } while( true );
}

/* Native entry 0x42036448. 0 conflicting call view(s).
 * SHA-256 1359acc4880fd903c3aadc2fde59e252d6341e45f0084c76f123559528eef7b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036448 FUN_42036448 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42036448(undefined4 *param_1)
{
  undefined4 *puVar1;
  short *psVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (*(byte *)(param_1 + 0x2e) == 0) {
    iVar4 = 0;
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0x2e) * 0x10 - 0x10 >> 4;
    iVar8 = 0;
    psVar2 = (short *)(param_1 + 0xe);
    iVar4 = 0;
    while( true ) {
      iVar4 = iVar4 + *psVar2;
      iVar8 = iVar8 + psVar2[1];
      psVar2 = psVar2 + 8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    }
    iVar10 = iVar8 >> 0x1f;
    iVar9 = iVar4 >> 0x1f;
  }
  pcVar3 = (code *)param_1[1];
  pcVar5 = pcVar3 + iVar4;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  iVar4 = (uint)(pcVar5 < pcVar3) + ((int)pcVar3 >> 0x1f) + iVar9;
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar3 = (code *)param_1[2];
  param_1[1] = pcVar5;
  pcVar5 = pcVar3 + iVar8;
  iVar4 = (uint)(pcVar5 < pcVar3) + ((int)pcVar3 >> 0x1f) + iVar10;
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (&UNK_40000001 <= pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  param_1[2] = pcVar5;
  iVar4 = 3;
  puVar1 = param_1;
  while( true ) {
    puVar7 = puVar1 + 1;
    pcVar3 = (code *)*puVar7;
    pcVar5 = pcVar3 + puVar1[5];
    iVar8 = (uint)(pcVar5 < pcVar3) + ((int)puVar1[5] >> 0x1f) + ((int)pcVar3 >> 0x1f);
    if ((iVar8 < -1) || ((iVar8 == -1 && (pcVar5 < (code *)0xc0000000)))) {
      pcVar5 = (code *)0xc0000000;
    }
    else if ((0 < iVar8) || ((iVar8 == 0 && (&UNK_40000001 <= pcVar5)))) {
      pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    *puVar7 = 0;
    puVar1[5] = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    puVar1 = puVar7;
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}

/* Native entry 0x42036580. 0 conflicting call view(s).
 * SHA-256 e312d2ae9746d9a3069388556a3c28f74911330c28cef8f09bb1cd14d13518fc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036580 FUN_42036580 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42036580(undefined4 param_1, undefined1 param_2, undefined2 param_3, byte param_4)
{
  if (param_4 < 3) {
    fw_sub_42035f48(param_1,param_2,param_3,param_4 | 0x80);
    return;
  }
  return;
}

/* Native entry 0x420365a0. 0 conflicting call view(s).
 * SHA-256 71c5fc0d3ca704916c1aba25b38a4b1ce8d4bac515fc317ce0013d53b12144d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420365a0 FUN_420365a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_invoke_420365a0(undefined4 param_1, undefined1 param_2, undefined2 param_3, uint param_4)
{
  fw_sub_42035f48(param_1,param_2,param_3,(param_4 & 0xff) + 0x40);
  return;
}

/* Native entry 0x420365b8. 0 conflicting call view(s).
 * SHA-256 795466f0284a25043494ac6b99c3f55ad4524eb04f5ecb153996ea40ce2660c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420365b8 FUN_420365b8 */

void fw_sub_420365b8(int param_1)
{
  short *psVar1;
  ushort *puVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  ushort *puVar8;
  uint *puVar9;
  ushort uVar10;
  int iVar11;

  if (*(short *)(param_1 + 0xca) == 0 && *(short *)(param_1 + 0xcc) == 0) {
    puVar9 = (uint *)(param_1 + 0x220);
    iVar11 = 0x1f;
    uVar5 = 0;
    while( true ) {
      uVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      uVar5 = uVar5 | uVar7 ^ 0x640064;
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
    }
    if (uVar5 == 0) {
      puVar9 = (uint *)(param_1 + 0xd0);
      iVar11 = 7;
      uVar5 = 0;
      while( true ) {
        uVar7 = *puVar9;
        puVar4 = puVar9 + 8;
        puVar9 = puVar9 + 1;
        uVar5 = uVar5 | uVar7 | *puVar4;
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
      }
      if (uVar5 == 0) {
        psVar6 = (short *)(param_1 + 0x110);
        iVar11 = 7;
        while ((*psVar6 == 0 && (psVar1 = psVar6 + 8, psVar6 = psVar6 + 1, *psVar1 == 0))) {
          if (iVar11 == 0) {
            uVar5 = (uint)*(byte *)(param_1 + 0x304);
            puVar9 = (uint *)(param_1 + 0x2a4);
            iVar11 = 7;
            while( true ) {
              uVar7 = *puVar9;
              puVar4 = puVar9 + 8;
              puVar9 = puVar9 + 1;
              uVar5 = uVar5 | uVar7 | *puVar4;
              if (iVar11 == 0) break;
              iVar11 = iVar11 + -1;
            }
            if (uVar5 == 0) {
              uVar10 = (ushort)*(byte *)(param_1 + 0x336);
              puVar8 = (ushort *)(param_1 + 0x306);
              iVar11 = 7;
              while( true ) {
                uVar3 = *puVar8;
                puVar2 = puVar8 + 8;
                puVar8 = puVar8 + 1;
                uVar10 = uVar10 | uVar3 | *puVar2;
                if (iVar11 == 0) break;
                iVar11 = iVar11 + -1;
              }
              if (uVar10 == 0) {
                iVar11 = fw_sub_4039c324(param_1);
                goto LAB_420365ed;
              }
            }
            iVar11 = 1;
            goto LAB_420365ed;
          }
          iVar11 = iVar11 + -1;
        }
      }
    }
  }
  iVar11 = 1;
LAB_420365ed:
  memset((void *)(param_1 + 4),0,0x10);
  memset((void *)(param_1 + 0x14),0,0x10);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  memset((void *)(param_1 + 0x38),0,0x90);
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  memset((void *)(param_1 + 0xd0),0,0x20);
  memset((void *)(param_1 + 0xf0),0,0x20);
  memset((void *)(param_1 + 0x110),0,0x10);
  memset((void *)(param_1 + 0x120),0,0x10);
  memset((void *)(param_1 + 0x130),0,100);
  *(undefined2 *)(param_1 + 0x33e) = 0;
  memset((void *)(param_1 + 0x340),0,0x20);
  memset((void *)(param_1 + 0x360),0,0x10);
  fw_sub_4203526c(param_1);
  *(undefined2 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined1 *)(param_1 + 0x1ec) = 0;
  memset((void *)(param_1 + 0x2a4),0,0x20);
  memset((void *)(param_1 + 0x2c4),0,0x20);
  memset((void *)(param_1 + 0x2e4),0,0x20);
  *(undefined1 *)(param_1 + 0x304) = 0;
  memset((void *)(param_1 + 0x306),0,0x10);
  memset((void *)(param_1 + 0x316),0,0x10);
  memset((void *)(param_1 + 0x326),0,0x10);
  *(undefined1 *)(param_1 + 0x336) = 0;
  *(undefined1 *)(param_1 + 0x37e) = 0;
  *(undefined1 *)(param_1 + 0x378) = 0;
  *(char *)(param_1 + 0x379) = (char)iVar11;
  if (iVar11 != 0) {
    *(undefined1 *)(param_1 + 0x370) = 1;
  }
  return;
}

/* Native entry 0x420367ac. 0 conflicting call view(s).
 * SHA-256 0b891d8770ffc164ddd44e5bca0ccb15a2751904cda9184b80ae1c4a7a84ff3c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420367ac FUN_420367ac */

void fw_sub_420367ac(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;

  uVar21 = 0;
  if (*(char *)(param_1 + 0x37e) != '\0') {
    uVar6 = 0;
    do {
      uVar9 = (uint)*(byte *)(param_1 + 0x37f);
      uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x374) + 0x44);
      uVar15 = uVar9 + uVar6;
      iVar20 = *(int *)(*(int *)(param_1 + 0x374) + 0x40);
      if (uVar15 < uVar7) {
        uVar15 = (uVar15 & 0xffff) << 2;
      }
      else {
        uVar15 = (uVar15 - uVar7) * 4;
      }
      pcVar8 = (char *)(iVar20 + uVar15);
      uVar15 = (uint)(byte)pcVar8[1];
      bVar13 = -((0x3f < uVar15) + -1);
      bVar5 = bVar13 & uVar6 != 0;
      if ((bVar13 & uVar6 != 0) != 0) {
        iVar10 = uVar9 - 1;
        uVar16 = (uVar9 - uVar7) * 4;
        do {
          uVar11 = uVar9 - iVar10;
          uVar18 = uVar16;
          if (uVar9 < uVar7) {
            uVar18 = uVar9 << 2;
          }
          pcVar19 = (char *)(iVar20 + uVar18);
          bVar13 = bVar5;
          if ((*pcVar19 == *pcVar8) &&
             (bVar13 = 1, *(short *)(pcVar19 + 2) == *(short *)(pcVar8 + 2))) {
            bVar13 = 0;
          }
          uVar9 = uVar9 + 1;
          uVar16 = uVar16 + 4;
        } while ((bVar13 & (uVar11 & 0xff) < (uVar6 & 0xff)) != 0);
      }
      if (bVar13 != 0) {
        uVar7 = (uint)*(ushort *)(pcVar8 + 2);
        if (uVar15 == 1) {
LAB_4203696b:
          uVar16 = 0;
          uVar9 = uVar15;
LAB_4203696f:
          cVar14 = *pcVar8;
          if (cVar14 == '\0') {
            if (uVar7 < 0x10) {
              uVar11 = (int)(uint)*(ushort *)(param_1 + 0xca) >> (uVar7 & 0x1f) & 1;
              uVar18 = (int)(uint)*(ushort *)(param_1 + 0xcc) >> (uVar7 & 0x1f) & 1;
              goto LAB_42036994;
            }
          }
          else if (cVar14 == '\x01') {
            if (uVar7 < 0x100) {
              iVar20 = (*(ushort *)(pcVar8 + 2) >> 5 & 7) * 4 + param_1;
              uVar11 = *(uint *)(iVar20 + 0xd0) >> (uVar7 & 0x1f) & 1;
              uVar18 = *(uint *)(iVar20 + 0xf0) >> (uVar7 & 0x1f) & 1;
              goto LAB_42036994;
            }
          }
          else if (cVar14 == '\x02') {
            puVar17 = (ushort *)(param_1 + 0x110);
            puVar12 = (ushort *)(param_1 + 0x120);
            iVar20 = 7;
            while (uVar1 = *puVar17, puVar17 = puVar17 + 1, uVar1 != uVar7) {
              if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) {
                uVar11 = 0;
                goto LAB_420369f8;
              }
              iVar20 = iVar20 + -1;
            }
            uVar11 = 1;
LAB_420369f8:
            do {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              if (uVar1 == uVar7) {
                uVar18 = 1;
                goto LAB_42036994;
              }
            } while ((ushort *)(param_1 + 0x130) != puVar12);
            uVar18 = 0;
LAB_42036994:
            if ((uVar11 != uVar9) || (uVar18 != uVar16)) goto LAB_42036881;
          }
        }
        else {
          if (uVar15 == 2) {
            uVar16 = 1;
            uVar9 = 0;
            goto LAB_4203696f;
          }
          if (uVar15 == 0) goto LAB_4203696b;
          cVar14 = *pcVar8;
        }
        uVar21 = uVar21 & 0xffffcfff;
        fw_sub_42035ac4(param_1,cVar14,uVar7,uVar15);
        pcVar8[1] = pcVar8[1] | 0x80;
      }
LAB_42036881:
      uVar6 = uVar6 + 1;
      uVar7 = (uint)*(byte *)(param_1 + 0x37e);
    } while ((uVar6 & 0xff) < uVar7);
    if (uVar7 != 0) {
      iVar20 = *(int *)(param_1 + 0x374);
      bVar13 = *(byte *)(param_1 + 0x37f);
      iVar10 = *(int *)(iVar20 + 0x40);
      uVar9 = 0;
      uVar6 = (uint)bVar13;
      do {
        uVar7 = uVar7 - 1;
        uVar16 = (uint)*(byte *)(iVar20 + 0x44);
        uVar15 = (uVar6 & 0xffff) << 2;
        if (uVar16 <= uVar6) {
          uVar15 = (uVar6 - uVar16) * 4;
        }
        puVar12 = (ushort *)(iVar10 + uVar15);
        uVar1 = *puVar12;
        uVar15 = uVar9 + bVar13;
        if ((uVar1 & 0x8000) == 0) {
          uVar2 = puVar12[1];
          uVar9 = uVar9 + 1 & 0xff;
          if (uVar16 <= uVar15) {
            uVar15 = uVar15 - uVar16;
          }
          puVar12 = (ushort *)(iVar10 + uVar15 * 4);
          *puVar12 = uVar1;
          puVar12[1] = uVar2;
        }
        uVar6 = uVar6 + 1;
      } while (uVar7 != 0 && !(bool)((byte)(uVar21 >> 4) & 1));
      goto LAB_420368e3;
    }
  }
  uVar9 = 0;
LAB_420368e3:
  *(char *)(param_1 + 0x37e) = (char)uVar9;
  sVar3 = *(short *)(param_1 + 0x130);
  sVar4 = *(short *)(param_1 + 0x132);
  if ((((*(short *)(param_1 + 0xca) != sVar3) || (*(short *)(param_1 + 0xcc) != sVar4)) ||
      (iVar20 = memcmp((void *)(param_1 + 0xd0),(void *)(param_1 + 0x134),0x20), iVar20 != 0)) ||
     (((iVar20 = memcmp((void *)(param_1 + 0xf0),(void *)(param_1 + 0x154),0x20), iVar20 != 0 ||
       (iVar20 = fw_leaf_420370f8_equal_sets(param_1 + 0x110,param_1 + 0x174), iVar20 == 0)) ||
      (iVar20 = fw_leaf_420370f8_equal_sets(param_1 + 0x120,param_1 + 0x184), iVar20 == 0)))) {
    *(short *)(param_1 + 0xca) = sVar3;
    *(short *)(param_1 + 0xcc) = sVar4;
    memcpy((void *)(param_1 + 0xd0),(void *)(param_1 + 0x134),0x20);
    memcpy((void *)(param_1 + 0xf0),(void *)(param_1 + 0x154),0x20);
    memcpy((void *)(param_1 + 0x110),(void *)(param_1 + 0x174),0x10);
    memcpy((void *)(param_1 + 0x120),(void *)(param_1 + 0x184),0x10);
    *(undefined1 *)(param_1 + 0x370) = 1;
    *(undefined2 *)(param_1 + 0x378) = 0x100;
  }
  return;
}

/* Native entry 0x42036a7c. 0 conflicting call view(s).
 * SHA-256 9e700d62424fd6c76ac9f801fe485178b06519f1c4cea7d8230b6d4b7c5410cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036a7c FUN_42036a7c */

bool fw_sub_42036a7c(int param_1, char param_2, char param_3)
{
  byte bVar1;
  byte bVar2;

  if (param_2 == '\x01') {
    bVar2 = *(byte *)(param_1 + 0x304);
    bVar1 = bVar2 | 1;
    if (param_3 != '\0') {
LAB_42036acd:
      *(byte *)(param_1 + 0x304) = bVar1;
      memset((void *)(param_1 + 0x2e4),0,0x20);
      bVar1 = *(byte *)(param_1 + 0x304);
      goto LAB_42036aa5;
    }
    bVar1 = 0xfe;
  }
  else if (param_2 == '\x02') {
    bVar2 = *(byte *)(param_1 + 0x304);
    if (param_3 != '\0') {
      bVar1 = bVar2 | 2;
      *(byte *)(param_1 + 0x304) = bVar1;
      goto LAB_42036aa5;
    }
    bVar1 = 0xfd;
  }
  else {
    if (param_2 != '\0') {
      return false;
    }
    bVar2 = *(byte *)(param_1 + 0x304);
    if (param_3 != '\0') {
      bVar1 = bVar2 | 3;
      goto LAB_42036acd;
    }
    bVar1 = 0xfc;
  }
  bVar1 = bVar1 & bVar2;
  *(byte *)(param_1 + 0x304) = bVar1;
LAB_42036aa5:
  return bVar1 != bVar2;
}

/* Native entry 0x42036afc. 0 conflicting call view(s).
 * SHA-256 41207d38307ebc3545f093d6167a98ec35121b5558f511b590295ea899b7cf0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036afc FUN_42036afc */

undefined4 fw_sub_42036afc(int param_1, short param_2, byte param_3, uint param_4)
{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  short *psVar4;
  short *psVar5;
  char cVar6;
  byte bVar7;
  int iVar8;

  if (param_2 == 0 || (param_4 >> 0xf & 1) != 0) {
    return 0;
  }
  cVar6 = -((99 < (short)param_4) + -1);
  bVar7 = param_3 & 0xfd;
  uVar2 = 0;
  if (param_3 < 2) {
    psVar5 = (short *)(param_1 + 0x306);
    iVar8 = 7;
    psVar4 = psVar5;
    while (sVar1 = *psVar4, psVar4 = psVar4 + 1, sVar1 != param_2) {
      if (iVar8 == 0) {
        cVar3 = '\0';
        goto LAB_42036b7c;
      }
      iVar8 = iVar8 + -1;
    }
    cVar3 = '\x01';
LAB_42036b7c:
    if (cVar6 == cVar3) {
      if (bVar7 != 0) {
        fw_leaf_42037144_update_set(psVar5,param_2,cVar6);
        goto LAB_42036b92;
      }
      goto LAB_42036b31;
    }
    fw_leaf_42037144_update_set(psVar5,param_2,cVar6);
    uVar2 = 1;
    if (bVar7 != 0) goto LAB_42036b92;
  }
  else {
    if (bVar7 != 0) {
      return 0;
    }
LAB_42036b31:
    psVar5 = (short *)(param_1 + 0x316);
    iVar8 = 7;
    psVar4 = psVar5;
    while (sVar1 = *psVar4, psVar4 = psVar4 + 1, sVar1 != param_2) {
      if (iVar8 == 0) {
        cVar3 = '\0';
        goto LAB_42036b4e;
      }
      iVar8 = iVar8 + -1;
    }
    cVar3 = '\x01';
LAB_42036b4e:
    if (cVar6 == cVar3) {
      if (param_3 == 2) {
        fw_leaf_42037144_update_set(psVar5,param_2,cVar6);
        return 0;
      }
      fw_leaf_42037144_update_set(param_1 + 0x306,param_2,cVar6);
    }
    else {
      if (param_3 == 2) {
        fw_leaf_42037144_update_set(psVar5,param_2,cVar6);
        return 1;
      }
      fw_leaf_42037144_update_set(param_1 + 0x306,param_2,cVar6);
      uVar2 = 1;
    }
  }
  fw_leaf_42037144_update_set(param_1 + 0x316,param_2,cVar6);
LAB_42036b92:
  if ((1 < param_3) || (cVar6 == '\0')) {
    return uVar2;
  }
  psVar4 = (short *)(param_1 + 0x326);
  iVar8 = 8;
  do {
    while (*psVar4 == param_2) {
      *psVar4 = 0;
      psVar4 = psVar4 + 1;
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        return uVar2;
      }
    }
    psVar4 = psVar4 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return uVar2;
}

/* Native entry 0x42036c28. 0 conflicting call view(s).
 * SHA-256 e58997a2559d785d68994c0b27914d4fcc095c1a53fae601be537acf59c27069 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036c28 FUN_42036c28 */

bool fw_sub_42036c28(int param_1, byte param_2, char param_3)
{
  bool bVar1;
  byte bVar2;
  byte bVar3;

  bVar2 = *(byte *)(param_1 + 0x336);
  if (param_2 == 2) {
    if (param_3 != '\0') {
      *(byte *)(param_1 + 0x336) = bVar2 | 2;
      return bVar2 != (bVar2 | 2);
    }
    bVar1 = (bool)(bVar2 >> 1 & 1);
    *(byte *)(param_1 + 0x336) = bVar2 & 0xfd;
  }
  else {
    if (param_2 < 3) {
      if (param_2 != 0) {
        if (param_3 == '\0') {
          *(byte *)(param_1 + 0x336) = bVar2 & 0xfe;
          return (bool)(bVar2 & 1);
        }
        bVar3 = bVar2 | 1;
LAB_42036c4c:
        *(byte *)(param_1 + 0x336) = bVar3;
        memset((void *)(param_1 + 0x326),0,0x10);
        return *(byte *)(param_1 + 0x336) != bVar2;
      }
      if (param_3 != '\0') {
        bVar3 = bVar2 | 3;
        goto LAB_42036c4c;
      }
      bVar1 = (bVar2 & 3) != 0;
      bVar2 = bVar2 & 0xfc;
    }
    else {
      bVar1 = false;
      if (param_3 != '\0') {
        return bVar1;
      }
    }
    *(byte *)(param_1 + 0x336) = bVar2;
  }
  return bVar1;
}

/* Native entry 0x42036cc0. 0 conflicting call view(s).
 * SHA-256 9b542c27bdf373a97db7a600ae385f98f2e441fa8010aad37fdf354201fb2bce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036cc0 FUN_42036cc0 */

void fw_sub_42036cc0(int param_1, void *param_2)
{
  memcpy((void *)(param_1 + 0x194),param_2,0x20);
  memcpy((void *)(param_1 + 0x220),(void *)((int)param_2 + 0x20),0x80);
  return;
}

/* Native entry 0x42036cf4. 0 conflicting call view(s).
 * SHA-256 37ce17a4fa01cf65238f4fa2647ca664513c66c1ab32e80ac58ad29442e19b50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036cf4 FUN_42036cf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42036cf4(int param_1, char param_2, void *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint *puVar2;
  ushort *__src;
  ushort *puVar3;
  uint *puVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar7 = 0;
  memcpy(frame.local_44,param_3,0x20);
  if (param_2 == '\0') {
    bVar1 = *(byte *)(param_1 + 0x304);
    uVar7 = uVar7 & 0xffffcfff;
    memcpy(param_3,(void *)(param_1 + 0x2e4),0x20);
    puVar4 = frame.local_44;
    puVar2 = (uint *)(param_1 + 0x2a4);
    iVar6 = 7;
    while( true ) {
      puVar2[0x10] = (-(bVar1 & 1) | *puVar2) & *puVar4 ^ *puVar4;
      puVar4 = puVar4 + 1;
      puVar2 = puVar2 + 1;
      if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
      iVar6 = iVar6 + -1;
    }
  }
  else {
    __src = (ushort *)(param_1 + 0x326);
    memcpy(param_3,__src,0x10);
    bVar1 = *(byte *)(param_1 + 0x336);
    puVar5 = (ushort *)(param_1 + 0x336);
    if ((bVar1 & 1) == 0) {
      puVar2 = frame.local_44;
LAB_42036d98:
      do {
        puVar3 = (ushort *)(param_1 + 0x306);
        do {
          if (*puVar3 == (ushort)*puVar2) {
            *__src = bVar1 & 1;
            __src = __src + 1;
            if (puVar5 == __src) goto LAB_42036d56;
            puVar2 = (uint *)((int)puVar2 + 2);
            goto LAB_42036d98;
          }
          puVar3 = puVar3 + 1;
        } while (puVar3 != (ushort *)(param_1 + 0x316));
        *__src = (ushort)*puVar2;
        __src = __src + 1;
        if (__src == puVar5) goto LAB_42036d56;
        puVar2 = (uint *)((int)puVar2 + 2);
      } while( true );
    }
    do {
      *__src = 0;
      if (__src + 1 == puVar5) break;
      __src[1] = 0;
      __src = __src + 2;
    } while (puVar5 != __src);
  }
LAB_42036d56:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42036ddc. 0 conflicting call view(s).
 * SHA-256 8accba89958673e0b859e059637a1606fe25832813ad962f18d7606db849cf35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036ddc FUN_42036ddc */

/* Non-returning call at 0x42036dd8 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42036ddc. */

void fw_sub_42036ddc(int *param_1, char *param_2, uint param_3, void *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_b4[4];
      undefined1 auStack_b4[16];
      undefined1 auStack_a4[32];
      undefined1 auStack_84[16];
      undefined1 auStack_74[16];
      undefined1 auStack_64[32];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int *__src;
  int *__src_00;
  int *__src_01;
  int *__src_02;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  uVar1 = 0;
  if (param_1[0xce] != 0) {
    memcpy(frame.auStack_a4,(void *)(param_1[0xce] + 0x61c),0x20);
    memcpy(frame.auStack_b4,(void *)(param_1[0xce] + 0x65c),0x10);
    uVar1 = *(undefined1 *)(param_1[0xce] + 0x602);
  }
  __src_02 = param_1 + 0x34;
  memcpy(frame.auStack_64,__src_02,0x20);
  __src = param_1 + 0xd0;
  memcpy(frame.auStack_44,__src,0x20);
  __src_00 = param_1 + 0x44;
  memcpy(frame.auStack_84,__src_00,0x10);
  __src_01 = param_1 + 0xd8;
  memcpy(frame.auStack_74,__src_01,0x10);
  memset(__src_02,0,0x20);
  memset(__src,0,0x20);
  memset(__src_00,0,0x10);
  memset(__src_01,0,0x10);
  iVar2 = *param_1;
  if ((*(char *)(iVar2 + 0xda) == '\0') ||
     ((*(char *)(iVar2 + 0xdb) != '\0' && (*param_2 != *(char *)(iVar2 + 0xdb))))) {
    if ((*(char *)(iVar2 + 0x11e) == '\0') ||
       ((*(char *)(iVar2 + 0x11f) != '\0' && (*param_2 != *(char *)(iVar2 + 0x11f))))) {
      memcpy(param_4,param_2,(param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40);
    }
    else {
      fw_sub_420356e4(param_1,param_2,param_3,param_4);
    }
  }
  else {
    fw_sub_420353c8(param_1,param_2,param_3,param_4);
  }
  memcpy(__src_02,frame.auStack_64,0x20);
  memcpy(__src,frame.auStack_44,0x20);
  memcpy(__src_00,frame.auStack_84,0x10);
  memcpy(__src_01,frame.auStack_74,0x10);
  if (param_1[0xce] != 0) {
    memcpy((void *)(param_1[0xce] + 0x61c),frame.auStack_a4,0x20);
    memcpy((void *)(param_1[0xce] + 0x65c),frame.auStack_b4,0x10);
    *(undefined1 *)(param_1[0xce] + 0x602) = uVar1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42036f94. 2 conflicting call view(s).
 * SHA-256 ac8b2a78647f6f7503714879cdc5bf141af5f25a623c9f4e3fa7567ebb448d6a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036f94 FUN_42036f94 */

void fw_sub_42036f94(int *param_1, char *param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_68[2];
      undefined1 auStack_66[2];
      undefined1 auStack_64[32];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar3 = *param_1;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  iVar2 = param_1[0xce];
  if ((iVar3 != 0) && (iVar2 != 0 && iVar3 != 0)) {
    if ((*(char *)(iVar3 + 0x9b) == '\0') ||
       ((*(char *)(iVar3 + 4) != '\0' && (*param_2 != *(char *)(iVar3 + 4))))) {
      if ((*(char *)(iVar3 + 0xda) == '\0') ||
         ((*(char *)(iVar3 + 0xdb) != '\0' && (*param_2 != *(char *)(iVar3 + 0xdb))))) {
        if ((*(char *)(iVar3 + 0x11e) != '\0') &&
           ((*(char *)(iVar3 + 0x11f) == '\0' || (*param_2 == *(char *)(iVar3 + 0x11f))))) {
          uVar5 = (uint)*(ushort *)(iVar3 + 0x120);
          uVar4 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
          uVar1 = fw_sub_4039c5ec__gh_args5_r32(param_1,param_2,(uVar5 < uVar4) * uVar5 + (uVar5 >= uVar4) * uVar4,
                               frame.auStack_44,frame.auStack_66);
          fw_sub_4039cbcc(param_1[0xce],frame.auStack_44,uVar1);
        }
      }
      else {
        uVar5 = (uint)*(ushort *)(iVar3 + 0xdc);
        uVar4 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
        fw_sub_4039c364(param_1,param_2,(uVar5 < uVar4) * uVar5 + (uVar5 >= uVar4) * uVar4,frame.auStack_64,
                     frame.auStack_44);
        fw_leaf_4039dcf4_merge_mask(param_1[0xce],frame.auStack_44);
      }
    }
    else {
      uVar5 = (uint)*(ushort *)(iVar3 + 2);
      uVar4 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
      iVar3 = param_1[0xcf];
      uVar1 = fw_sub_4039c7c8__gh_args5_r32(param_1,param_2,(uVar5 < uVar4) * uVar5 + (uVar5 >= uVar4) * uVar4,
                           frame.auStack_68,frame.auStack_66);
      fw_leaf_4039dcc0_merge_flags(iVar2,(char)iVar3,uVar1);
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

/* Native entry 0x42037094. 0 conflicting call view(s).
 * SHA-256 730c61fb11e7d14e0508f0ac1299b0cc95f070ffe9329642e9bd9234c5d135bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037094 FUN_42037094 */

/* Non-returning call at 0x4203708f to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42037094. */

char fw_sub_42037094(int param_1, uint param_2, uint param_3)
{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;

  cVar2 = *(char *)(param_1 + 0x379);
  if (cVar2 == '\0') {
    bVar1 = *(byte *)(param_1 + 0x378);
    if (bVar1 < 0x10) {
      if (bVar1 != 0) {
        pbVar4 = *(byte **)(param_1 + 0x374);
        bVar3 = 0;
        do {
          bVar3 = bVar3 + 1;
          if ((*pbVar4 == param_2) && (*(ushort *)(pbVar4 + 2) == param_3)) goto LAB_420370d5;
          pbVar4 = pbVar4 + 4;
        } while ((bVar3 < bVar1) && (bVar3 != 0x10));
      }
      memw();
      if ((*(char *)(param_1 + 0x37c) == '\0') &&
         (cVar2 = *(char *)(param_1 + 0x37b), cVar2 == '\0')) {
        return *(char *)(param_1 + 0x37a) != '\0';
      }
    }
    else {
LAB_420370d5:
      cVar2 = '\x01';
    }
  }
  return cVar2;
}

/* Native entry 0x420370f8. 0 conflicting call view(s).
 * SHA-256 59254dc31524dda40cd33295078a2c4abe1c6f3738fb04c82c00643a9cd11d75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420370f8 FUN_420370f8 */

undefined4 fw_leaf_420370f8_equal_sets(short *param_1, short *param_2)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;

  psVar3 = param_1;
  psVar4 = param_2;
  do {
    if (*psVar3 != 0) {
      psVar2 = param_2;
      while (sVar1 = *psVar2, psVar2 = psVar2 + 1, sVar1 != *psVar3) {
        if (psVar2 == param_2 + 8) {
          return 0;
        }
      }
    }
    if (*psVar4 != 0) {
      psVar2 = param_1;
      while (sVar1 = *psVar2, psVar2 = psVar2 + 1, sVar1 != *psVar4) {
        if (psVar2 == param_1 + 8) {
          return 0;
        }
      }
    }
    psVar3 = psVar3 + 1;
    psVar4 = psVar4 + 1;
  } while (psVar3 != param_1 + 8);
  return 1;
}

/* Native entry 0x42037144. 0 conflicting call view(s).
 * SHA-256 1475b22de54b65ecfd3edad7bc83b7666927d222f4458933060e5fa789ebdc39 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037144 FUN_42037144 */

void fw_leaf_42037144_update_set(ushort *param_1, uint param_2, int param_3)
{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;

  if (param_3 == 0) {
    iVar4 = 8;
    do {
      while (*param_1 == param_2) {
        *param_1 = 0;
        param_1 = param_1 + 1;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          return;
        }
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    return;
  }
  puVar3 = param_1 + 8;
  iVar4 = 7;
  puVar2 = param_1;
  while( true ) {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    if (uVar1 == param_2) {
      return;
    }
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  do {
    if (*param_1 == 0) {
      *param_1 = (ushort)param_2;
      return;
    }
    param_1 = param_1 + 1;
  } while (param_1 != puVar3);
  return;
}

/* Native entry 0x4203718c. 0 conflicting call view(s).
 * SHA-256 571609e1815d73745adb16099866d0bad81203b47aa9171071cbfc684a8e3fa3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203718c FUN_4203718c */

void fw_leaf_4203718c_reset_counters(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x374) = param_2;
  *(undefined2 *)(param_1 + 0x37e) = 0;
  *(undefined1 *)(param_1 + 0x37a) = 0;
  *(undefined1 *)(param_1 + 0x378) = 0;
  return;
}

/* Native entry 0x420371a4. 0 conflicting call view(s).
 * SHA-256 3fc31db2b2f6561573a693cf879e208984a97ea5adcc6565ed157690b0e3f4c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420371a4 FUN_420371a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_420371a4(int param_1)
{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  ushort *puVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;

  puVar5 = (uint *)(param_1 + 0xd0);
  uVar4 = 0;
  iVar9 = 7;
  while( true ) {
    uVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar4 = uVar4 | uVar7;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
  }
  puVar6 = (ushort *)(param_1 + 0x110);
  iVar9 = 7;
  while( true ) {
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 | uVar1;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
  }
  uVar3 = 1;
  if (uVar4 == 0) {
    puVar5 = (uint *)(param_1 + 0x340);
    psVar8 = (short *)(param_1 + 0x360);
    iVar9 = 7;
    uVar4 = 0;
    while( true ) {
      uVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 | uVar7;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    uVar3 = 1;
    if (uVar4 == 0) {
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
        if (sVar2 != 0) {
          return 1;
        }
        uVar3 = 0;
      } while (psVar8 != (short *)(param_1 + 0x370));
    }
  }
  return uVar3;
}

/* Native entry 0x42037204. 0 conflicting call view(s).
 * SHA-256 9d2b2a3cc20207dec44d961cad19368b4d296a5a2d2ecb68401ed28c15fc76ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037204 FUN_42037204 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_leaf_42037204_clear_bits(int *param_1, int param_2, uint param_3)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;

  iVar4 = *param_1;
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0xca) != '\0')) {
    uVar3 = 0;
    do {
      uVar2 = uVar3 + *(ushort *)(iVar4 + 200);
      uVar5 = uVar2 >> 3 & 0x1fff;
      pbVar6 = (byte *)(param_2 + uVar5);
      uVar3 = uVar3 + 1 & 0xffff;
      if (uVar5 < (param_3 & 0xffff)) {
        bVar1 = *pbVar6;
        *pbVar6 = (byte)(1U << 0x20 - (0x20 - (uVar2 & 7))) & bVar1 ^ bVar1;
        iVar4 = *param_1;
      }
    } while (uVar3 < *(byte *)(iVar4 + 0xca));
  }
  return;
}

/* Native entry 0x4203724c. 0 conflicting call view(s).
 * SHA-256 c5756b13918f4684e5db8821dc4fc8ba3782ee57e01924f1c66172e9592818b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203724c FUN_4203724c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_4203724c(int param_1)
{
  char cVar1;

  cVar1 = '\0';
  if (((*(char *)(param_1 + 0x37e) == '\0') && (*(char *)(param_1 + 0x378) == '\0')) &&
     (*(char *)(param_1 + 0x379) == '\0')) {
    memw();
    cVar1 = *(char *)(param_1 + 0x37c);
    if ((cVar1 == '\0') && (*(char *)(param_1 + 0x37b) == '\0')) {
      return *(char *)(param_1 + 0x37a) == '\0';
    }
  }
  return cVar1;
}

/* Native entry 0x42037298. 0 conflicting call view(s).
 * SHA-256 3c29cadbc12250316751b3d9a37a4db971bad405ea27e005426e7d3b7350dd6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037298 FUN_42037298 */

ushort fw_leaf_42037298_unmasked_bits(int param_1)
{
  return *(ushort *)(param_1 + 0x130) & *(ushort *)(param_1 + 0xca) ^ *(ushort *)(param_1 + 0xca);
}

/* Native entry 0x420372ac. 0 conflicting call view(s).
 * SHA-256 02e9d03ab1925bb1f197e9c8f593fd14a77a59bd4bcc3c2d2e7984aed9ff7df3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420372ac FUN_420372ac */

uint fw_sub_420372ac(int param_1, uint param_2, byte param_3, short param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  param_2 = param_2 & 0xff;
  iVar3 = (int)param_4;
  if (((0x13 < param_2) || (0x1fe < (iVar3 + 0xffU & 0xffff))) || ((3 < param_2 && (iVar3 < 0)))) {
    return 0;
  }
  if (param_3 == 2) {
    uVar7 = 2;
  }
  else if (param_3 < 3) {
    uVar7 = 0xf;
    if (param_3 != 0) {
      uVar7 = 1;
    }
  }
  else if (param_3 == 3) {
    uVar7 = 4;
  }
  else {
    uVar7 = 8;
    if (param_3 != 4) {
      return 0;
    }
  }
  uVar4 = 0;
  psVar6 = (short *)((param_2 - 4 & 0xff) * 8 + param_1 + 0x220);
  psVar5 = (short *)(param_2 * 8 + param_1 + 0x194);
  uVar1 = 0;
LAB_42037314:
  if ((uVar7 & 1U << ((byte)uVar4 & 0x1f)) != 0) {
    uVar2 = uVar1;
    uVar9 = uVar4;
    if (3 < param_2) goto LAB_420373cd;
    do {
      uVar1 = uVar2 | 1U << 0x20 - (0x20 - (uVar4 & 0x1f)) & 0xff;
      iVar8 = iVar3;
      if ((uVar4 - 2 & 0xff) < 2) {
        uVar9 = uVar4;
        if (param_3 != 0) goto LAB_42037436;
        iVar8 = 100;
        goto LAB_4203745f;
      }
      if (*psVar5 != iVar3) goto LAB_42037346;
      uVar4 = uVar4 + 1;
      psVar6 = psVar6 + 1;
      psVar5 = psVar5 + 1;
      uVar2 = uVar1;
    } while ((uVar7 & 1U << ((byte)uVar4 & 0x1f)) != 0);
  }
  goto LAB_4203736c;
LAB_42037436:
  uVar1 = uVar2 | 1U << 0x20 - (0x20 - (uVar9 & 0x1f)) & 0xff;
  if (param_2 < 4) goto LAB_4203745f;
  if (*psVar6 == iVar8) goto LAB_4203736c;
  while( true ) {
    *psVar6 = (short)iVar8;
    if (((uVar4 & 0xff) != 0) || (iVar8 != 0)) goto LAB_4203736c;
    *(ushort *)(param_1 + 0x2a0) =
         (ushort)(1U << 0x20 - (0x20 - (param_2 - 4 & 0x1f))) & *(ushort *)(param_1 + 0x2a0) ^
         *(ushort *)(param_1 + 0x2a0);
    uVar4 = uVar4 + 1;
    psVar6 = psVar6 + 1;
    psVar5 = psVar5 + 1;
    uVar9 = 1;
    if ((uVar7 & 2) == 0) goto LAB_4203736c;
LAB_420373cd:
    if (99 < iVar3) break;
    if ((uVar4 - 2 & 0xff) < 2) goto LAB_42037430;
    uVar1 = uVar1 | 1U << 0x20 - (0x20 - (uVar9 & 0x1f)) & 0xff;
    if (*psVar6 == 0) goto LAB_4203740a;
    iVar8 = 0;
  }
  if (1 < (uVar4 - 2 & 0xff)) {
    uVar1 = uVar1 | 1U << 0x20 - (0x20 - (uVar9 & 0x1f)) & 0xff;
    if (*psVar6 == 100) {
LAB_4203740a:
      uVar4 = uVar4 + 1;
      psVar6 = psVar6 + 1;
      psVar5 = psVar5 + 1;
    }
    else {
      *psVar6 = 100;
      uVar4 = uVar4 + 1;
      psVar6 = psVar6 + 1;
      psVar5 = psVar5 + 1;
    }
    goto LAB_42037314;
  }
LAB_42037430:
  if (param_3 != 0) goto LAB_4203736c;
  uVar2 = uVar1;
  iVar8 = 100;
  goto LAB_42037436;
LAB_4203745f:
  if (*psVar5 != iVar8) {
LAB_42037346:
    *psVar5 = (short)iVar8;
    *(undefined4 *)(param_2 * 8 + param_1 + 0x100 + 0xb8) = 0;
    *(undefined4 *)((param_2 + 4) * 8 + param_1 + 0x100 + 0x94) = 0;
    if (param_2 < 2) {
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      *(undefined4 *)(param_1 + 0x1d4) = 0;
    }
  }
LAB_4203736c:
  uVar4 = uVar4 + 1;
  if (uVar4 == 4) {
    return uVar1;
  }
  psVar6 = psVar6 + 1;
  psVar5 = psVar5 + 1;
  goto LAB_42037314;
}

/* Native entry 0x42037470. 0 conflicting call view(s).
 * SHA-256 77992bfda20f85abead37b002113ac4d20bd9332391e1a442d96ee61e66b8334 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037470 FUN_42037470 */

bool fw_sub_42037470(int param_1, uint param_2, byte param_3, ushort param_4)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint *puVar6;

  if (((param_4 & 0x8000) != 0) || ((param_2 & 0xff) < 4)) {
    return false;
  }
  bVar5 = param_3 & 0xfd;
  bVar1 = 1 < param_3 && bVar5 != 0;
  if (1 < param_3 && bVar5 != 0) {
    return false;
  }
  uVar4 = -((99 < (short)param_4) - 1) & 0xff;
  iVar3 = ((param_2 & 0xff) >> 5) * 4;
  if (param_3 == 2) {
    puVar6 = (uint *)(param_1 + 0x2c4 + iVar3);
    uVar2 = *puVar6;
    if ((uVar2 >> (param_2 & 0x1f) & 1) == uVar4) {
      uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
      if ((short)param_4 < 100) {
        *puVar6 = uVar4 | uVar2;
        return false;
      }
    }
    else {
      uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
      if ((short)param_4 < 100) {
        *puVar6 = uVar2 | uVar4;
        return true;
      }
      bVar1 = true;
    }
    uVar4 = uVar4 ^ 0xffffffff;
    goto LAB_420374f7;
  }
  puVar6 = (uint *)(param_1 + 0x2a4 + iVar3);
  uVar2 = *puVar6;
  if (uVar4 == (uVar2 >> (param_2 & 0x1f) & 1)) {
    if (bVar5 != 0) {
      if (99 < (short)param_4) {
        *puVar6 = 1U << 0x20 - (0x20 - (param_2 & 0x1f)) & uVar2 ^ uVar2;
        return false;
      }
      uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
      *puVar6 = uVar2 | uVar4;
      goto LAB_42037549;
    }
    bVar1 = (*(uint *)(param_1 + iVar3 + 0x2c4) >> (param_2 & 0x1f) & 1) != uVar4 || bVar1;
    if ((short)param_4 < 100) {
      uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
      *puVar6 = uVar2 | uVar4;
      goto LAB_42037566;
    }
    uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f)) ^ 0xffffffff;
    *puVar6 = uVar2 & uVar4;
  }
  else {
    uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
    if ((short)param_4 < 100) {
      *puVar6 = uVar2 | uVar4;
      bVar1 = true;
      if (bVar5 != 0) goto LAB_42037549;
LAB_42037566:
      puVar6 = (uint *)(param_1 + 0x2c4 + iVar3);
      *puVar6 = *puVar6 | uVar4;
LAB_42037549:
      puVar6 = (uint *)(param_1 + 0x2e4 + iVar3);
      uVar2 = *puVar6;
      *puVar6 = uVar4 & uVar2 ^ uVar2;
      return bVar1;
    }
    uVar4 = uVar4 ^ 0xffffffff;
    *puVar6 = uVar2 & uVar4;
    bVar1 = true;
    if (bVar5 != 0) {
      return true;
    }
  }
  puVar6 = (uint *)(param_1 + 0x2c4 + iVar3);
  uVar2 = *puVar6;
LAB_420374f7:
  *puVar6 = uVar4 & uVar2;
  return bVar1;
}

/* Native entry 0x420375cc. 0 conflicting call view(s).
 * SHA-256 3121d5803220eb24165c5c6d0ffc8de60314c5b9dab7bbb1d4ac289a7fc3deaa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420375cc FUN_420375cc */

void fw_leaf_420375cc_init_weights(undefined2 *param_1)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;

  puVar1 = param_1 + 0x10;
  iVar4 = 3;
  puVar2 = param_1;
  while( true ) {
    *puVar2 = 100;
    puVar2[1] = 100;
    puVar2[2] = 100;
    puVar2[3] = 100;
    puVar2 = puVar2 + 4;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  uVar3 = (uint)((int)param_1 + (0x98 - (int)puVar1)) >> 3;
  while( true ) {
    *puVar1 = 100;
    puVar1[1] = 100;
    puVar1[2] = 100;
    puVar1[3] = 100;
    puVar1 = puVar1 + 4;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
  }
  return;
}

/* Native entry 0x42037610. 0 conflicting call view(s).
 * SHA-256 fc62f9b1182b11fb91dbf7669926b94723a922cdcde2e4a07595ded0e30d6f40 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037610 FUN_42037610 */

int fw_leaf_42037610_reset_words(int param_1)
{
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  return param_1 + 0x100;
}

/* Native entry 0x42037638. 0 conflicting call view(s).
 * SHA-256 21a6be3ea93b2ade76b43d24492e9fa76fa3ae9f8d47becb36e74aba67da24d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037638 FUN_42037638 */

int fw_leaf_42037638_get_weight(int param_1, uint param_2, uint param_3)
{
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if ((0x13 < param_2) || (3 < param_3)) {
    return 100;
  }
  if (param_2 < 4) {
    return (int)*(short *)((param_2 * 4 + param_3) * 2 + param_1 + 0x194);
  }
  return (int)*(short *)(param_1 + ((param_2 - 4 & 0xff) * 4 + param_3) * 2 + 0x220);
}

/* Native entry 0x42037674. 0 conflicting call view(s).
 * SHA-256 221b6e633dc9f620ad13e5b9aa212deea6d257529879c7608209f44da55bbbbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037674 FUN_42037674 */

void fw_sub_42037674(int param_1, uint param_2, uint param_3, short param_4)
{
  int iVar1;
  uint uVar2;

  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if ((param_2 < 0x14) && (uVar2 = (uint)(3 < param_3), param_3 < 4)) {
    if (param_2 < 4) {
      iVar1 = (param_2 * 4 + param_3) * 2 + param_1;
      if (*(short *)(iVar1 + 0x194) != param_4) {
        *(short *)(iVar1 + 0x194) = param_4;
        iVar1 = param_2 * 8 + param_1 + 0x100;
        *(uint *)(iVar1 + 0xb8) = uVar2;
        *(uint *)(iVar1 + 0xb4) = uVar2;
        if (param_2 < 2) {
          *(uint *)(param_1 + 0x1d8) = uVar2;
          *(uint *)(param_1 + 0x1d4) = uVar2;
          return;
        }
      }
    }
    else {
      param_1 = ((param_2 - 4 & 0xff) * 4 + param_3) * 2 + param_1;
      if (*(short *)(param_1 + 0x220) != param_4) {
        *(short *)(param_1 + 0x220) = param_4;
      }
    }
  }
  return;
}

/* Native entry 0x420376d0. 0 conflicting call view(s).
 * SHA-256 04861794452a93d025d46c985afacd4055263ab29b0d134e3bd4a8d6104230cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420376d0 FUN_420376d0 */

undefined1 fw_leaf_420376d0_load_byte_at_772(int param_1)
{
  return *(undefined1 *)(param_1 + 0x304);
}

/* Native entry 0x420376dc. 0 conflicting call view(s).
 * SHA-256 0cf5142d3400e90a526487390c63360c9359cac7e3ea4089160339600f2ad67e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420376dc FUN_420376dc */

undefined1 fw_leaf_420376dc_load_byte_at_822(int param_1)
{
  return *(undefined1 *)(param_1 + 0x336);
}

/* Native entry 0x420376e8. 0 conflicting call view(s).
 * SHA-256 526996e36a97cd3cc3ef8a34400cf3e83d22cca3bcc260f849a5388819c026e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420376e8 FUN_420376e8 */

uint fw_leaf_420376e8_test_membership(int param_1, uint param_2)
{
  if ((*(char *)(param_1 + 0x304) == '\0') &&
     (param_1 = ((param_2 & 0xff) >> 5) * 4 + param_1,
     (*(uint *)(param_1 + 0x2a4) & 1U << ((byte)param_2 & 0x1f)) == 0)) {
    return *(uint *)(param_1 + 0x2c4) >> (param_2 & 0x1f) & 1;
  }
  return 1;
}

/* Native entry 0x4203771c. 0 conflicting call view(s).
 * SHA-256 5b6aff74046df9b153e5253314b8dc1f439dcb6c3ea64d36d8bba51af74db6c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203771c FUN_4203771c */

uint fw_sub_4203771c(int param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((param_4 & 0xff) == 0) {
    return 0;
  }
  uVar3 = 0;
  uVar1 = 0;
  do {
    iVar4 = (uVar3 >> 5 & 7) * 4 + param_1;
    uVar2 = (*(uint *)(iVar4 + 0x2c4) >> (uVar3 & 0x1f) & 1) * 2 |
            *(uint *)(iVar4 + 0x2a4) >> (uVar3 & 0x1f) & 1;
    if (uVar2 != 0) {
      *(short *)(uVar1 * 2 + param_2) = (short)uVar3;
      *(char *)(param_3 + uVar1) = (char)uVar2;
      uVar1 = uVar1 + 1 & 0xff;
    }
    uVar3 = uVar3 + 1;
  } while ((uVar3 != 0x100) && (uVar1 < (param_4 & 0xff)));
  return uVar1;
}

/* Native entry 0x42037770. 0 conflicting call view(s).
 * SHA-256 4208ae6548066159c1571bd6eca284ba384aa6ec113723e4c1074490480db7c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037770 FUN_42037770 */

uint fw_sub_42037770(int param_1, int param_2, int param_3, uint param_4)
{
  short sVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  byte bVar6;
  short *psVar7;
  byte *pbVar8;

  if ((param_4 & 0xff) == 0) {
    return 0;
  }
  iVar5 = 0;
  uVar3 = 0;
  psVar7 = (short *)(param_1 + 0x306);
  do {
    sVar1 = *psVar7;
    if (iVar5 < 8) {
      if (sVar1 != 0) goto LAB_420377ab;
    }
    else {
      psVar4 = (short *)(param_1 + 0x306);
      if (sVar1 != 0) {
        do {
          sVar2 = *psVar4;
          psVar4 = psVar4 + 1;
          if (sVar2 == sVar1) goto LAB_420377d6;
        } while (psVar4 != (short *)(param_1 + 0x316));
LAB_420377ab:
        *(short *)(uVar3 * 2 + param_2) = sVar1;
        bVar6 = -((7 < iVar5) + -1);
        psVar4 = (short *)(param_1 + 0x316);
        do {
          sVar2 = *psVar4;
          psVar4 = psVar4 + 1;
          if (sVar2 == sVar1) {
            bVar6 = bVar6 | 2;
            break;
          }
        } while ((short *)(param_1 + 0x326) != psVar4);
        pbVar8 = (byte *)(param_3 + uVar3);
        uVar3 = uVar3 + 1 & 0xff;
        *pbVar8 = bVar6;
      }
    }
LAB_420377d6:
    iVar5 = iVar5 + 1;
    psVar7 = psVar7 + 1;
    if ((iVar5 == 0x10) || ((param_4 & 0xff) <= uVar3)) {
      return uVar3;
    }
  } while( true );
}

/* Native entry 0x420377f4. 0 conflicting call view(s).
 * SHA-256 d30892f040cecca11f99848153b835f7887f69a66e96088f89ea2942fae5eddd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420377f4 FUN_420377f4 */

uint fw_leaf_420377f4_collect_keys(int param_1, int param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if ((param_3 & 0xff) == 0) {
    return 0;
  }
  uVar2 = 0;
  uVar1 = 0;
  do {
    iVar3 = (uVar2 >> 5 & 7) * 4 + param_1;
    if ((*(uint *)(iVar3 + 0xd0) & 1U << ((byte)uVar2 & 0x1f)) != 0) {
      if ((*(uint *)(iVar3 + 0x134) & 1U << ((byte)uVar2 & 0x1f)) == 0) {
        *(short *)(uVar1 * 2 + param_2) = (short)uVar2;
        uVar1 = uVar1 + 1 & 0xff;
      }
    }
    uVar2 = uVar2 + 1;
  } while ((uVar2 != 0x100) && (uVar1 < (param_3 & 0xff)));
  return uVar1;
}

/* Native entry 0x42037830. 0 conflicting call view(s).
 * SHA-256 ad6408fa3fa04ce1a8f4fb82c0df4250f714eb7e3e269356e8d42e802e075baf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037830 FUN_42037830 */

uint fw_sub_42037830(int param_1, int param_2, uint param_3)
{
  short sVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;

  if ((param_3 & 0xff) == 0) {
    return 0;
  }
  iVar6 = 0;
  psVar5 = (short *)(param_1 + 0x110);
  uVar3 = 0;
  do {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      psVar4 = (short *)(param_1 + 0x174);
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
        if (sVar2 == sVar1) goto joined_r0x42037853;
      } while (psVar4 != (short *)(param_1 + 0x184));
      *(short *)(uVar3 * 2 + param_2) = sVar1;
      uVar3 = uVar3 + 1 & 0xff;
    }
joined_r0x42037853:
    if (iVar6 == 7) {
      return uVar3;
    }
    iVar6 = iVar6 + 1;
    psVar5 = psVar5 + 1;
    if ((param_3 & 0xff) <= uVar3) {
      return uVar3;
    }
  } while( true );
}

/* Native entry 0x42037884. 0 conflicting call view(s).
 * SHA-256 e5010ffac4edfc8ba8a6d986924293e75a26bf04a32ba346d822dca672e58664 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037884 FUN_42037884 */

uint fw_sub_42037884(ushort *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2 & 0xff;
  uVar3 = param_2 >> 8 & 0xff;
  uVar1 = param_2 >> 0x10;
  if (uVar2 == 3) {
    if (uVar3 == 0) {
      uVar2 = *(uint *)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 10);
    }
    else {
      uVar2 = (uint)param_1[1];
      uVar3 = 0;
    }
    uVar2 = (uVar3 * 2 << 0x20 - (0x20 - ((uVar1 ^ 0xffffffff) & 0x1f))) + (uVar2 >> (uVar1 & 0x1f))
    ;
    if ((param_2 >> 0x15 & 1) != 0) {
      uVar2 = uVar3 >> (uVar1 & 0x1f);
    }
    return uVar2 & 1;
  }
  if (uVar2 < 4) {
    if (uVar2 == 1) {
      return (uint)*(byte *)((int)param_1 + 7);
    }
    if (uVar2 == 2) {
      return (uint)(byte)param_1[4];
    }
    if (uVar3 == 0) {
      uVar2 = (uint)*param_1;
    }
    else {
      uVar2 = (uint)(byte)param_1[3];
    }
  }
  else {
    if (uVar2 != 4) {
      if (uVar2 != 5) {
        return 0;
      }
      uVar2 = (*(uint *)(param_1 + 0xe) * 2 << 0x20 - (0x20 - ((uVar1 ^ 0xffffffff) & 0x1f))) +
              (*(uint *)(param_1 + 0xc) >> (uVar1 & 0x1f));
      if ((param_2 >> 0x15 & 1) != 0) {
        uVar2 = *(uint *)(param_1 + 0xe) >> (uVar1 & 0x1f);
      }
      return uVar2 & 1;
    }
    uVar2 = (uint)param_1[2];
  }
  return (int)uVar2 >> (uVar1 & 0x1f) & 1;
}

/* Native entry 0x4203792c. 1 conflicting call view(s).
 * SHA-256 ffddd7e999814291dc4beb052a12e8e2c90c6c1c2d76c3f1bce41d081fad7ddd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203792c FUN_4203792c */

void fw_sub_4203792c(int param_1, uint param_2)
{
  void *__dest;
  void *__src;
  byte *pbVar1;
  uint uVar2;
  int iVar3;

  __dest = (void *)(param_1 + (param_2 & 0xffff) * 0x30);
  fw_sub_4039c914__gh_args3(param_1,__dest,0);
  fw_sub_4039c914(param_1,__dest,1,0);
  iVar3 = param_1 + param_2 * 0x30;
  *(undefined1 *)(iVar3 + 0x1d) = 0;
  *(undefined1 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  pbVar1 = (byte *)(param_1 + 0x600);
  uVar2 = (uint)*pbVar1;
  if (param_2 + 1 < uVar2) {
    do {
      __src = (void *)((int)__dest + 0x30);
      memcpy(__dest,__src,0x30);
      __dest = __src;
    } while (__src != (void *)(param_1 + -0x30 + uVar2 * 0x30));
  }
  *pbVar1 = (byte)(uVar2 - 1);
  memset((void *)(param_1 + (uVar2 - 1 & 0xff) * 0x30),0,0x30);
  *(undefined1 *)(param_1 + 0x601) = 0;
  if (*pbVar1 == 0) {
    *(undefined4 *)(param_1 + 0x7a0) = 0;
    *(undefined4 *)(param_1 + 0x7a4) = 0;
  }
  return;
}

/* Native entry 0x420379c8. 0 conflicting call view(s).
 * SHA-256 6fe3c754e9b69be1b9154e7ee401ccb0caa6ac73e47f4b99ec3c591fc0658497 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420379c8 FUN_420379c8 */

void fw_sub_420379c8(int param_1)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  *(undefined2 *)(param_1 + 0x602) = 1;
  *(undefined1 *)(param_1 + 0x604) = 0;
  *(undefined2 *)(param_1 + 0x606) = 0;
  if (*(byte *)(param_1 + 0x600) != 0) {
    iVar4 = (((uint)*(byte *)(param_1 + 0x600) * 0x30 - 0x30 >> 4) * -0x55555550 >> 4) + 1;
    iVar3 = param_1;
    do {
      while (*(char *)(iVar3 + 0x1c) != '\0') {
        bVar1 = *(byte *)(iVar3 + 0x14);
        bVar2 = *(byte *)(iVar3 + 0x18);
        *(byte *)(param_1 + 0x603) =
             (byte)(1U << 0x20 - (0x20 - (bVar1 & 0x1f))) |
             (byte)(1U << 0x20 - (0x20 - (bVar2 & 0x1f))) | *(byte *)(param_1 + 0x603);
        if (*(char *)(iVar3 + 0x15) == '\x01') {
          *(byte *)(param_1 + 0x604) =
               1U << 0x20 - (0x20 - (*(ushort *)(iVar3 + 0x16) & 0x1f)) | *(byte *)(param_1 + 0x604)
          ;
        }
        if (*(char *)(iVar3 + 0x19) == '\x01') {
          *(byte *)(param_1 + 0x604) =
               1U << 0x20 - (0x20 - (*(ushort *)(iVar3 + 0x1a) & 0x1f)) | *(byte *)(param_1 + 0x604)
          ;
        }
        if (bVar1 == 4) {
          *(ushort *)(param_1 + 0x606) =
               (ushort)(1U << 0x20 - (0x20 - (*(ushort *)(iVar3 + 0x16) & 0x1f))) |
               *(ushort *)(param_1 + 0x606);
        }
        if (bVar2 != 4) break;
        *(ushort *)(param_1 + 0x606) =
             (ushort)(1U << 0x20 - (0x20 - (*(ushort *)(iVar3 + 0x1a) & 0x1f))) |
             *(ushort *)(param_1 + 0x606);
        iVar3 = iVar3 + 0x30;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          return;
        }
      }
      iVar3 = iVar3 + 0x30;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

/* Native entry 0x42037aa0. 0 conflicting call view(s).
 * SHA-256 8205203e8828e0963d442565e3137372a887b4a931cad912c2b4b07084a465d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037aa0 FUN_42037aa0 */

void fw_sub_42037aa0(int param_1, int param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;

  uVar7 = 0;
  uVar2 = 0;
  iVar4 = param_1;
  if (*(byte *)(param_1 + 0x600) != 0) {
    do {
      uVar7 = uVar7 & 0xffffcfff;
      iVar3 = fw_sub_42037884(param_2,*(undefined4 *)(iVar4 + 0x14));
      if (iVar3 == 0) {
LAB_42037ace:
        uVar7 = uVar7 & 0xffffcfff;
        fw_sub_4039c914(param_1,iVar4,0,0);
        uVar7 = uVar7 & 0xffffcfff;
        fw_sub_4039c914(param_1,iVar4,1,0);
        *(undefined1 *)(iVar4 + 0x1d) = 0;
        *(undefined1 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        *(undefined4 *)(iVar4 + 0x28) = 0;
        iVar3 = 0;
      }
      else {
        uVar7 = uVar7 & 0xffffcfff;
        iVar3 = fw_sub_42037884(param_2,*(undefined4 *)(iVar4 + 0x18));
        if (iVar3 == 0) goto LAB_42037ace;
      }
      *(char *)(iVar4 + 0x1c) = (char)iVar3;
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x30;
    } while (uVar2 < *(byte *)(param_1 + 0x600));
  }
  bVar6 = 0;
  bVar1 = *(byte *)(param_2 + 6);
  puVar5 = (undefined4 *)(param_1 + 0x7c8);
  iVar4 = 3;
  while( true ) {
    if (((uint)bVar1 & 1U << (bVar6 & 0x1f)) == 0) {
      *puVar5 = 0;
      puVar5[1] = 0;
    }
    bVar6 = bVar6 + 1;
    puVar5 = puVar5 + 2;
    if (iVar4 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  fw_sub_420379c8(param_1);
  return;
}

/* Native entry 0x42037b30. 0 conflicting call view(s).
 * SHA-256 e1b85b10961e6e47ab9c041449b3d49042b912f2f7d35a31ccba3d559bbf0235 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037b30 FUN_42037b30 */

void fw_sub_42037b30(int param_1)
{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x600);
  while (bVar1 != 0) {
    fw_sub_4203792c(param_1,bVar1 - 1);
    bVar1 = *(byte *)(param_1 + 0x600);
  }
  *(undefined1 *)(param_1 + 0x601) = 0;
  memset((void *)(param_1 + 0x7c8),0,0x20);
  fw_sub_420379c8(param_1);
  return;
}

/* Native entry 0x42037b64. 0 conflicting call view(s).
 * SHA-256 3f36b8156465e2e03d9e444fb6ac656da718bc6f69281710a00aed54bd875844 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037b64 FUN_42037b64 */

void fw_sub_42037b64(int param_1, byte param_2)
{
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0x680) = 0;
    *(undefined4 *)(param_1 + 0x684) = 0;
    memset((void *)(param_1 + 0x690),0,0x40);
    fw_sub_4039db50(param_1,3);
    return;
  }
  if (param_2 < 4) {
    if (param_2 == 1) {
      memset((void *)(param_1 + 0x61c),0,0x20);
      memset((void *)(param_1 + 0x63c),0,0x20);
      fw_sub_4039db50(param_1,1);
      return;
    }
    if (param_2 == 2) {
      memset((void *)(param_1 + 0x65c),0,0x10);
      memset((void *)(param_1 + 0x66c),0,0x10);
      fw_sub_4039db50(param_1,2);
      return;
    }
    memset((void *)(param_1 + 0x608),0,0x12);
    *(undefined2 *)(param_1 + 0x61a) = 0;
    memset((void *)(param_1 + 0x700),0,0x90);
    *(undefined4 *)(param_1 + 0x798) = 0xfffffff7;
    *(undefined4 *)(param_1 + 0x79c) = 0xffffffff;
  }
  else {
    if (param_2 == 4) {
      memset((void *)(param_1 + 0x6d0),0,0x30);
      fw_sub_4039db50(param_1,4);
      return;
    }
    if (param_2 == 5) {
      *(undefined4 *)(param_1 + 0x688) = 0;
      *(undefined4 *)(param_1 + 0x68c) = 0;
      fw_sub_4039db50(param_1,5);
      return;
    }
  }
  fw_sub_4039db50(param_1,param_2);
  return;
}

/* Native entry 0x42037c70. 0 conflicting call view(s).
 * SHA-256 ef4d3e483cacf3f6083b2ad74ffea8b2e057f54558e505fe48d218b63e66f3ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037c70 FUN_42037c70 */

bool fw_leaf_42037c70_pattern_enabled(char *param_1, char *param_2)
{
  uint uVar1;

  uVar1 = (uint)(byte)param_1[0x600];
  if (uVar1 == 0) {
    return false;
  }
  while ((((((uVar1 = uVar1 - 1, param_1[1] != param_2[1] ||
             (*(short *)(param_1 + 4) != *(short *)(param_2 + 4))) || (param_1[2] != param_2[2])) ||
           ((*(short *)(param_1 + 6) != *(short *)(param_2 + 6) || (*param_1 != *param_2)))) ||
          (param_1[0x10] != param_2[0x10])) ||
         ((param_1[0x10] != '\0' &&
          ((*(int *)(param_1 + 8) != *(int *)(param_2 + 8) ||
           (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc)))))))) {
    param_1 = param_1 + 0x30;
    if (uVar1 == 0) {
      return false;
    }
  }
  return param_2[3] != '\0';
}

/* Native entry 0x42037cdc. 0 conflicting call view(s).
 * SHA-256 1873ab2744cd94752c3d7dadbf6d41fb910a7f2140db06cf8518093a782c4782 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037cdc FUN_42037cdc */

void fw_set_42037cdc(void *param_1, undefined4 param_2, undefined4 param_3)
{
  memset(param_1,0,0x7f0);
  *(undefined4 *)((int)param_1 + 0x790) = 1000;
  *(undefined4 *)((int)param_1 + 0x798) = 0xfffffff7;
  *(undefined4 *)((int)param_1 + 0x79c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x7e8) = param_2;
  *(undefined4 *)((int)param_1 + 0x7ec) = param_3;
  return;
}

/* Native entry 0x42037d08. 0 conflicting call view(s).
 * SHA-256 a1894be86943ad7ae536c3fba7528a0545920bdb894d77434091202c22238ad5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037d08 FUN_42037d08 */

void fw_sub_42037d08(int param_1, char param_2)
{
  int iVar1;

  *(undefined1 *)(param_1 + 0x602) = 1;
  if (*(byte *)(param_1 + 0x600) != 0) {
    iVar1 = (((uint)*(byte *)(param_1 + 0x600) * 0x30 - 0x30 >> 4) * -0x55555550 >> 4) + 1;
    do {
      while( true ) {
        if (*(char *)(param_1 + 0x18) == param_2) {
          *(undefined1 *)(param_1 + 0x1e) = 0;
        }
        if (*(char *)(param_1 + 0x14) == param_2) break;
        param_1 = param_1 + 0x30;
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) {
          return;
        }
      }
      *(undefined1 *)(param_1 + 0x1f) = 0;
      param_1 = param_1 + 0x30;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

/* Native entry 0x42037e1c. 1 conflicting call view(s).
 * SHA-256 182bc82dbdf882c7450f8a84b05d40771773aaa0d64be9e4f4ece88b80538301 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037e1c FUN_42037e1c */

/* WARNING: Removing unreachable block (ram,0x42038239) */

undefined4 fw_sub_42037e1c(int param_1, byte *param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_84[4];
      uint uStack_84;
      byte pad_1_uStack_6c[20];
      uint uStack_6c;
      byte pad_1_auStack_54[20];
      undefined1 auStack_54[8];
      int iStack_4c;
      uint uStack_48;
      byte pad_1_uStack_40[4];
      uint uStack_40;
      uint uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      uint uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  longlong lVar20;

  memw();
  bVar1 = param_2[3];
  memw();
  frame.local_24 = DAT_3fcc68c8;
  bVar2 = param_2[1];
  if (bVar1 == 0) {
    uVar16 = (uint)*(byte *)(param_1 + 0x600);
    if ((((bVar2 == 0xff) && (param_2[2] == 0xff)) && (*(short *)(param_2 + 4) == -1)) &&
       (*(short *)(param_2 + 6) == -1)) {
      while (uVar16 != 0) {
        fw_sub_4203792c(param_1,uVar16 - 1);
        uVar16 = (uint)*(byte *)(param_1 + 0x600);
      }
      *(undefined1 *)(param_1 + 0x601) = 0;
      memset((void *)(param_1 + 0x7c8),0,0x20);
      fw_sub_420379c8(param_1);
      uVar18 = 1;
    }
    else {
      if (uVar16 == 0) {
        uVar18 = 0;
      }
      else {
        pbVar10 = (byte *)(param_1 + -0x2f + uVar16 * 0x30);
        uVar18 = 0;
        iVar17 = uVar16 - 1;
        if (*pbVar10 == bVar2) goto LAB_42037e76;
LAB_42037e65:
        if (iVar17 != 0) {
          while( true ) {
            pbVar10 = pbVar10 + -0x30;
            iVar17 = iVar17 + -1;
            if (*pbVar10 != param_2[1]) break;
LAB_42037e76:
            if (((*(short *)(pbVar10 + 3) != *(short *)(param_2 + 4)) || (pbVar10[1] != param_2[2]))
               || ((*(short *)(pbVar10 + 5) != *(short *)(param_2 + 6) ||
                   ((iVar11 = *(int *)(param_2 + 8), iVar11 != 0 &&
                    ((uint)(0 < iVar11) + (iVar11 >> 0x1f) !=
                     (uint)(0 < *(int *)(pbVar10 + 7)) + (*(int *)(pbVar10 + 7) >> 0x1f)))))))
            break;
            fw_sub_4203792c(param_1,iVar17);
            uVar18 = 1;
            if (iVar17 == 0) goto LAB_42037ec0;
          }
          goto LAB_42037e65;
        }
      }
LAB_42037ec0:
      fw_sub_420379c8(param_1);
    }
    goto LAB_42037ff8;
  }
  frame.uStack_38 = 0;
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  uVar16 = 0;
  memcpy(frame.auStack_54,param_2,0x14);
  sVar4 = *(short *)(param_2 + 4);
  uVar16 = uVar16 & 0xffffcfff;
  uVar7 = fw_sub_4203824c(bVar2,sVar4);
  bVar1 = param_2[2];
  sVar5 = *(short *)(param_2 + 6);
  uVar16 = uVar16 & 0xffffcfff;
  frame.uStack_40 = uVar7;
  uVar8 = fw_sub_4203824c__gh_args1(bVar1);
  bVar3 = *param_2;
  frame.uStack_38 = CONCAT31(GH_SLICE3(frame.uStack_38,1),1);
  frame.uStack_3c = uVar8;
  if (bVar3 < 3) {
    frame.uStack_84 = frame.uStack_40 & 0xff;
    uVar15 = uVar8 & 0xff;
    uVar9 = uVar8 >> 0x10;
    uVar13 = frame.uStack_40 >> 8 & 0xff;
    uVar19 = uVar8 >> 8 & 0xff;
    uVar6 = frame.uStack_40 >> 0x10;
    uVar14 = (uint)(uVar6 == uVar9 && (uVar15 == frame.uStack_84 && uVar13 == uVar19));
    if (uVar6 != uVar9 || (uVar15 != frame.uStack_84 || uVar13 != uVar19)) {
      uVar16 = uVar16 & 0xffffcfff;
      iVar17 = fw_sub_42037884(param_3,uVar7);
      if (iVar17 != 0) {
        uVar16 = uVar16 & 0xffffcfff;
        uVar7 = fw_sub_42037884(param_3,uVar8);
        if (uVar7 != 0) {
          frame.uStack_6c = uVar19;
          if (bVar3 == 1) {
            uVar8 = uVar7;
            if (uVar15 == 4) {
              if ((uVar9 - 4 & 0xffff) < 2) goto LAB_42037ff6;
              if (uVar19 != 0) goto LAB_420380d1;
              if (uVar13 != 0) {
                frame.uStack_6c = 1;
              }
              if (frame.uStack_84 == 4) {
                uVar8 = uVar14;
                goto LAB_420380ee;
              }
              uVar8 = frame.uStack_6c;
              if (uVar13 != 0) {
                bVar12 = param_2[0x10];
                frame.uStack_6c = uVar7;
                goto LAB_4203802a;
              }
              bVar12 = param_2[0x10];
              frame.uStack_6c = uVar14;
              goto LAB_42037fac;
            }
            if (uVar19 == 0) {
              if (frame.uStack_84 == 4) {
                if (uVar13 != 0) {
                  frame.uStack_6c = 1;
                }
                uVar8 = uVar19;
                goto LAB_420380ee;
              }
              bVar12 = param_2[0x10];
              if (uVar13 == 0) {
                uVar8 = uVar14;
                frame.uStack_6c = uVar14;
                goto LAB_42037fac;
              }
              frame.uStack_6c = uVar7;
            }
            else {
LAB_420380d1:
              frame.uStack_6c = uVar14;
              if (frame.uStack_84 == 4) {
LAB_420380ee:
                if (1 < (uVar6 - 4 & 0xffff)) {
                  if (uVar13 == 0) {
                    uVar7 = uVar8;
                    frame.uStack_6c = frame.uStack_6c | uVar19 != 0;
                  }
                  goto LAB_42037f9d;
                }
                goto LAB_42037ff6;
              }
              if (uVar13 != 0) goto LAB_42037f9d;
              bVar12 = param_2[0x10];
              frame.uStack_6c = uVar7;
            }
LAB_4203802a:
            if (bVar12 == 0) goto LAB_42037ff6;
          }
          else {
            if ((uVar15 == 4) && ((uVar9 - 4 & 0xffff) < 2)) goto LAB_42037ff6;
            frame.uStack_6c = uVar14;
            if (uVar19 == 0) {
              frame.uStack_6c = 1;
              if (uVar13 == 0) {
                frame.uStack_6c = uVar19;
              }
              uVar7 = uVar19;
            }
LAB_42037f9d:
            bVar12 = param_2[0x10];
            uVar8 = frame.uStack_6c;
            if (uVar13 != uVar19) {
              frame.uStack_6c = uVar7;
              goto LAB_4203802a;
            }
            frame.uStack_6c = uVar7;
LAB_42037fac:
            if (bVar12 == 0) {
              frame.uStack_48 = frame.uStack_6c << 0x10;
            }
          }
          uVar7 = frame.uStack_48;
          if ((frame.iStack_4c != 0) == uVar8) {
            if ((frame.uStack_48 != 0) == frame.uStack_6c) {
              uVar9 = frame.uStack_48;
              if ((uVar13 != uVar19) && (((uVar8 ^ 1) & 0xff) != 0)) {
                uVar8 = frame.uStack_48;
                if ((int)frame.uStack_48 < 1) {
                  uVar8 = -frame.uStack_48;
                }
                uVar16 = uVar16 & 0xffffcfff;
                lVar20 = __divdi3(uVar8 >> 1,1,uVar8,0);
                uVar9 = (uint)lVar20;
                if ((int)uVar7 < 0) {
                  if (lVar20 < 0x80000001) {
                    uVar9 = -uVar9;
                  }
                  else {
                    uVar9 = 0x80000000;
                  }
                }
                else if ((0xffffffff < lVar20) ||
                        (((int)((ulonglong)lVar20 >> 0x20) == 0 && ((int)uVar9 < 0)))) {
                  uVar9 = 0x7fffffff;
                }
              }
              bVar12 = *(byte *)(param_1 + 0x600);
              uVar7 = (uint)bVar12;
              frame.uStack_30 = uVar9;
              if (uVar7 != 0) {
                uVar9 = 0;
                iVar17 = param_1;
                uVar8 = uVar7;
                do {
                  uVar8 = uVar8 - 1;
                  if ((((*(byte *)(iVar17 + 1) == bVar2) && (*(short *)(iVar17 + 4) == sVar4)) &&
                      (*(byte *)(iVar17 + 2) == bVar1)) &&
                     ((*(short *)(iVar17 + 6) == sVar5 &&
                      ((uint)(0 < frame.iStack_4c) + (frame.iStack_4c >> 0x1f) ==
                       (uint)(0 < *(int *)(iVar17 + 8)) + (*(int *)(iVar17 + 8) >> 0x1f))))) {
                    if (uVar9 == uVar7) goto LAB_4203821c;
                    iVar17 = (uVar9 & 0xffff) * 0x30;
                    if (bVar3 != 1) {
                      fw_sub_4039c914(param_1,param_1 + iVar17,1,0);
                    }
                    GH_SLICE2(frame.uStack_38,0) =
                         CONCAT11(*(undefined1 *)(param_1 + uVar9 * 0x30 + 0x1d),
                                  (undefined1)frame.uStack_38);
                    memcpy((void *)((int)&frame.uStack_38 + 2),(void *)(param_1 + iVar17 + 0x1e),2);
                    frame.uStack_84 = frame.uStack_40 & 0xff;
                    goto LAB_420381be;
                  }
                  uVar9 = uVar9 + 1;
                  iVar17 = iVar17 + 0x30;
                } while (uVar8 != 0 && !(bool)((byte)(uVar16 >> 4) & 1));
                if (uVar9 == 0x20) {
                  *(undefined1 *)(param_1 + 0x601) = 1;
                  goto LAB_42037ff6;
                }
              }
LAB_4203821c:
              *(byte *)(param_1 + 0x600) = bVar12 + 1;
              uVar9 = uVar7;
LAB_420381be:
              memcpy((void *)(param_1 + uVar9 * 0x30),frame.auStack_54,0x30);
              fw_sub_4039db50(param_1,frame.uStack_84);
              fw_sub_4039db50(param_1,frame.uStack_3c & 0xff);
              fw_sub_420379c8(param_1);
              uVar18 = 1;
              goto LAB_42037ff8;
            }
          }
        }
      }
    }
  }
LAB_42037ff6:
  uVar18 = 0;
LAB_42037ff8:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar18;
}

/* Native entry 0x4203824c. 0 conflicting call view(s).
 * SHA-256 595fc07292faae645de80d05e169842df77c4e979f6882b14de224d3970cc803 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203824c FUN_4203824c */

undefined4 fw_sub_4203824c(byte param_1, ushort param_2)
{
  undefined1 uVar1;
  undefined2 uStack_24;

  if (param_1 == 0xd) {
    if (5 < param_2) {
      return 6;
    }
    param_1 = 3;
    uVar1 = 2;
  }
  else if (param_1 < 0xe) {
    if (param_1 == 2) {
      if (param_2 == 0) {
        param_1 = 6;
      }
      uVar1 = 0;
    }
    else if (param_1 < 3) {
      if (param_1 == 0) {
        if (0xf < param_2) {
          return 6;
        }
        uVar1 = 0;
      }
      else {
        if (0xfb < (ushort)(param_2 - 4)) {
          return 6;
        }
        param_1 = 1;
        uVar1 = 0;
      }
    }
    else if (param_1 == 3) {
      if (3 < param_2) {
        return 6;
      }
      param_1 = 0;
      uVar1 = 1;
    }
    else {
      if (param_1 != 0xc) {
        return 6;
      }
      if ((0x1f < (ushort)(param_2 - 0x20)) && (0x19 < param_2)) {
        return 6;
      }
      param_1 = 3;
      uVar1 = 0;
    }
  }
  else if (param_1 == 0x10) {
    if (0xb < param_2) {
      return 6;
    }
    param_1 = 4;
    uVar1 = 2;
  }
  else if (param_1 < 0x11) {
    if (param_1 == 0xe) {
      if (5 < param_2) {
        return 6;
      }
      param_2 = param_2 + 6;
      param_1 = 3;
      uVar1 = 2;
    }
    else if (param_2 < 2) {
      param_2 = param_2 + 0x1a;
      param_1 = 3;
      uVar1 = 0;
    }
    else {
      if (3 < (ushort)(param_2 - 2)) {
        return 6;
      }
      param_2 = param_2 + 10;
      param_1 = 3;
      uVar1 = 2;
    }
  }
  else {
    if (param_1 != 0x11) {
      return 6;
    }
    if (0x3e < (ushort)(param_2 - 1)) {
      return 6;
    }
    param_1 = 5;
    uVar1 = 0;
  }
  uStack_24 = CONCAT11(uVar1,param_1);
  return CONCAT22(param_2,uStack_24);
}

/* Native entry 0x420383c0. 0 conflicting call view(s).
 * SHA-256 3ae7a36c709aa27c8d3f0b83aa65b16a8d8c5f36038c6961efb086ca2c3f4013 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420383c0 FUN_420383c0 */

void fw_sub_420383c0(byte *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_c5[3];
      char cStack_c5;
      undefined1 auStack_c4[160];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char *pcVar2;
  size_t __n;
  byte *pbVar3;

  memw();
  bVar1 = *param_1;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  pbVar3 = param_1;
  if (bVar1 == 0x1b) {
    pcVar2 = strchr((char *)param_1,0x6d);
    frame.cStack_c5 = '\x02';
    if (pcVar2 == (char *)0x0) goto LAB_42038411;
    pbVar3 = (byte *)(pcVar2 + 1);
  }
  bVar1 = *pbVar3;
  frame.cStack_c5 = '\x04';
  if (bVar1 != 0x56) {
    if (bVar1 < 0x57) {
      frame.cStack_c5 = '\x03';
      if (bVar1 != 0x44) {
        frame.cStack_c5 = (bVar1 != 0x45) * '\x02';
      }
    }
    else {
      frame.cStack_c5 = '\x02';
      if (bVar1 == 0x57) {
        frame.cStack_c5 = '\x01';
      }
    }
  }
LAB_42038411:
  if (-1 < param_2) {
    __n = (uint)(param_2 < 0xa0) * param_2 + (uint)(param_2 >= 0xa0) * 0xa0;
    memcpy(frame.auStack_c4,param_1,__n);
    fw_control_send_frame(8,0,&frame.cStack_c5,__n + 1 & 0xffff);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203845c. 1 conflicting call view(s).
 * SHA-256 80c67a2ec99d260e2de3facad63f70d17571888cb8099045cf9521cc2b6674d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203845c FUN_4203845c */

void fw_device_format_log(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_c4[4];
      undefined1 auStack_c4[160];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = fw_esp_log_timestamp();
  iVar2 = fw_snprintf__gh_args7(frame.auStack_c4,0xa0,"%c (%lu) %s: %s",param_1,uVar1,param_2,param_3);
  fw_sub_420383c0(frame.auStack_c4,(uint)(iVar2 < 0x9f) * iVar2 + (uint)(iVar2 >= 0x9f) * 0x9f);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420384b8. 0 conflicting call view(s).
 * SHA-256 627faa213e29debcf9da2908fd1e9b3ef5c48ec793c3b8494e2f059ea992d210 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420384b8 FUN_420384b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420384b8(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8568,0xffffffff);
  piVar1 = &DAT_3fcd3c0c;
  iVar2 = 3;
  while( true ) {
    if (*piVar1 == param_1) {
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  fw_vPortExitCritical(&DAT_3fcb8568);
  return;
}

/* Native entry 0x420385ec. 0 conflicting call view(s).
 * SHA-256 d22186f76a8e4a0e94cd7befb035c373562fc2ac206b561719383cdea22cb11c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420385ec FUN_420385ec */

undefined8 fw_sub_420385ec(void)
{
  uint uVar1;

  uVar1 = 0;
  if (DAT_3fcd3e3c != 0) {
    uVar1 = ((DAT_3fcd3e3c + DAT_3fcd3e40) - DAT_3fcd3e44) % DAT_3fcd3e3c;
  }
  return CONCAT44(uVar1,DAT_3fcd3e48);
}

/* Native entry 0x42038608. 0 conflicting call view(s).
 * SHA-256 4225006ae8c55ed0a5823e2b6e9139df778606fdad9075118486783b60739283 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038608 FUN_42038608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42038608(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_c8;
      undefined1 auStack_c4[160];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  void *pvVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  /* gh_abi.at_42038608_extraout_a3 is an unresolved call output. */
  bool bVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar13 = 0;
  iVar4 = fw_xTaskGetCurrentTaskHandle();
  uVar13 = uVar13 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8568,0xffffffff);
  piVar9 = &DAT_3fcd3c0c;
  bVar3 = 0;
  iVar7 = -1;
  iVar11 = 0;
  iVar12 = 3;
  while( true ) {
    if (iVar4 == *piVar9) {
      bVar3 = 1;
    }
    else if ((*piVar9 == 0) && (iVar7 == -1)) {
      iVar7 = iVar11;
    }
    iVar11 = iVar11 + 1;
    piVar9 = piVar9 + 1;
    if (iVar12 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
    iVar12 = iVar12 + -1;
  }
  bVar6 = (bool)(iVar7 != -1 & (bVar3 ^ 1));
  if (bVar6) {
    (&DAT_3fcd3c0c)[iVar7] = iVar4;
  }
  fw_vPortExitCritical(&DAT_3fcb8568);
  if (bVar6) {
    iVar7 = fw_vsnprintf(frame.auStack_c4,0xa0,param_1,param_2,param_3,param_4);
    uVar13 = (uint)(iVar7 < 0x9f) * iVar7 + (uint)(iVar7 >= 0x9f) * 0x9f;
    if (-1 < iVar7) {
      while( true ) {
        if (uVar13 == 0) goto LAB_420387ac;
        cVar1 = frame.auStack_c4[uVar13 - 1];
        if ((cVar1 != '\n') && (cVar1 != '\r' && cVar1 != '\n')) break;
        uVar13 = uVar13 - 1;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8568,0xffffffff);
      iVar7 = fw_control_received_frame_count();
      uVar5 = DAT_3fcd3e3c;
      if (DAT_3fcd3e30 != iVar7) {
        DAT_3fcd3e28 = DAT_3fcd3e4c;
        DAT_3fcd3e2c = DAT_3fcd3e40;
        DAT_3fcd3e30 = iVar7;
      }
      if (1 < DAT_3fcd3e3c) {
        uVar8 = DAT_3fcd3e3c - 1;
        uVar8 = (uVar8 < uVar13) * uVar8 + (uVar8 >= uVar13) * uVar13;
        while (iVar7 = DAT_3fcd3e44, pvVar2 = DAT_3fcd3e38, uVar5 - DAT_3fcd3e44 < uVar8 + 1) {
          fw_sub_420385ec();
          DAT_3fcd3e48 = DAT_3fcd3e48 + 1;
          frame.uStack_c8 = gh_abi.at_42038608_extraout_a3;
          DAT_3fcd3e44 = (iVar7 + -1) - (uint)*(byte *)((int)pvVar2 + gh_abi.at_42038608_extraout_a3);
        }
        *(char *)((int)DAT_3fcd3e38 + DAT_3fcd3e40) = (char)uVar8;
        uVar10 = (DAT_3fcd3e40 + 1) % DAT_3fcd3e3c;
        uVar5 = DAT_3fcd3e3c - uVar10;
        __n = (uVar5 < uVar8) * uVar5 + (uVar5 >= uVar8) * uVar8;
        memcpy((void *)((int)DAT_3fcd3e38 + uVar10),frame.auStack_c4,__n);
        memcpy(DAT_3fcd3e38,frame.auStack_c4 + __n,uVar8 - __n);
        DAT_3fcd3e40 = (DAT_3fcd3e40 + 1 + uVar8) % DAT_3fcd3e3c;
        DAT_3fcd3e44 = DAT_3fcd3e44 + 1 + uVar8;
        DAT_3fcd3e4c = DAT_3fcd3e4c + 1;
      }
      bVar3 = 1;
      memw();
      if (DAT_3fcd3e12 == '\0') {
        bVar3 = DAT_3fcd3e34 ^ 1;
      }
      fw_vPortExitCritical(&DAT_3fcb8568);
      if (bVar3 == 0) {
        fw_sub_420383c0(frame.auStack_c4,uVar13);
      }
LAB_420387ac:
      fw_sub_420384b8(iVar4);
      goto LAB_420386a9;
    }
    fw_sub_420384b8(iVar4);
  }
  uVar13 = 0;
LAB_420386a9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar13;
}

/* Native entry 0x420387ec. 0 conflicting call view(s).
 * SHA-256 635d6e93d9729dab449b03a92d28158c9f3174eee5649dae7c9a6f19ba2b89f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420387ec FUN_420387ec */

uint fw_sub_420387ec(void *param_1, int *param_2)
{
  int iVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  iVar1 = fw_sub_420385ec();
  uVar5 = CONCAT44(DAT_3fcd3e0c,DAT_3fcd3e08);
  if (DAT_3fcd3e08 - iVar1 < 0) {
    *param_2 = *param_2 + (DAT_3fcd3e48 - DAT_3fcd3e08);
    uVar5 = fw_sub_420385ec();
  }
  DAT_3fcd3e0c = (int)((ulonglong)uVar5 >> 0x20);
  DAT_3fcd3e08 = (int)uVar5;
  uVar2 = 0;
  if (DAT_3fcd3e08 != DAT_3fcd3e4c) {
    uVar2 = (uint)*(byte *)((int)DAT_3fcd3e38 + DAT_3fcd3e0c);
    uVar4 = (DAT_3fcd3e0c + 1U) % DAT_3fcd3e3c;
    uVar3 = DAT_3fcd3e3c - uVar4;
    __n = (uVar3 < uVar2) * uVar3 + (uVar3 >= uVar2) * uVar2;
    memcpy(param_1,(void *)((int)DAT_3fcd3e38 + uVar4),__n);
    memcpy((void *)((int)param_1 + __n),DAT_3fcd3e38,uVar2 - __n);
    uVar5 = CONCAT44((DAT_3fcd3e0c + 1 + uVar2) % DAT_3fcd3e3c,DAT_3fcd3e08 + 1);
  }
  DAT_3fcd3e0c = (int)((ulonglong)uVar5 >> 0x20);
  DAT_3fcd3e08 = (int)uVar5;
  return uVar2;
}

/* Native entry 0x4203886c. 0 conflicting call view(s).
 * SHA-256 f54126730134f3bd8a979a5c337705f9a2757ef92d0a95629327644b40741f13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203886c FUN_4203886c */

void fw_sub_4203886c(void)
{
  int iVar1;
  undefined1 uVar2;

  DAT_3fcd3e10 = 0;
  DAT_3fcd3e25 = 0;
  uVar2 = 0;
  if (DAT_3fcd3e24 != '\0') {
    iVar1 = fw_sub_420385ec();
    uVar2 = 1;
    if ((-1 < DAT_3fcd3e1c - iVar1) && (DAT_3fcd3e3c != 0)) {
      uVar2 = 0;
    }
  }
  DAT_3fcd3e11 = uVar2;
  DAT_3fcd3e08 = DAT_3fcd3e1c;
  DAT_3fcd3e0c = DAT_3fcd3e20;
  DAT_3fcd3e00 = DAT_3fcd3e4c;
  DAT_3fcd3e04 = DAT_3fcd3e40;
  memw();
  DAT_3fcd3e12 = 1;
  return;
}

/* Native entry 0x420388d0. 0 conflicting call view(s).
 * SHA-256 65442bdfc8ad4da67c4226aae21375e9c480d6994e6f1c2b71ef9ed757d51a9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420388d0 FUN_420388d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420388d0(char param_1, undefined1 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8568,0xffffffff);
  cVar1 = DAT_3fcd3e25;
  if (param_1 == '\0') {
    if (DAT_3fcd3e25 == '\0') {
      iVar2 = fw_control_received_frame_count();
      if (iVar2 == DAT_3fcd3e30) {
        DAT_3fcd3e20 = DAT_3fcd3e2c;
        DAT_3fcd3e1c = DAT_3fcd3e28;
      }
      else {
        DAT_3fcd3e20 = DAT_3fcd3e40;
        DAT_3fcd3e1c = DAT_3fcd3e4c;
      }
      DAT_3fcd3e24 = param_2;
    }
    DAT_3fcd3e18 = DAT_3fcd3e40;
    DAT_3fcd3e14 = DAT_3fcd3e4c;
    DAT_3fcd3e25 = '\x01';
    DAT_3fcd3e34 = 1;
  }
  else if (DAT_3fcd3e25 != '\0') {
    memw();
    if (DAT_3fcd3e12 == '\0') {
      fw_sub_4203886c();
      goto LAB_42038938;
    }
    DAT_3fcd3e10 = 1;
  }
  cVar1 = '\0';
LAB_42038938:
  fw_vPortExitCritical(&DAT_3fcb8568);
  frame.uStack_25 = 3;
  if ((cVar1 != '\0') && (DAT_3fcd3e68 != 0)) {
    fw_xQueueGenericSend(DAT_3fcd3e68,&frame.uStack_25,0,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420389a4. 2 conflicting call view(s).
 * SHA-256 4130cf2f0441c9f54e2151938fe7b9032a7a6d80bbb5f698803baa7effa260ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420389a4 FUN_420389a4 */

/* WARNING: Removing unreachable block (ram,0x420389f5) */
/* WARNING: Removing unreachable block (ram,0x42038abb) */

void fw_device_forward_log(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x160. */
  union {
    struct __attribute__((packed)) {
      int iStack_160;
      undefined8 uStack_15c;
      byte pad_1_auStack_153[1];
      undefined1 auStack_153[48];
      undefined1 auStack_123[255];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar6 = fw_esp_timer_get_time();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  uVar4 = (int)uVar6 + 50000;
  frame.uStack_15c = CONCAT44(GH_SLICE4(frame.uStack_15c,4),(undefined4)frame.uStack_15c);
  if (uVar4 < 50000) {
    iVar5 = iVar5 + 1;
    frame.uStack_15c = CONCAT44(GH_SLICE4(frame.uStack_15c,4),(undefined4)frame.uStack_15c);
  }
  do {
    while( true ) {
      memw();
      if (DAT_3fcd3e12 == '\0') goto LAB_42038ac1;
      uVar2 = fw_control_tx_budget_bytes();
      if (0x351 < uVar2) break;
      lVar7 = fw_esp_timer_get_time();
      if (CONCAT44(iVar5,uVar4) <= lVar7) goto LAB_42038ac1;
      fw_vTaskDelay(1);
    }
    frame.iStack_160 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8568,0xffffffff);
    cVar1 = DAT_3fcd3e11;
    DAT_3fcd3e11 = '\0';
    uVar8 = fw_sub_420385ec();
    uVar6 = CONCAT44(DAT_3fcd3e0c,DAT_3fcd3e08);
    if (DAT_3fcd3e08 - DAT_3fcd3e14 < 0) {
      if (DAT_3fcd3e08 - (int)uVar8 < 0) {
        iVar3 = (int)uVar8 - DAT_3fcd3e14;
        uVar6 = uVar8;
        if (-1 < iVar3) {
          iVar3 = 0;
          uVar6 = CONCAT44(DAT_3fcd3e18,DAT_3fcd3e14);
        }
        frame.iStack_160 = (int)uVar6 - DAT_3fcd3e08;
        if (iVar3 == 0) goto LAB_42038aed;
      }
    }
    else {
LAB_42038aed:
      DAT_3fcd3e08 = (int)uVar6;
      if (DAT_3fcd3e08 - DAT_3fcd3e00 < 0) {
        uVar6 = CONCAT44(DAT_3fcd3e04,DAT_3fcd3e00);
      }
    }
    DAT_3fcd3e0c = (undefined4)((ulonglong)uVar6 >> 0x20);
    DAT_3fcd3e08 = (int)uVar6;
    frame.uStack_15c = uVar8;
    iVar3 = fw_sub_420387ec(frame.auStack_123,&frame.iStack_160);
    if (iVar3 == 0) {
      if (DAT_3fcd3e10 == '\0') {
        memw();
        DAT_3fcd3e12 = '\0';
      }
      else {
        fw_sub_4203886c();
      }
    }
    fw_vPortExitCritical(&DAT_3fcb8568);
    if (cVar1 != '\0') {
      fw_device_format_log(0x49,s_device_3fcc622e,&DAT_3fcd3cc0);
      if (DAT_3fcd3c1c != '\0') {
        fw_device_format_log__gh_args2(0x49,s_hostlog_3fcc626e);
      }
    }
    if (frame.iStack_160 != 0) {
      fw_snprintf__gh_args3(frame.auStack_153,0x30,"%lu lines not kept");
      fw_device_format_log(0x57,&DAT_3c053353,frame.auStack_153);
    }
    if (iVar3 != 0) {
      fw_sub_420383c0(frame.auStack_123,iVar3);
    }
    lVar7 = fw_esp_timer_get_time();
  } while (lVar7 < CONCAT44(iVar5,uVar4));
LAB_42038ac1:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

