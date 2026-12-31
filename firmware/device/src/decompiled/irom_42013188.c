/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42013188. 0 conflicting call view(s).
 * SHA-256 50aef6eda91ac79016e1acbda716a6b49c30f385eb913ffae30b5b46a3a7478c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013188 FUN_42013188 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_42013188(void)
{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fcd3bcc != 0) {
    uVar1 = *(undefined1 *)(DAT_3fcd3bcc + 10);
  }
  return uVar1;
}

/* Native entry 0x4201319c. 0 conflicting call view(s).
 * SHA-256 b2f056c25225e8dff06e09543bb29e2889ae575612c9e73b544f4fa5b0a27d66 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201319c FUN_4201319c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_4201319c(void)
{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fcd3bcc != 0) {
    uVar1 = *(undefined1 *)(DAT_3fcd3bcc + 0xc10);
  }
  return uVar1;
}

/* Native entry 0x420131c0. 0 conflicting call view(s).
 * SHA-256 70ac4465f87525d99c3021f64fa4fd365f53e3c10135f46225c928e5dc9fd686 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420131c0 FUN_420131c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420131c0(undefined2 *param_1)
{
  undefined4 *puVar1;
  undefined2 uVar2;
  char cVar3;

  puVar1 = DAT_3fcd3bcc;
  if (DAT_3fcd3bcc == (undefined4 *)0x0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(DAT_3fcd3bcc + 1);
  if ((*(char *)*puVar1 == '\0') && (*(char *)((int)puVar1 + 0x989) == '\0')) {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  else {
    cVar3 = *(char *)((int)puVar1 + 0x98a);
    *(undefined1 *)(param_1 + 2) = 0;
    if (cVar3 != '\0') {
      uVar2 = (undefined2)puVar1[0x25b];
      goto LAB_420131e8;
    }
  }
  cVar3 = '\0';
  uVar2 = 0;
LAB_420131e8:
  *(char *)((int)param_1 + 3) = cVar3;
  *param_1 = uVar2;
  return 1;
}

/* Native entry 0x42013208. 0 conflicting call view(s).
 * SHA-256 887de9e6df69399f49b993e85aa3ce43f7b2428f5d47ac6aef3cd9af63f4b864 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013208 FUN_42013208 */

void fw_sub_42013208(undefined *param_1)
{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;

  puVar3 = DAT_3fcd3bd4;
  puVar2 = DAT_3fcd3bd0;
  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  if (DAT_3fcd3bd0 != (undefined *)0x0) {
    FUN_40001800(0);
    FUN_40001818(puVar2,(uint)(puVar3 + (0x1f - (int)puVar2)) >> 5);
    DAT_3fcd3bd0 = (undefined *)0x0;
  }
  if (param_1 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_3c057000;
    do {
      if (*ppuVar4 == param_1) {
        puVar3 = ppuVar4[2];
        puVar2 = ppuVar4[1];
        DAT_3fcd3bd0 = puVar2;
        DAT_3fcd3bd4 = puVar3;
        FUN_400017f4();
        for (; puVar2 < puVar3; puVar2 = puVar2 + 0x20) {
          memw();
        }
      }
      ppuVar4 = ppuVar4 + 3;
    } while (ppuVar4 != (undefined **)&DAT_3c057054);
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420132a8. 0 conflicting call view(s).
 * SHA-256 fcb5f114be6fbb1a029f5e3d960fcda26c2787a457efecdef0bf5054478aa473 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420132a8 FUN_420132a8 */

undefined4 fw_sub_420132a8(int *param_1)
{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  int *piVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int *__src;
  uint uVar13;
  undefined2 uVar14;
  byte *pbVar15;

  *(undefined2 *)((int)param_1 + 0x1d6) = 0;
LAB_420132b3:
  do {
    uVar11 = param_1[1];
    uVar12 = (uint)*(ushort *)(param_1 + 3);
    if ((*(byte *)(param_1 + 4) != 0) || (uVar12 <= uVar11)) {
LAB_420132c0:
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | uVar12 != uVar11;
      return 0;
    }
    uVar6 = uVar11 + 1;
    pbVar15 = (byte *)(*param_1 + uVar11);
    bVar5 = *pbVar15;
    uVar13 = (uint)bVar5;
    if (uVar13 == 0xfe) {
      if (uVar12 <= uVar6) goto LAB_420132c0;
      param_1[1] = (uint)*(byte *)(*param_1 + uVar6) + uVar11 + 3;
      goto LAB_420132b3;
    }
    uVar8 = uVar13 & 3;
    if (uVar8 == 3) {
      uVar8 = 4;
    }
    uVar6 = uVar8 + uVar6;
    if (uVar12 < uVar6) goto LAB_420132c0;
    uVar11 = 0;
    for (uVar12 = 0; (uVar12 & 0xff) < uVar8; uVar12 = uVar12 + 1) {
      pbVar1 = pbVar15 + 1;
      pbVar15 = pbVar15 + 1;
      uVar11 = uVar11 | (uint)*pbVar1 << 0x20 - ((uVar12 & 3) * -8 + 0x20);
    }
    uVar12 = (uint)(char)uVar11;
    sVar10 = (short)uVar11;
    if (uVar8 == 1) {
LAB_42013315:
      param_1[1] = uVar6;
LAB_42013317:
      uVar14 = (undefined2)param_1[10];
    }
    else {
      if (uVar8 == 2) {
        uVar12 = (uint)sVar10;
        goto LAB_42013315;
      }
      param_1[1] = uVar6;
      uVar14 = (undefined2)(uVar11 >> 0x10);
      uVar12 = uVar11;
      if (uVar8 != 4) goto LAB_42013317;
    }
    uVar13 = uVar13 & 0xfffffffc;
    if (uVar13 == 0x74) {
      param_1[6] = uVar11;
      goto LAB_420132b3;
    }
    if (uVar13 < 0x75) {
      if (uVar13 == 0x14) {
        param_1[8] = uVar12;
        goto LAB_420132b3;
      }
      if (uVar13 < 0x15) {
        if (uVar13 == 4) {
          *(short *)(param_1 + 10) = sVar10;
          goto LAB_420132b3;
        }
        if (uVar13 == 8) {
          bVar5 = *(byte *)((int)param_1 + 0x1d6);
          if (bVar5 < 0x28) {
            *(byte *)((int)param_1 + 0x1d6) = bVar5 + 1;
            puVar7 = (undefined2 *)((int)param_1 + (uint)bVar5 * 8 + 0x8e);
            *puVar7 = uVar14;
            puVar7[1] = sVar10;
            puVar7[2] = sVar10;
            *(bool *)(puVar7 + 3) = uVar8 == 4;
          }
          goto LAB_420132b3;
        }
      }
      else {
        if (uVar13 == 0x24) {
          param_1[5] = uVar11;
          param_1[9] = uVar12;
          goto LAB_420132b3;
        }
        if ((uVar13 - 0x18 & 0xec) == 0) {
          if (uVar13 == 0x18) {
            *(undefined2 *)((int)param_1 + 0x1ce) = uVar14;
            *(short *)(param_1 + 0x74) = sVar10;
            *(bool *)(param_1 + 0x75) = uVar8 == 4;
            bVar5 = 1;
          }
          else {
            *(short *)((int)param_1 + 0x1d2) = sVar10;
            bVar5 = 2;
          }
          bVar5 = *(byte *)((int)param_1 + 0x1d7) | bVar5;
          *(byte *)((int)param_1 + 0x1d7) = bVar5;
          if (bVar5 == 3) {
            uVar2 = *(ushort *)(param_1 + 0x74);
            uVar3 = *(ushort *)((int)param_1 + 0x1d2);
            if (uVar2 <= uVar3) {
              uVar11 = (uint)*(byte *)((int)param_1 + 0x1d6);
              if (uVar11 < 0x28) {
                *(byte *)((int)param_1 + 0x1d6) = *(byte *)((int)param_1 + 0x1d6) + 1;
                puVar7 = (undefined2 *)((int)param_1 + uVar11 * 8 + 0x8e);
                iVar4 = param_1[0x75];
                *puVar7 = *(undefined2 *)((int)param_1 + 0x1ce);
                *(ushort *)(param_1 + uVar11 * 2 + 0x24) = uVar2;
                *(ushort *)((int)param_1 + uVar11 * 8 + 0x92) = uVar3;
                *(char *)(puVar7 + 3) = (char)iVar4;
              }
            }
            *(undefined1 *)((int)param_1 + 0x1d7) = 0;
          }
          goto LAB_420132b3;
        }
      }
    }
    else {
      if (uVar13 == 0xa4) {
        bVar5 = *(byte *)(param_1 + 0x23);
        if (bVar5 < 4) {
          *(byte *)(param_1 + 0x23) = bVar5 + 1;
          __src = param_1 + 5;
          piVar9 = param_1 + (uint)bVar5 * 6 + 0xb;
LAB_42013490:
          memcpy(piVar9,__src,0x18);
        }
        else {
LAB_42013475:
          *(undefined1 *)(param_1 + 4) = 1;
        }
        goto LAB_420132b3;
      }
      if (uVar13 < 0xa5) {
        if (uVar13 == 0x84) {
          *(bool *)(param_1 + 4) = 0xfe < uVar11 - 1;
          *(char *)((int)param_1 + 0x2a) = (char)uVar11;
          *(undefined1 *)((int)param_1 + 0xf) = 1;
          goto LAB_420132b3;
        }
        if (uVar13 == 0x94) {
          param_1[7] = uVar11;
          goto LAB_420132b3;
        }
      }
      else if (uVar13 == 0xb4) {
        if ((char)param_1[0x23] == '\0') goto LAB_42013475;
        bVar5 = (char)param_1[0x23] - 1;
        *(byte *)(param_1 + 0x23) = bVar5;
        __src = param_1 + (uint)bVar5 * 6 + 0xb;
        piVar9 = param_1 + 5;
        goto LAB_42013490;
      }
    }
  } while ((bVar5 >> 2 & 3) != 0);
  uVar12 = (uint)*(byte *)((int)param_1 + 0x1d6);
  piVar9 = param_1 + uVar12 * 2;
  for (; uVar12 != 0; uVar12 = uVar12 - 1) {
    if ((char)piVar9[0x23] == '\0') {
      if (*(short *)((int)piVar9 + 0x86) == (short)param_1[10]) break;
      *(short *)((int)piVar9 + 0x86) = (short)param_1[10];
    }
    piVar9 = piVar9 + -2;
  }
  *(char *)((int)param_1 + 0xe) = (char)uVar13;
  param_1[2] = uVar11;
  return 1;
}

/* Native entry 0x420134e8. 0 conflicting call view(s).
 * SHA-256 fa56133b268b945605703bf20e3bda257e9e76007eb412947bb507da03037d07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420134e8 FUN_420134e8 */

void fw_invoke_420134e8(void *param_1)
{
  memset(param_1,0,0x132);
  return;
}

/* Native entry 0x420134fc. 0 conflicting call view(s).
 * SHA-256 8026b0e9b7a9642715b25d128fec90dcef503b6fe5c425aa5a1c88337483e59c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420134fc FUN_420134fc */

bool fw_sub_420134fc(int param_1, undefined1 param_2, int param_3, undefined2 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x200. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_1fc[4];
      int aiStack_1fc[2];
      uint uStack_1f4;
      undefined2 uStack_1f0;
      char cStack_1ee;
      char cStack_1ed;
      char cStack_1ec;
      byte pad_1_uStack_1e4[7];
      uint uStack_1e4;
      uint uStack_1e0;
      byte pad_1_cStack_1d2[10];
      char cStack_1d2;
      byte pad_1_auStack_16e[99];
      ushort auStack_16e[164];
      byte bStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  byte bVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 == 0) {
LAB_42013556:
    bVar3 = false;
LAB_42013558:
    memw();
    memw();
    if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return bVar3;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x131);
  bVar1 = *(byte *)(param_1 + 0x130);
  uVar5 = (uint)bVar1;
  memset(frame.aiStack_1fc,0,0x1d8);
  frame.aiStack_1fc[0] = param_3;
  frame.uStack_1f0 = param_4;
LAB_42013546:
  while (iVar4 = fw_sub_420132a8(frame.aiStack_1fc), iVar4 != 0) {
    if ((((frame.cStack_1ee == -0x70) && ((frame.uStack_1f4 & 3) == 2)) && (frame.uStack_1e4 == 1)) &&
       (frame.uStack_1e0 != 0)) {
      piVar14 = frame.aiStack_1fc;
      for (bVar10 = 0; bVar10 != frame.bStack_26; bVar10 = bVar10 + 1) {
        if (((*(short *)((int)piVar14 + 0x8e) == 8) && (*(short *)((int)piVar14 + 0x92) != 0)) &&
           (*(ushort *)(piVar14 + 0x24) < 0x40)) {
          bVar10 = *(byte *)(param_1 + 0x130);
          uVar12 = (uint)bVar10;
          uVar15 = uVar5;
          goto LAB_420135d8;
        }
        piVar14 = piVar14 + 2;
      }
    }
  }
  if (frame.cStack_1ec == '\0') {
    if (*(byte *)(param_1 + 0x130) != uVar5) {
      memset(frame.aiStack_1fc,0,0x1d8);
      frame.aiStack_1fc[0] = param_3;
      frame.uStack_1f0 = param_4;
LAB_42013631:
      do {
        iVar4 = fw_sub_420132a8(frame.aiStack_1fc);
        if (iVar4 == 0) {
          bVar10 = *(byte *)(param_1 + 0x131);
          uVar5 = uVar8;
          for (uVar15 = uVar8; (uVar15 < 0x40 && (uVar15 < bVar10)); uVar15 = uVar15 + 1 & 0xff) {
            puVar11 = (undefined2 *)((uVar15 + 0xc) * 4 + param_1);
            if (*(ushort *)((uint)*(byte *)(puVar11 + 1) * 4 + param_1) < 0x201) {
              uVar2 = puVar11[1];
              puVar9 = (undefined2 *)((uVar5 + 0xc) * 4 + param_1);
              *puVar9 = *puVar11;
              puVar9[1] = uVar2;
              uVar5 = uVar5 + 1 & 0xff;
            }
          }
          *(char *)(param_1 + 0x131) = (char)uVar5;
          if (uVar5 == uVar8) {
            *(byte *)(param_1 + 0x130) = bVar1;
          }
          bVar3 = uVar8 < uVar5;
          goto LAB_42013558;
        }
        if (frame.cStack_1ee == -0x70) {
          uVar15 = uVar5;
          while( true ) {
            if ((0xb < uVar15) || (*(byte *)(param_1 + 0x130) <= uVar15)) goto LAB_42013631;
            if (*(char *)(uVar15 * 4 + param_1 + 3) == frame.cStack_1d2) break;
            uVar15 = uVar15 + 1 & 0xff;
          }
          puVar6 = (ushort *)(uVar15 * 4 + param_1);
          uVar16 = (uint)*puVar6;
          uVar12 = frame.uStack_1e4 * frame.uStack_1e0 + uVar16;
          iVar4 = (int)((ulonglong)frame.uStack_1e4 * (ulonglong)frame.uStack_1e0 >> 0x20);
          if (uVar12 < uVar16) {
            iVar4 = iVar4 + 1;
          }
          if ((iVar4 != 0) || (0xffff < uVar12)) {
            uVar12 = 0xffff;
          }
          *puVar6 = (ushort)uVar12;
          if (((((frame.uStack_1f4 & 3) == 2) && (frame.uStack_1e4 == 1)) &&
              ((frame.cStack_1d2 != '\0' || (frame.cStack_1ed == '\0')))) &&
             (uVar12 = (uint)frame.bStack_26, uVar12 != 0)) {
            uVar17 = (uint)frame.auStack_16e[1];
            uVar7 = 0;
            uVar13 = 0;
            for (; (uVar7 < frame.uStack_1e0 && uVar13 < uVar12 && (uVar16 < 0x200)); uVar16 = uVar16 + 1)
            {
              if (((uVar17 - 1 & 0xffff) < 0x3f) && (frame.auStack_16e[uVar13 * 4] == 8)) {
                bVar10 = *(byte *)(param_1 + 0x131);
                if (bVar10 < 0x40) {
                  iVar4 = (uint)bVar10 * 4 + param_1;
                  *(short *)(iVar4 + 0x30) = (short)uVar16;
                  *(char *)(iVar4 + 0x32) = (char)uVar15;
                  *(byte *)(param_1 + 0x131) = bVar10 + 1;
                  *(char *)(iVar4 + 0x33) = (char)uVar17;
                }
              }
              if (uVar17 < frame.auStack_16e[uVar13 * 4 + 2]) {
                uVar17 = uVar17 + 1;
              }
              else {
                uVar13 = uVar13 + 1 & 0xff;
                if (uVar13 < uVar12) {
                  uVar17 = (uint)frame.auStack_16e[uVar13 * 4 + 1];
                }
              }
              uVar7 = uVar7 + 1;
            }
          }
        }
      } while( true );
    }
  }
  else {
    *(byte *)(param_1 + 0x130) = bVar1;
  }
  goto LAB_42013556;
LAB_420135d8:
  if ((uVar12 <= uVar15) || (0xb < uVar15)) goto LAB_420135e9;
  if (*(char *)(uVar15 * 4 + param_1 + 3) == frame.cStack_1d2) goto LAB_42013546;
  uVar15 = uVar15 + 1 & 0xff;
  goto LAB_420135d8;
LAB_420135e9:
  if (uVar12 < 0xc) {
    puVar6 = (ushort *)(uVar12 * 4 + param_1);
    *puVar6 = (ushort)(frame.cStack_1d2 != '\0') << 3;
    *(undefined1 *)(puVar6 + 1) = param_2;
    *(byte *)(param_1 + 0x130) = bVar10 + 1;
    *(char *)((int)puVar6 + 3) = frame.cStack_1d2;
  }
  goto LAB_42013546;
}

/* Native entry 0x420137bc. 0 conflicting call view(s).
 * SHA-256 f937a3e5ffaa1fff206787e4b33922fdeab4e767a5a73a5a38d428e70f1d9ef4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420137bc FUN_420137bc */

undefined8 fw_sub_420137bc(int param_1, char param_2)
{
  byte bVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x131);
  pcVar2 = (char *)(param_1 + 0x32);
  uVar4 = 0;
  uVar5 = 0;
  for (bVar3 = 0; (bVar3 != 0x40 && (bVar3 < bVar1)); bVar3 = bVar3 + 1) {
    if (*pcVar2 == param_2) {
      uVar6 = __ashldi3(1,0,pcVar2[1]);
      uVar4 = uVar4 | (uint)uVar6;
      uVar5 = uVar5 | (uint)((ulonglong)uVar6 >> 0x20);
    }
    pcVar2 = pcVar2 + 4;
  }
  return CONCAT44(uVar5,uVar4);
}

