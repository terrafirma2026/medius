/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393308 FUN_40393308 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40393308(int *param_1,int param_2,uint param_3,ushort *param_4,undefined2 *param_5,
                 undefined2 *param_6,undefined2 *param_7,undefined2 *param_8)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  iVar12 = *param_1;
  uVar8 = (uint)*(ushort *)(iVar12 + 2);
  uVar4 = (uint)*(byte *)(iVar12 + 0xca);
  uVar3 = (ushort)*(byte *)(iVar12 + 0xca);
  param_3 = param_3 & 0xffff;
  uVar8 = (uVar8 < param_3) * uVar8 + (uVar8 >= param_3) * param_3;
  iVar5 = (uVar4 < 0x10) * uVar4 + (uint)(uVar4 >= 0x10) * 0x10;
  if (uVar4 != 0) {
    uVar9 = 0;
    iVar11 = (iVar5 - 1U & 0xff) + 1;
    uVar4 = 0;
    if (iVar5 == 0) {
      iVar11 = 1;
    }
    do {
      iVar11 = iVar11 + -1;
      uVar6 = *(ushort *)(iVar12 + 200) + uVar9;
      uVar13 = uVar6 >> 3 & 0x1fff;
      if ((uVar13 < uVar8) && (((uint)*(byte *)(param_2 + uVar13) & 1 << ((byte)uVar6 & 7)) != 0)) {
        uVar4 = uVar4 | 1 << 0x20 - (0x20 - (uVar9 & 0x1f)) & 0xffffU;
      }
      uVar3 = (ushort)uVar4;
      uVar9 = uVar9 + 1;
    } while (iVar11 != 0);
  }
  *param_4 = uVar3;
  uVar4 = 0;
  uVar10 = 0;
  if (*(char *)(iVar12 + 0x9b) != '\0') {
    uVar9 = (uint)*(byte *)(iVar12 + 0x9a);
    if (uVar9 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar13 = uVar9;
      do {
        uVar13 = uVar13 - 1;
        uVar7 = *(ushort *)(iVar12 + 0x98) + uVar4;
        uVar2 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar2) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar2) >> (uVar7 & 7) & 1) != 0) {
          uVar6 = uVar6 | 1 << 0x20 - (0x20 - uVar1);
        }
      } while (uVar13 != 0);
      if ((uVar9 < 0x20) && ((uVar6 & 1 << (*(byte *)(iVar12 + 0x9a) - 1 & 0x1f)) != 0)) {
        uVar6 = uVar6 | -(1 << 0x20 - (0x20 - (uVar9 & 0x1f)));
      }
      else {
        uVar10 = 0x7fff;
        if (0x7fff < (int)uVar6) goto LAB_403933dc;
      }
      uVar10 = 0x8000;
      if ((int)uVar6 < -0x8000) goto LAB_403933dc;
    }
    uVar10 = (undefined2)uVar6;
  }
LAB_403933dc:
  *param_5 = uVar10;
  uVar4 = 0;
  uVar10 = 0;
  if (*(char *)(iVar12 + 0xa7) != '\0') {
    uVar9 = (uint)*(byte *)(iVar12 + 0xa6);
    if (uVar9 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar13 = uVar9;
      do {
        uVar7 = *(ushort *)(iVar12 + 0xa4) + uVar4;
        uVar2 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar2) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar2) >> (uVar7 & 7) & 1) != 0) {
          uVar6 = uVar6 | 1 << 0x20 - (0x20 - uVar1);
        }
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      if ((uVar9 < 0x20) && ((uVar6 & 1 << (*(byte *)(iVar12 + 0xa6) - 1 & 0x1f)) != 0)) {
        uVar6 = uVar6 | -(1 << 0x20 - (0x20 - (uVar9 & 0x1f)));
      }
      else {
        uVar10 = 0x7fff;
        if (0x7fff < (int)uVar6) goto LAB_40393458;
      }
      uVar10 = 0x8000;
      if ((int)uVar6 < -0x8000) goto LAB_40393458;
    }
    uVar10 = (undefined2)uVar6;
  }
LAB_40393458:
  *param_6 = uVar10;
  uVar4 = 0;
  uVar10 = 0;
  if (*(char *)(iVar12 + 0xb3) != '\0') {
    uVar9 = (uint)*(byte *)(iVar12 + 0xb2);
    if (uVar9 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar13 = uVar9;
      do {
        uVar13 = uVar13 - 1;
        uVar7 = *(ushort *)(iVar12 + 0xb0) + uVar4;
        uVar2 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar2) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar2) >> (uVar7 & 7) & 1) != 0) {
          uVar6 = uVar6 | 1 << 0x20 - (0x20 - uVar1);
        }
      } while (uVar13 != 0);
      if ((uVar9 < 0x20) && ((uVar6 & 1 << (*(byte *)(iVar12 + 0xb2) - 1 & 0x1f)) != 0)) {
        uVar6 = uVar6 | -(1 << 0x20 - (0x20 - (uVar9 & 0x1f)));
      }
      else {
        uVar10 = 0x7fff;
        if (0x7fff < (int)uVar6) goto LAB_403934d4;
      }
      uVar10 = 0x8000;
      if ((int)uVar6 < -0x8000) goto LAB_403934d4;
    }
    uVar10 = (undefined2)uVar6;
  }
LAB_403934d4:
  *param_7 = uVar10;
  uVar4 = 0;
  uVar10 = 0;
  if (*(char *)(iVar12 + 0xbf) != '\0') {
    uVar9 = (uint)*(byte *)(iVar12 + 0xbe);
    if (uVar9 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar13 = uVar9;
      do {
        uVar13 = uVar13 - 1;
        uVar7 = *(ushort *)(iVar12 + 0xbc) + uVar4;
        uVar2 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar2) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar2) >> (uVar7 & 7) & 1) != 0) {
          uVar6 = uVar6 | 1 << 0x20 - (0x20 - uVar1);
        }
      } while (uVar13 != 0);
      if ((uVar9 < 0x20) && ((uVar6 & 1 << (*(byte *)(iVar12 + 0xbe) - 1 & 0x1f)) != 0)) {
        uVar6 = uVar6 | -(1 << 0x20 - (0x20 - (uVar9 & 0x1f)));
      }
      else {
        uVar10 = 0x7fff;
        if (0x7fff < (int)uVar6) goto LAB_40393550;
      }
      uVar10 = 0x8000;
      if ((int)uVar6 < -0x8000) goto LAB_40393550;
    }
    uVar10 = (undefined2)uVar6;
  }
LAB_40393550:
  *param_8 = uVar10;
  return;
}
