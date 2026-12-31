/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392be8 FUN_40392be8 */

void FUN_40392be8(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int *param_6,
                 uint param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  char cStack_29;

  iVar11 = *param_6;
  if (iVar11 == 0) {
    return;
  }
  cStack_29 = (char)(param_3 >> 0x18);
  if (cStack_29 == '\0') {
    *param_6 = 0;
    return;
  }
  if (param_7 == 0) {
    return;
  }
  uVar10 = param_3 >> 0x10 & 0xff;
  uVar5 = (int)param_5 >> 0x1f;
  uVar6 = (int)param_4 >> 0x1f;
  uVar8 = (int)param_7 >> 0x1f;
  if (uVar10 == 0) {
    if ((int)param_4 < (int)param_5) {
      if ((int)param_7 < 1) {
        if (-1 < (int)param_4) {
          return;
        }
        uVar7 = 0;
        goto LAB_40392dd8;
      }
      if (((int)param_5 < 0) || (uVar7 = uVar5, param_5 == 0)) {
        *param_6 = iVar11;
        return;
      }
      goto LAB_40392dac;
    }
    if ((int)param_7 < 1) {
      return;
    }
    uVar7 = 0;
  }
  else {
    uVar9 = 0;
    uVar7 = 0;
    uVar14 = uVar10;
    do {
      uVar14 = uVar14 - 1;
      uVar3 = (param_3 & 0xffff) + uVar9;
      uVar12 = uVar3 >> 3 & 0x1fff;
      uVar2 = uVar9 & 0x1f;
      if (param_2 <= uVar12) break;
      uVar9 = uVar9 + 1;
      if ((*(byte *)(param_1 + uVar12) >> (uVar3 & 7) & 1) != 0) {
        uVar7 = uVar7 | 1 << 0x20 - (0x20 - uVar2);
      }
    } while (uVar14 != 0);
    uVar14 = (int)uVar7 >> 0x1f;
    if (0x1f < uVar10) {
      if ((int)param_4 < (int)param_5) {
        if ((int)param_7 < 1) {
          uVar6 = (uVar6 - uVar14) - (uint)(param_4 < uVar7);
          param_4 = param_4 - uVar7;
          if ((int)uVar6 < 0) goto LAB_40392dd8;
          goto LAB_40392e3c;
        }
        uVar5 = (uVar5 - uVar14) - (uint)(param_5 < uVar7);
        param_5 = param_5 - uVar7;
        if (0 < (int)uVar5) goto LAB_40392dac;
LAB_40392d56:
        if ((uVar5 == 0) && (uVar5 = 0, param_5 != 0)) goto LAB_40392dac;
      }
      else {
        if ((int)param_7 < 1) {
          uVar6 = uVar14 ^ 0xffffffff;
          if (0x80000000 < uVar7) {
            uVar6 = uVar6 - 1;
          }
          param_4 = 0x80000000 - uVar7;
          if (param_4 == 0 && uVar6 == 0) goto LAB_40392e3c;
LAB_40392dd8:
          if (((int)uVar8 <= (int)uVar6) && ((uVar8 != uVar6 || (param_7 <= param_4)))) {
            iVar11 = iVar11 - param_4;
            uVar7 = param_4 + uVar7;
            goto LAB_40392dfa;
          }
          goto LAB_40392dea;
        }
        uVar5 = -(uint)(0x7fffffff < uVar7) - uVar14;
        param_5 = 0x7fffffff - uVar7;
        if (param_5 != 0 || uVar5 != 0) goto LAB_40392dac;
      }
LAB_40392e3c:
      *param_6 = iVar11;
      goto LAB_40392e01;
    }
    uVar5 = 1 << 0x20 - (0x20 - (uVar10 - 1 & 0x1f));
    if ((uVar5 & uVar7) == 0) {
      if ((int)param_4 < (int)param_5) goto LAB_40392cf9;
      if ((int)param_7 < 1) {
        param_4 = -uVar5;
        goto LAB_40392d64;
      }
      param_5 = uVar5 - 1;
    }
    else {
      uVar7 = uVar7 | -(1 << 0x20 - (0x20 - (param_3 >> 0x10 & 0x1f)));
      uVar14 = (int)uVar7 >> 0x1f;
      if ((int)param_5 <= (int)param_4) {
        if ((int)param_7 < 1) {
          uVar5 = -uVar5;
          uVar6 = (((int)uVar5 >> 0x1f) - uVar14) - (uint)(uVar5 < uVar7);
          uVar5 = uVar5 - uVar7;
          if (-1 < (int)uVar6) goto LAB_40392e3c;
          if (((int)uVar6 < (int)uVar8) || ((uVar8 == uVar6 && (uVar5 < param_7))))
          goto LAB_40392e68;
        }
        else {
          uVar5 = uVar5 - 1;
          uVar6 = (((int)uVar5 >> 0x1f) - uVar14) - (uint)(uVar5 < uVar7);
          uVar5 = uVar5 - uVar7;
          if (((int)uVar6 <= (int)uVar8) && ((uVar6 != uVar8 || (uVar5 <= param_7)))) {
            *param_6 = iVar11 - uVar5;
            uVar7 = uVar7 + uVar5;
            goto LAB_40392e01;
          }
LAB_40392e68:
          uVar5 = param_7;
        }
        *param_6 = iVar11 - uVar5;
        uVar7 = uVar5 + uVar7;
        goto LAB_40392e01;
      }
LAB_40392cf9:
      if ((int)param_7 < 1) {
LAB_40392d64:
        uVar6 = (((int)param_4 >> 0x1f) - uVar14) - (uint)(param_4 < uVar7);
        param_4 = param_4 - uVar7;
        if (-1 < (int)uVar6) goto LAB_40392e3c;
        goto LAB_40392dd8;
      }
    }
    uVar5 = (((int)param_5 >> 0x1f) - uVar14) - (uint)(param_5 < uVar7);
    param_5 = param_5 - uVar7;
    if ((int)uVar5 < 1) goto LAB_40392d56;
LAB_40392dac:
    if (((int)uVar8 < (int)uVar5) || ((uVar5 == uVar8 && (param_7 < param_5)))) {
LAB_40392dea:
      iVar11 = iVar11 - param_7;
      uVar7 = param_7 + uVar7;
    }
    else {
      iVar11 = iVar11 - param_5;
      uVar7 = param_5 + uVar7;
    }
  }
LAB_40392dfa:
  *param_6 = iVar11;
  if (uVar10 == 0) {
    return;
  }
LAB_40392e01:
  iVar11 = 0;
  do {
    uVar10 = uVar10 - 1;
    uVar5 = (param_3 & 0xffff) + iVar11;
    uVar6 = uVar5 >> 3 & 0x1fff;
    pbVar13 = (byte *)(param_1 + uVar6);
    if (param_2 <= uVar6) {
      return;
    }
    bVar1 = *pbVar13;
    bVar4 = (byte)(1 << 0x20 - (0x20 - (uVar5 & 7)));
    if ((uVar7 & 1 << ((byte)iVar11 & 0x1f)) == 0) {
      bVar4 = bVar4 & bVar1 ^ bVar1;
    }
    else {
      bVar4 = bVar4 | bVar1;
    }
    *pbVar13 = bVar4;
    iVar11 = iVar11 + 1;
  } while (uVar10 != 0);
  return;
}