/* Native entry 0x42013800. 0 conflicting call view(s).
 * SHA-256 c84891d5cc78b76625e45a3acdf55cacaab5da956c3cee23b6bffd757807c23b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013800 FUN_42013800 */

undefined8 fw_sub_42013800(int param_1)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  bVar1 = *(byte *)(param_1 + 0x130);
  uVar3 = 0;
  uVar4 = 0;
  for (uVar2 = 0; (uVar2 != 0xc && ((uVar2 & 0xff) < (uint)bVar1)); uVar2 = uVar2 + 1) {
    uVar5 = fw_sub_420137bc(param_1,uVar2);
    uVar3 = uVar3 | (uint)uVar5;
    uVar4 = uVar4 | (uint)((ulonglong)uVar5 >> 0x20);
  }
  return CONCAT44(uVar4,uVar3);
}

/* Native entry 0x42013834. 0 conflicting call view(s).
 * SHA-256 905b5921ade33e8378a41ad311b2d5e83b9fb39de7c63244a28232dd3c580f74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013834 FUN_42013834 */

undefined8 fw_sub_42013834(int param_1, char param_2)
{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x130);
  pcVar3 = (char *)(param_1 + 2);
  uVar4 = 0;
  uVar5 = 0;
  for (uVar2 = 0; (uVar2 != 0xc && ((uVar2 & 0xff) < (uint)bVar1)); uVar2 = uVar2 + 1) {
    if (*pcVar3 == param_2) {
      uVar6 = fw_sub_420137bc(param_1,uVar2);
      uVar4 = uVar4 | (uint)uVar6;
      uVar5 = uVar5 | (uint)((ulonglong)uVar6 >> 0x20);
    }
    pcVar3 = pcVar3 + 4;
  }
  return CONCAT44(uVar5,uVar4);
}

/* Native entry 0x42013878. 0 conflicting call view(s).
 * SHA-256 f905d644624f9a7b421e3370ac0659875c81c64d6fe77dcd1f9825bcc65e7e7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013878 FUN_42013878 */

bool fw_sub_42013878(
    int param_1, char param_2, char *param_3, uint param_4, uint *param_5,
    uint *param_6)
{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort *puVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;

  param_6[1] = 0;
  *param_6 = 0;
  param_5[1] = 0;
  *param_5 = 0;
  bVar1 = *(byte *)(param_1 + 0x131);
  puVar4 = (ushort *)(param_1 + 0x30);
  for (bVar6 = 0; (bVar6 != 0x40 && (bVar6 < bVar1)); bVar6 = bVar6 + 1) {
    if ((((byte)puVar4[1] < 0xc) &&
        ((iVar7 = (uint)(byte)puVar4[1] * 4 + param_1, *(char *)(iVar7 + 2) == param_2 &&
         (uVar3 = *puVar4, (uint)uVar3 < (param_4 & 0xffff) << 3)))) &&
       ((cVar2 = *(char *)(iVar7 + 3), cVar2 == '\0' || (*param_3 == cVar2)))) {
      uVar8 = __ashldi3(1,0,*(undefined1 *)((int)puVar4 + 3));
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      param_5[1] = param_5[1] | uVar5;
      *param_5 = *param_5 | (uint)uVar8;
      if (((uint)(uVar3 >> 3) < (param_4 & 0xffff)) &&
         (((uint)(byte)param_3[uVar3 >> 3] & 1U << ((byte)uVar3 & 7)) != 0)) {
        *param_6 = *param_6 | (uint)uVar8;
        param_6[1] = param_6[1] | uVar5;
      }
    }
    puVar4 = puVar4 + 2;
  }
  return *param_5 != 0 || param_5[1] != 0;
}

/* Native entry 0x42013930. 0 conflicting call view(s).
 * SHA-256 ab2476e07432920da0e26d497d2d81b941eb73755df09ad29be2c5f7274c1899 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013930 FUN_42013930 */

void fw_sub_42013930(
    int param_1, char param_2, char *param_3, uint param_4, undefined4 param_5,
    undefined4 param_6, undefined4 param_7, undefined4 param_8)
{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  uint uVar6;
  ushort *puVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;

  puVar7 = (ushort *)(param_1 + 0x30);
  for (bVar8 = 0; (bVar8 < *(byte *)(param_1 + 0x131) && (bVar8 != 0x40)); bVar8 = bVar8 + 1) {
    uVar1 = *(undefined1 *)((int)puVar7 + 3);
    uVar6 = __lshrdi3(param_5,param_6);
    if (((uVar6 & 1) != 0) &&
       (((byte)puVar7[1] < 0xc &&
        (iVar9 = (uint)(byte)puVar7[1] * 4 + param_1, *(char *)(iVar9 + 2) == param_2)))) {
      uVar4 = *puVar7;
      if ((uint)uVar4 < (param_4 & 0xffff) << 3) {
        cVar2 = *(char *)(iVar9 + 3);
        if (((cVar2 == '\0') || (*param_3 == cVar2)) && ((uint)(uVar4 >> 3) < (param_4 & 0xffff))) {
          pbVar10 = (byte *)(param_3 + (uVar4 >> 3));
          bVar3 = *pbVar10;
          uVar6 = __lshrdi3(param_7,param_8,uVar1);
          bVar5 = (byte)(1U << 0x20 - (0x20 - (uVar4 & 7)));
          if ((uVar6 & 1) == 0) {
            *pbVar10 = bVar5 & bVar3 ^ bVar3;
          }
          else {
            *pbVar10 = bVar5 | bVar3;
          }
        }
      }
    }
    puVar7 = puVar7 + 2;
  }
  return;
}

/* Native entry 0x420139e4. 0 conflicting call view(s).
 * SHA-256 a80040e5ac0d933f6c46db1e54c8707b7649d41fcbfe135bcca750ff25f359e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420139e4 FUN_420139e4 */

uint fw_sub_420139e4(
    int param_1, uint param_2, undefined4 param_3, undefined4 param_4, char *param_5,
    uint param_6)
{
  ushort *puVar1;
  uint __n;
  longlong lVar2;

  param_2 = param_2 & 0xff;
  if ((param_2 < *(byte *)(param_1 + 0x130)) && (param_2 < 0xc)) {
    lVar2 = fw_sub_420137bc(param_1,param_2);
    if (lVar2 == 0) {
      return 0;
    }
    puVar1 = (ushort *)(param_2 * 4 + param_1);
    __n = *puVar1 + 7 >> 3;
    if ((*puVar1 != 0xffff) && (__n <= (param_6 & 0xffff))) {
      memset(param_5,0,__n);
      if (*(char *)((int)puVar1 + 3) != '\0') {
        *param_5 = *(char *)((int)puVar1 + 3);
      }
      fw_sub_42013930(param_1,(char)puVar1[1],param_5,__n,0xffffffff,0xffffffff,param_3,param_4);
      return __n;
    }
  }
  return 0;
}

/* Native entry 0x4201558c. 0 conflicting call view(s).
 * SHA-256 e5448a4879255adc70d243629f9123a3b2491adfebc7d1063fca4657e7a43eff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201558c FUN_4201558c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201558c(uint param_1, int param_2, char param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8580,0xffffffff);
  iVar2 = DAT_3fcd5684;
  uVar1 = DAT_3fcd5680;
  memw();
  if ((DAT_3fcd5689 == '\0') && (memw(), DAT_3fcd5688 == '\0')) {
    memw();
    memw();
    fw_vPortExitCritical(&DAT_3fcb8580);
    return;
  }
  memw();
  memw();
  fw_vPortExitCritical(&DAT_3fcb8580);
  if (param_3 == '\0') {
    fw_control_release_led_overrides();
    return;
  }
  uVar3 = (uint)(param_1 < uVar1);
  if ((((int)((param_2 - iVar2) - uVar3) < 1) &&
      ((param_2 - iVar2 != uVar3 || (param_1 - uVar1 < 0xf4241)))) ||
     (iVar2 = fw_control_release_led_overrides(), iVar2 == 0)) {
    return;
  }
  fw_sub_4204caec();
  return;
}

/* Native entry 0x4201564c. 0 conflicting call view(s).
 * SHA-256 7eafdaab818a9e07a645a8860022c94dd95c4c55d467904c9f06388c65e51741 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201564c FUN_4201564c */

void fw_sub_4201564c(void)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
  DAT_3fcd56af = DAT_3fcd56af + '\x01';
  fw_vPortExitCritical(&DAT_3fcb8590);
  return;
}

/* Native entry 0x42015670. 0 conflicting call view(s).
 * SHA-256 a4ad8450be8565f4e5a3e3fbf4df23ffbcb9e7262175c13f7fe773a906dfcb1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015670 FUN_42015670 */

void fw_sub_42015670(
    undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2b[5];
      undefined1 local_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  frame.uStack_28 = (undefined1)param_4;
  frame.uStack_27 = (undefined1)((uint)param_4 >> 8);
  frame.uStack_26 = (undefined1)((uint)param_4 >> 0x10);
  frame.uStack_25 = (undefined1)((uint)param_4 >> 0x18);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_2b = param_1;
  frame.uStack_2a = param_2;
  frame.uStack_29 = param_3;
  fw_control_send_frame(0x18,param_5,&frame.local_2b,7);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420156c8. 0 conflicting call view(s).
 * SHA-256 bb1a27893770a2405c47640c4d39fdd96f5ce5066f039ab3d872c8d75eda8bbc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420156c8 FUN_420156c8 */

void fw_sub_420156c8(void)
{
  if (DAT_3fcd56ae != '\0') {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
    if (DAT_3fcd56c0 != -1) {
      DAT_3fcd56c0 = DAT_3fcd56c0 + '\x01';
    }
    DAT_3fcd56bc = fw_esp_timer_get_time();
    DAT_3fcb858c = 0xff00;
    fw_vPortExitCritical(&DAT_3fcb8590);
    fw_link_send_wait100(0x2b,0,0,0);
  }
  return;
}

/* Native entry 0x42015720. 1 conflicting call view(s).
 * SHA-256 c0caa56847a3e96fe8e791329f8107dcf9792b11dafa2f99e8f8953621a22305 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015720 FUN_42015720 */

int fw_device_relay_update_frame(
    undefined4 param_1, uint param_2, ushort param_3, undefined4 param_4,
    undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
  DAT_3fcb858c = (ushort)(param_2 << 8) | param_3;
  (&DAT_3fcd56b0)[param_2] = (char)param_3;
  fw_vPortExitCritical(&DAT_3fcb8590);
  iVar1 = fw_link_send_wait100(param_1,0,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,&DAT_3c05359f,"W (%lu) %s: the link refused a relayed update frame\n",uVar2,
                 &DAT_3c05359f);
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
    DAT_3fcb858c = 0xff00;
    fw_vPortExitCritical(&DAT_3fcb8590);
  }
  return iVar1;
}

/* Native entry 0x42015794. 0 conflicting call view(s).
 * SHA-256 cd7ceec09e85025781eab0345118e5f51d0c66fba63d7e9b3516854581b1ecbd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015794 FUN_42015794 */

void fw_device_finish_update(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  char *pcVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  DAT_3fcd56cd = 0;
  if (param_1 != 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
    DAT_3fcd56cc = 1;
    fw_vPortExitCritical(&DAT_3fcb8590);
  }
  frame.uStack_25 = 0;
  fw_link_send_wait100(0x2c,0,&frame.uStack_25,1);
  uVar1 = fw_esp_log_timestamp();
  pcVar2 = "";
  if (param_1 != 0) {
    pcVar2 = ", re-cloning";
  }
  fw_esp_log(2,&DAT_3c05359f,"W (%lu) %s: update over%s\n",uVar1,&DAT_3c05359f,pcVar2);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42015818. 0 conflicting call view(s).
 * SHA-256 2cf3e1014847ce38ec219fcb820aee4629debcbf0e736fea32f346a6fd5033bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015818 FUN_42015818 */

void fw_sub_42015818(void)
{
  if (DAT_3fcd56cd != '\0') {
    fw_device_finish_update(1);
  }
  return;
}

/* Native entry 0x42015830. 0 conflicting call view(s).
 * SHA-256 5e6bbcc468a16730f0106b6ab92176f4f4ce833889db395db8a24c1f08f35801 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015830 FUN_42015830 */

void fw_sub_42015830(void)
{
  int iVar1;

  if ((((DAT_3fcd56ca == '\0') && (iVar1 = fw_update_session_is_active(&DAT_3fcd56d0), iVar1 == 0)) &&
      (iVar1 = fw_update_state_byte(&DAT_3fcd56d0), iVar1 == 0)) &&
     ((DAT_3fcd56cb == '\0' && (DAT_3fcd56c1 == '\0')))) {
    fw_sub_42015818();
  }
  return;
}

/* Native entry 0x42015864. 0 conflicting call view(s).
 * SHA-256 d112ea02c86411a1a725feb642dbacdeb056592f930988b9ea23980e23676458 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015864 FUN_42015864 */

void fw_sub_42015864(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  DAT_3fcd5698 = fw_esp_timer_get_time();
  frame.uStack_25 = 1;
  fw_link_send_wait100(0x2c,0,&frame.uStack_25,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420158ac. 1 conflicting call view(s).
 * SHA-256 6e426c49aefd6cc5a63748e7f015ec18d03dc61ed07bac4613ef2fcbfc137f5c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420158ac FUN_420158ac */

void fw_device_stop_clone_for_update(void)
{
  undefined4 uVar1;

  if (DAT_3fcd56cd == '\0') {
    DAT_3fcd56cd = '\x01';
    fw_sub_42015864();
    fw_sub_4204911c();
    fw_led_set_status(3);
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,&DAT_3c05359f,"W (%lu) %s: clone down for an update\n",uVar1,&DAT_3c05359f);
  }
  return;
}

/* Native entry 0x42015908. 0 conflicting call view(s).
 * SHA-256 6704a9d2144a95a732e423c2d423fb634c32edbae63fcd23e0f94733f8c30daf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015908 FUN_42015908 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42015908(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = fw_get_4201d800();
  uVar2 = fw_get_4201d808();
  uVar3 = fw_sub_4202907c();
  fw_update_session_initialize(&DAT_3fcd56d0,uVar1,uVar2,uVar3);
  return;
}

/* Native entry 0x42015fc0. 0 conflicting call view(s).
 * SHA-256 ba3056b45de9ea8cb710386f3f3d1b7036b17b3a2de0e59031bb74f8c80365b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015fc0 FUN_42015fc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42015fc0(char param_1)
{
  if (DAT_3fcd56ae != param_1) {
    DAT_3fcd56ae = param_1;
    if (param_1 == '\0') {
      DAT_3fcb858a = 0xff;
      DAT_3fcb8589 = 0xff;
      DAT_3fcd56aa = param_1;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
      DAT_3fcd56c0 = param_1;
      fw_vPortExitCritical(&DAT_3fcb8590);
      DAT_3fcd56c1 = 0;
      DAT_3fcd56cb = 0;
    }
    else {
      DAT_3fcd5694 = fw_esp_timer_get_time();
      fw_link_send_wait100(0x2d,0,0,0);
    }
  }
  return;
}

/* Native entry 0x42016110. 3 conflicting call view(s).
 * SHA-256 a69c6a695a0743d6a03b7603c7b3cf8087acc8a941cddc5e14756df37c1223e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016110 FUN_42016110 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_commit_peer_update(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined1 uStack_2c;
      undefined1 local_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (((DAT_3fcd56cd != '\0') && (DAT_3fcd56ae != '\0')) && (2000000 < param_1 - DAT_3fcd5698)) {
    frame.uStack_2c = 1;
    DAT_3fcd5698 = param_1;
    fw_link_send_wait100(0x2c,0,&frame.uStack_2c,1);
  }
  cVar1 = DAT_3fcd56c8;
  if (DAT_3fcd56a4 == '\x02') {
    iVar4 = fw_update_state_byte(&DAT_3fcd56d0);
    if (iVar4 == 0) {
      frame.uStack_2a = 0;
      frame.uStack_29 = 0;
      frame.uStack_28 = 0;
      frame.uStack_27 = 0;
      frame.uStack_26 = 0;
      frame.uStack_25 = 0;
      frame.local_2b = 4;
      fw_control_send_frame(0x18,DAT_3fcd568c,&frame.local_2b,7);
      DAT_3fcd56a4 = '\0';
    }
    else {
      fw_device_stop_clone_for_update();
      if (DAT_3fcd56ae != '\0') {
        fw_sub_42015864();
        fw_vTaskDelay(0x14);
      }
      iVar4 = fw_ota_select_boot_image();
      if (iVar4 == 0) {
        frame.local_2b = 4;
        frame.uStack_2a = 0;
        frame.uStack_29 = 0;
        frame.uStack_28 = 0;
        frame.uStack_27 = 0;
        frame.uStack_26 = 0;
        frame.uStack_25 = 0;
        fw_control_send_frame(0x18,DAT_3fcd568c,&frame.local_2b,7);
        if (DAT_3fcd56cd != '\0') {
          fw_device_finish_update(0);
        }
        DAT_3fcd56a4 = '\x03';
        DAT_3fcd56a0 = fw_esp_timer_get_time();
        goto LAB_420161fb;
      }
      uVar5 = 0x16;
      if (iVar4 == -1000) {
        uVar5 = 0x19;
      }
      fw_sub_42015670(4,0,uVar5,iVar4,DAT_3fcd568c);
      fw_invoke_4201d4e0(&DAT_3fcd56d0);
      DAT_3fcd56a4 = '\0';
    }
  }
  else {
    if (DAT_3fcd56a4 == '\x03') {
      if (200000 < param_1 - DAT_3fcd56a0) {
        fw_reboot_to_run();
      }
      goto LAB_420161fb;
    }
    if (DAT_3fcd56a4 == '\x01') {
      if (DAT_3fcd56c8 != '\0') {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
        cVar2 = DAT_3fcd56c8;
        uVar5 = DAT_3fcd56c4;
        DAT_3fcd56c8 = '\0';
        fw_vPortExitCritical(&DAT_3fcb8590);
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log(1,&DAT_3c05359f,"E (%lu) %s: the other chip refused to commit (%u)\n",uVar3,
                     &DAT_3c05359f,cVar2);
        DAT_3fcd56c1 = 0;
        fw_sub_420156c8();
        DAT_3fcd56c9 = '\0';
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
        cVar1 = DAT_3fcd56a4;
        if (DAT_3fcd56a4 == '\x01') {
          DAT_3fcd56a4 = '\0';
        }
        fw_vPortExitCritical(&DAT_3fcb8590);
        if (cVar1 == '\x01') {
          fw_sub_42015670(4,0,cVar2,uVar5,DAT_3fcd568c);
          fw_sub_42015830();
        }
        goto LAB_420161fb;
      }
      if (param_1 - DAT_3fcd56a0 < 0xf4241) goto LAB_420161fb;
      if (((DAT_3fcd56aa != '\0') && (DAT_3fcd56ac != DAT_3fcd56a8)) &&
         (DAT_3fcb858a != DAT_3fcb8588)) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
        if (DAT_3fcd56a4 == '\x01') {
          DAT_3fcd56a4 = '\x02';
          DAT_3fcd56c9 = cVar1;
        }
        fw_vPortExitCritical(&DAT_3fcb8590);
        goto LAB_420161fb;
      }
      if (param_1 - DAT_3fcd56a0 < 0x1312d01) {
        if ((DAT_3fcd56ae != '\0') && (500000 < param_1 - DAT_3fcd569c)) {
          DAT_3fcd569c = param_1;
          fw_link_send_wait100(0x2d,0,0,0);
        }
        goto LAB_420161fb;
      }
      uVar5 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,&DAT_3c05359f,"E (%lu) %s: the other chip did not come back on the new image\n"
                   ,uVar5,&DAT_3c05359f);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
      cVar1 = DAT_3fcd56a4;
      if (DAT_3fcd56a4 == '\x01') {
        DAT_3fcd56a4 = '\0';
        DAT_3fcd56c9 = '\0';
      }
      fw_vPortExitCritical(&DAT_3fcb8590);
      if (cVar1 != '\x01') goto LAB_420161fb;
      frame.local_2b = 4;
      frame.uStack_2a = 0;
      frame.uStack_28 = 0;
      frame.uStack_27 = 0;
      frame.uStack_26 = 0;
      frame.uStack_25 = 0;
      frame.uStack_29 = 0x18;
      fw_control_send_frame(0x18,DAT_3fcd568c,&frame.local_2b,7);
    }
    else {
      if (((DAT_3fcd56ae != '\0') && (DAT_3fcd56aa == '\0')) && (1000000 < param_1 - DAT_3fcd5694))
      {
        DAT_3fcd5694 = param_1;
        fw_link_send_wait100(0x2d,0,0,0);
      }
      if ((DAT_3fcd56cb != '\0') && (300000 < param_1 - DAT_3fcd5690)) {
        DAT_3fcd5690 = param_1;
        fw_link_send_wait100(0x2d,0,0,0);
      }
      if ((DAT_3fcd56cd == '\0') || (param_1 - DAT_3fcd56b8 < 0x989681)) goto LAB_420161fb;
      iVar4 = fw_update_session_is_active(&DAT_3fcd56d0);
      if (iVar4 != 0) {
        uVar5 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3c05359f,"W (%lu) %s: update went quiet, dropping it\n",uVar5,
                     &DAT_3c05359f);
        fw_invoke_4201d4e0(&DAT_3fcd56d0);
      }
      if (DAT_3fcd56cb != '\0') {
        uVar5 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3c05359f,"W (%lu) %s: the relayed update went quiet, dropping it\n",
                     uVar5,&DAT_3c05359f);
        if (DAT_3fcb858c >> 8 != 0xff) {
          frame.local_2b = (undefined1)(DAT_3fcb858c >> 8);
          frame.uStack_2a = 1;
          frame.uStack_29 = 0x18;
          frame.uStack_28 = 0;
          frame.uStack_27 = 0;
          frame.uStack_26 = 0;
          frame.uStack_25 = 0;
          fw_control_send_frame(0x18,DAT_3fcb858c & 0xff,&frame.local_2b,7);
        }
        fw_sub_420156c8();
        DAT_3fcd56cb = '\0';
        DAT_3fcd56c1 = 0;
      }
      DAT_3fcb858c = 0xff00;
    }
  }
  fw_sub_42015818();
LAB_420161fb:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420167dc. 0 conflicting call view(s).
 * SHA-256 2928471fb919aecc21e39fd682e2519dff55ccb829cfe250a2ab90436a090106 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420167dc FUN_420167dc */

undefined4 fw_sub_420167dc(
    int param_1, uint param_2, short *param_3, int param_4, undefined4 param_5,
    undefined4 param_6, undefined4 param_7, undefined4 param_8, char param_9)
{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  iVar3 = fw_leaf_420287fc_bit_index(param_1,0xf,param_2);
  if (iVar3 == -1) {
    return 0;
  }
  sVar1 = *param_3;
  sVar2 = param_3[2];
  bVar5 = *(byte *)(param_1 + 0x448);
  if (param_9 == '\0') {
    *(undefined2 *)((param_2 & 0xffff) * 6 + param_1 + 0x410) = 0x101;
    iVar3 = param_2 * 6 + param_1;
    *(short *)(iVar3 + 0x412) = sVar1;
    *(short *)(iVar3 + 0x414) = sVar2;
    if (((uint)bVar5 & 1U << ((byte)param_2 & 0x1f)) != 0) {
      return 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x448) = bVar5 & (byte)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f));
  }
  uVar9 = param_2 + 6;
  if ((*(char *)(param_2 * 6 + param_1 + 0x44a) != '\0') &&
     (((uint)*(byte *)(param_1 + 0x457) & 1U << ((byte)param_2 & 0x1f)) != 0)) {
    uVar6 = (uint)*(byte *)(param_1 + 0x4ae);
    if (uVar6 != 0) {
      uVar4 = (uint)*(byte *)(param_1 + 0x4ad);
      do {
        while( true ) {
          uVar8 = (uint)*(ushort *)((uVar4 % 0xa0 + 600) * 2 + param_1);
          uVar4 = uVar4 + 1;
          if (param_2 + 0x1a == (uVar8 & 0x3f)) break;
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) goto LAB_420169b4;
        }
        if ((uVar8 & 0xc0) != 0x40) goto LAB_42016833;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
LAB_420169b4:
    if (param_4 != 0) {
      if (((((uint)*(byte *)(param_1 + 0x114) & 1U << ((byte)uVar9 & 0x1f)) != 0) &&
          (*(short *)(param_2 * 8 + param_1 + 0xa4) == sVar1)) &&
         (*(short *)(param_1 + param_2 * 8 + 0xa6) == sVar2)) {
        return 0;
      }
      bVar5 = *(byte *)(param_1 + 0x114) | (byte)(1U << 0x20 - (0x20 - (uVar9 & 0x1f)));
      goto LAB_42016849;
    }
  }
LAB_42016833:
  bVar5 = (byte)(0xfffffffefffffffe >> 0x20 - (uVar9 & 0x1f)) & *(byte *)(param_1 + 0x114);
  param_4 = 0;
LAB_42016849:
  *(byte *)(param_1 + 0x114) = bVar5;
  iVar7 = (param_2 & 0xffff) * 8 + param_1;
  *(undefined4 *)(iVar7 + 0xe0) = param_5;
  *(undefined4 *)(iVar7 + 0xe4) = param_6;
  *(int *)(uVar9 * 4 + param_1 + 0xf0) = param_4;
  uVar8 = *(uint *)(param_1 + (uVar9 & 0xffff) * 8 + 0x458);
  uVar10 = (uint)*(ushort *)(param_2 * 6 + param_1 + 0x44c);
  uVar4 = (uint)(uVar10 < uVar8);
  iVar3 = -((int)uVar8 >> 0x1f) - uVar4;
  uVar10 = uVar10 - uVar8;
  uVar6 = 0;
  if (-1 < iVar3) {
    if ((iVar3 < 1) && ((-((int)uVar8 >> 0x1f) != uVar4 || (uVar10 < 0x10000)))) {
      uVar6 = uVar10;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  *(short *)(iVar7 + 0xa0) = (short)uVar6;
  uVar4 = *(uint *)(((uVar9 & 0xffff) * 2 + 0x116 & 0xffff) * 4 + param_1 + 4);
  uVar8 = (uint)*(ushort *)(param_2 * 6 + param_1 + 0x44e);
  uVar6 = (uint)(uVar8 < uVar4);
  iVar3 = -((int)uVar4 >> 0x1f) - uVar6;
  uVar8 = uVar8 - uVar4;
  uVar9 = 0;
  if (-1 < iVar3) {
    if ((iVar3 < 1) && ((-((int)uVar4 >> 0x1f) != uVar6 || (uVar8 < 0x10000)))) {
      uVar9 = uVar8;
    }
    else {
      uVar9 = 0xffff;
    }
  }
  iVar3 = param_1 + param_2 * 8;
  *(short *)(iVar3 + 0xa2) = (short)uVar9;
  *(short *)(iVar7 + 0xa4) = sVar1;
  *(short *)(iVar3 + 0xa6) = sVar2;
  *(undefined2 *)((param_2 & 0xffff) * 6 + param_1 + 0x392) = 0x101;
  iVar3 = param_2 * 6 + param_1;
  *(short *)(iVar3 + 0x394) = sVar1;
  *(short *)(iVar3 + 0x396) = sVar2;
  if (param_4 != 0) {
    fw_sub_4038afac(param_1,iVar7,param_7,param_8);
  }
  return 1;
}

/* Native entry 0x420169f4. 0 conflicting call view(s).
 * SHA-256 2d2050e9a61440f5dad1f9b77372824c6080f19e2ca40925bfe972edab48234f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420169f4 FUN_420169f4 */

uint fw_sub_420169f4(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
{
  byte bVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint local_30;

  if (0x1fe < (param_5 + 0xffU & 0xffff) || 4 < param_4) {
    return 0;
  }
  uVar14 = 0;
  uVar3 = fw_leaf_42028874_field_index(param_2,param_3);
  if (uVar3 == 0xffffffff) {
    uVar14 = -((2 < param_4) - 1);
    uVar3 = (param_5 >> 0x1f) + 1;
    if ((uVar14 & uVar3) == 0) {
      return uVar14 & uVar3;
    }
    uVar4 = fw_leaf_420287fc_bit_index(param_1,param_2,param_3);
    if (uVar4 == 0xffffffff) {
      return 0;
    }
  }
  else {
    uVar14 = uVar14 & 0xffffcfff;
    uVar4 = fw_leaf_420287fc_bit_index(param_1,param_2,param_3);
    if (uVar4 == 0xffffffff) {
      uVar14 = uVar14 & 0xffffcfff;
      uVar4 = fw_leaf_420288c8_read_indexed_flag(param_1,uVar3);
      uVar9 = 4;
      if (uVar4 == 0) {
        return 0;
      }
      if ((((param_4 != 3) && (uVar9 = 8, param_4 != 4)) && (uVar9 = 1, param_4 != 1)) &&
         (uVar9 = 2, param_4 != 2)) {
        uVar9 = 0xf;
      }
      iVar5 = uVar3 * 8 + param_1;
      iVar6 = 0;
      iVar12 = iVar5;
      do {
        bVar1 = (byte)iVar6;
        while ((uVar9 & 1U << (bVar1 & 0x1f)) != 0) {
          if (param_4 == 0) {
            if ((iVar6 - 2U & 0xff) < 2) {
              *(undefined2 *)(iVar12 + 0x1a8) = 100;
              break;
            }
            *(short *)(iVar12 + 0x1a8) = (short)param_5;
          }
          else {
            *(short *)(iVar12 + 0x1a8) = (short)param_5;
            if ((iVar6 - 2U & 0xff) < 2) break;
          }
          uVar14 = uVar14 & 0xffffcfff;
          uVar15 = __ashldi3(1,0,uVar3 * 2 + iVar6);
          *(uint *)(param_1 + 0x300) =
               (uint)uVar15 & *(uint *)(param_1 + 0x300) ^ *(uint *)(param_1 + 0x300);
          *(uint *)(param_1 + 0x304) =
               (uint)((ulonglong)uVar15 >> 0x20) & *(uint *)(param_1 + 0x304) ^
               *(uint *)(param_1 + 0x304);
          iVar6 = iVar6 + 1;
          iVar12 = iVar12 + 2;
          bVar1 = (byte)iVar6;
        }
        if (iVar6 == 3) {
          uVar9 = ((param_1 + uVar3 * 8) - iVar5) + 6 >> 1;
          while( true ) {
            psVar2 = (short *)(iVar5 + 0x1a8);
            iVar5 = iVar5 + 2;
            uVar4 = uVar4 & *psVar2 == 100;
            if (uVar9 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
            uVar9 = uVar9 - 1;
          }
          uVar9 = *(uint *)(param_1 + 0x288);
          uVar3 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
          uVar14 = uVar9 | uVar3;
          if (uVar4 != 0) {
            uVar14 = uVar3 & uVar9 ^ uVar9;
          }
          *(uint *)(param_1 + 0x288) = uVar14;
          return 1;
        }
        iVar6 = iVar6 + 1;
        iVar12 = iVar12 + 2;
      } while( true );
    }
  }
  uVar9 = 1U << 0x20 - (0x20 - (uVar4 & 0x1f));
  uVar3 = uVar9;
  uVar14 = 0;
  if ((uVar4 & 0x20) != 0) {
    uVar3 = 0;
    uVar14 = uVar9;
  }
  uVar4 = uVar3 ^ 0xffffffff;
  uVar9 = uVar14 ^ 0xffffffff;
  uVar8 = uVar4;
  uVar10 = uVar3;
  uVar11 = uVar9;
  if (param_4 == 2) {
    local_30 = 0;
    uVar4 = 0xffffffff;
    uVar9 = 0xffffffff;
    uVar3 = 0;
  }
  else {
    local_30 = uVar14;
    if (param_4 == 1) {
      uVar8 = 0xffffffff;
      uVar10 = 0;
      uVar11 = 0xffffffff;
      uVar14 = 0;
    }
  }
  *(uint *)(param_1 + 0x2f0) = *(uint *)(param_1 + 0x2f0) & uVar4;
  *(uint *)(param_1 + 0x2f4) = *(uint *)(param_1 + 0x2f4) & uVar9;
  *(uint *)(param_1 + 0x2f8) = *(uint *)(param_1 + 0x2f8) & uVar8;
  *(uint *)(param_1 + 0x2fc) = *(uint *)(param_1 + 0x2fc) & uVar11;
  uVar7 = *(uint *)(param_1 + 0x2c0);
  uVar13 = *(uint *)(param_1 + 0x2c4);
  if (param_5 < 100) {
    *(uint *)(param_1 + 0x2d0) = *(uint *)(param_1 + 0x2d0) & (uVar4 | uVar7);
    *(uint *)(param_1 + 0x2d4) = *(uint *)(param_1 + 0x2d4) & (uVar9 | uVar13);
    *(uint *)(param_1 + 0x2c0) = uVar3 | uVar7;
    *(uint *)(param_1 + 0x2c4) = local_30 | uVar13;
    *(uint *)(param_1 + 0x2c8) = uVar10 | *(uint *)(param_1 + 0x2c8);
    *(uint *)(param_1 + 0x2cc) = uVar14 | *(uint *)(param_1 + 0x2cc);
    return 1;
  }
  *(uint *)(param_1 + 0x2c0) = uVar4 & uVar7;
  *(uint *)(param_1 + 0x2c4) = uVar9 & uVar13;
  *(uint *)(param_1 + 0x2c8) = uVar8 & *(uint *)(param_1 + 0x2c8);
  *(uint *)(param_1 + 0x2cc) = uVar11 & *(uint *)(param_1 + 0x2cc);
  return 1;
}

/* Native entry 0x42016c44. 0 conflicting call view(s).
 * SHA-256 eee1dfe9423450a8c0522d68bf88e87658ba7c9d6ae5604fe7fe9fb1d6d13435 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016c44 FUN_42016c44 */

undefined4 fw_sub_42016c44(int param_1, uint param_2, uint param_3, uint param_4)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  uVar5 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
  uVar8 = 0;
  if ((param_2 & 0x20) != 0) {
    uVar8 = uVar5;
  }
  uVar13 = uVar8 ^ 0xffffffff;
  if ((param_2 & 0x20) != 0) {
    uVar5 = 0;
  }
  uVar6 = *(uint *)(param_1 + 0x2a8);
  uVar9 = *(uint *)(param_1 + 0x2ac);
  uVar10 = *(uint *)(param_1 + 0x2b0);
  uVar12 = *(uint *)(param_1 + 0x2b4);
  uVar11 = uVar5 ^ 0xffffffff;
  if (param_3 == 1) {
    uVar2 = uVar6 | uVar5;
    uVar14 = uVar9 | uVar8;
    *(uint *)(param_1 + 0x2a8) = uVar2;
    *(uint *)(param_1 + 0x2ac) = uVar14;
LAB_42016cf5:
    uVar3 = uVar10 & uVar11;
    uVar4 = uVar12 & uVar13;
    *(uint *)(param_1 + 0x2b0) = uVar3;
    *(uint *)(param_1 + 0x2b4) = uVar4;
    if (uVar6 != uVar2 || uVar9 != uVar14) goto LAB_42016ca4;
  }
  else {
    uVar2 = uVar6 & uVar11;
    uVar14 = uVar9 & uVar13;
    *(uint *)(param_1 + 0x2a8) = uVar2;
    *(uint *)(param_1 + 0x2ac) = uVar14;
    if (param_3 != 2) goto LAB_42016cf5;
    uVar3 = uVar10 | uVar5;
    uVar4 = uVar12 | uVar8;
    *(uint *)(param_1 + 0x2b0) = uVar3;
    *(uint *)(param_1 + 0x2b4) = uVar4;
    if (uVar6 != uVar2 || uVar9 != uVar14) goto LAB_42016ca4;
  }
  if (uVar10 == uVar3 && uVar12 == uVar4) {
    if (param_4 == 0) {
      uVar6 = (uint)*(byte *)(param_1 + 0x4ae);
      do {
        if (uVar6 == 0) {
          if (param_3 == 1) {
            *(uint *)(param_1 + 0x3d0) = uVar5 | *(uint *)(param_1 + 0x3d0);
            *(uint *)(param_1 + 0x3d4) = uVar8 | *(uint *)(param_1 + 0x3d4);
          }
          else {
            *(uint *)(param_1 + 0x3d0) = *(uint *)(param_1 + 0x3d0) & uVar11;
            *(uint *)(param_1 + 0x3d4) = *(uint *)(param_1 + 0x3d4) & uVar13;
            if (param_3 == 2) {
              uVar5 = uVar5 | *(uint *)(param_1 + 0x3d8);
              uVar8 = uVar8 | *(uint *)(param_1 + 0x3dc);
              goto LAB_42016d9b;
            }
          }
          uVar5 = *(uint *)(param_1 + 0x3d8) & uVar11;
          uVar8 = *(uint *)(param_1 + 0x3dc) & uVar13;
LAB_42016d9b:
          *(uint *)(param_1 + 0x3d8) = uVar5;
          *(uint *)(param_1 + 0x3dc) = uVar8;
          return 0;
        }
        uVar6 = uVar6 - 1;
        iVar7 = ((*(byte *)(param_1 + 0x4ad) + uVar6) % 0xa0) * 2 + param_1;
        uVar1 = *(ushort *)(iVar7 + 0x4b0);
      } while (param_2 != (uVar1 & 0x23f));
      *(ushort *)(iVar7 + 0x4b0) = uVar1 & 0xfeff;
    }
    return 0;
  }
LAB_42016ca4:
  uVar8 = (uint)*(byte *)(param_1 + 0x4ae);
  if (uVar8 == 0xa0) {
    fw_sub_4038b9d8(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0x4ae);
  }
  *(char *)(param_1 + 0x4ae) = (char)uVar8 + '\x01';
  *(ushort *)(param_1 + ((*(byte *)(param_1 + 0x4ad) + uVar8) % 0xa0) * 2 + 0x4b0) =
       (ushort)(param_3 << 6) | (ushort)(param_4 << 8) | (ushort)param_2;
  return 1;
}

/* Native entry 0x42016dc0. 0 conflicting call view(s).
 * SHA-256 c0dda1b07896f0f8b2e1067f69bce765725b0a32f7bb13392bfcf8f6f0c44b86 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016dc0 FUN_42016dc0 */

void fw_sub_42016dc0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  uVar3 = 0;
  memset((void *)(param_1 + 0x310),0,0x80);
  *(undefined2 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x1a8);
  iVar2 = 0x1b;
  while( true ) {
    *puVar1 = 0x640064;
    puVar1[1] = 0x640064;
    puVar1 = puVar1 + 2;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

/* Native entry 0x42016e1c. 0 conflicting call view(s).
 * SHA-256 227a795cb4d950c60f7b8377dd7b2d05ef0ad88048962792cbd7545ea61a97ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016e1c FUN_42016e1c */

void fw_sub_42016e1c(undefined4 *param_1, undefined4 param_2)
{
  memset(param_1,0,0x5f0);
  *param_1 = param_2;
  fw_sub_42016dc0(param_1);
  param_1[0x104] = 0x80000000;
  *(undefined2 *)(param_1 + 0x105) = 0x8000;
  *(undefined2 *)((int)param_1 + 0x392) = 0;
  *(undefined2 *)((int)param_1 + 0x396) = 0x8000;
  *(undefined2 *)(param_1 + 0xe5) = *(undefined2 *)((int)param_1 + 0x412);
  param_1[0x106] = 0x80008000;
  *(undefined2 *)((int)param_1 + 0x416) = 0;
  *(undefined2 *)(param_1 + 0xe6) = 0;
  *(undefined2 *)((int)param_1 + 0x39a) = *(undefined2 *)(param_1 + 0x106);
  *(undefined2 *)(param_1 + 0xe7) = *(undefined2 *)((int)param_1 + 0x41a);
  return;
}

/* Native entry 0x42016e7c. 0 conflicting call view(s).
 * SHA-256 c268e9ddd93a5002cbf04c1004f38aa3da56a6da1cac26cd90ba5be0220635b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016e7c FUN_42016e7c */

void fw_sub_42016e7c(int param_1, ushort param_2, char param_3)
{
  ushort uVar1;
  uint uVar2;

  if (param_2 < 0x40) {
    uVar1 = 0x200;
    uVar2 = (uint)*(byte *)(param_1 + 0x4ae);
    if (param_3 != '\0') {
      uVar1 = 0x240;
    }
    if (uVar2 == 0xa0) {
      fw_sub_4038b9d8(param_1);
      uVar2 = (uint)*(byte *)(param_1 + 0x4ae);
    }
    *(ushort *)(param_1 + ((*(byte *)(param_1 + 0x4ad) + uVar2) % 0xa0) * 2 + 0x4b0) =
         param_2 | uVar1;
    *(ushort *)(param_1 + 0x4ae) =
         (short)uVar2 + 1U & 0xff | (*(byte *)(param_1 + 0x4af) + 1) * 0x100;
  }
  return;
}

/* Native entry 0x42016ee8. 0 conflicting call view(s).
 * SHA-256 363763bbe73f65d79a64216ea9aa3fbf253ff3959f17ac6a34df9067f0b71c3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016ee8 FUN_42016ee8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42016ee8(int *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = (param_2 & 0xff) - 3;
  uVar1 = 0;
  if (uVar3 < 8) {
    if (5 < uVar3) {
      iVar2 = fw_leaf_420287fc_bit_index(param_1,0xf,(param_2 & 0xff) - 9 & 0xffff);
      return (uint)(iVar2 != -1);
    }
    uVar4 = (uint)(byte)(&DAT_3c05715d)[uVar3 * 2];
    if (uVar4 != 0) {
      uVar3 = (uint)(byte)(&DAT_3c05715c)[uVar3 * 2];
      do {
        uVar4 = uVar4 - 1;
        if (uVar3 < 6) {
          uVar1 = (int)(uint)*(byte *)(*param_1 + 0x10) >> (uVar3 & 0x1f) & 1;
        }
        else if (uVar3 < 0xc) {
          uVar1 = (int)(uint)*(byte *)(*param_1 + 0x11) >> (uVar3 - 6 & 0x1f) & 1;
        }
        else if (uVar3 < 0x10) {
          uVar1 = (int)(uint)*(byte *)(*param_1 + 0x12) >> ((uVar3 >> 1) - 6 & 0x1f) & 1;
        }
        else {
          uVar1 = (int)(uint)*(ushort *)(*param_1 + 0x14) >> (uVar3 - 0x10 & 0x1f) & 1;
        }
      } while ((uVar1 == 0) && (uVar3 = uVar3 + 1, uVar4 != 0));
    }
  }
  return uVar1;
}

/* Native entry 0x42016f84. 0 conflicting call view(s).
 * SHA-256 062c51495fbbce8c63b955e01ba8939cb716e4152890091261147b30eb75d81f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016f84 FUN_42016f84 */

undefined4 fw_sub_42016f84(
    int *param_1, uint param_2, int *param_3, undefined4 param_4, int param_5,
    int param_6)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;

  param_2 = param_2 & 0xff;
  uVar4 = param_2 - 3;
  if (uVar4 < 8) {
    if (5 < uVar4) {
      uVar2 = fw_sub_420167dc(param_1,param_2 - 9,param_3,0,param_5,param_6,param_5,param_6,1);
      return uVar2;
    }
    *(byte *)(param_1 + 0x45) =
         (byte)(1U << 0x20 - (0x20 - (uVar4 & 0x1f))) & *(byte *)(param_1 + 0x45) ^
         *(byte *)(param_1 + 0x45);
    param_1[param_2 * 2 + 0x26] = param_5;
    param_1[param_2 * 2 + 0x27] = param_6;
    uVar2 = 0;
    uVar6 = (uint)(byte)(&DAT_3c05715d)[uVar4 * 2];
    param_1[param_2 + 0x39] = 0;
    if (uVar6 != 0) {
      uVar4 = (uint)(byte)(&DAT_3c05715c)[uVar4 * 2];
      piVar5 = param_1 + uVar4 * 2;
      piVar7 = param_1 + uVar4;
      do {
        uVar6 = uVar6 - 1;
        bVar1 = (byte)uVar4;
        if (uVar4 < 6) {
          if (((uint)*(byte *)(*param_1 + 0x10) & 1U << (bVar1 & 0x1f)) != 0) {
            iVar3 = *param_3;
            iVar3 = (uint)(iVar3 < 0xffff) * iVar3 + (uint)(iVar3 >= 0xffff) * 0xffff;
            iVar3 = (uint)(iVar3 < -0xffff) * -0xffff + (uint)(iVar3 >= -0xffff) * iVar3;
            if (iVar3 == 0) {
LAB_4201702d:
              if (piVar5[0x11] != 0) {
                piVar5[0x52] = param_5;
                piVar5[0x53] = param_6;
              }
            }
            else {
LAB_42016ff9:
              piVar7[0x46] = iVar3;
            }
            piVar5[0x10] = iVar3;
            piVar5[0x11] = iVar3;
            piVar7[4] = iVar3;
            uVar2 = 1;
          }
        }
        else {
          iVar3 = *param_1;
          if (uVar4 < 0xc) {
            if (((uint)*(byte *)(iVar3 + 0x11) & 1U << (bVar1 - 6 & 0x1f)) != 0) {
              iVar3 = *param_3;
              goto LAB_42016ff7;
            }
          }
          else if (uVar4 < 0x10) {
            if (((uint)*(byte *)(iVar3 + 0x12) & 1U << ((char)(uVar4 >> 1) - 6U & 0x1f)) != 0) {
              iVar3 = *param_3;
              goto LAB_42016ff7;
            }
          }
          else if (((uint)*(ushort *)(iVar3 + 0x14) & 1U << (bVar1 - 0x10 & 0x1f)) != 0) {
            iVar3 = *param_3;
LAB_42016ff7:
            if (iVar3 == 0) goto LAB_4201702d;
            goto LAB_42016ff9;
          }
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 2;
        piVar7 = piVar7 + 1;
        param_3 = param_3 + 1;
        if (uVar6 == 0) {
          return uVar2;
        }
      } while( true );
    }
  }
  return 0;
}

/* Native entry 0x42017074. 0 conflicting call view(s).
 * SHA-256 2dced55bcb07a1b94b1d75febd5163642c7a4131c41bbd6803713cb8898f1361 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017074 FUN_42017074 */

void fw_sub_42017074(int param_1, int param_2, ushort param_3)
{
  byte *pbVar1;
  int iVar2;

  pbVar1 = &DAT_3c057144;
  iVar2 = 0;
  do {
    if (((uint)param_3 & 1U << ((byte)iVar2 & 0x1f)) != 0) {
      memcpy((void *)(param_1 + (uint)*pbVar1),(void *)(param_2 + (uint)*pbVar1),(uint)pbVar1[1]);
    }
    iVar2 = iVar2 + 1;
    pbVar1 = pbVar1 + 2;
  } while (iVar2 != 0xc);
  *(ushort *)(param_1 + 0x28) =
       param_3 & *(ushort *)(param_1 + 0x28) ^ *(ushort *)(param_1 + 0x28) |
       param_3 & *(ushort *)(param_2 + 0x28);
  return;
}

/* Native entry 0x420170b8. 0 conflicting call view(s).
 * SHA-256 9df5ac9cfd876e7cc733fe25c08ecde3af8207cba1a569cd6f6c7d50ff43cd1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420170b8 FUN_420170b8 */

undefined4 fw_sub_420170b8(int *param_1, char *param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      undefined1 *puStack_98;
      byte pad_1_puStack_84[16];
      ushort *puStack_84;
      byte pad_1_auStack_7c[4];
      undefined1 auStack_7c[2];
      undefined2 auStack_7a[5];
      undefined1 auStack_70[32];
      ushort local_50[22];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  undefined4 uVar7;
  uint uVar8;

  cVar1 = *param_2;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar7 = 0;
  if (cVar1 == '\x10') {
    uVar4 = (uint)(byte)param_2[1];
    if (uVar4 < 0xc) {
      uVar8 = 1U << 0x20 - (0x20 - (uVar4 & 0x1f));
      cVar1 = param_2[2];
      if (((uint)*(ushort *)(*param_1 + 0x14) & 1U << (param_2[1] & 0x1fU)) == 0) {
        if ((cVar1 == '\x01') ||
           (uVar2 = *(ushort *)((int)param_1 + 0x39e),
           (uVar8 & (uVar2 | *(ushort *)(param_1 + 0x107))) == 0)) goto LAB_420171a7;
        memcpy(frame.auStack_7c,&DAT_3c0570ec,0x2c);
        memcpy(frame.local_50,(void *)((int)param_1 + 0x39e),0x2c);
      }
      else {
        memcpy(frame.auStack_7c,&DAT_3c0570ec,0x2c);
        memcpy(frame.local_50,(void *)((int)param_1 + 0x39e),0x2c);
        uVar2 = *(ushort *)((int)param_1 + 0x39e);
        if (cVar1 == '\x01') {
          if ((uVar4 - 6 & 0xff) < 2) {
            fw_sub_4201cb7c(param_2 + 3,frame.auStack_7c + (uVar4 - 6 & 0xffff) * 0xb + 0xc);
          }
          else if (uVar4 < 4) {
            frame.auStack_7a[uVar4] = *(undefined2 *)(param_2 + 3);
          }
          else {
            memcpy(frame.auStack_7c + (byte)(&DAT_3c057144)[uVar4 * 2],param_2 + 3,
                   (uint)(byte)(&DAT_3c057145)[uVar4 * 2]);
          }
        }
      }
      frame.puStack_84 = frame.local_50;
      frame.puStack_98 = frame.auStack_7c;
      iVar5 = 2;
      puVar3 = (ushort *)((int)param_1 + 0x39e);
      while( true ) {
        fw_sub_42017074(puVar3,frame.puStack_98,uVar8);
        uVar6 = *puVar3 & ((ushort)uVar8 ^ 0xffff);
        if (param_2[2] == '\x01') {
          uVar6 = (ushort)uVar8 | *puVar3;
        }
        *puVar3 = uVar6;
        if ((param_3 != 0) || (iVar5 == 1)) break;
        iVar5 = 1;
        puVar3 = (ushort *)(param_1 + 0x107);
      }
      uVar7 = 1;
      if (*(ushort *)((int)param_1 + 0x39e) == uVar2) {
        frame.local_50[0] = *(ushort *)((int)param_1 + 0x39e);
        iVar5 = fw_sub_4038bb24(frame.puStack_84,(ushort *)((int)param_1 + 0x39e),uVar8);
        uVar7 = 1;
        if (iVar5 == 0) {
          uVar7 = 0;
        }
      }
    }
  }
LAB_420171a7:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar7;
}

/* Native entry 0x42017260. 0 conflicting call view(s).
 * SHA-256 6cc7799f5f83160323d46db52c03d79b2263891e100aad5e0a8b4659b3df8c1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017260 FUN_42017260 */

undefined4 fw_sub_42017260(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_sub_420170b8(param_1,param_2,0);
  return uVar1;
}

/* Native entry 0x42017274. 0 conflicting call view(s).
 * SHA-256 e0dbc9fc02c5b1ab6cfe02206b15bf47a203af6bdeca1f0f397458c9c8f04513 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017274 FUN_42017274 */

undefined4 fw_sub_42017274(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_sub_420170b8(param_1,param_2,1);
  return uVar1;
}

/* Native entry 0x42017288. 0 conflicting call view(s).
 * SHA-256 1b4a4a00e03b895d8ebfea5c1f88b4a4cba0502598c8a982173cc983a0e15cee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017288 FUN_42017288 */

void fw_sub_42017288(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;

  uVar6 = 0;
  pbVar4 = &DAT_3c05715c;
  iVar3 = 3;
  do {
    uVar15 = (uint)*pbVar4;
    if (uVar15 < pbVar4[1] + uVar15) {
      iVar11 = uVar15 * 4 + param_1;
      uVar8 = (((pbVar4[1] + uVar15) * 4 + param_1) - iVar11) - 4 >> 2;
      iVar13 = uVar15 * 8 + param_1;
      bVar16 = 0;
      while( true ) {
        piVar1 = (int *)(iVar11 + 0x3e0);
        piVar2 = (int *)(iVar13 + 0x44);
        iVar11 = iVar11 + 4;
        iVar13 = iVar13 + 8;
        bVar16 = bVar16 | *piVar2 != *piVar1;
        if (uVar8 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
        uVar8 = uVar8 - 1;
      }
      if (bVar16 != 0) {
        uVar6 = uVar6 & 0xffffcfff;
        fw_sub_42016f84(param_1,iVar3,(uVar15 + 0xf8) * 4 + param_1,bVar16,param_3,param_4);
      }
    }
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 2;
  } while (iVar3 != 9);
  uVar6 = uVar6 & 0xffffcfff;
  memcpy((void *)(param_1 + 0x39e),(void *)(param_1 + 0x41c),0x2c);
  *(undefined1 *)(param_1 + 0x448) = 3;
  uVar6 = uVar6 & 0xffffcfff;
  fw_sub_4038af24(param_1);
  uVar15 = (uint)*(byte *)(param_1 + 0x4ae);
  uVar8 = 0;
  if (uVar15 != 0) {
    bVar16 = *(byte *)(param_1 + 0x4ad);
    uVar8 = 0;
    uVar14 = (uint)bVar16;
    do {
      uVar15 = uVar15 - 1;
      uVar7 = *(ushort *)((uVar14 % 0xa0 + 600) * 2 + param_1);
      if ((uVar7 & 0x100) == 0) {
        *(ushort *)(((uVar8 + bVar16) % 0xa0 + 600) * 2 + param_1) = uVar7;
        uVar8 = uVar8 + 1 & 0xff;
      }
      uVar14 = uVar14 + 1;
    } while (uVar15 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
  }
  *(char *)(param_1 + 0x4ae) = (char)uVar8;
  uVar6 = 0;
  do {
    uVar19 = *(uint *)(param_1 + 0x3d0);
    uVar17 = *(uint *)(param_1 + 0x3d8);
    uVar18 = *(uint *)(param_1 + 0x3d4);
    uVar14 = *(uint *)(param_1 + 0x3dc);
    uVar8 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
    uVar15 = 0;
    if ((uVar6 & 0x20) != 0) {
      uVar15 = uVar8;
    }
    if ((uVar6 & 0x20) != 0) {
      uVar8 = 0;
    }
    if (((*(uint *)(param_1 + 0x298) ^ uVar19 | *(uint *)(param_1 + 0x2a0) ^ uVar17) & uVar8) != 0
        || ((*(uint *)(param_1 + 0x29c) ^ uVar18 | *(uint *)(param_1 + 0x2a4) ^ uVar14) & uVar15) !=
           0) {
      cVar10 = *(char *)(param_1 + 0x4ae);
      if (cVar10 == -0x60) {
        fw_sub_4038b9d8(param_1);
        uVar19 = *(uint *)(param_1 + 0x3d0);
        uVar18 = *(uint *)(param_1 + 0x3d4);
        uVar17 = *(uint *)(param_1 + 0x3d8);
        uVar14 = *(uint *)(param_1 + 0x3dc);
        if (((*(uint *)(param_1 + 0x298) ^ uVar19 | *(uint *)(param_1 + 0x2a0) ^ uVar17) & uVar8) ==
            0 && ((*(uint *)(param_1 + 0x29c) ^ uVar18 | *(uint *)(param_1 + 0x2a4) ^ uVar14) &
                 uVar15) == 0) goto LAB_420173bc;
        cVar10 = *(char *)(param_1 + 0x4ae);
      }
      uVar9 = (*(byte *)(param_1 + 0x4ad) + 0x9f) % 0xa0;
      *(char *)(param_1 + 0x4ad) = (char)uVar9;
      *(char *)(param_1 + 0x4ae) = cVar10 + '\x01';
      uVar5 = uVar8 & uVar19 | uVar15 & uVar18;
      uVar12 = 1;
      if ((uVar8 & uVar17) == 0 && (uVar15 & uVar14) == 0) {
        uVar12 = uVar5;
      }
      uVar7 = 0x40;
      if (uVar5 == 0) {
        uVar7 = (ushort)(uVar12 << 7);
      }
      *(ushort *)(param_1 + uVar9 * 2 + 0x4b0) = uVar7 | (ushort)uVar6;
    }
LAB_420173bc:
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x40);
  *(uint *)(param_1 + 0x2a8) = uVar19;
  *(uint *)(param_1 + 0x2ac) = uVar18;
  *(uint *)(param_1 + 0x2b0) = uVar17;
  *(uint *)(param_1 + 0x2b4) = uVar14;
  uVar6 = (uint)*(byte *)(param_1 + 0x4ae);
  if (uVar6 != 0) {
    uVar15 = (uint)*(byte *)(param_1 + 0x4ad);
    do {
      while( true ) {
        uVar7 = *(ushort *)((uVar15 % 0xa0 + 600) * 2 + param_1);
        uVar8 = uVar7 & 0x200;
        if ((uVar7 & 0x200) == 0) break;
        uVar15 = uVar15 + 1;
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
          return;
        }
      }
      uVar17 = 1U << 0x20 - (0x20 - (uVar7 & 0x1f));
      uVar14 = uVar17;
      if ((uVar7 & 0x20) == 0) {
        uVar14 = uVar8;
      }
      if ((uVar7 & 0x20) != 0) {
        uVar17 = uVar8;
      }
      uVar7 = uVar7 >> 6 & 3;
      if (uVar7 == 1) {
        *(uint *)(param_1 + 0x2a8) = uVar17 | *(uint *)(param_1 + 0x2a8);
        *(uint *)(param_1 + 0x2ac) = uVar14 | *(uint *)(param_1 + 0x2ac);
LAB_42017514:
        uVar17 = (uVar17 ^ 0xffffffff) & *(uint *)(param_1 + 0x2b0);
        uVar14 = (uVar14 ^ 0xffffffff) & *(uint *)(param_1 + 0x2b4);
      }
      else {
        *(uint *)(param_1 + 0x2ac) = *(uint *)(param_1 + 0x2ac) & (uVar14 ^ 0xffffffff);
        *(uint *)(param_1 + 0x2a8) = *(uint *)(param_1 + 0x2a8) & (uVar17 ^ 0xffffffff);
        if (uVar7 != 2) goto LAB_42017514;
        uVar17 = uVar17 | *(uint *)(param_1 + 0x2b0);
        uVar14 = uVar14 | *(uint *)(param_1 + 0x2b4);
      }
      *(uint *)(param_1 + 0x2b0) = uVar17;
      *(uint *)(param_1 + 0x2b4) = uVar14;
      uVar15 = uVar15 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}

/* Native entry 0x42017524. 1 conflicting call view(s).
 * SHA-256 f50378a196e3037ff90d7919df2f4cfb023210a3bee67bbf4bdb5ab6fc5b382a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017524 FUN_42017524 */

int fw_sub_42017524(int param_1, undefined1 param_2, undefined2 param_3, uint param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  param_4 = param_4 & 0xff;
  iVar1 = 100;
  if (param_4 < 4) {
    uVar2 = fw_leaf_420287fc_bit_index__gh_args2(param_1,param_2);
    iVar1 = 100;
    if (uVar2 == 0xffffffff) {
      uVar2 = fw_leaf_42028874_field_index(param_2,param_3);
      iVar1 = 100;
      if (uVar2 != 0xffffffff) {
        if (((int)uVar2 < 0x10) && (param_4 < 2)) {
          iVar1 = 0;
          if (*(int *)((uVar2 * 2 + param_4) * 4 + param_1 + 0x310) == 0) {
            return (int)*(short *)((uVar2 * 4 + param_4) * 2 + param_1 + 0x1a8);
          }
        }
        else if (((int)uVar2 < 0x10) || (param_4 != 0)) {
          iVar1 = (int)*(short *)((uVar2 * 4 + param_4 + 0xd0) * 2 + param_1 + 8);
          if ((((param_4 - 2 & 0xff) < 2) && (*(char *)(param_1 + 0x4ac) == '\x01')) && (uVar2 < 4))
          {
            iVar3 = (int)*(short *)(((uVar2 ^ 1) * 4 + param_4 + 0xd0) * 2 + param_1 + 8);
            return (uint)(iVar3 < iVar1) * iVar3 + (uint)(iVar3 >= iVar1) * iVar1;
          }
        }
        else {
          iVar1 = 0;
          if (((uint)*(ushort *)(param_1 + 0x390) & 1U << ((char)uVar2 - 0x10U & 0x1f)) == 0) {
            return (int)*(short *)(uVar2 * 8 + param_1 + 0x1a8);
          }
        }
      }
    }
    else if (1 < (param_4 - 2 & 0xff)) {
      if (param_4 == 0) {
        uVar6 = *(uint *)(param_1 + 0x2c0);
        uVar5 = *(uint *)(param_1 + 0x2c4);
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x2c8);
        uVar5 = *(uint *)(param_1 + 0x2cc);
      }
      uVar4 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
      iVar1 = 0;
      if ((uVar2 & 0x20) == 0) {
        uVar2 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar2 = 0;
      }
      if (((*(uint *)(param_1 + 0x308) | uVar6) & uVar2) == 0 &&
          ((*(uint *)(param_1 + 0x30c) | uVar5) & uVar4) == 0) {
        iVar1 = 100;
      }
    }
  }
  return iVar1;
}

/* Native entry 0x42017648. 0 conflicting call view(s).
 * SHA-256 7324552517d0a8fd177678f3b55fb4d336a84c21a41e3df4dc5b94b743b9eb4b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017648 FUN_42017648 */

uint fw_sub_42017648(
    int param_1, undefined1 param_2, short param_3, undefined1 param_4,
    short param_5, int param_6)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = fw_sub_4038bc84(param_1);
  if (iVar1 == 0) {
    fw_sub_4038b1c0(param_1,param_6);
    memcpy((void *)(param_1 + 0x44a),(void *)(param_6 + 0x38),0xc);
    *(undefined1 *)(param_1 + 0x457) = 0;
  }
  uVar3 = 0;
  iVar1 = 0;
  if (param_3 != -1) {
    uVar3 = fw_sub_420169f4(param_1,param_2,param_3,param_4,(int)param_5);
    return uVar3;
  }
  do {
    uVar2 = fw_sub_420169f4(param_1,param_2,iVar1,param_4,(int)param_5);
    iVar1 = iVar1 + 1;
    uVar3 = uVar2 & 0xff | uVar3;
  } while (iVar1 != 0x40);
  return uVar3;
}

/* Native entry 0x420176c8. 0 conflicting call view(s).
 * SHA-256 d424d163c9753b1197c7d776897a4d7ed6accfefe2ae388cbe2bd28088858002 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420176c8 FUN_420176c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420176c8(int param_1, undefined1 param_2, undefined2 param_3, int param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_sStack_24[4];
      short sStack_24;
      ushort uStack_22;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = fw_sub_4038bc84(param_1);
  if (iVar1 == 0) {
    fw_sub_4038b1c0(param_1,param_5);
    memcpy((void *)(param_1 + 0x44a),(void *)(param_5 + 0x38),0xc);
    *(undefined1 *)(param_1 + 0x457) = 0;
  }
  uVar2 = fw_leaf_420287fc_bit_index(param_1,param_2,param_3);
  uVar3 = fw_sub_4203824c(param_2,param_3);
  if (param_4 != 0) {
    frame.sStack_24 = (short)uVar3;
    frame.uStack_22 = (ushort)((uint)uVar3 >> 0x10);
    if ((frame.sStack_24 == 0x203) && (frame.uStack_22 < 0x10)) {
      *(int *)((uint)(CONCAT24(frame.uStack_22,param_4) >> 0x1f) * 4 + param_1 + 0x310) = param_4;
    }
  }
  if (uVar2 == 0xffffffff) {
    uVar5 = 0;
    uVar4 = 0;
    uVar2 = 0xffffffff;
    uVar6 = 0xffffffff;
  }
  else {
    uVar4 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
    if ((uVar2 & 0x20) == 0) {
      uVar5 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (*(uint *)(param_1 + 0x2c0) | *(uint *)(param_1 + 0x2c8)) & uVar5 ^ uVar5;
    uVar4 = (*(uint *)(param_1 + 0x2c4) | *(uint *)(param_1 + 0x2cc)) & uVar4 ^ uVar4;
    uVar2 = uVar5 ^ 0xffffffff;
    uVar6 = uVar4 ^ 0xffffffff;
  }
  *(uint *)(param_1 + 0x2d0) = *(uint *)(param_1 + 0x2d0) & uVar2;
  *(uint *)(param_1 + 0x2d4) = *(uint *)(param_1 + 0x2d4) & uVar6;
  *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) | uVar5;
  *(uint *)(param_1 + 0x30c) = *(uint *)(param_1 + 0x30c) | uVar4;
  return;
}

/* Native entry 0x420177b4. 0 conflicting call view(s).
 * SHA-256 50a4126341086415c4718daf34fea0fcdb045c2151b507c188626eaaa5d04986 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420177b4 FUN_420177b4 */

void fw_sub_420177b4(int param_1, int param_2)
{
  short *psVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;

  uVar11 = 0;
  iVar3 = fw_sub_4038bc84(param_1);
  if (iVar3 == 0) {
    uVar11 = uVar11 & 0xffffcfff;
    fw_sub_4038b1c0(param_1,param_2);
    uVar11 = uVar11 & 0xffffcfff;
    memcpy((void *)(param_1 + 0x44a),(void *)(param_2 + 0x38),0xc);
    *(undefined1 *)(param_1 + 0x457) = 0;
  }
  uVar4 = *(uint *)(param_1 + 0x288);
  *(uint *)(param_1 + 0x2cc) =
       *(uint *)(param_1 + 0x2fc) & *(uint *)(param_1 + 0x2cc) ^ *(uint *)(param_1 + 0x2cc);
  uVar6 = 0;
  *(uint *)(param_1 + 0x2c0) =
       *(uint *)(param_1 + 0x2f0) & *(uint *)(param_1 + 0x2c0) ^ *(uint *)(param_1 + 0x2c0);
  *(uint *)(param_1 + 0x2c4) =
       *(uint *)(param_1 + 0x2f4) & *(uint *)(param_1 + 0x2c4) ^ *(uint *)(param_1 + 0x2c4);
  *(uint *)(param_1 + 0x2c8) =
       *(uint *)(param_1 + 0x2f8) & *(uint *)(param_1 + 0x2c8) ^ *(uint *)(param_1 + 0x2c8);
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  iVar7 = param_1;
  iVar3 = param_1;
  do {
    iVar3 = iVar3 + 8;
    iVar10 = iVar7;
    for (bVar5 = 0xfe; 1 < bVar5; bVar5 = bVar5 + 1) {
      uVar11 = uVar11 & 0xffffcfff;
      uVar12 = __ashldi3(1,0);
      if ((*(uint *)(param_1 + 0x300) & (uint)uVar12) != 0 ||
          (*(uint *)(param_1 + 0x304) & (uint)((ulonglong)uVar12 >> 0x20)) != 0) {
        *(undefined2 *)(iVar10 + 0x1a8) = 100;
      }
      iVar10 = iVar10 + 2;
    }
    uVar8 = (iVar3 - iVar7) - 2U >> 1;
    iVar10 = iVar7;
    bVar2 = true;
    while( true ) {
      psVar1 = (short *)(iVar10 + 0x1a8);
      iVar10 = iVar10 + 2;
      bVar2 = (bool)(bVar2 & *psVar1 == 100);
      if (uVar8 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
      uVar8 = uVar8 - 1;
    }
    uVar8 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
    uVar9 = uVar4 | uVar8;
    uVar4 = uVar8 & uVar4 ^ uVar4;
    if (!bVar2) {
      uVar4 = uVar9;
    }
    uVar6 = uVar6 + 1;
    iVar7 = iVar7 + 8;
  } while (uVar6 != 0x1c);
  *(uint *)(param_1 + 0x288) = uVar4;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  return;
}

/* Native entry 0x420178dc. 0 conflicting call view(s).
 * SHA-256 8c55385e06c2080b2b4666016e3cdf2a5fdc7809c4a64ec9aa05ec478b9bc7bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420178dc FUN_420178dc */

uint fw_sub_420178dc(int *param_1, char param_2, uint param_3, byte param_4, int param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_3 & 0xffff;
  uVar3 = -((0x3f < uVar2) - 1);
  uVar4 = param_2 == '\f' & uVar3;
  if ((param_2 == '\f' & uVar3) == 0) {
    uVar3 = 1;
    if (param_2 != '\x0f') {
      uVar3 = uVar4;
    }
    if ((uVar3 & -((1 < uVar2) - 1)) == 0) {
      return uVar4;
    }
    if (((uint)*(byte *)(*param_1 + 0x12) & 1U << ((byte)uVar2 & 0x1f)) == 0) {
      return uVar4;
    }
    uVar2 = uVar2 + 0x1a;
  }
  else {
    uVar3 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
    if ((param_3 & 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar3;
      uVar3 = 0;
    }
    if ((*(uint *)(*param_1 + 8) & uVar3 & 0x3ffffff) == 0 &&
        (*(uint *)(*param_1 + 0xc) & uVar4) == 0) {
      return 0;
    }
  }
  if (2 < param_4) {
    return 0;
  }
  iVar1 = fw_sub_4038bc84(param_1);
  if (iVar1 == 0) {
    fw_sub_4038b1c0(param_1,param_5);
    memcpy((void *)((int)param_1 + 0x44a),(void *)(param_5 + 0x38),0xc);
    *(undefined1 *)((int)param_1 + 0x457) = 0;
    uVar2 = fw_sub_42016c44(param_1,uVar2,param_4,1);
  }
  else {
    uVar2 = fw_sub_42016c44(param_1,uVar2,param_4,1);
  }
  return uVar2;
}

/* Native entry 0x420179ac. 0 conflicting call view(s).
 * SHA-256 821b0dd9ae205f17930266c2214d575e2ef108929523749888708c302e4d3874 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420179ac FUN_420179ac */

uint fw_sub_420179ac(int *param_1, char param_2, uint param_3, byte param_4, int param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_3 & 0xffff;
  uVar3 = -((0x3f < uVar2) - 1);
  uVar4 = param_2 == '\f' & uVar3;
  if ((param_2 == '\f' & uVar3) == 0) {
    uVar3 = 1;
    if (param_2 != '\x0f') {
      uVar3 = uVar4;
    }
    if ((uVar3 & -((1 < uVar2) - 1)) == 0) {
      return uVar4;
    }
    if (((uint)*(byte *)(*param_1 + 0x12) & 1U << ((byte)uVar2 & 0x1f)) == 0) {
      return uVar4;
    }
    uVar2 = uVar2 + 0x1a;
  }
  else {
    uVar3 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
    if ((param_3 & 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar3;
      uVar3 = 0;
    }
    if ((*(uint *)(*param_1 + 8) & uVar3 & 0x3ffffff) == 0 &&
        (*(uint *)(*param_1 + 0xc) & uVar4) == 0) {
      return 0;
    }
  }
  if (2 < param_4) {
    return 0;
  }
  iVar1 = fw_sub_4038bc84(param_1);
  if (iVar1 == 0) {
    fw_sub_4038b1c0(param_1,param_5);
    memcpy((void *)((int)param_1 + 0x44a),(void *)(param_5 + 0x38),0xc);
    *(undefined1 *)((int)param_1 + 0x457) = 0;
    uVar2 = fw_sub_42016c44(param_1,uVar2,param_4,0);
  }
  else {
    uVar2 = fw_sub_42016c44(param_1,uVar2,param_4,0);
  }
  return uVar2;
}

/* Native entry 0x42017a7c. 0 conflicting call view(s).
 * SHA-256 22028d5c1d01af6e722620054abfcfdd15b51b66b551b358779ba2520f7a31ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017a7c FUN_42017a7c */

void fw_sub_42017a7c(int *param_1, uint param_2, int param_3)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  uVar15 = 0;
  iVar3 = fw_sub_4038bc84(param_1);
  if (iVar3 == 0) {
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_4038b1c0(param_1,param_3);
    uVar15 = uVar15 & 0xffffcfff;
    memcpy((void *)((int)param_1 + 0x44a),(void *)(param_3 + 0x38),0xc);
    *(undefined1 *)((int)param_1 + 0x457) = 0;
  }
  uVar8 = param_2 & 0x20;
  uVar9 = uVar8;
  if ((param_2 & 0x20) != 0) {
    uVar9 = *(uint *)(*param_1 + 0xc);
    uVar8 = *(uint *)(*param_1 + 8) & 0x3ffffff;
  }
  if ((param_2 & 0x100) != 0) {
    uVar8 = uVar8 | (uint)*(byte *)(*param_1 + 0x12) << 0x1a;
    uVar9 = uVar9 | *(byte *)(*param_1 + 0x12) >> 6;
  }
  uVar12 = param_1[0xb1];
  uVar13 = param_1[0xb0];
  uVar14 = uVar12 & uVar9 ^ uVar9;
  uVar7 = uVar13 & uVar8 ^ uVar8;
  uVar4 = param_1[0xb3];
  param_1[0xb3] = uVar4 | uVar9;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  uVar5 = 0;
  param_1[0xbe] = param_1[0xb2] & uVar8 ^ uVar8;
  param_1[0xbc] = uVar7;
  param_1[0xbd] = uVar14;
  param_1[0xbf] = uVar4 & uVar9 ^ uVar9;
  param_1[0xb4] = param_1[0xb4] & (uVar7 ^ 0xffffffff | uVar13);
  param_1[0xb5] = param_1[0xb5] & (uVar14 ^ 0xffffffff | uVar12);
  param_1[0xb0] = uVar13 | uVar8;
  param_1[0xb1] = uVar12 | uVar9;
  param_1[0xb2] = param_1[0xb2] | uVar8;
  piVar6 = param_1;
LAB_42017b73:
  if ((param_2 & 0x40) == 0) {
    iVar3 = -(uVar5 - 6);
    do {
      iVar3 = iVar3 + -1;
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 2;
      if (iVar3 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) goto LAB_42017b8c;
    } while( true );
  }
LAB_42017b78:
  uVar15 = uVar15 & 0xffffcfff;
  iVar3 = fw_leaf_420288c8_read_indexed_flag(param_1,uVar5);
  if (iVar3 != 0) goto LAB_42017bd5;
  uVar5 = uVar5 + 1;
  do {
    piVar6 = piVar6 + 2;
    if (uVar5 < 6) goto LAB_42017b73;
LAB_42017b8c:
    if (uVar5 < 0xc) {
      if ((param_2 & 0x80) != 0) goto LAB_42017b78;
      iVar3 = -(uVar5 - 0xc);
      do {
        iVar3 = iVar3 + -1;
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar3 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
    }
    if (uVar5 < 0x10) {
      if ((param_2 & 0x100) != 0) goto LAB_42017b78;
      iVar3 = -(uVar5 - 0x10);
      do {
        iVar3 = iVar3 + -1;
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar3 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
    }
    if ((param_2 & 0x200) != 0) {
      uVar15 = uVar15 & 0xffffcfff;
      iVar3 = fw_leaf_420288c8_read_indexed_flag(param_1,uVar5);
      if (iVar3 != 0) {
LAB_42017bd5:
        uVar9 = (uVar5 & 0xffff) * 2;
        bVar11 = 0xfe;
        piVar10 = piVar6;
        while (1 < bVar11) {
          while( true ) {
            uVar8 = 1U << 0x20 - (0x20 - (uVar9 & 0x1f));
            if ((uVar9 & 0x20) == 0) {
              uVar4 = uVar8;
              uVar8 = 0;
            }
            else {
              uVar4 = 0;
            }
            bVar11 = bVar11 + 1;
            if ((short)piVar10[0x6a] == 100) break;
            piVar10 = (int *)((int)piVar10 + 2);
            uVar9 = uVar9 + 1;
            if (bVar11 < 2) goto LAB_42017c10;
          }
          uVar12 = param_1[0xc0];
          uVar7 = param_1[0xc1];
          *(undefined2 *)(piVar10 + 0x6a) = 0;
          param_1[0xc1] = uVar7 | uVar8;
          param_1[0xc0] = uVar12 | uVar4;
          piVar10 = (int *)((int)piVar10 + 2);
          uVar9 = uVar9 + 1;
        }
LAB_42017c10:
        bVar2 = true;
        iVar3 = 3;
        piVar10 = piVar6;
        while( true ) {
          piVar1 = piVar10 + 0x6a;
          piVar10 = (int *)((int)piVar10 + 2);
          bVar2 = (bool)(bVar2 & (short)*piVar1 == 100);
          if (iVar3 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
          iVar3 = iVar3 + -1;
        }
        uVar4 = param_1[0xa2];
        uVar8 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
        uVar9 = uVar4 | uVar8;
        if (bVar2) {
          uVar9 = uVar8 & uVar4 ^ uVar4;
        }
        param_1[0xa2] = uVar9;
      }
    }
    uVar5 = uVar5 + 1;
    if (uVar5 == 0x1c) {
      return;
    }
  } while( true );
}

/* Native entry 0x42017c7c. 0 conflicting call view(s).
 * SHA-256 60c4b68dab205579878bbfb8395bf06c87f2316bf0215e7582ac03b5b12f53f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017c7c FUN_42017c7c */

ulonglong fw_sub_42017c7c(int param_1, char param_2)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar4 = (uint)*(byte *)(param_1 + 0x4ae);
  uVar5 = *(uint *)(param_1 + 0x3d0);
  uVar6 = *(uint *)(param_1 + 0x3d4);
  if (uVar4 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x4ad);
    do {
      while( true ) {
        uVar1 = *(ushort *)((uVar3 % 0xa0 + 600) * 2 + param_1);
        uVar7 = (uint)uVar1;
        if ((uVar1 & 0x300) == 0) break;
joined_r0x42017d11:
        uVar4 = uVar4 - 1;
        uVar3 = uVar3 + 1;
        if (uVar4 == 0) goto LAB_42017cc4;
      }
      uVar8 = 1U << 0x20 - (0x20 - (uVar7 & 0x1f));
      uVar2 = uVar8;
      if ((uVar1 & 0x20) == 0) {
        uVar2 = uVar7 & 0x300;
      }
      if ((uVar1 & 0x20) != 0) {
        uVar8 = uVar7 & 0x300;
      }
      if ((uVar7 & 0xc0) != 0x40) {
        uVar5 = uVar8 & uVar5 ^ uVar5;
        uVar6 = uVar2 & uVar6 ^ uVar6;
        goto joined_r0x42017d11;
      }
      uVar5 = uVar5 | uVar8;
      uVar6 = uVar6 | uVar2;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_42017cc4:
  uVar5 = uVar5 & *(uint *)(param_1 + 0x2a8) ^ *(uint *)(param_1 + 0x2a8);
  if (param_2 == '\x0f') {
    return (ulonglong)(uVar5 >> 0x1a & 3);
  }
  return CONCAT44(uVar6 & *(uint *)(param_1 + 0x2ac) ^ *(uint *)(param_1 + 0x2ac),uVar5) &
         0xffffffff03ffffff;
}

/* Native entry 0x42017d30. 0 conflicting call view(s).
 * SHA-256 145252f62e1af5dba7a204baa163ea9ba6c1778a78afaf037e7a87fd41f23bf1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017d30 FUN_42017d30 */

void fw_sub_42017d30(int param_1)
{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x4ae);
  while (cVar1 != '\0') {
    fw_sub_4038b9d8(param_1);
    cVar1 = *(char *)(param_1 + 0x4ae);
  }
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  return;
}

/* Native entry 0x42017d60. 0 conflicting call view(s).
 * SHA-256 f47e9d17fbc388aabad443df3b81265a53b4d6fe364b0f2cfc419aaaf804edae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017d60 FUN_42017d60 */

void fw_sub_42017d60(
    int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5,
    undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_b4[4];
      undefined1 auStack_b4[12];
      undefined1 auStack_a8[48];
      undefined1 auStack_78[72];
      undefined1 auStack_30[4];
      byte bStack_2c;
      byte bStack_2b;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar2 = fw_sub_4038bc84(param_1);
  if (iVar2 == 0) {
    fw_sub_4038b1c0(param_1,param_3);
    memcpy((void *)(param_1 + 0x44a),(void *)(param_3 + 0x38),0xc);
    *(undefined1 *)(param_1 + 0x457) = 0;
  }
  *(int *)(param_1 + 4) = param_2;
  uVar1 = *(undefined2 *)(param_2 + 0x606);
  *(byte *)(param_1 + 8) = *(byte *)(param_2 + 0x603) >> 3 & 1;
  *(undefined2 *)(param_1 + 10) = uVar1;
  fw_sub_4039d614(param_2,4,param_5,param_6,frame.auStack_a8,frame.auStack_30);
  *(ushort *)(param_1 + 0xc) = (frame.bStack_2c & 1) << 4 | (frame.bStack_2b & 1) << 5;
  memset((void *)(param_1 + 0x458),0,0x40);
  memset((void *)(param_1 + 0x498),0,0x10);
  if (*(char *)(param_1 + 8) != '\0') {
    uVar1 = *(undefined2 *)(param_1 + 0x456);
    memcpy(frame.auStack_b4,(void *)(param_1 + 0x44a),0xc);
    fw_sub_4038c4f0(param_1,param_3,param_5,param_6,frame.auStack_78);
    memcpy((void *)(param_1 + 0x44a),frame.auStack_b4,0xc);
    *(undefined2 *)(param_1 + 0x456) = uVar1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42017e78. 4 conflicting call view(s).
 * SHA-256 077941bbbd4b350302c4341076c3fadf3ef98c04fd9cdf058a03cecb63796810 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017e78 FUN_42017e78 */

/* WARNING: Type propagation algorithm not settling */
/* Non-returning call at 0x42017e73 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42017e78. */

uint fw_sub_42017e78(
    int param_1, void *param_2, undefined4 param_3, undefined4 param_4,
    void *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      uint local_c0;
      byte pad_1_local_98[36];
      uint local_98[4];
      uint auStack_88[8];
      uint auStack_68[12];
      byte pad_1_local_35[3];
      char local_35[5];
      byte abStack_30[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  ushort *puVar19;
  uint uVar20;
  sbyte sVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;

  memw();
  frame.local_c0 = *(ushort *)(param_1 + 0x39e) & 0xf;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memcpy(param_5,param_2,0x2c);
  fw_sub_42017074(param_5,&DAT_3c057118,*(undefined2 *)(param_1 + 0x390));
  uVar12 = *(uint *)(param_1 + 0x288) >> 0x10;
joined_r0x42017ebc:
  if (uVar12 != 0) {
    do {
      uVar14 = -(LZCOUNT(-uVar12 & uVar12) + -0x1f);
      iVar24 = (int)*(short *)((uVar14 + 0x44) * 8 + param_1 + 8);
      if (iVar24 != 100) {
        uVar22 = 1U << 0x20 - (0x20 - (uVar14 & 0x1f));
        if ((uVar22 & 0x30) == 0) {
          if (uVar14 - 9 < 2) {
            if (iVar24 < 100) {
              fw_sub_42017074__gh_args2(param_5,&DAT_3c057118);
            }
          }
          else {
            *(ushort *)((int)param_5 + 0x28) =
                 (ushort)uVar22 & *(ushort *)((int)param_5 + 0x28) ^
                 *(ushort *)((int)param_5 + 0x28);
            if ((int)uVar14 < 4) {
              uVar5 = fw_sub_4038b2b8__gh_args5(param_1,uVar14 + 0x10,
                                   *(undefined2 *)((int)param_5 + (uVar14 & 0xffff) * 2 + 2),iVar24,
                                   uVar22 & 0x30);
              *(undefined2 *)((int)param_5 + (uVar14 & 0xffff) * 2 + 2) = uVar5;
            }
            else if (uVar14 == 0xb) {
              uVar3 = fw_sub_4038b2b8__gh_args5(param_1,0x1b,*(undefined1 *)((int)param_5 + 0x27),iVar24,0);
              *(undefined1 *)((int)param_5 + 0x27) = uVar3;
            }
            else {
              if (uVar14 != 8) goto LAB_42017f3d;
              puVar11 = (undefined1 *)((int)param_5 + 0x22);
              do {
                uVar3 = fw_sub_4038b2b8__gh_args3(param_1,0x18,*puVar11);
                *puVar11 = uVar3;
                puVar11 = puVar11 + 1;
              } while ((undefined1 *)((int)param_5 + 0x25) != puVar11);
            }
          }
        }
      }
      uVar12 = uVar12 & uVar12 - 1;
      if (uVar12 == 0) break;
    } while( true );
  }
  if (*(short *)(param_1 + 10) == 0) goto LAB_42017f65;
  uVar12 = 0;
  do {
    uVar14 = fw_sub_42018808(param_5,uVar12);
    puVar25 = frame.local_98;
    puVar25[uVar12 & 0xffff] = uVar14;
    uVar12 = uVar12 + 1;
  } while (uVar12 != 0xc);
  uVar2 = *(ushort *)(param_1 + 0x390);
  puVar19 = (ushort *)(param_1 + 0x28c);
  psVar17 = (short *)(param_1 + 0x248);
  sVar21 = 4;
  do {
    uVar12 = 0;
    if (((uint)uVar2 & 1U << sVar21) == 0) {
      iVar24 = -0x32;
      if (-1 < (int)((uint)*puVar19 * (int)*psVar17)) {
        iVar24 = 0x32;
      }
      iVar24 = (int)((uint)*puVar19 * (int)*psVar17 + iVar24) / 100;
      iVar15 = -(uint)puVar19[1] * (int)psVar17[1];
      iVar24 = (uint)(iVar24 < -0x8000) * -0x8000 + (uint)(iVar24 >= -0x8000) * iVar24;
      iVar24 = (uint)(iVar24 < 0x7fff) * iVar24 + (uint)(iVar24 >= 0x7fff) * 0x7fff;
      if (iVar24 < 1) {
        iVar24 = -iVar24;
      }
      if (iVar15 < 0) {
        iVar15 = (iVar15 + -0x32) / 100;
        iVar15 = -((uint)(iVar15 < -0x8000) * -0x8000 + (uint)(iVar15 >= -0x8000) * iVar15);
        uVar12 = (uint)(iVar15 < iVar24) * iVar24 + (uint)(iVar15 >= iVar24) * iVar15;
      }
      else {
        uVar12 = (iVar15 + 0x32U) / 100;
        iVar15 = (uVar12 < 0x7fff) * uVar12 + (uint)(uVar12 >= 0x7fff) * 0x7fff;
        uVar12 = (uint)(iVar15 < iVar24) * iVar24 + (uint)(iVar15 >= iVar24) * iVar15;
      }
    }
    puVar25[4] = uVar12;
    puVar25 = puVar25 + 1;
    puVar19 = puVar19 + 2;
    psVar17 = psVar17 + 4;
    bVar1 = sVar21 != 5;
    sVar21 = 5;
  } while (bVar1);
  fw_sub_4039ccb0(*(undefined4 *)(param_1 + 4),frame.local_98);
  fw_sub_4039d614(*(undefined4 *)(param_1 + 4),4,param_3,param_4,frame.auStack_68,frame.abStack_30);
  uVar12 = *(ushort *)(param_1 + 10) & 0xffffffcf;
  if ((*(ushort *)(param_1 + 10) & 0xffcf) == 0) goto LAB_42017f65;
  uVar14 = 0;
  do {
    iVar24 = LZCOUNT(-uVar12 & uVar12) + -0x1f;
    uVar16 = -iVar24;
    bVar4 = frame.abStack_30[uVar16];
    uVar13 = frame.local_98[-iVar24];
    uVar9 = bVar4 & 1;
    iVar15 = (int)uVar13 >> 0x1f;
    uVar22 = uVar9;
    if ((int)uVar13 < 1) {
      uVar26 = frame.auStack_68[-iVar24];
      uVar8 = 0;
      if ((bVar4 & 2) == 0) {
        uVar8 = uVar13;
      }
      uVar22 = uVar26 + uVar8;
      iVar18 = ((int)uVar26 >> 0x1f) + ((int)uVar8 >> 0x1f) + (uint)(uVar22 < uVar8);
      if ((int)uVar16 < 4) {
        if (iVar18 < 0) {
          if ((bVar4 & 1) != 0) goto LAB_420183a4;
          uVar22 = uVar9;
        }
        else {
          if ((iVar18 < 1) && ((iVar18 != 0 || (uVar22 < 0x10000)))) {
            uVar20 = uVar22;
            if ((bVar4 & 1) == 0) goto LAB_420182d6;
            *(ushort *)((int)param_5 + 0x28) =
                 (ushort)(0xfffffffefffffffe >> 0x20 - (uVar16 & 0x1f)) &
                 *(ushort *)((int)param_5 + 0x28);
            goto LAB_42018135;
          }
          uVar22 = 0xffff;
          if ((bVar4 & 1) != 0) {
            uVar22 = 0xffff;
            *(ushort *)((int)param_5 + 0x28) =
                 (ushort)(0xfffffffefffffffe >> 0x20 - (uVar16 & 0x1f)) &
                 *(ushort *)((int)param_5 + 0x28);
            goto LAB_4201813b;
          }
        }
LAB_420182d8:
        *(short *)((int)param_5 + iVar24 * -2 + 2) = (short)uVar22;
        if (((int)uVar16 < 4) && (uVar26 != 0)) {
LAB_420182f1:
          uVar14 = uVar14 | 1U << 0x20 - (0x20 - (uVar16 & 0x1f));
        }
      }
      else {
        if (uVar16 - 6 < 2) {
          uVar23 = 8;
          uVar8 = 8;
LAB_420181f2:
          if (iVar18 < 0) {
            uVar8 = 0;
          }
          else {
LAB_4201810c:
            if (iVar18 < 1) {
              if (iVar18 == 0) {
                if (uVar22 <= uVar23) {
                  uVar8 = uVar22;
                }
              }
              else {
                uVar8 = uVar22;
              }
            }
          }
          uVar22 = uVar8;
          if ((bVar4 & 1) != 0) {
LAB_42018116:
            *(ushort *)((int)param_5 + 0x28) =
                 (ushort)(1U << 0x20 - (0x20 - (uVar16 & 0x1f))) & *(ushort *)((int)param_5 + 0x28)
                 ^ *(ushort *)((int)param_5 + 0x28);
            uVar9 = 1;
            uVar22 = uVar8;
          }
          goto LAB_4201812c;
        }
        if (uVar16 != 10) {
          uVar23 = 0xff;
          uVar8 = 0xff;
          goto LAB_420181f2;
        }
        if (-1 < iVar18) goto LAB_42018371;
        if ((bVar4 & 1) == 0) goto LAB_420183d4;
LAB_42018223:
        *(ushort *)((int)param_5 + 0x28) = *(ushort *)((int)param_5 + 0x28) & 0xfbff;
        uVar22 = 0;
joined_r0x4201838b:
        if (uVar16 == 9) goto LAB_42018239;
LAB_42018393:
        *(char *)((int)param_5 + 0x26) = (char)uVar22;
      }
    }
    else {
      uVar26 = frame.auStack_68[-iVar24];
      iVar18 = (int)uVar26 >> 0x1f;
      if ((bVar4 & 1) == 0) {
        uVar20 = uVar26 + uVar13;
        iVar18 = iVar18 + iVar15 + (uint)(uVar20 < uVar13);
        if ((int)uVar16 < 4) {
          if (-1 < iVar18) {
            if ((iVar18 < 1) && ((iVar18 != 0 || (uVar20 < 0x10000)))) {
LAB_420182d6:
              uVar22 = uVar20;
            }
            else {
              uVar22 = 0xffff;
            }
            goto LAB_420182d8;
          }
          *(short *)((int)param_5 + iVar24 * -2 + 2) = (short)uVar9;
          goto LAB_420182f1;
        }
        if (uVar16 - 6 < 2) {
          if (-1 < iVar18) {
            if ((iVar18 < 1) && ((iVar18 != 0 || (uVar20 < 9)))) {
              uVar22 = uVar20;
            }
            else {
              uVar22 = 8;
            }
          }
        }
        else {
          if (uVar16 == 10) {
            uVar22 = uVar20;
            if (-1 < iVar18) goto LAB_42018371;
LAB_420183d4:
            *(char *)((int)param_5 + 0x26) = (char)uVar9;
            goto joined_r0x42018186;
          }
          if (-1 < iVar18) {
            uVar23 = 0xff;
            uVar8 = 0xff;
            uVar22 = uVar20;
            goto LAB_4201810c;
          }
        }
LAB_4201812c:
        if (uVar16 == 9) {
LAB_42018239:
          *(char *)((int)param_5 + 0x25) = (char)uVar22;
        }
        else {
LAB_42018135:
          if ((int)uVar16 < 10) goto LAB_4201813b;
          if (uVar16 == 10) goto LAB_42018393;
          if (uVar16 == 0xb) {
            *(char *)((int)param_5 + 0x27) = (char)uVar22;
          }
          else {
            *(short *)((int)param_5 + iVar24 * -2 + 2) = (short)uVar22;
          }
        }
      }
      else if ((int)uVar16 < 4) {
        if (iVar18 < 0) {
LAB_420183a4:
          *(ushort *)((int)param_5 + 0x28) =
               (ushort)(0xfffffffefffffffe >> 0x20 - (uVar16 & 0x1f)) &
               *(ushort *)((int)param_5 + 0x28);
          uVar22 = 0;
          goto LAB_42018135;
        }
        if (((int)uVar26 < 0) || (uVar22 = 0xffff, uVar26 < 0x10000)) {
          uVar8 = uVar26;
          goto LAB_42018116;
        }
        *(ushort *)((int)param_5 + 0x28) =
             (ushort)(0xfffffffefffffffe >> 0x20 - (uVar16 & 0x1f)) &
             *(ushort *)((int)param_5 + 0x28);
LAB_4201813b:
        if ((int)uVar16 < 8) {
          if ((int)uVar16 < 6) goto LAB_420182d8;
          iVar24 = (int)param_5 + (uVar16 & 0xffff) * 0xb + -0x36;
          fw_sub_4201cc34(iVar24,frame.local_35);
          uVar16 = uVar22;
          if (((frame.local_35[0] != '\0') && (uVar16 = uVar9, uVar13 != uVar22)) || (uVar16 != 0)) {
            fw_sub_4201ce2c(iVar24,uVar22 & 0xff);
          }
        }
        else {
          pbVar7 = (byte *)((int)param_5 + 0x22);
          pbVar10 = (byte *)((int)param_5 + 0x25);
          if (uVar13 == 0) {
            do {
              *pbVar7 = (byte)uVar22;
              if (pbVar10 == pbVar7 + 1) break;
              pbVar7[1] = (byte)uVar22;
              pbVar7 = pbVar7 + 2;
            } while (pbVar7 != pbVar10);
          }
          else {
            do {
              uVar9 = *pbVar7 * uVar22;
              uVar16 = uVar9 + (int)uVar13 / 2;
              bVar4 = __divdi3(uVar16,(int)((ulonglong)
                                            ((longlong)(int)(uint)*pbVar7 * (longlong)(int)uVar22)
                                           >> 0x20) + ((int)(uVar13 - iVar15) >> 0x1f) +
                                      (uint)(uVar16 < uVar9),uVar13,iVar15);
              *pbVar7 = bVar4;
              pbVar7 = pbVar7 + 1;
            } while (pbVar7 != pbVar10);
          }
        }
      }
      else {
        if (uVar16 - 6 < 2) {
          uVar8 = ((int)uVar26 < 8) * uVar26 + (uint)((int)uVar26 >= 8) * 8;
          if (iVar18 < 0) {
            uVar8 = 0;
          }
          goto LAB_42018116;
        }
        uVar22 = uVar26;
        if (uVar16 != 10) {
          uVar8 = 0;
          if (iVar18 < 0) goto LAB_42018116;
          uVar23 = 0xff;
          uVar8 = 0xff;
          goto LAB_4201810c;
        }
        if (iVar18 < 0) goto LAB_42018223;
LAB_42018371:
        if ((iVar18 < 1) && ((iVar18 != 0 || (uVar22 < 3)))) {
          if ((bVar4 & 1) != 0) {
            *(ushort *)((int)param_5 + 0x28) = *(ushort *)((int)param_5 + 0x28) & 0xfbff;
            goto joined_r0x4201838b;
          }
          goto LAB_42018393;
        }
        if ((bVar4 & 1) != 0) {
          *(ushort *)((int)param_5 + 0x28) = *(ushort *)((int)param_5 + 0x28) & 0xfbff;
          uVar22 = 2;
          goto LAB_42018135;
        }
        *(undefined1 *)((int)param_5 + 0x26) = 2;
      }
    }
joined_r0x42018186:
    uVar12 = uVar12 & uVar12 - 1;
    if (uVar12 == 0) {
      frame.local_c0 = frame.local_c0 | uVar14 & 0xff;
LAB_42017f65:
      uVar2 = *(ushort *)((int)param_5 + 0x28);
      uVar6 = fw_sub_4038bb24(param_5,param_2,uVar2);
      uVar5 = *(undefined2 *)(param_1 + 0x39e);
      *(ushort *)((int)param_5 + 0x28) = uVar6 & uVar2 ^ uVar2;
      fw_sub_42017074(param_5,param_1 + 0x39e,uVar5);
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return frame.local_c0;
    }
  } while( true );
LAB_42017f3d:
  fw_sub_4201cd08((int)param_5 + (uVar14 & 0xffff) * 0xb + -0x36,iVar24);
  uVar12 = uVar12 & uVar12 - 1;
  goto joined_r0x42017ebc;
}

/* Native entry 0x4201846c. 1 conflicting call view(s).
 * SHA-256 f3345f0f8a50c2b782b95044d67bc59d51259e85281c0964831e7b87acd9ead6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201846c FUN_4201846c */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x42018467 to
   __stack_chk_fail. Xtensa ENTRY at 0x4201846c begins a new frame. */

undefined4 fw_sub_4201846c(int *param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;

  uVar1 = fw_sub_42028a44(param_1);
  iVar2 = fw_sub_4038bc84(param_1);
  if (iVar2 == 0) {
    fw_sub_4038b1c0(param_1,param_2);
    memcpy((void *)((int)param_1 + 0x44a),(void *)(param_2 + 0x38),0xc);
    *(undefined1 *)((int)param_1 + 0x457) = 0;
  }
  uVar11 = fw_sub_4038b1c0__gh_args2_r64(param_1,param_2);
  uVar3 = (uint)uVar11;
  if ((char)param_1[2] != '\0') {
    iVar2 = *param_1;
    uVar3 = fw_sub_4039ccd0(param_1[1],3,*(uint *)(iVar2 + 8) | (uint)*(byte *)(iVar2 + 0x12) << 0x1a,
                         *(uint *)(iVar2 + 0xc) | (uint)(*(byte *)(iVar2 + 0x12) >> 6),uVar3,
                         (int)((ulonglong)uVar11 >> 0x20));
  }
  uVar9 = param_1[0xa6];
  uVar8 = param_1[0xae];
  uVar7 = param_1[0xa8];
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  uVar4 = uVar9 | uVar8;
  uVar10 = param_1[0xb6];
  cVar5 = *(char *)((int)param_1 + 0x4ae);
  if (cVar5 == '\0') {
    uVar6 = 0xffffffff;
  }
  else {
    do {
      while( true ) {
        cVar5 = cVar5 + -1;
        if ((*(ushort *)((*(byte *)((int)param_1 + 0x4ad) + 600) * 2 + (int)param_1) & 0x200) == 0)
        break;
        fw_sub_4038b9d8(param_1);
        cVar5 = *(char *)((int)param_1 + 0x4ae);
        if (cVar5 == '\0') goto LAB_4201853c;
      }
      *(char *)((int)param_1 + 0x4ad) = (char)((*(byte *)((int)param_1 + 0x4ad) + 1) % 0xa0);
      *(char *)((int)param_1 + 0x4ae) = cVar5;
    } while (cVar5 != '\0');
LAB_4201853c:
    uVar6 = param_1[0xa8] ^ 0xffffffff;
    uVar8 = param_1[0xae] | param_1[0xa6];
  }
  param_1[0xb8] =
       param_1[0xb8] |
       (((uVar3 | uVar8) & uVar9 & (uVar7 ^ 0xffffffff) & (uVar10 ^ 0xffffffff) & (uVar4 | uVar3) &
        uVar6) >> 0x1a & 3) << 0x1a;
  memset(param_1 + 4,0,0x30);
  memset(param_1 + 0x10,0,0x60);
  memset(param_1 + 0x46,0,0x30);
  memset((void *)((int)param_1 + 0x39e),0,0x2c);
  memset(param_1 + 0xf4,0,0x78);
  *(undefined2 *)(param_1 + 0x105) = 0x8000;
  param_1[0x104] = -0x80000000;
  *(undefined2 *)((int)param_1 + 0x392) = 0;
  *(undefined2 *)(param_1 + 0xe5) = 0x8000;
  *(undefined2 *)((int)param_1 + 0x396) = 0x8000;
  param_1[0x106] = -0x7fff8000;
  *(undefined2 *)((int)param_1 + 0x416) = 0;
  *(undefined2 *)(param_1 + 0xe6) = 0;
  *(undefined2 *)((int)param_1 + 0x39a) = 0x8000;
  *(undefined2 *)(param_1 + 0xe7) = *(undefined2 *)((int)param_1 + 0x41a);
  *(undefined1 *)(param_1 + 0x112) = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  return uVar1;
}

/* Native entry 0x42018650. 0 conflicting call view(s).
 * SHA-256 a99d91c6b04539adf3f0ff0af89f5ebe3c6a71a87ddcd3a454b7645b50073c1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018650 FUN_42018650 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42018650(int param_1)
{
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  memset((void *)(param_1 + 0x310),0,0x80);
  *(undefined2 *)(param_1 + 0x390) = 0;
  *(undefined2 *)(param_1 + 0x456) = 0;
  memset((void *)(param_1 + 0x44a),0,0xc);
  return;
}

/* Native entry 0x420186a4. 0 conflicting call view(s).
 * SHA-256 f433d4e309f3680900aa6b2a09402500e47d896780d1f8d7ac29f5b46887c530 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420186a4 FUN_420186a4 */

undefined4 fw_sub_420186a4(int param_1, undefined4 param_2, int param_3)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  fw_leaf_40388380_write_le32(param_1,param_2);
  *(undefined1 *)(param_1 + 5) = 0xd;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  puVar2 = (undefined4 *)(param_3 + 8);
  puVar1 = (undefined1 *)(param_1 + 7);
  iVar4 = 5;
  while( true ) {
    uVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = (char)uVar3;
    puVar1[1] = (char)((uint)uVar3 >> 8);
    puVar1 = puVar1 + 2;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  return 0x13;
}

/* Native entry 0x420186dc. 0 conflicting call view(s).
 * SHA-256 988a660e9e63372dc4be9df663b3c2ebbd721280c57ec0cccee49994df9ae67a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420186dc FUN_420186dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420186dc(int param_1, undefined4 param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;

  fw_leaf_40388380_write_le32(param_1,param_2);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0xe;
  *(undefined1 *)(param_1 + 6) = 0;
  puVar1 = (undefined4 *)(param_3 + 0x20);
  param_1 = param_1 + 7;
  do {
    uVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    fw_leaf_40388380_write_le32(param_1,uVar2);
    param_1 = param_1 + 4;
  } while (puVar1 != (undefined4 *)(param_3 + 0x38));
  return 0x1f;
}

/* Native entry 0x42018714. 0 conflicting call view(s).
 * SHA-256 04018a43916e1cf4897dae6aca4080bc04c475bb92d3511e57898613d1dadad5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018714 FUN_42018714 */

undefined4 fw_set_42018714(int param_1, undefined4 param_2, undefined1 param_3, undefined1 *param_4)
{
  undefined2 uVar1;

  fw_leaf_40388380_write_le32(param_1,param_2);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0xf;
  *(undefined1 *)(param_1 + 6) = param_3;
  *(undefined1 *)(param_1 + 7) = *param_4;
  uVar1 = *(undefined2 *)(param_4 + 2);
  *(char *)(param_1 + 8) = (char)uVar1;
  *(char *)(param_1 + 9) = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_4 + 4);
  *(char *)(param_1 + 10) = (char)uVar1;
  *(char *)(param_1 + 0xb) = (char)((ushort)uVar1 >> 8);
  return 0xc;
}

/* Native entry 0x42018750. 0 conflicting call view(s).
 * SHA-256 b01f81e6df6cf227425fcef990fc0ec9135c500596578c261ec04c8de915f2bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018750 FUN_42018750 */

undefined4 fw_sub_42018750(int param_1, undefined4 param_2, byte param_3, int param_4)
{
  undefined2 uVar1;
  uint uVar2;
  void *__src;
  undefined1 uVar3;

  fw_leaf_40388380_write_le32(param_1,param_2);
  uVar2 = (uint)param_3;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0x10;
  *(byte *)(param_1 + 6) = param_3;
  if (uVar2 == 9) {
    uVar3 = *(undefined1 *)(param_4 + 0x25);
  }
  else {
    if (uVar2 < 10) {
      if (uVar2 == 8) {
        memcpy((void *)(param_1 + 7),(void *)(param_4 + 0x22),3);
        return 10;
      }
      if (5 < uVar2) {
        __src = (void *)(param_4 + (uVar2 - 6 & 0xffff) * 0xb + 0xc);
        fw_sub_4201cc34(__src,(void *)(param_1 + 7));
        memcpy((void *)(param_1 + 0xc),__src,0xb);
        return 0x17;
      }
      if (uVar2 < 4) {
        uVar1 = *(undefined2 *)(uVar2 * 2 + param_4 + 2);
        *(char *)(param_1 + 7) = (char)uVar1;
        *(char *)(param_1 + 8) = (char)((ushort)uVar1 >> 8);
        uVar1 = *(undefined2 *)(param_4 + 10);
        *(char *)(param_1 + 9) = (char)uVar1;
        *(char *)(param_1 + 10) = (char)((ushort)uVar1 >> 8);
        return 0xb;
      }
      return 0;
    }
    if (uVar2 == 10) {
      uVar3 = *(undefined1 *)(param_4 + 0x26);
    }
    else {
      if (uVar2 != 0xb) {
        return 0;
      }
      uVar3 = *(undefined1 *)(param_4 + 0x27);
    }
  }
  *(undefined1 *)(param_1 + 7) = uVar3;
  return 8;
}

/* Native entry 0x42018808. 0 conflicting call view(s).
 * SHA-256 ddb5ec39cf745d3590d37e77e87db7444a36e4458ed400e5380f25a4b3404667 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018808 FUN_42018808 */

ushort fw_sub_42018808(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_29[7];
      undefined1 auStack_29[3];
      byte bStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;

  memw();
  param_2 = param_2 & 0xff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 == 9) {
    uVar1 = (ushort)*(byte *)(param_1 + 0x25);
  }
  else if (param_2 < 10) {
    if (param_2 == 8) {
      uVar1 = (ushort)*(byte *)(param_1 + 0x23);
      uVar3 = (ushort)*(byte *)(param_1 + 0x22);
      uVar2 = (ushort)*(byte *)(param_1 + 0x24);
      uVar1 = (uVar1 < uVar3) * uVar3 + (uVar1 >= uVar3) * uVar1;
      uVar1 = (uVar1 < uVar2) * uVar2 + (uVar1 >= uVar2) * uVar1;
    }
    else if (param_2 < 6) {
      uVar1 = 0;
      if (param_2 < 4) {
        uVar1 = *(ushort *)(param_2 * 2 + param_1 + 2);
      }
    }
    else {
      fw_sub_4201cc34(param_1 + (param_2 - 6 & 0xffff) * 0xb + 0xc,frame.auStack_29);
      uVar1 = (ushort)frame.bStack_26;
    }
  }
  else if (param_2 == 10) {
    uVar1 = (ushort)*(byte *)(param_1 + 0x26);
  }
  else {
    uVar1 = 0;
    if (param_2 == 0xb) {
      uVar1 = (ushort)*(byte *)(param_1 + 0x27);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4201889c. 0 conflicting call view(s).
 * SHA-256 df24a70ae8e25081aec0db89145865f61bb19c97a8039b62089688a557e94942 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201889c FUN_4201889c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_set_4201889c(int param_1, undefined4 param_2, undefined1 param_3, undefined4 param_4)
{
  fw_leaf_40388380_write_le32(param_1,param_2);
  *(undefined1 *)(param_1 + 4) = 1;
  *(char *)(param_1 + 7) = (char)param_4;
  *(undefined1 *)(param_1 + 5) = 0x10;
  *(undefined1 *)(param_1 + 6) = param_3;
  *(char *)(param_1 + 8) = (char)((uint)param_4 >> 8);
  return 9;
}

/* Native entry 0x420188c4. 0 conflicting call view(s).
 * SHA-256 8414be64bbf41ebece0dea48263cd24dabb3bb65190b5db51d1feacec011d09a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420188c4 FUN_420188c4 */

void fw_sub_420188c4(int param_1, int param_2, ushort *param_3, byte *param_4)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;

  bVar5 = false;
  for (uVar6 = (uint)*param_3; (int)(uVar6 + 1) < param_2; uVar6 = uVar6 + *pbVar7 & 0xffff) {
    pbVar7 = (byte *)(param_1 + uVar6);
    uVar8 = (uint)*pbVar7;
    if ((uVar8 < 2) || (param_2 < (int)(uVar8 + uVar6))) break;
    bVar1 = pbVar7[1];
    if (bVar1 == 2) {
      if (uVar6 != 0) break;
    }
    else if (bVar1 == 4) {
      if (bVar5) break;
      if ((8 < uVar8) && (pbVar7[3] == 0)) {
        bVar1 = pbVar7[2];
        bVar2 = pbVar7[5];
        bVar3 = pbVar7[6];
        bVar4 = pbVar7[7];
        memset(param_4,0,6);
        *param_4 = bVar1;
        param_4[1] = bVar2;
        param_4[2] = bVar3;
        param_4[3] = bVar4;
LAB_42018936:
        bVar5 = true;
      }
    }
    else if (((6 < uVar8) && (bVar1 == 5)) && (bVar5)) {
      if (((~pbVar7[3] & 3) == 0) && (bVar1 = pbVar7[2], (bVar1 & 0x7f) < 7)) {
        if ((char)bVar1 < '\0') {
          bVar2 = param_4[4];
          pbVar9 = param_4 + 4;
        }
        else {
          bVar2 = param_4[5];
          pbVar9 = param_4 + 5;
        }
        if (bVar2 == 0) {
          *pbVar9 = bVar1;
        }
      }
      goto LAB_42018936;
    }
  }
  *param_3 = (ushort)uVar6;
  return;
}

/* Native entry 0x4201897c. 2 conflicting call view(s).
 * SHA-256 bff923f2e00ca9120c2ffa2bd9673f53943f7f893cda8c15119719fd778239aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201897c FUN_4201897c */

int fw_sub_4201897c(void *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      char local_2a;
      char cStack_29;
      char cStack_28;
      char cStack_27;
      char cStack_26;
      char cStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  int iVar3;

  frame.cStack_25 = '\0';
  memw();
  frame.uStack_2c = 0;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  do {
    do {
      iVar2 = fw_sub_420188c4__gh_args4_r32(param_3,param_4,&frame.uStack_2c,&frame.local_2a);
      cVar1 = frame.cStack_25;
      if (iVar2 == 0) goto LAB_42018a36;
    } while ((frame.cStack_26 == '\0') || (((param_2 != 0 && (frame.cStack_25 == '\0')) || (frame.cStack_29 != -1))));
    if ((frame.cStack_28 != ']') || (iVar3 = 1, frame.cStack_27 != '\x01')) {
      iVar3 = (uint)(frame.local_2a == '\0' && (frame.cStack_28 == 'G' && frame.cStack_27 == -0x30)) * 2;
    }
  } while (param_2 + 1 != iVar3);
  memset(param_1,0,0x370);
  *(undefined1 *)((int)param_1 + 8) = 0;
  *(char *)((int)param_1 + 4) = frame.cStack_26;
  *(char *)((int)param_1 + 5) = cVar1;
  *(char *)((int)param_1 + 6) = frame.local_2a;
  *(undefined2 *)((int)param_1 + 10) = 0x101;
  if (param_2 == 0) {
    fw_sub_4201ac7c(param_1);
  }
  else {
    fw_sub_4201a95c__gh_args0();
  }
LAB_42018a36:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42018a58. 2 conflicting call view(s).
 * SHA-256 5c928f33c5d52e6aa8524adef2d786206e726f98a0109ca90508221e48f6e7a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018a58 FUN_42018a58 */

undefined4 fw_sub_42018a58(
    void *param_1, short param_2, short param_3, undefined4 param_4,
    undefined2 param_5, code *param_6, undefined4 param_7, undefined1 *param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2e[2];
      undefined2 local_2e;
      undefined2 uStack_2c;
      byte local_2a;
      char cStack_29;
      byte pad_1_cStack_26[2];
      char cStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;

  memw();
  psVar6 = &DAT_3c05716c;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar3 = 0;
  do {
    if ((*psVar6 == param_2) && (psVar6[1] == param_3)) {
      frame.uStack_2c = 0;
      while (iVar4 = fw_sub_420188c4__gh_args4_r32(param_4,param_5,&frame.uStack_2c,&frame.local_2a), iVar4 != 0) {
        if (((frame.cStack_29 == '\x03') && (frame.cStack_26 != '\0')) &&
           (*(byte *)((int)psVar6 + 5) <= frame.local_2a)) {
          memset(param_1,0,0x370);
          *(undefined1 *)((int)param_1 + 5) = frame.uStack_25;
          *(undefined1 *)((int)param_1 + 8) = 1;
          *(undefined2 *)((int)param_1 + 10) = 0x101;
          cVar1 = (&DAT_3c057170)[iVar3 * 6];
          *(char *)((int)param_1 + 4) = frame.cStack_26;
          *(byte *)((int)param_1 + 6) = frame.local_2a;
          if (cVar1 == '\x06') {
            fw_sub_4201b9fc(param_1,param_3);
          }
          else if (cVar1 == '\x05') {
            fw_sub_4201b7f0(param_1);
          }
          else {
            fw_sub_4201930c(param_1,param_3);
          }
          goto LAB_42018b5f;
        }
      }
    }
    iVar3 = iVar3 + 1;
    psVar6 = psVar6 + 3;
  } while (iVar3 != 9);
  iVar3 = fw_sub_4201897c(param_1,1,param_4,param_5);
  if (iVar3 == 0) {
    *param_8 = 0;
    iVar3 = fw_sub_4201897c(param_1,0,param_4,param_5);
    if (iVar3 == 0) {
      frame.local_2e = 0;
      do {
        do {
          iVar3 = fw_sub_420188c4__gh_args4_r32(param_4,param_5,&frame.local_2e,&frame.local_2a);
          cVar1 = frame.cStack_26;
          bVar2 = frame.local_2a;
          if (iVar3 == 0) {
            memset(param_1,0,0x370);
            uVar5 = 0;
            goto LAB_42018b67;
          }
        } while ((frame.cStack_29 != '\x03') || (frame.cStack_26 == '\0'));
        frame.uStack_2c = 0;
        iVar3 = (*param_6)(param_7,frame.local_2a,&frame.uStack_2c);
        memset(param_1,0,0x370);
        *(byte *)((int)param_1 + 6) = bVar2;
        *(undefined1 *)((int)param_1 + 8) = 1;
        *(char *)((int)param_1 + 4) = cVar1;
        *(undefined1 *)((int)param_1 + 5) = frame.uStack_25;
        *(undefined2 *)((int)param_1 + 10) = 0x101;
      } while ((iVar3 == 0) || (iVar3 = fw_sub_4201c8d0(param_1,iVar3,frame.uStack_2c), iVar3 == 0));
    }
  }
  else {
LAB_42018b5f:
    *param_8 = 1;
  }
  uVar5 = 1;
LAB_42018b67:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar5;
}

/* Native entry 0x42018c04. 0 conflicting call view(s).
 * SHA-256 8c3dcab7e0d3f1280c7663e4e90389b7a56476ceeb26b6a345d6090b3ed4e2a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018c04 FUN_42018c04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42018c04(
    int param_1, ushort *param_2, undefined4 param_3, undefined1 *param_4,
    uint param_5)
{
  byte bVar1;
  uint __n;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  __n = 0x30;
  if (*(char *)(param_1 + 0x91) != '\0') {
    __n = 0x40;
  }
  if ((param_5 & 0xffff) < __n) {
    return 0;
  }
  uVar5 = 0;
  memset(param_4,0,__n);
  *param_4 = 2;
  uVar5 = uVar5 & 0xffffcfff;
  memcpy(param_4 + 0x21,(void *)(param_1 + 0x95),4);
  param_4[1] = *(undefined1 *)(param_1 + 0x99);
  param_4[0x27] = *(undefined1 *)(param_1 + 0x9a);
  uVar5 = uVar5 & 0xffffcfff;
  memcpy(param_4 + 3,(void *)(param_1 + 0x9b),2);
  uVar3 = (uint)*param_2;
  pbVar2 = &DAT_3c05723c;
  iVar4 = 4;
  while( true ) {
    if ((uVar3 & 1U << (*pbVar2 & 0x1f)) != 0) {
      param_4[pbVar2[1]] = param_4[pbVar2[1]] | pbVar2[2];
      uVar3 = (uint)*param_2;
    }
    pbVar2 = pbVar2 + 7;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  uVar5 = uVar5 & 0xffffcfff;
  fw_sub_42028af0(&DAT_3c05723c,5,param_4,__n,uVar3,param_3);
  uVar3 = (uint)*param_2;
  pbVar2 = &DAT_3c05723c;
  iVar4 = 4;
  while( true ) {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 7;
    uVar3 = 1U << 0x20 - (0x20 - (bVar1 & 0x1f)) & uVar3 ^ uVar3;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  *param_2 = (ushort)uVar3;
  return __n;
}

/* Native entry 0x42018cb8. 0 conflicting call view(s).
 * SHA-256 5d944f2ca46978f909c25fb30209019fb1ac42cff573613562ab59ee59442864 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018cb8 FUN_42018cb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42018cb8(
    undefined4 param_1, char *param_2, ushort param_3, undefined2 param_4,
    undefined4 param_5)
{
  if ((param_3 < 5) || (*param_2 != '\x02')) {
    return;
  }
  fw_sub_42028af0(&DAT_3c05723c,5,param_2,param_3,param_4,param_5);
  return;
}

/* Native entry 0x42018ce0. 0 conflicting call view(s).
 * SHA-256 3ce1d19d3b6f775f2f821eb046ca3d70d8d46bf3c01cea4caf86045412ff31b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018ce0 FUN_42018ce0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42018ce0(
    undefined4 param_1, char *param_2, ushort param_3, undefined2 param_4,
    undefined4 param_5)
{
  if ((param_3 < 6) || (*param_2 != '\x05')) {
    return;
  }
  fw_sub_42028af0(&DAT_3c057234,1,param_2,param_3,param_4,param_5);
  return;
}

